#include <iostream>
#include "Matrix.h"

int main() {
    Matrix<int, 2, 2> A{{ {1, 2}, {3, 4} }};
    Matrix<int, 2, 2> B{{ {5, 6}, {7, 8} }};

    auto C = A + B;
    std::cout << "A + B = \n" << C << std::endl;

    auto D = A * B;
    std::cout << "A * B = \n" << D << std::endl;

    Matrix<double, 3, 3> M{{ {1.1, 2.2, 3.3}, {4.4, 5.5, 6.6}, {7.7, 8.8, 9.9} }};
    Matrix<double, 3, 3> N{{ {9.9, 8.8, 7.7}, {6.6, 5.5, 4.4}, {3.3, 2.2, 1.1} }};

    auto P = M + N;
    std::cout << "M + N = \n" << P << std::endl;

    auto Q = M * N;
    std::cout << "M * N = \n" << Q << std::endl;

    return 0;
}
