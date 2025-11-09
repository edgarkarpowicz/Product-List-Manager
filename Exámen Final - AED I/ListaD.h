#include <iostream>
using namespace std;

class Lista_Doble {
	class Nodo {
	    public:
		int Codigo;
		string Descripcion;
		float Precio;
		Nodo* POINT_R;
		Nodo* POINT_L;
		Nodo();
		Nodo(int COD, string DESC, float PREC);
	};
    public:
	Nodo* Raiz;
	Nodo* Movimiento;
	Lista_Doble();
	void Crear(int COD, string DESC, float PREC);
	void Insertar_R(int COD, string DESC, float PREC);
	void Insertar_L(int COD, string DESC, float PREC);
	void Eliminar();
	int Eliminar_Dato_R(int X);
	int Eliminar_Dato_L(int X);
	int Buscar(int VAL);
	void Recorrer();

	int ListaVacia();

	Lista_Doble* Reorganizar(int TAM);

	int RET_COD(int X);
	string RET_DESC_deCOD(int COD);
	float RET_PREC_deCOD(int COD);
};