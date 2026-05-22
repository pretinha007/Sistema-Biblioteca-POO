#ifndef ALUNO_H
#define ALUNO_H
#include "Usuario.h"
using namespace std;

class Aluno : public Usuario{
    public:
        Aluno(int codigo, std::string nome, StatusUsuario status);
        void exibe() const override;
};

#endif