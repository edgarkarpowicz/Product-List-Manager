// Exámen Final - AED I.cpp //
// Edgar Karpowicz //

#include <iostream>
#include <string>
#include "Archivo.h"
#include "ListaD.h"
#include "Cola.h"
using namespace std;

void Separacion() {
    int X = 0;
    while (X != 50) {
        std::cout << "-";
        X++;
    }
    std::cout << "" << std::endl;
}

void Crear_Archivo(Lista_Doble* DOUBLE_POINT) {
    Archivo* ARC_POINT = new Archivo();
    int X = 0;
    int TEMP_COD = 0;
    string TEMP_STRING = "NULL";
    float TEMP_PREC = 0;

    ARC_POINT->CREAR_FILE("listaprecios.txt");
    ARC_POINT->SET_FILENAME("listaprecios.txt");
    ARC_POINT->APPEND_FILEstring("INICIO");
    ARC_POINT->NEXT_LINE();

    while (X != 5) {
        TEMP_COD = DOUBLE_POINT->RET_COD(X);
        TEMP_STRING = DOUBLE_POINT->RET_DESC_deCOD(TEMP_COD);
        TEMP_PREC = DOUBLE_POINT->RET_PREC_deCOD(TEMP_COD);
        ARC_POINT->APPEND_FILE(TEMP_COD);
        ARC_POINT->APPEND_FILEstring(TEMP_STRING);
        ARC_POINT->APPEND_FILEfloat(TEMP_PREC);
        ARC_POINT->NEXT_LINE();
        X++;
    }
    std::cout << "Archivo creado" << std::endl;
    Separacion();
}

void Eliminar_Producto(Lista_Doble* DOUBLE_POINT) {
    int POS_ELIMINAR = 0;
    int CONTROL = 0;
    std::cout << "Ingrese la Posicion en la Lista que desea eliminar. Ver las Posiciones con el Recorrido de la Lista" << std::endl;
    Separacion();
    std::cin >> POS_ELIMINAR;
    Separacion();

    CONTROL = DOUBLE_POINT->Eliminar_Dato_R(POS_ELIMINAR);
    if (CONTROL == -1) {
        std::cout << "No se logro eliminar la Posicion dada" << std::endl;
        Separacion();
    }
    else if (CONTROL == 1) {
        std::cout << "Se logro eliminar la Posicion dada" << std::endl;
        Separacion();
    }
}

void Control_Existencia(Lista_Doble* DOUBLE_POINT, Cola* COLA_POINT) {
    int COD_BUSCAR = 0;
    std::cout << "Ingrese el Codigo de Producto que desea buscar" << std::endl;
    Separacion();
    std::cin >> COD_BUSCAR;
    Separacion();

    if (DOUBLE_POINT->Buscar(COD_BUSCAR) == 1) {
        std::cout << "Existe el Codigo de Producto en la Lista" << std::endl;
        Separacion();
        COLA_POINT->enqueue(COD_BUSCAR);
        std::cout << "Elementos en la Cola de Fallados" << std::endl;
        COLA_POINT->PRINT_Cola();
        Separacion();
    }
    else {
        std::cout << "No existe el Codigo de Producto en la Lista" << std::endl;
        Separacion();
    }
}

