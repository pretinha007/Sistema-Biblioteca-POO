#include "localizacaoprateleira.h"
#include <iostream>
using std::cout;
using std::endl;
using std::cin;

LocalizacaoPrateleira::LocalizacaoPrateleira(int andar, int corredor, int prateleira, int secao) : andar(andar), corredor(corredor), prateleira(prateleira), secao(secao){}

LocalizacaoPrateleira::LocalizacaoPrateleira(){}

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
    cout << "\nAndar: " << andar << "\nCorredor: " << corredor << "\nPrateleira: " << prateleira << "\nSecao: " << secao << endl;
}

void LocalizacaoPrateleira::definirLocalizacao(){
    cout << "Defina a localizacao dos exemplares deste livro: " << endl;
    cout << "Qual o andar?" << endl;
    cin >> andar;
    cout << "Qual o corredor?" << endl;
    cin >> corredor;
    cout << "Qual a prateleira?" << endl;
    cin >> prateleira;
    cout << "Qual a secao?" << endl;
    cin >> secao;
}