#ifndef ESTACIONAMENTO_HPP
#define ESTACIONAMENTO_HPP

#include "carro.hpp"
#include "avl.hpp"

struct No
{
  Carro carro;
  std::unique_ptr<No> proximo;
}
typedef Fila;

class Estacionamento
{
  private:
    double extensao_;
    
    std::unique_ptr<Fila> fila_inicio;
    std::unique_ptr<Fila> fila_fim;
    
    AvlTree vagas_;
    AvlTree posicoes_;    
  public:
}




#endif