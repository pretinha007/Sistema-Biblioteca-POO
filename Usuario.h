#ifndef USUARIO_H
#define USUARIO_H
#include <string>
#include "StatusEmprestimo.h"
using namespace std;

class Usuario{
    public:
        Usuario(int codigo, string nome, StatusUsuario status);

        int getCodigo() const;
        string getNome() const;
        StatusUsuario getStatus() const;

        void setCodigo(const int codigo);
        void setNome(const string nome);
        void setStatus(const StatusUsuario status);

        void exibe() const;

    private:
        int codigo;
        string nome;
        StatusUsuario status;
};

#endif