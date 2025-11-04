#ifndef LIVRO_HPP
#define LIVRO_HPP

#include <iostream>
#include <string>

class Livro
{
    // colocar em private todos os dados que não devem ser alterados
    private:
        std::string titulo;
        std::string autor;
        std::string isnb;
        std::string genero;
        std::string editora;
        int ano;
        int numpags;

    public:
        Livro();
        Livro(std::string tl, std::string al, std::string isnbl, std::string gl,  std::string edit, int ano, int paginas);
        
        void setTitulo(std::string tl);
        void setAutor(std::string al);
        void setISNB(std::string isnb);
        void setGenero(std::string gl);
        void setEditora(std::string edit);
        void setAno(int ano);
        void setPags(int paginas);

        std::string getTitulo();
        std::string getAutor();
        std::string getISNB();
        std::string getGenero();
        std::string getEditora();
        int getAno();
        int getPags();

        void mostrarInfo();
};
#endif 
