#include <math.h>
#include "gauss.h"

/**
 * Zwraca 0 - eliminacja zakończona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
double mod(double x) {
	return x < 0.0 ? -x : x;
}

int eliminate(Matrix *mat, Matrix *b){
	int n = mat->r;

	for(int k = 0; k < n - 1; k++) {
<<<<<<< HEAD
		/* wybór elementu głównego w kolumnie k */
		int max = k;
		for(int i = k + 1; i < n; i++) {
			if(fabs(mat->data[i][k]) > fabs(mat->data[max][k])) {
				max = i;
			}
		}

		/* zamiana wierszy k i max */
		if(max != k) {
			for(int j = k; j < n; j++) {
				double tmp = mat->data[k][j];
				mat->data[k][j] = mat->data[max][j];
				mat->data[max][j] = tmp;
			}

			double tmp = b->data[k][0];
			b->data[k][0] = b->data[max][0];
			b->data[max][0] = tmp;
		}

		if(mat->data[k][k] == 0) {
=======
		// Wybor elementu glownego
		int max_row = k;
		double max_val = mod(mat->data[k][k]);

		for(int i = k + 1; i < n; i++) {
			if(mod(mat->data[i][k]) > max_val) {
				max_val = mod(mat->data[i][k]);
				max_row = i;
			}
		}		

		if(max_val == 0) {
>>>>>>> 656434b (Dodanie wyboru elementu glownego)
			return 1;
		}

		// Zamiana wierszy
		if(max_row != k) {
			double *tmp_row = mat->data[k];
			mat->data[k] = mat->data[max_row];
			mat->data[max_row] = tmp_row;

			double tmp_b = b->data[k][0];
			b->data[k][0] = b->data[max_row][0];
			b->data[max_row][0] = tmp_b;
		}
		
		// Eliminacja
		for(int i = k + 1; i < n; i++) {
			double mnoznik = mat->data[i][k] / mat->data[k][k];

			for(int j = k; j < n; j++) {
				mat->data[i][j] -= mnoznik * mat->data[k][j];
			}

			b->data[i][0] -= mnoznik * b->data[k][0];
		}
	}

	if(mat->data[n-1][n-1] == 0) {
		return 1;
	}

	return 0;
}