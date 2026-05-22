#ifndef PROFESSOR_H
#define PROFESSOR_H
#include "Usuario.h"
using namespace std;

class Professor : public Usuario{
    public:
        Professor(int codigo, string nome, StatusUsuario status);
        void exibe() const override;
};

#endif