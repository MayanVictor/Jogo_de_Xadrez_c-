#include "raylib.h"
#include "Peças.hpp"

Peca::Peca(TipoPecas tipo, Cor cor, int movimento, bool capturada)
    : tipo(tipo), cor(cor), movimento(movimento), capturada(capturada) {
}
TipoPecas Peca::obterTipo() const {
    return tipo;
}
Cor Peca::obterCor() const {
    return cor;
}
int Peca::obterMovimento() const {
    return movimento;
}



