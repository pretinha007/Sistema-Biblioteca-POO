#include "data.h"
#include <iostream>
using std::cout;
using std::endl;

Data::Data(int dia, int mes, int ano) : dia(dia), mes(mes), ano(ano){}

Data::Data() : dia(0), mes(0), ano(0) {}

int Data::getDia() const{
    return dia;
}

int Data::getMes() const{ 
    return mes;
}

int Data::getAno() const{
    return ano;
}

void Data::setDia(int dia){ 
    this->dia = dia;
}

void Data::setMes(int mes){ 
    this->mes = mes; 
}

void Data::setAno(int ano){ 
    this->ano = ano;
}

void Data::exibe() const{
    cout << dia << "/" << mes << "/" << ano;
}

Data Data::operator+(int dias) const {
    int novoDia = dia + dias;
    int novoMes = mes;
    int novoAno = ano;

    int diasNoMes[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    while(novoDia > diasNoMes[novoMes - 1]) {
        novoDia -= diasNoMes[novoMes - 1];
        novoMes++;
        if(novoMes > 12) {
            novoMes = 1;
            novoAno++;
        }
    }

    return Data(novoDia, novoMes, novoAno);
}

bool Data::operator>=(const Data& outra) const {
    if(ano != outra.ano) return ano >= outra.ano;
    if(mes != outra.mes) return mes >= outra.mes;
    return dia >= outra.dia;
}

bool Data::operator<=(const Data& outra) const {
    if(ano != outra.ano) return ano <= outra.ano;
    if(mes != outra.mes) return mes <= outra.mes;
    return dia <= outra.dia;
}