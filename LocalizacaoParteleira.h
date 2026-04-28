#ifndef LOCALIZACAOPRATELEIRA_H
#define LOCALIZACAOPRATELEIRA_H
using namespace std;

class LocalizacaoPrateleira{
    public:
        LocalizacaoPrateleira(int andar, int corredor, int prateleira, int secao);

        int getAndar() const;
        int getCorredor() const;
        int getPrateleira() const;
        int getSecao() const;

        void setAndar(const int andar);
        void setCorredor(const int corredor);
        void setPrateleira(const int prateleira);
        void setSecao(const int secao);

        void exibe() const;

    private:
        int andar;
        int corredor;
        int prateleira;
        int secao;
};

#endif