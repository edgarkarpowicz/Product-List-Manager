#include <iostream>
#include <string>
using namespace std;

class Archivo {
private:
    string FILENAME;
public:
    Archivo();
    Archivo(string FILE);
    void SET_FILENAME(string FILE);
    string GET_FILENAME();
    void CREAR_FILE(string FILE);
    int ABRIR_FILE();
    int WRITE_FILE_BASICO(int VALOR);
    int PRINT_FILE();

    int APPEND_FILE(int VALOR);
    int APPEND_FILEchar(char CARACTER);
    int APPEND_FILEstring(string LINEA);
    int NEXT_LINE();

    int APPEND_FILEfloat(float FLOTANTE);

    // Pila* EXTRAER_INTs_to_PILA(); (Función para poner INTs en una Pila) 
};