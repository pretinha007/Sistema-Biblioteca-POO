#include "localizacaoprateleira.h"
#include <iostream>
using namespace std;

LocalizacaoPrateleira::LocalizacaoPrateleira(int andar, int corredor, int prateleira, int secao) : andar(andar), corredor(corredor), prateleira(prateleira), secao(secao){}

int LocalizacaoPrateleira::getAndar() const{
    return andar;
}

int LocalizacaoPrateleira::getCorredor() const{
    return corredor;
}

int LocalizacaoPrateleira::getPrateleira() const{
    return prateleira;
}

int LocalizacaoPrateleira::getSecao() const{
    return secao;
}

void LocalizacaoPrateleira::setAndar(const int andar){
    this->andar = andar;
}

void LocalizacaoPrateleira::setCorredor(const int corredor){
    this->corredor = corredor;
}

void LocalizacaoPrateleira::setPrateleira(const int prateleira){
    this->prateleira = prateleira;
}

void LocalizacaoPrateleira::setSecao(const int secao){
    this->secao = secao;
}

void LocalizacaoPrateleira::exibe() const{
    cout << "Andar: " << andar << "\nCorredor: " << corredor << "\nPrateleira: " << prateleira << "\nSecao: " << secao << endl;
}