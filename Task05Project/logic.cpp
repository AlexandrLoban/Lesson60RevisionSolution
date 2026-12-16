// Task 05. The last local minimum
// Последний локальный минимум
//
// Дана прямоугольная целочисленная матрица размера N x M, где N >= 1 и M >= 1.
// Локальным минимумом называется элемент, который строго меньше всех своих
// существующих соседей по стороне (сверху, снизу, слева и справа).
// Диагональные соседи не учитываются.
// Для граничных элементов учитываются только существующие соседи.
// Для матрицы 1 x 1 соседей нет, поэтому локальный минимум отсутствует.
// Необходимо найти последний локальный минимум при обходе матрицы в порядке
// row-major (слева направо, сверху вниз) и вернуть его позицию в 1-базных
// координатах: ii - номер строки (1..N), jj - номер столбца (1..M).
// Если локальных минимумов нет или входные данные некорректны
// (matrix == nullptr, N <= 0, M <= 0 или любой matrix[i] == nullptr),
// записать *ii = 0 и *jj = 0.
// Если ii == nullptr или jj == nullptr, функция ничего не делает.
// Алгоритм: O(N * M) по времени и O(1) по дополнительной памяти;
// исходная матрица не изменяется.
#include "logic.h"

void get_last_local_minimum(int** matrix, int n, int m, int* ii, int* jj) {
    if (ii == nullptr or jj == nullptr) {
        return;
    }

    *ii = -1;
    *jj = -1;

    if (matrix == nullptr or n <= 1 or m <= 1) {
        return;
    }

    for (int i = 0; i < n; i++) {
        if (matrix[i] == nullptr) {
            return;
        }
    }

    *ii = 0;
    *jj = 0;

    for (int i = 0; i < n; i++) {
      for (int q = 0; q < m; q++) {
            bool flag = true;

       if (q > 0 and matrix[i][q - 1] <= matrix[i][q]) {
             flag = false;
         }

       if (i > 0 and matrix[i - 1][q] <= matrix[i][q]) {
             flag = false;
         }

       if (q + 1 < m and matrix[i][q + 1] <= matrix[i][q]) {
             flag = false;
         }

       if (i + 1 < n and matrix[i + 1][q] <= matrix[i][q]) {
             flag = false;
         }

       if (flag) {
             *ii = i + 1;
             *jj = q + 1;
            }
        }
    }
}


