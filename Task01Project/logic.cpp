#include "logic.h"

double calculate_arithmetical_mean_of_nonzero_elements(int** matrix, int n, int m) {
	if (matrix == nullptr or n < 2 or m < 2) {
		return -1;
	}
	for (int i = 0; i < n; i++)
	{
		if (matrix[i] == nullptr) {
			return -1;
		}


	}
	int count = 0;
	double sum = 0;

	for (int i = 0; i < n; i++) {
		for (int q = 0; q < m; q++) {
			if (matrix[i][q] != 0) {
				count++;
				sum += matrix[i][q];
			}
		}

	}
	
	return count > 0 ? sum / count : 0.0;

}