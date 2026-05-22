#ifndef ACERVO_H
#define ACERVO_H
#include "Livro.h"
using std::string;
using std::vector;

class Acervo{
    public:
        Acervo(vector<Livro>& acervo);

        vector<Livro> getAcervo() const;
        Livro* buscarLivro(int codigo);

        void setAcervo(const vector<Livro>& acervo);
        void acrescentarLivro(Livro& livro);
        void removerDoAcervo(Livro& livro);
        void listarTodos();
        void listarLivrosDisponiveis();
        void listarLivrosIndisponiveis();
        void exibe() const;

    private:
        vector<Livro> acervo;
};

#endif