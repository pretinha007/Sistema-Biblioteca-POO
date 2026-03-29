#ifndef LIVRO_H
#define LIVRO_H

#include <string>
#include <vector>

using namespace std;

class Livro{
    public:
        //Construtor
        Livro(string titulo, string autor, int identificador, int numeroPaginas);

        // Métodos
        
        //Getters
        string getTitulo();
        string getAutor();
        int getIdentificador();
        int getNumeroPaginas();
        bool getDisponivel();

        //Setters
        void setTitulo(string titulo);
        void setAutor(string autor);
        void setIdentificador(int idLivro);
        void setNumeroPaginas(int numeroPaginas);
        void setDisponivel(bool status);

        //Impressão
        void imprimirLivros();

    private:
        string titulo, autor;
        int identificador, numeroPaginas;
        bool disponivel;
};

class Usuario{
    private:
        int idUsuario;
        string nome;
        string email;
        double multaAcumulada;
<<<<<<< HEAD
        vector<int> idLivroEmprestado;
=======
        vector<int> idsLivrosEmprestados;
>>>>>>> 440bdbc5a009309e77a03c046ebfd18b2911cbe5
        int limiteLivros = 4;
    
    public:
        //Construtor
        Usuario(int idUsuario, string nome, string email);

        // Gets
        int getIdUsuario();
        string getNome();
        string getEmail();
        double getMulta();

        // Sets
        void setNome(string nome);
        void setEmail(string email);
        void setMulta(double multa); 

        //metodos verificação
        bool temPendencias();    
        void registrarEmprestimo(int idLivro);
        void registrarDevolucao(int idLivro);
        
        // Metodo para financeiro
        void aplicarMulta(double valor);
        void pagarMulta(double valor);

         // Exibição e Controle
        void exibirRelatorio();
        void adicionarLivro(int idLivro);
        void removerLivro(int idLivro);
        bool podePegarLivro();
};

class ItemEmprestimo {
    private:
        int idLivro;
        string dataDevolucaoEfetiva;
        double multaAplicada;
        string observacao;

    public:
        //Construtor
        ItemEmprestimo(int idLivro);

        //Gets
        int getIdLivro();
        string getDataDevolucaoEfetiva();
        double getMultaAplicada();
        string getObservacao();

        //Sets
        void setDataDevolucaoEfetiva(string data);
        void setMultaAplicada(double valor);
<<<<<<< HEAD
        void setObservacao(string obsItemEmptestimo);
=======
        void setObservacao(string obs);
>>>>>>> 440bdbc5a009309e77a03c046ebfd18b2911cbe5

        void imprimirItemEmprestimo();
};

class Emprestimo {
    private:
        int idEmprestimo;
        int idUsuario;    //quem pegou o livro
<<<<<<< HEAD
        vector<ItemEmprestimo> itens; // o livro que foi pego
        string dataInicio;
        string dataDevolucaoPrevista;
        bool ativo;    //diz se o livro ainda está com o usuário

    public:
        // Construtor
        Emprestimo(int idEmprestimo, int idUsuario, string dataInicio, string dataDevolucao);
=======
        int idLivro;      //livro que foi pego
        string dataInicio;
        string dataDevolucaoPrevista;
        bool ativo;       //diz se o livro ainda está com o usuário

    public:
        // Construtor
        Emprestimo(int idEmprestimo, int idUsuario, int idLivro, string dataIncio, string datadev);
>>>>>>> 440bdbc5a009309e77a03c046ebfd18b2911cbe5

        // Gets
        int getIdEmprestimo();
        int getIdUsuario();
<<<<<<< HEAD
=======
        int getIdLivro();
>>>>>>> 440bdbc5a009309e77a03c046ebfd18b2911cbe5
        string getDataInicio();
        string getDataDevolucaoPrevista();
        bool getAtivo();

        // Sets
        void setDataDevolucaoPrevista(string novaDataDevolucao);
        void setAtivo(bool status);

        // Métodos
        void finalizarEmprestimo(); 
        void imprimirDetalhesEmprestimp();
<<<<<<< HEAD
        void adicionarItem(ItemEmprestimo novoItem);
        void finalizarEmprestimo(); 
        void imprimirDetalhesEmprestimo();
=======
>>>>>>> 440bdbc5a009309e77a03c046ebfd18b2911cbe5
};

#endif