#include "util.h"
#include "logic.h"

int main() {
	int n, m;
	do {
		system("cls");
		cout << "Input size of matrix: ";
		cin >> n >> m;
	} while (n < 2 or m < 2);

	int** matrix = new int* [n];
	for (int i = 0; i < n; i++) {
		matrix[i] = new int [m] {};
	}

	init_random(matrix, n, m, -20, 20);

	print("matrix: \n");
	print(convert(matrix, n, m));

	double avg = calculate_arithmetical_mean_of_nonzero_elements(matrix, n, m);

	print("avg: " + to_string(avg));

	for (int i = 0; i < n; i++) {
		delete matrix[i];
	}

	delete[] matrix;


	return 0;
}