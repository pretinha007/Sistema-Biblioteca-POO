#include "Acervo.h"
#include <iostream>
using std::string;

Acervo::Acervo(vector<Livro>& acervo) : acervo(acervo){}

vector<Livro> Acervo::getAcervo() const{
    return acervo;
}

Livro* Acervo::buscarLivro(int codigo){
    for (int i = 0; i < acervo.size(); i++){
        if (acervo[i].getCodigo() == codigo){
            return &acervo[i];
        }
    }
    return nullptr;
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
        if(acervo[i].estaDisponivel()){
            acervo[i].exibe();
        }
    }
}

void Acervo::listarLivrosIndisponiveis(){
    for(int i = 0; i < acervo.size(); i++){
        if(!acervo[i].estaDisponivel()){
            acervo[i].exibe();
        }
    }
}

void Acervo::exibe() const{
    for(int i = 0; i < acervo.size(); i++){
        acervo[i].exibe();
    }
}