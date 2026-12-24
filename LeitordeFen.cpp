#include <cctype>
#include <sstream>
#include <string>
#include "LeitordeFEN.hpp"
#include "Tabuleiro.hpp"

bool LeitordeFEN::CarregarFEN(const std::string& Fen, Tabuleiro& tabuleiro) {
    std::istringstream entrada(Fen);
    std::string pecas;
    entrada >> pecas; // Lê a parte das peças do FEN

    TabuleiroArray novo{};

    int linha = 0, coluna = 0;

    for(char c : pecas) {
        if(c == '/') {
            if (coluna != 8 || linha == 7) return false;
            ++linha;
            coluna = 0;
        } else if(std::isdigit(c)) {
            coluna += c - '0'; // Avança o número de casas vazias
        } else {
            TipoPecas tipo;

            switch(std::tolower(static_cast<unsigned char>(c))) {
                case 'p': tipo = TipoPecas::PEAO; break;
                case 'r': tipo = TipoPecas::TORRE; break;
                case 'n': tipo = TipoPecas::CAVALO; break;
                case 'b': tipo = TipoPecas::BISPO; break;
                case 'q': tipo = TipoPecas::RAINHA; break;
                case 'k': tipo = TipoPecas::REI; break;
                default: return false; // Caractere inválido
            }
            if(coluna >= 8) {
                return false;
            }
            Cor cor = std::isupper(static_cast<unsigned char>(c)) ? Cor::BRANCO : Cor::PRETO;
            novo[linha][coluna++] = Peca{tipo, cor};
        }
    }
    if (linha != 7 || coluna != 8) return false;
    tabuleiro.definirCasas(novo);  // só altera se o FEN for válido
    return true;
}