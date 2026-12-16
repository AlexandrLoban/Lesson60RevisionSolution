#include <iostream>
#include <string>
using namespace std;


void print(string s) {
	cout << s;
}

string convert(int** matrix, int n, int m) {
	string s;
	for (int i = 0; i < n; i++) {
		for (int q = 0; q < m; q++) {
			s += to_string(matrix[i][q]) + "  ";

		}
		s += "\n";


	}
	return s;

}
void init_random(int** matrix, int n, int m, int min, int max) {
	for (int i = 0; i < n; i++) {
		for (int q = 0; q < m; q++) {
			matrix[i][q] = min + rand() % (max - min + 1);

		}
	}
	
}