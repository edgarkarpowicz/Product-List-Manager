#include <iostream>
#include <string>
#include "ListaD.h"
using namespace std;

Lista_Doble::Nodo::Nodo() {
	Codigo = NULL;
	Descripcion = "NULL";
	Precio = NULL;
	POINT_R = NULL;
	POINT_L = NULL;
}

Lista_Doble::Nodo::Nodo(int COD, string DESC, float PREC) {
	Codigo = COD;
	Descripcion = DESC;
	Precio = PREC;
	POINT_R = NULL;
	POINT_L = NULL;
}

Lista_Doble::Lista_Doble() {
	Raiz = NULL;
	Movimiento = NULL;
}

void Lista_Doble::Crear(int COD, string DESC, float PREC) {
	Raiz = NULL;
	Movimiento = NULL;
	Insertar_R(COD, DESC, PREC);
}

void Lista_Doble::Insertar_R(int COD, string DESC, float PREC) {
	if (Raiz == NULL) {
		Raiz = new Nodo(COD, DESC, PREC);
	}
	else {
		Nodo* P = NULL;
		Movimiento = Raiz;
		while (Movimiento->POINT_R != NULL) {
			P = Movimiento;
			Movimiento = Movimiento->POINT_R;
		}
		Movimiento->POINT_R = new Nodo(COD, DESC, PREC);
		Movimiento->POINT_L = P;
	}
}

void Lista_Doble::Insertar_L(int COD, string DESC, float PREC) {
	if (Raiz == NULL) {
		Raiz = new Nodo(COD, DESC, PREC);
	}
	else {
		Nodo* P = NULL;
		Movimiento = Raiz;
		while (Movimiento->POINT_L != NULL) {
			P = Movimiento;
			Movimiento = Movimiento->POINT_L;
		}
		Movimiento->POINT_L = new Nodo(COD, DESC, PREC);
		Movimiento->POINT_R = P;
	}
}

void Lista_Doble::Eliminar() {
	Raiz = NULL;
	Movimiento = NULL;
}

int Lista_Doble::Eliminar_Dato_R(int X) {
	Movimiento = Raiz;
	int TEMP = 0;
	Nodo* P1 = NULL;
	Nodo* P2 = NULL;
	while (TEMP != X && Movimiento->POINT_R != NULL) {
		Movimiento = Movimiento->POINT_R;
		TEMP++;
	}

	if (TEMP != X) {
		return -1;
	}
	else if (Movimiento->POINT_R == NULL) {
		P1 = Movimiento->POINT_L;
		P1->POINT_R = NULL;
	}
	else {
		P1 = Movimiento->POINT_L;
		P2 = Movimiento->POINT_R;
		P1->POINT_R = P2;
	}
	return 1;
}

int Lista_Doble::Eliminar_Dato_L(int X) {
	Movimiento = Raiz;
	int TEMP = 0;
	Nodo* P1 = NULL;
	Nodo* P2 = NULL;
	while (TEMP != X && Movimiento->POINT_L != NULL) {
		Movimiento = Movimiento->POINT_L;
		TEMP++;
	}

	if (TEMP != X) {
		return -1;
	}
	else if (Movimiento->POINT_L == NULL) {
		P1 = Movimiento->POINT_R;
		P1->POINT_L = NULL;
	}
	else {
		P1 = Movimiento->POINT_R;
		P2 = Movimiento->POINT_L;
		P1->POINT_L = P2;
	}
	return 1;
}

int Lista_Doble::Buscar(int VAL) {
	Movimiento = Raiz;
	int R = 0;
	int L = 0;
	int TEMP = 0;
	while (VAL != Movimiento->Codigo && Movimiento->POINT_R != NULL) {
		Movimiento = Movimiento->POINT_R;
		TEMP++;
	}

	if (VAL == Movimiento->Codigo) {
		R = TEMP;
	}
	else {
		R = -1;
	}

	TEMP = 0;

	Movimiento = Raiz;
	while (VAL != Movimiento->Codigo && Movimiento->POINT_L != NULL) {
		Movimiento = Movimiento->POINT_L;
		TEMP++;
	}

	if (VAL == Movimiento->Codigo) {
		L = TEMP;
	}
	else {
		L = -1;
	}

	if (R == -1 && L == -1) {
		// std::cout << "No se encontro el Valor" << std::endl;
		return -1;
	}
	else if (R == -1 && L != -1) {
		// std::cout << "No se encontro el Valor en la Derecha, pero si en la Izquierda" << std::endl;
		// std::cout << "Izquierda = " << L << std::endl;
		return 1;
	}
	else if (R != -1 && L == -1) {
		// std::cout << "No se encontro el Valor en la Izquierda, pero si en la Derecha" << std::endl;
		// std::cout << "Derecha = " << R << std::endl;
		return 1;
	}
	else {
		// std::cout << "Se encontro el Valor en ambos lados" << std::endl;
		// std::cout << "Derecha = " << R << std::endl;
		// std::cout << "Izquierda = " << L << std::endl; 
		return 1;
	}
}

