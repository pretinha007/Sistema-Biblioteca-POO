#ifndef ItemReserva_H
#define ItemReserva_H
#include <string>
#include "livro.h"
#include "exemplarLivro.h"
#include "data.h"
using std::string;

class ItemReserva {
    public:
        ItemReserva(int numltem, Data dataRetirada, Livro& livro, ExemplarLivro& exemplar);

        int getNumltem() const;
        Data getDataRetirada() const;
        ExemplarLivro& getExemplarLivro();
        ExemplarLivro getExemplarLivro() const;
        Livro getLivro() const;

        void setNumltem(const int numltem);
        void setDataRetirada(const Data dataRetirada);
        void setExemplarLivro(const ExemplarLivro& exemplar);
        void setLivro(const Livro&livro);

        void exibe() const;

    private:
        int numltem;
        Data dataRetirada;
        Livro livro;
        ExemplarLivro exemplar;
};

#endif