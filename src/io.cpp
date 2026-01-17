#include "io.hpp"
#include <limits>

//Tried to follow the DRY (Do Not Repeat Yourself) principle as well as keeping the files modular, hence
//the separation of concerns
//The functions have been commented in the header file, otherwise I thought everything else is
//pretty common and self-explanatory

void saveMatrixVals(std::ifstream& file,
                    const std::vector<std::string>& rowLabels,
                    const std::vector<std::string>& colLabels,
                    std::unordered_map<std::string, std::unordered_map<std::string, double>>& matrixContainer) {
    for (const auto& row : rowLabels) {
        for (const auto& col : colLabels) {
            double val;
            file >> val;
            matrixContainer[row][col] = val;
        }
    }
}

void saveVectorVals(std::ifstream& file,
                    const std::vector<std::string>& labels,
                    std::unordered_map<std::string, double>& vec) {
    for (const auto& key : labels) {
        double val;
        file >> val;
        vec[key] = val;
    }
}

void parseLines(std::ifstream& file, std::vector<std::string>& labels) {
    labels.clear();
    std::string lbl;
    while (file.peek() != '\n' && file >> lbl) {  // Read until next line, returns True if extraction succeeded
        labels.push_back(lbl);
    }
    file.ignore(std::numeric_limits<std::streamsize>::max(), '\n');  // advance to start of next line
}
