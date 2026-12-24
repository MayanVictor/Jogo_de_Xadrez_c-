#pragma once
#include <string>
#include "Tabuleiro.hpp"

const std::string FEN_INICIAL = "rnbqkbnr/pppppppp/8/8/8/8/PPPPPPPP/RNBQKBNR w KQkq - 0 1";

class LeitordeFEN {
    public:
        bool CarregarFEN(const std::string& Fen, Tabuleiro& tabuleiro);
};