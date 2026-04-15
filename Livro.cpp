#include <iostream>
#include <string>
#include <vector>
#include "Livro.h"
#include "Autor.h"


using namespace std;

//Construtor livros
Livro::Livro(string titulo, Autor autor, string genero, int identificador, int numeroPagina) {
    this->titulo = titulo;
    this->autor = autor;
    this->genero = genero;
    this->identificador = identificador;
    this->numeroPaginas = numeroPaginas;
    this->disponivel = true;
    this->ativo = true;
}

//Gets
Autor Livro::getAutor() { return autor; }
string Livro::getGenero() { return genero; }
int Livro::getIdentificador() { return identificador; }
int Livro::getNumeroPaginas() { return numeroPaginas; }
string Livro::getTitulo() { return titulo; }
bool Livro::getDisponivel() { return disponivel; }
bool Livro::getAtivo() { return ativo; }

//Sets
void Livro::setAutor(Autor autor){ this->autor = autor; }
void Livro::setGenero(string genero) { this->genero = genero; }
void Livro::setIdentificador(int idLivro) { this->identificador = idLivro; }
void Livro::setNumeroPaginas(int numeroPaginas) { this->numeroPaginas = numeroPaginas; }
void Livro::setTitulo(string titulo) { this->titulo = titulo; }
void Livro::setDisponivel(bool status) { this->disponivel = status; }
void Livro::setAtivo(bool status) { this->ativo = status; }

//Imprimir
void Livro::imprimirLivros() {
    if (ativo) {
        cout << "Título: " << titulo << endl;
        cout << "Autor: " << autor.getNomeAutor() << endl;
        cout << "Gênero: " << genero << endl;
        cout << "Número de páginas: " << numeroPaginas << endl;
        cout << "Identificador: " << identificador << endl;
        cout << "Disponível: " << (disponivel ? "Sim" : "Não") << endl;
    } else {
        cout << "Livro (ID: " << identificador << ") removido do acervo." << endl;
    }
}
