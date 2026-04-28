#ifndef ALUNO_H
#define ALUNO_H
#include "usuario.h"
using namespace std;

class Aluno : public Usuario{
    public:
        Aluno(int codigo, std::string nome, StatusUsuario status);
};

#endif