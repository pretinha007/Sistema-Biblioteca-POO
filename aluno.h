#ifndef ALUNO_H
#define ALUNO_H
#include "usuario.h"

class Aluno : public Usuario{
    public:
        Aluno(int codigo, string nome, StatusUsuario status);
};

#endif