#ifndef LIVRO_H
#define LIVRO_H
#include <string>
#include <iostream>
#include "Autor.h"
#include "Editora.h"

using namespace std;

class Livro {
public:
    //Construtor
    Livro(string titulo, Autor autor, string genero, int identificador, int numeroPaginas);

    // Getters
    string getTitulo();
    Autor getAutor();
    string getGenero();
    int getIdentificador();
    int getNumeroPaginas();
    bool getDisponivel();
    bool getAtivo();

    // Setters
    void setTitulo(string titulo);
    void setAutor(Autor autor);
    void setGenero(string genero);
    void setIdentificador(int idLivro);
    void setNumeroPaginas(int numeroPaginas);
    void setDisponivel(bool status);
    void setAtivo(bool status);

    // Impressão
    void imprimirLivros();

private:
    string titulo, genero;
    int identificador, numeroPaginas, edicao, anoPublicado, qntExemplar, nroDiasPermitidos;
    Editora Editora;
    Autor autor;
    bool disponivel;
    bool ativo;
};

#endif
