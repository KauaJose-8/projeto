#include <iostream>
#include <string>

#include "livro.hpp"

Livro::Livro(){
    titulo = "";
    autor = "";
    isnb = "";
    genero = "";
    editora = "";
    ano = 0;
    numpags = 0;
}

Livro::Livro(std::string tl, std::string al, std::string isnbl, std::string gl,  std::string edit, int anol, int paginas){
    titulo = tl;
    autor = al;
    isnb = isnbl;
    genero = gl;
    editora = edit;
    ano = anol;
    numpags = paginas;
}

void Livro::setTitulo(std::string tl){titulo = tl;}
void Livro::setAutor(std::string al){autor = al;}
void Livro::setISNB(std::string isnbl){isnb = isnbl;}
void Livro::setGenero(std::string gl){genero = gl;}
void Livro::setEditora(std::string edit){editora = edit;}
void Livro::setAno(int anol){ano = anol;}
void Livro::setPags(int paginas){numpags = paginas;}

std::string Livro::getTitulo(){return titulo;}
std::string Livro::getAutor(){return autor;}
std::string Livro::getISNB(){return isnb;}
std::string Livro::getGenero(){return genero;}
std::string Livro::getEditora(){return editora;}
int Livro::getAno(){return ano;}
int Livro::getPags(){return numpags;}

void Livro::mostrarInfo(){
    std::cout << "\n________" << std::endl;
    std::cout << "Titulo: " << titulo << std::endl;
    std::cout << "Autor: " << autor << std::endl;
    std::cout << "ISBN: " << isnb << std::endl;
    std::cout << "Genero: " << genero <<std::endl;
    std::cout << "Editora: " << editora <<std::endl;
    std::cout << "Ano de publicacao: " << ano <<std::endl;
    std::cout << "Numero de paginas: " << numpags <<std::endl;
}