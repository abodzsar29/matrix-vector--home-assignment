cmake_minimum_required(VERSION 4.1)
project(MatrixEval LANGUAGES CXX)

add_library(matrix_lib SHARED # shared library target matrix_lib
    src/solution.cpp
    src/io.cpp
)

target_sources(matrix_lib
    PUBLIC  # Makes it part of the library's public interface
        FILE_SET HEADERS
        BASE_DIRS ${CMAKE_CURRENT_SOURCE_DIR}/include  # root folder for #includes
        FILES
            include/solution.hpp
            include/io.hpp
)


target_compile_features(matrix_lib PUBLIC cxx_std_17)  # Compile with C++17
target_compile_definitions(matrix_lib PRIVATE MATRIX_BUILD_DLL)  # For Windows

add_executable(matrix_eval src/main.cpp)  # Creates matrix_eval
target_link_libraries(matrix_eval PRIVATE matrix_lib)  # Links executable against shared library

# Defines how it behaves with --install on CLI
install(TARGETS matrix_lib matrix_eval
    EXPORT MatrixEvalTargets
    RUNTIME DESTINATION bin  # matrix_eval into bin/
    LIBRARY DESTINATION lib  # dll/dylib into lib
    ARCHIVE DESTINATION lib  # .a into lib
    FILE_SET HEADERS DESTINATION include  # public headers into include
)

install(EXPORT MatrixEvalTargets  # for other users
    FILE MatrixEvalTargets.cmake
    NAMESPACE MatrixEval::  # To avoid name clashes
    DESTINATION lib/cmake/MatrixEval
)

include(CMakePackageConfigHelpers)
write_basic_package_version_file(  # generates version file
    "${CMAKE_CURRENT_BINARY_DIR}/MatrixEvalConfigVersion.cmake"
    VERSION 1.0.0
    COMPATIBILITY SameMajorVersion
)

install(FILES
    "${CMAKE_CURRENT_BINARY_DIR}/MatrixEvalConfigVersion.cmake"
    DESTINATION lib/cmake/MatrixEval
)
