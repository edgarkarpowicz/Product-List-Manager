#include <iostream>
#include <string>
#include <fstream>
#include "Archivo.h"
using namespace std;

Archivo::Archivo() {
	FILENAME = "Placeholder.txt";
}

Archivo::Archivo(string FILE) {
	FILENAME = FILE;
}

void Archivo::SET_FILENAME(string FILE) {
	FILENAME = FILE;
}

string Archivo::GET_FILENAME() {
	return FILENAME;
}

void Archivo::CREAR_FILE(string FILE) {
	FILENAME = FILE;
	ofstream FILENAME;
	FILENAME.open(FILE, fstream::out);
	FILENAME.close();
}

int Archivo::ABRIR_FILE() {
	ifstream FILE(FILENAME);
	if (!FILE.is_open()) {
		return -1;
	}
	else {
		return 1;
	}
	FILE.close();
}

int Archivo::WRITE_FILE_BASICO(int VALOR) {
	if (ABRIR_FILE() == -1) {
		return -1;
	}
	else {
		ofstream FILE(FILENAME);
		FILE << VALOR;
		FILE.close();
		return 1;
	}
}

int Archivo::PRINT_FILE() {
	if (ABRIR_FILE() == -1) {
		return -1;
	}
	else {
		char TEMP;
		ifstream FILE(FILENAME);
		while (FILE >> TEMP) {
			std::cout << TEMP << ";";
		}
		std::cout << "" << std::endl;
		FILE.close();
		return 1;
	}
}

int Archivo::APPEND_FILE(int VALOR) {
	if (ABRIR_FILE() == -1) {
		return -1;
	}
	else {
		ofstream fout;
		ifstream fin;
		fin.open(FILENAME);
		fout.open(FILENAME, ios::app);
		if (fin.is_open()) {
			fout << VALOR << " ";
		}
		fin.close();
		fout.close();
		return 1;
	}
}

int Archivo::APPEND_FILEchar(char CARACTER) {
	if (ABRIR_FILE() == -1) {
		return -1;
	}
	else {
		ofstream fout;
		ifstream fin;
		fin.open(FILENAME);
		fout.open(FILENAME, ios::app);
		if (fin.is_open()) {
			fout << CARACTER << " ";
		}
		fin.close();
		fout.close();
		return 1;
	}
}

int Archivo::APPEND_FILEstring(string LINEA) {
	if (ABRIR_FILE() == -1) {
		return -1;
	}
	else {
		ofstream fout;
		ifstream fin;
		fin.open(FILENAME);
		fout.open(FILENAME, ios::app);
		if (fin.is_open()) {
			fout << LINEA << " ";
		}
		fin.close();
		fout.close();
		return 1;
	}
}

int Archivo::APPEND_FILEfloat(float FLOTANTE) {
	if (ABRIR_FILE() == -1) {
		return -1;
	}
	else {
		ofstream fout;
		ifstream fin;
		fin.open(FILENAME);
		fout.open(FILENAME, ios::app);
		if (fin.is_open()) {
			fout << FLOTANTE << " ";
		}
		fin.close();
		fout.close();
		return 1;
	}
}

int Archivo::NEXT_LINE() {
	if (ABRIR_FILE() == -1) {
		return -1;
	}
	else {
		ofstream fout;
		ifstream fin;
		fin.open(FILENAME);
		fout.open(FILENAME, ios::app);
		if (fin.is_open()) {
			fout << endl;
		}
		fin.close();
		fout.close();
		return 1;
	}
}

//Pila* Archivo::EXTRAER_INTs_to_PILA() {
	//if (ABRIR_FILE() == -1) {
		//return NULL;
	//}
	//else {
		//Pila* RETURN_THIS_STACK = new Pila();
		//int NUM;
		//ifstream FILE(FILENAME);
		//while (FILE >> NUM) {
			//RETURN_THIS_STACK->PUSH(NUM);
		//}
		//FILE.close();
		//return RETURN_THIS_STACK;
	//}
	//return NULL;
//}
// Extraer INTs de un Archivo en una Pila (Poner Archivo.h en el mismo .h con Pila.h y incluir las Librerías separadamente: 
// Funciones_Archivo.cpp y Funciones_Pila.cpp