#ifndef AUTOR_H
#define AUTOR_H
#include <string>
using namespace std;

class Autor{
    public:
        Autor(int codigo, string nome);

        int getCodigo() const;
        string getNome() const;

        void setCodigo(const int codigo);
        void setNome(const string nome);

        void exibe() const;

    private:
        int codigo;
        string nome;
};

#endif