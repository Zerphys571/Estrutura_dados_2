#include "carro.hpp"
#include <iostream>
#include <string>
using namespace std;

// ==============================================================================
// Classe Carro
// ==============================================================================

// função para gerar o ID do carro
void Carro::setId()
{
  static int criador_id = 0;

  this->id_ = criador_id;
  criador_id++;
}

// Construtor Padrão
Carro::Carro() : tamanho_(0), estado_(AGUARDANDO) { setId(); }
//Construtor
Carro::Carro(double tamanho) : tamanho_(tamanho) { setId(); }

//Setters
void Carro::setTamanho(double tamanho) { tamanho_ = tamanho; }
void Carro::trocarEstado() 
{ 
  if(estado_ == AGUARDANDO) estado_ = ESTACIONADO; 
  else estado_ = AGUARDANDO;
}

//Getters
unsigned int Carro::getId() const { return id_; }
double Carro::getTamanho() const { return tamanho_; }
const string& Carro::getEstado() const 
{
  if(estado_ == 0) return "AGUARDANDO";

  return "ESTACIONADO";
}