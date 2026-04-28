#include "acervo.h"
#include <iostream>
using std::string;

Acervo::Acervo(vector<Livro>& acervo) : acervo(acervo){}

vector<Livro> Acervo::getAcervo() const{
    return acervo;
}

void Acervo::setAcervo(const vector<Livro>& acervo){
    this->acervo = acervo;
}

void Acervo::acrescentarLivro(Livro& livro){
    acervo.push_back(livro);
}

void Acervo::removerDoAcervo(Livro& livro){
    for(int i = 0; i < acervo.size(); i++){
        if(acervo[i].getCodigo() == livro.getCodigo()){
            acervo.erase(acervo.begin() + i);
            break;
        }
    }
}

void Acervo::listarTodos(){
    for(int i = 0; i < acervo.size(); i++){
        acervo[i].exibe();
    }
}


void Acervo::listarLivrosDisponiveis(){
    for(int i = 0; i < acervo.size(); i++){
        if(acervo[i].getStatusAgora()){
            acervo[i].exibe();
        }
    }
}

void Acervo::listarLivrosIndisponiveis(){}

void Acervo::exibe() const{
    for(int i = 0; i < acervo.size(); i++){
        acervo[i].exibe();
    }
}