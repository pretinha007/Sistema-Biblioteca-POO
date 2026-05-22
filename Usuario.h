#ifndef USUARIO_H
#define USUARIO_H
#include <string>
#include "StatusUsuario.h"
using namespace std;

class Usuario{
    public:
        Usuario(int codigo, string nome, StatusUsuario status);
        virtual ~Usuario() {}

        int getCodigo() const;
        string getNome() const;
        StatusUsuario getStatus() const;

        void setCodigo(const int codigo);
        void setNome(const string nome);
        void setStatus(const StatusUsuario status);

        virtual void exibe() const;

    private:
        int codigo;
        string nome;
        StatusUsuario status;
        
};

#endif