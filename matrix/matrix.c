#include "matrix.h"
#include<stdio.h>
matrix* create_matrix(int rows,int cols){
    matrix* new_matrix = (matrix*)malloc(sizeof(matrix));
    if(new_matrix == NULL){
        printf("Matrix memory allocation failed\n");
        return NULL;
    }
    new_matrix -> rows = rows;
    new_matrix -> cols = cols;
    new_matrix -> data = NULL;
    return new_matrix;
}   

matrix* mat_mul(matrix* A, matrix* B){
    if(A->cols != B-> rows){
        printf("The matrices shapes dont match, %d != %d",A->cols,B->rows);
        return NULL;
    }
    

    // create the output matrix 
    matrix* c = create_matrix(A->rows,B->cols);

    for (int i = 0; i < A->rows; i++) // pick a row in A
    {
        for (int j = 0; j < B->cols; j++) // pick a col in B
        {
            double sum = 0.0;
            for(int k = 0; k < A->cols;k++) // this loop goes over a row in A and column in B
            {
                // here we need to find the index of A and B 
                sum += 
            }
        }
        
    }
    

}
