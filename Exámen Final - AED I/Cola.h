#include <iostream>
using namespace std;

class Cola {
	class Nodo {
	  public:
		Nodo();
		Nodo(int VAL);
		int VALUE;
		void Impresion();
		Nodo* SIG;
	};
    public:
	Nodo* Raiz;
	Nodo* Movimiento;
	Cola();
	Cola(int VAL);
	void enqueue(int VAL);
	int dequeue();
	int isempty();
	void Vaciar_Cola();
	int PRINT_Cola();
	Cola* Invertir_Cola();

	int dequeue_2();
};