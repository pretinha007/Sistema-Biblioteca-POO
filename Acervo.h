#ifndef ACERVO_H
#define ACERVO_H
#include <Livro.h>
#include <string>
#include <iostream>
#include <vector>

using namespace std;

class Acervo{
private:
    vector<Livro> livro;

public:
    Acervo();
    Acervo(Livro Livro);
    void adicionarLivro(Livro livro);
    void removerDoAcervo(Livro livro);
    void listarTodososLivros();
    void listarLivrosDisponiveis ();
    void listarLivrosIndisponiveis();

    Livro getLivro();
};
#endif;