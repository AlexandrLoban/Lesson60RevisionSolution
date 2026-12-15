// Дана прямоугольная целочисленная матрица размера N x M, где N > 1 и M > 1.
// Необходимо найти количество строк, в которых положительных элементов
// (элементов, значение которых больше 0) строго больше, чем всех остальных
// элементов (отрицательных и нулевых) вместе взятых.
// Иными словами, для строки длины M должно выполняться условие:
// количество положительных элементов > M - количество положительных элементов.
// Защита от некорректных входных данных: если matrix == nullptr,
// любой matrix[i] == nullptr, N <= 1 или M <= 1, функция возвращает -1.
// Алгоритм: O(N * M) по времени и O(1) по дополнительной памяти;
// исходная матрица не изменяется.

#include "logic.h"

int count_rows_with_more_positive_values(int** matrix, int n, int m) {
	if (n < 2 || m < 2 || matrix == nullptr) {
		return -1;
	}

	int count_rows = 0;

	for (int i = 0; i < n; i++) {
		if (matrix[i] == nullptr) { 
			return -1;
		}

		int count_positive_nums = 0; 

		for (int q = 0; q < m; q++) {
			if (matrix[i][q] > 0) {
				count_positive_nums++; 
			}
		}

		if (count_positive_nums > m - count_positive_nums) {
			count_rows++;
		}
	}

	return count_rows;
}
