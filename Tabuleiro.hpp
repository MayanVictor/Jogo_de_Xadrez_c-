#pragma once
#include "Peças.hpp"
#include <raylib.h>
#include <array>
#include <optional>

using Casa = std::optional<Peca>; // Cada casa pode conter uma peça ou estar vazia
using TabuleiroArray = std::array<std::array<Casa, 8>, 8>; // Tabuleiro de 8x8 casas

class Tabuleiro {
    public:
        const Casa& obterCasa(int linha, int coluna) const {return casas[linha][coluna];}
        void definirCasas(const TabuleiroArray& novoTabuleiro) {casas = novoTabuleiro;}
        void desenharTabuleiro(const Texture2D& sprites, int tamanhoCasa = 50) const;
    private:
        TabuleiroArray casas; // Tabuleiro de 8x8 casas
};

