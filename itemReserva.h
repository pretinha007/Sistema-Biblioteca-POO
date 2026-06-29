#ifndef ItemReserva_H
#define ItemReserva_H
#include <string>
#include "livro.h"
#include "exemplarlivro.h"
#include "data.h"
using std::string;

class ItemReserva {
    public:
        ItemReserva(int numItem, Data dataRetirada, Livro& livro, ExemplarLivro& exemplar); // CORRIGIDO

        int getNumItem() const; 
        Data getDataRetirada() const;
        ExemplarLivro& getExemplarLivro();
        ExemplarLivro getExemplarLivro() const;
        Livro getLivro() const;

        void setNumItem(const int numItem); 
        void setDataRetirada(const Data dataRetirada);
        void setExemplarLivro(const ExemplarLivro& exemplar);
        void setLivro(const Livro& livro);

        void exibe() const;

    private:
        int numItem;
        Data dataRetirada;
        Livro livro;
        ExemplarLivro exemplar;
};

#endif