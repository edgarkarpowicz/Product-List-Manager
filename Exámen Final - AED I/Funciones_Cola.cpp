#include <iostream>
#include "Cola.h"
using namespace std;

Cola::Nodo::Nodo() {
	VALUE = 0;
	SIG = NULL;
}

Cola::Nodo::Nodo(int VAL) {
	VALUE = VAL;
	SIG = NULL;
}

void Cola::Nodo::Impresion() {
	std::cout << VALUE << std::endl;
}

Cola::Cola() {
	Raiz = NULL;
	Movimiento = Raiz;
}

Cola::Cola(int VAL) {
	Raiz = NULL;
	Movimiento = Raiz;
	enqueue(VAL);
}

void Cola::enqueue(int VAL) {
	if (Raiz == NULL) {
		Raiz = new Nodo(VAL);
	}
	else {
		Movimiento = Raiz;
		Raiz = new Nodo(VAL);
		Raiz->SIG = Movimiento;
	}
}

int Cola::dequeue() {
	if (Raiz == NULL) {
		return 0;
	}
	else {
		Movimiento = Raiz;
		int X = 0;
		while (Movimiento->SIG != NULL) {
			Movimiento = Movimiento->SIG;
			X++;
		}

		Movimiento = Raiz;

		if (X == 0) {
			Raiz = NULL;
			return 1;
		}
		else {
			while (X != 1) {
				Movimiento = Movimiento->SIG;
				X--;
			}
			Movimiento->SIG = NULL;
			Movimiento = Raiz;
			return 1;
		}
	}
}

int Cola::isempty() {
	if (Raiz == NULL) {
		return 1;
	}
	else {
		return 0;
	}
}

void Cola::Vaciar_Cola() {
	while (isempty() == 0) {
		dequeue();
	}
}

int Cola::PRINT_Cola() {
	if (Raiz == NULL) {
		return 0;
	}
	else {
		Movimiento = Raiz;
		while (Movimiento != NULL) {
			Movimiento->Impresion();
			Movimiento = Movimiento->SIG;
		}
		return 1;
	}
}

Cola* Cola::Invertir_Cola() {
	if (Raiz == NULL) {
		return NULL;
	}
	else {
		Cola* C_NUEVA = new Cola();
		while (Raiz != NULL) {
			C_NUEVA->enqueue(Raiz->VALUE);
			Raiz = Raiz->SIG;
		}
		return C_NUEVA;
	}
	return NULL;
}

int Cola::dequeue_2() {
	if (Raiz == NULL) {
		return NULL;
	}
	else if (Raiz->SIG == NULL) {
		int TEMP = 0;
		TEMP = Raiz->VALUE;
		Raiz = NULL;
		return TEMP;
	}
	else {
		int TEMP = 0;
		Movimiento = Raiz;
		int X = 0;
		while (Movimiento->SIG != NULL) {
			Movimiento = Movimiento->SIG;
			X++;
		}

		TEMP = Movimiento->VALUE;
		Movimiento = Raiz;

		if (X == 0) {
			Raiz = NULL;
			return 1;
		}
		else {
			while (X != 1) {
				Movimiento = Movimiento->SIG;
				X--;
			}
			Movimiento->SIG = NULL;
			Movimiento = Raiz;
			return TEMP;
		}
	}
}