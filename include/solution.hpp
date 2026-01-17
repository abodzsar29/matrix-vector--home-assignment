#pragma once
#include <unordered_map>
#include <string>

// Platform-specific export macro
#if defined(_WIN32) || defined(_WIN64)
  #if defined(MATRIX_BUILD_DLL)
    #define MATRIX_API __declspec(dllexport)   // building the DLL
  #else
    #define MATRIX_API __declspec(dllimport)   // using the DLL
  #endif
#else
  #define MATRIX_API __attribute__((visibility("default")))  // Linux/macOS
#endif


class MATRIX_API Solution {
public:
    // Using aliases for cleaner syntax 
    using Vector = std::unordered_map<std::string, double>;
    using Matrix = std::unordered_map<std::string, std::unordered_map<std::string, double>>;

    // Main function of this project: takes the corresponding values from each DS and multiplies them
    // Paras: filled matrix, filled vectorX and filled vectorY fully complete from the read-in files
    // Returns the final answer, a double of the products of the corresponding values
    double evalFiles(const Matrix &matrixContainer,
                     const Vector &vectorX,
                     const Vector &vectorY);
};
