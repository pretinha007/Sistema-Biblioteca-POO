#ifndef LOCALIZACAOPRATELEIRA_H
#define LOCALIZACAOPRATELEIRA_H

class LocalizacaoPrateleira{
    public:
        LocalizacaoPrateleira(int andar, int corredor, int prateleira, int secao);
        LocalizacaoPrateleira();

        int getAndar() const;
        int getCorredor() const;
        int getPrateleira() const;
        int getSecao() const;

        void setAndar(const int andar);
        void setCorredor(const int corredor);
        void setPrateleira(const int prateleira);
        void setSecao(const int secao);

        void exibe() const;

        void definirLocalizacao();

    private:
        int andar;
        int corredor;
        int prateleira;
        int secao;
};

#endif