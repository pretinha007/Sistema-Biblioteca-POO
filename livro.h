#ifndef LIVRO_H
#define LIVRO_H

#include <string>
#include <iostream>

using namespace std;

class Livro {
public:
    //Construtor
    Livro(string titulo, string autor, string genero, int identificador, int numeroPaginas);

    // Getters
    string getTitulo();
    string getAutor();
    string getGenero();
    int getIdentificador();
    int getNumeroPaginas();
    bool getDisponivel();
    bool getAtivo();

    // Setters
    void setTitulo(string titulo);
    void setAutor(string autor);
    void setGenero(string genero);
    void setIdentificador(int idLivro);
    void setNumeroPaginas(int numeroPaginas);
    void setDisponivel(bool status);
    void setAtivo(bool status);

    // Impressão
    void imprimirLivros();

private:
    string titulo, autor, genero;
    int identificador, numeroPaginas;
    bool disponivel;
    bool ativo;
};

#endif
