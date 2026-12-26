#include "backsubst.h"
/**
 * Zwraca 0 - wsteczne podstawienie zakonczone sukcesem
 * Zwraca 1 - błąd dzielenia przez 0 (element na diagonali = 0)
 * Zwraca 2 - błąd nieprawidłowych rozmiarów macierzy
 */
int  backsubst(Matrix *x, Matrix *A, Matrix *B) {
				/**
				 * Tutaj należy umieścić właściwą implemntację.
				 */

				/* To ponizej jest przepisaniem b do x. Nalezy to poprawic! */

				// int i;
				// for (i =0; i < x->r; i++) {
				// 				x->data[i][0] = b->data[i][0];
				// }

				// 1. Sprawdzanie rozmiarów macierzy
				if ( (A->r != x->r || x->r != B->r)		// czy ilosc wierszy jest taka sama w kazdej macierzy
					|| (x->c != 1 || B->c != 1) 		// czy macierze x i B maja jedna kolumne
					|| (A->r != A->c) ) {				// czy macierz A jest kwadratowa
					return 2;
				}

				// 2. Sprawdzenie czy na diagonali jest element rowny zero
				for (int i = 0; i < A->r; i++) {
					if (A->data[i][i] == 0) {
						return 1;
					}
				}

				// 3. Obliczanie
				for (int row = A->r -1; row >= 0; row--) {
					double *_x = &x->data[row][1];
					
					// Dodać b_x do danego x'a
					*_x = B->data[row][1];

					// Odejmowac czastki
					for (int i = A->r - 1; i > row; i--) {
						*_x -= A->data[row][i] * x->data[i][1];
					}

					// Podzielic przez element na diagonalnej
					*_x /= A->data[row][row];
				}

				return 0;
}


