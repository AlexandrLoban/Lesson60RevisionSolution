#include "logic.h"

int sum_main_and_second_diagonales_elements(int** matrix, int n) {
    if (matrix == nullptr or n <= 1) {
        return -1;
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (matrix[i] == nullptr) {
            return -1;
        }

        sum += matrix[i][i];             
        if (i != n - i - 1) {            
            sum += matrix[i][n - i -1]; 
        }
    }

    return sum;
}