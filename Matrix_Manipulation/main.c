#include <stdio.h>
#define size 5

void add_matrices(int m1[size][size], int m2[size][size]){
    printf("Matrix Sum:\n\n");

    for (int i = 0; i < size; i++){
        for (int j = 0; j < size; j++){
            printf("%d ", m1[i][j] + m2[i][j]);
        }
        printf("\n");
     }

    printf("\n\n");

    return;
}

void mult_matrices(int m1[size][size], int m2[size][size]){
    printf("Matrix Multiplication:\n\n");

    int sum = 0;
    for (int i = 0; i < size; i++){
        for (int j = 0; j < size; j++){
            for (int n = 0; n < size; n++){
                sum += m1[i][n] * m2[n][j];
            }
        printf("%d ", sum);
        sum = 0;
        }
    printf("\n");
    }
    printf("\n\n");
    return;
}

void transpose_matrix(int matrix[size][size]){
    printf("Transpose Matrix:\n\n");

    int result;
    for (int i = 0; i < size; i++){
        for (int j = 0; j < size; j++){
            result = matrix[j][i];
            printf("%d ", result);
        }
        printf("\n");
    }
    printf("\n\n");

    return;
}

void print_matrix(int m[size][size]){
    printf("Print Matrix: \n\n");

    int result;
    for (int i = 0; i < size; i++){
        for (int j = 0; j < size; j++){
            result = m[i][j];
            printf("%d ", result);
        }
        printf("\n");
    }

    printf("\n\n");
    
    return;
}

int main(){
    int m1[size][size] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20},
        {21, 22, 23,24, 25}
    };

    int m2[size][size] = {
        {25, 24, 23, 22, 21},
        {20, 19, 18, 17, 16},
        {15, 14, 13, 12, 11},
        {10, 9, 8, 7, 6},
        {5, 4, 3, 2, 1}
    };

    add_matrices(m1, m2);
    mult_matrices(m1, m2);
    transpose_matrix(m1);
    print_matrix(m1);
    


    return 0;
}