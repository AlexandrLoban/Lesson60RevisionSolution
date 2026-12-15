#include "logic.h"

int find_global_min(int** matrix, int n, int m) {
    int min = matrix[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] < min) {
                min = matrix[i][j];
            }
        }
    }
    return min;
}

int find_global_max(int** matrix, int n, int m) {
    int max = matrix[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] > max) {
                max = matrix[i][j];
            }
        }
    }
    return max;
}

int sum_elements_of_columns_with_extreme_value(int** matrix, int n, int m) {
    if (matrix == nullptr or n <= 1 or m <= 1) {
        return -1;
    }

    for (int i = 0; i < n; i++) {
        if (matrix[i] == nullptr) {
            return -1;
        }
    }

    int global_min = find_global_min(matrix, n, m);
    int global_max = find_global_max(matrix, n, m);

    int total_sum = 0;

    for (int j = 0; j < m; j++) {
        int column_sum = 0;
        bool has_extreme = false;

        for (int i = 0; i < n; i++) {
            column_sum += matrix[i][j];
            if (matrix[i][j] == global_min or matrix[i][j] == global_max) {
                has_extreme = true;
            }
        }

        if (has_extreme) {
            total_sum += column_sum;
        }
    }

    return total_sum;
}

