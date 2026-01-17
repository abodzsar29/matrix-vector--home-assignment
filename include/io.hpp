#pragma once
#include "solution.hpp"
#include <fstream>
#include <vector>
#include <string>
#include <unordered_map>

// Parses row and column labels for matrix and saves it with their values in nested hash map data structure
// Paras: file with matrix, vector of row labels, vector of column labels, permanent nested hash map DS
// Returns nothing, saves labels with values, because nested hash map DS is read in by reference
void saveMatrixVals(std::ifstream& file,
                    const std::vector<std::string>& rowLabels,
                    const std::vector<std::string>& colLabels,
                    std::unordered_map<std::string, std::unordered_map<std::string, double>>& matrixContainer);

// Parses labels for the vector passed in, saves it with its values
// Paras: file with vector, vector of labels, permanent vector data structure
// Returns nothing, saves labels with values, because vector is read in by reference
void saveVectorVals(std::ifstream& file,
                    const std::vector<std::string>& labels,
                    std::unordered_map<std::string, double>& vec);

// Peads one entire line from the file, stores sections of the line between 2 white spaces
// Paras: file with data structure, vector of labels
// Returns nothing, saves strings into vector, because it is read in by reference
void parseLines(std::ifstream& file, std::vector<std::string>& labels);
