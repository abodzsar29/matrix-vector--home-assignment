#include "solution.hpp"

double Solution::evalFiles(const Matrix &matrixContainer,
                          const Vector &vectorX,
                          const Vector &vectorY) {
    double result = 0.0;
    for (const auto& [rowKey, rowMap] : matrixContainer) {       // loop over rows of matrix
        if (vectorX.find(rowKey) != vectorX.end()) {             // ignore rows that don't appear in x
            double xVal = vectorX.at(rowKey);                    // get value of x[rowKey]
            for (const auto& [colKey, val] : rowMap) {           // loop over columns in this row
                if (vectorY.find(colKey) != vectorY.end()) {     // check if y has this column
                    double yVal = vectorY.at(colKey);            // get value of y[colKey]
                    result += xVal * val * yVal;
                }
            }
        }
    }
    return result;
}
