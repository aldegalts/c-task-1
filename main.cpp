#include <iostream>

void inputMatrix(double**& matrix, int& rows, int& cols) {
    std::cout << "Enter number of rows: ";
    std::cin >> rows;
    std::cout << "Enter number of columns: ";
    std::cin >> cols;

    matrix = new double*[rows];
    for (int i = 0; i < rows; i++) {
        matrix[i] = new double[cols];
    }

    std::cout << "Enter matrix elements:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cout << "  [" << i << "][" << j << "] = ";
            std::cin >> matrix[i][j];
        }
    }
}

double* calculateRowSums(double** matrix, int rows, int cols) {
    double* sums = new double[rows];
    for (int i = 0; i < rows; i++) {
        sums[i] = 0.0;
        for (int j = 0; j < cols; j++) {
            sums[i] += matrix[i][j];
        }
    }
    return sums;
}

void printMatrix(double** matrix, int rows, int cols) {
    std::cout << "\nMatrix (" << rows << "x" << cols << "):\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cout << matrix[i][j];
            if (j < cols - 1) std::cout << "\t";
        }
        std::cout << "\n";
    }
}

void printRowSums(double* sums, int rows) {
    std::cout << "\nRow sums vector:\n";
    for (int i = 0; i < rows; i++) {
        std::cout << "  row[" << i << "] = " << sums[i] << "\n";
    }
}

int main() {
    double** matrix = nullptr;
    int rows = 0, cols = 0;

    inputMatrix(matrix, rows, cols);
    printMatrix(matrix, rows, cols);

    double* rowSums = calculateRowSums(matrix, rows, cols);
    printRowSums(rowSums, rows);

    for (int i = 0; i < rows; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
    delete[] rowSums;

    return 0;
}