void Lista_Doble::Recorrer() {
	Movimiento = Raiz;
	std::cout << "Centro a Derecha" << std::endl;
	while (Movimiento->POINT_R != NULL) {
		std::cout << Movimiento->Codigo << " " << Movimiento->Descripcion << " " << Movimiento->Precio << ";";
		Movimiento = Movimiento->POINT_R;
	}
	std::cout << Movimiento->Codigo << " " << Movimiento->Descripcion << " " << Movimiento->Precio;
	std::cout << "" << std::endl;

	Movimiento = Raiz;
	std::cout << "Centro a Izquierda" << std::endl;
	while (Movimiento->POINT_L != NULL) {
		std::cout << Movimiento->Codigo << " " << Movimiento->Descripcion << " " << Movimiento->Precio << ";";
		Movimiento = Movimiento->POINT_L;
	}
	std::cout << "" << std::endl;
}

int Lista_Doble::ListaVacia() {
	if (Raiz == NULL) {
		return 1;
	}
	else {
		return 0;
	}
}

void SWAP(int* xp, int* yp)
{
	int temp = *xp;
	*xp = *yp;
	*yp = temp;
}

void BubbleSorting(int ARR[], int N)
{
	int I, J;
	bool Cambiado;
	for (I = 0; I < N - 1; I++) {
		Cambiado = false;
		for (J = 0; J < N - I - 1; J++) {
			if (ARR[J] > ARR[J + 1]) {
				SWAP(&ARR[J], &ARR[J + 1]);
				Cambiado = true;
			}
		}

		if (Cambiado == false)
			break;
	}
}

Lista_Doble* Lista_Doble::Reorganizar(int TAM) {
	Lista_Doble* NUEVA_POINT = new Lista_Doble();

	Movimiento = Raiz;
	int X = 0;
	int* ARR_POINT = new int[TAM];

	while (X != TAM) {
		*(ARR_POINT + X) = Movimiento->Codigo;
		Movimiento = Movimiento->POINT_R;
		X++;
	}
	BubbleSorting(ARR_POINT, TAM);

	X = 0;
	string TEMP_STR = "NULL";
	float TEMP_PREC = NULL;
	while (X != TAM) {
		TEMP_STR = RET_DESC_deCOD(*(ARR_POINT + X));
		TEMP_PREC = RET_PREC_deCOD(*(ARR_POINT) + X);
		NUEVA_POINT->Insertar_R(*(ARR_POINT + X), TEMP_STR, TEMP_PREC);
		X++;
	}
	return NUEVA_POINT;
}

int Lista_Doble::RET_COD(int X) {
	int POS = 0;
	Movimiento = Raiz;
	while (POS != X && Movimiento->POINT_R != NULL) {
		Movimiento = Movimiento->POINT_R;
		POS++;
	}

	if (POS == X) {
		return Movimiento->Codigo;
	}
	else if (POS != X) {
		return -1;
	}
}

string Lista_Doble::RET_DESC_deCOD(int COD) {
	Movimiento = Raiz;
	while (Movimiento->POINT_R != NULL) {
		if (Movimiento->Codigo == COD) {
			return Movimiento->Descripcion;
		}
		else {
			Movimiento = Movimiento->POINT_R;
			continue;
		}
	}
	return "NULL";
}

float Lista_Doble::RET_PREC_deCOD(int COD) {
	Movimiento = Raiz;
	while (Movimiento->POINT_R != NULL) {
		if (Movimiento->Codigo == COD) {
			return Movimiento->Precio;
		}
		else {
			Movimiento = Movimiento->POINT_R;
			continue;
		}
	}
	return NULL;
}

