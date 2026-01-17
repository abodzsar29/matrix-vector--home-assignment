#include "solution.hpp"
#include "io.hpp"
#include <iostream>
#include <fstream>
#include <unordered_map>
#include <vector>
#include <string>

int main() {
    std::unordered_map<std::string, std::unordered_map<std::string, double>> matrixContainer;
    std::unordered_map<std::string, double> vectorX;
    std::unordered_map<std::string, double> vectorY;
    
    std::vector<std::string> rowLabels;
    std::vector<std::string> colLabels;

    // For matrix
    std::ifstream matrixFile("../data/A.txt");  // path is counted from where /build/matrix_evals is called
    parseLines(matrixFile, rowLabels);
    parseLines(matrixFile, colLabels);
    saveMatrixVals(matrixFile, rowLabels, colLabels, matrixContainer);

    // For vector X
    std::ifstream xFile("../data/x.txt");
    parseLines(xFile, colLabels);
    saveVectorVals(xFile, colLabels, vectorX);

    // For vector Y
    std::ifstream yFile("../data/y.txt");
    parseLines(yFile, colLabels);
    saveVectorVals(yFile, colLabels, vectorY);

    Solution solution;
    double mainResult = solution.evalFiles(matrixContainer, vectorX, vectorY);
    std::cout << std::endl << mainResult << std::endl;
    return 0;
}
