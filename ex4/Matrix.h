#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <array>

template<typename T, size_t N, size_t M>
class Matrix {
private:
    std::array<std::array<T, M>, N> data;
public:
    Matrix() {
        for (size_t i = 0; i < N; ++i)
            for (size_t j = 0; j < M; ++j)
                data[i][j] = T{};
    }

    Matrix(std::initializer_list<std::initializer_list<T>> list) {
        size_t i = 0;
        for (auto& row : list) {
            size_t j = 0;
            for (auto& val : row) {
                if (i < N && j < M)
                    data[i][j++] = val;
            }
            ++i;
        }
    }

    T& at(size_t i, size_t j) { return data[i][j]; }
    const T& at(size_t i, size_t j) const { return data[i][j]; }

    Matrix<T, N, M> operator+(const Matrix<T, N, M>& other) const {
        Matrix<T, N, M> result;
        for (size_t i = 0; i < N; ++i)
            for (size_t j = 0; j < M; ++j)
                result.at(i,j) = data[i][j] + other.at(i,j);
        return result;
    }

    template<size_t P>
    Matrix<T, N, P> operator*(const Matrix<T, M, P>& other) const {
        Matrix<T, N, P> result;
        for (size_t i = 0; i < N; ++i)
            for (size_t j = 0; j < P; ++j)
                for (size_t k = 0; k < M; ++k)
                    result.at(i,j) += data[i][k] * other.at(k,j);
        return result;
    }

    friend std::ostream& operator<<(std::ostream& os, const Matrix<T, N, M>& mat) {
        for (size_t i = 0; i < N; ++i) {
            os << "[ ";
            for (size_t j = 0; j < M; ++j)
                os << mat.at(i,j) << " ";
            os << "]\n";
        }
        return os;
    }
};

#endif