Lista_Doble* Cargar_Datos(Lista_Doble* DOUBLE_POINT) {
    Cola* COLA_POINT = new Cola();
    int X = 0;
    int TAM = 0;
    int CONTROL = 0;

    int COD = NULL;
    string DESC = "NULL";
    float PREC = NULL;

    TAM = 5;
    DOUBLE_POINT->Insertar_R(64, "FELIZ", 150);
    DOUBLE_POINT->Insertar_R(34, "TRISTE", 25.5);
    DOUBLE_POINT->Insertar_R(25, "DUERME", 11.1);
    DOUBLE_POINT->Insertar_R(12, "EXISTE", 99.9);
    DOUBLE_POINT->Insertar_R(22, "ES", 56);

    DOUBLE_POINT->Reorganizar(5);

    return DOUBLE_POINT;

    //while (TAM <= 0) {
    //    std::cout << "Ingrese el SIZE de la Lista" << std::endl;
    //    Separacion();
    //    std::cin >> TAM;
    //    Separacion();
    //}
    //    
    //while (X != (TAM - 1)) {
    //    while (CONTROL == 0) {
    //        std::cout << "Ingrese el Codigo del Producto" << std::endl;
    //        Separacion();
    //        std::cin >> COD;
    //        Separacion();

    //        if (DOUBLE_POINT->ListaVacia() == 1) {
    //            CONTROL = 1;
    //        }
    //        else if (DOUBLE_POINT->Buscar(COD) == -1) {
    //            CONTROL = 1;
    //        }
    //        else {
    //            std::cout << "El Codigo ya esta en uso. Eliga otro" << std::endl;
    //            COLA_POINT->enqueue(COD);
    //            std::cout << "Elementos en la Cola de Fallados" << std::endl;
    //            Separacion();
    //            COLA_POINT->PRINT_Cola();
    //            Separacion();
    //            continue;
    //        }

    //    }
    //    std::cout << "Ingrese la Descripcion del Producto" << std::endl;
    //    Separacion();
    //    std::cin >> DESC;
    //    Separacion();
    //    std::cout << "Ingrese el Precio del Producto" << std::endl;
    //    Separacion();
    //    std::cin >> PREC;
    //    Separacion();
    //    DOUBLE_POINT->Insertar_R(COD, DESC, PREC);
    //    DOUBLE_POINT->Recorrer();
    //    CONTROL = 0;
    //    X++;
    //}
    //DOUBLE_POINT = DOUBLE_POINT->Reorganizar(TAM);
    //std::cout << "Se ha creado la nueva Lista de Items" << std::endl;
    //Separacion();
    //return DOUBLE_POINT;
}

void Inicio() {
    int SELECCION = 0;
    Lista_Doble* DOUBLE_POINT = new Lista_Doble();
    Cola* COLA_POINT = new Cola();

    std::cout << "BIENVENIDO" << std::endl;
    Separacion();

    while (true) {
        std::cout << "Administrador de Lista de Productos" << std::endl;
        Separacion();
        std::cout << "1 - Cargar Items a la Lista" << std::endl;
        std::cout << "2 - Control de Existencia" << std::endl;
        std::cout << "3 - Eliminar un Producto de la Lista" << std::endl;
        std::cout << "4 - Recorrer la Lista" << std::endl;
        std::cout << "5 - Generar Lista de Precios en el Archivo listaprecios.txt" << std::endl;
        std::cout << "6 - Salir" << std::endl;
        Separacion();
        std::cin >> SELECCION;
        Separacion();

        switch (SELECCION) {
          case 1:
              DOUBLE_POINT = new Lista_Doble();
              DOUBLE_POINT = Cargar_Datos(DOUBLE_POINT);
              break;

          case 2:
              if (DOUBLE_POINT->ListaVacia() == 1) {
                  std::cout << "La Lista esta Vacia" << std::endl;
                  Separacion();
              }
              else {
                  Control_Existencia(DOUBLE_POINT, COLA_POINT);
                  Separacion();
              }
              break;

          case 3:
              if (DOUBLE_POINT->ListaVacia() == 1) {
                  std::cout << "La Lista esta Vacia" << std::endl;
                  Separacion();
              }
              else {
                  Eliminar_Producto(DOUBLE_POINT);
                  Separacion();
              }
              break;

          case 4:
              if (DOUBLE_POINT->ListaVacia() == 1) {
                  std::cout << "La Lista esta Vacia" << std::endl;
                  Separacion();
              }
              else {
                  DOUBLE_POINT->Recorrer();
                  Separacion();
              }
              break;

          case 5:
              if (DOUBLE_POINT->ListaVacia() == 1) {
                  std::cout << "La Lista esta Vacia" << std::endl;
                  Separacion();
              }
              else {
                  Crear_Archivo(DOUBLE_POINT);
                  Separacion();
              }
              break;

          case 6:
              return;
              break;

          default:
              std::cout << "Ingreso Incorrecto. Vuelva a Ingresar" << std::endl;
              Separacion();
              break;
        }
    }
}

int main()
{
    Inicio();
    std::cout << "Fin del Programa" << std::endl;
}
