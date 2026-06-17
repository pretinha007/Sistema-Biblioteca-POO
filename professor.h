#ifndef ALUNO_H
#define ALUNO_H
#include "usuario.h"

class Professor : public Usuario{
    public:
        Professor(int codigo, string nome, StatusUsuario status);
};

#endif