#include <iostream>
#ifndef AUTOR_H
#define AUTOR_h

using namespace std;

class Autor{
private:
    string nomeAutor;
    int codigoAutor;


public:
    Autor();
    Autor(string nomeAutor, int codigoAutor);

    //gets
    string getNomeAutor();
    int getCodigoAutor();

    //sets
    void setNomeAutor(string nomeAutor);
    void setCodigoAutor(int codigoAutor);

    void imprimirAutor();
};
#endif