#ifndef LIVRO
#define LIVRO

#include <string>
using namespace std;

class Livro{
    public:
        //Construtor
        Livro(string titulo, string autor, int identificador, int numeroPaginas);

        // Métodos
        
        //Getters
        string getTitulo();
        string getAutor();
        int getIdentificador();
        int getNumeroPaginas();

        //Setters
        string setTitulo();
        string setAutor();
        int setIdentificador();
        int setNumeroPaginas();

        //Impressão
        void imprimir();

    private:
        string titulo, autor;
        int identificador, numeroPaginas;
};

#endif