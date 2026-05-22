#include "Aluno.h"
#include <iostream>

using namespace std;

Aluno::Aluno(int codigo, string nome, StatusUsuario status) : Usuario(codigo, nome, status) {}

void Aluno::exibe() const {
    Usuario::exibe();
    cout << "Tipo: Aluno" << endl;
}