#include "Professor.h"
#include <iostream>

using namespace std;

Professor::Professor(int codigo, string nome, StatusUsuario status) : Usuario(codigo, nome, status){}

void Professor::exibe() const {
    Usuario::exibe();
    cout << "Tipo: Professor" << endl;
}