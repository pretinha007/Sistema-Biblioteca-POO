#ifndef REPOSITORIO_H
#define REPOSITORIO_H
#include <vector>
#include <iostream>
using std::vector;
using std::cout;
using std::endl;

template <typename T>

class Repositorio{    
    public:
        void adicionar(T& item){
            itens.push_back(item);
        }

        void remover(int index){
            itens.erase(itens.begin() + index);
        }

        T* buscarPorCodigo(int codigo){
            for(size_t i = 0; i < itens.size(); i++){
                if(itens[i].getCodigo() == codigo){
                    return &itens[i];
                }
            }
            return nullptr;
        }

        vector<T>& listar(){
            return itens;
        }

        vector<T>& listar() const{
            return itens;
        }

        void exibirTodos() const{
            for(size_t i = 0; i < itens.size(); i++){
                itens[i].exibe();
                cout << " - - - - " << endl;
            }
        }

    private:
        vector<T> itens;
    
};

#endif