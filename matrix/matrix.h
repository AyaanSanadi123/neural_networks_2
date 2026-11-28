#ifndef MATRIX_H
#define MATRIX_H

typedef struct
{
    int rows;
    int cols;
    double* data;
} matrix;
matrix* create_matrix(int rows,int cols);
matrix* mat_mul(matrix* A,matrix* B);
matrix* mat_add(matrix* A, matrix* B);

#endif