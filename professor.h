#ifndef PROFESSOR_H
#define PROFESSOR_H
#include "usuario.h"

class Professor : public Usuario{
    public:
        Professor(int codigo, string nome, StatusUsuario status);
};

#endif