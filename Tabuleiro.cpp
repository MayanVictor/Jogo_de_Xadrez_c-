#include <raylib.h>
#include "Tabuleiro.hpp"

void Tabuleiro::desenharTabuleiro(const Texture2D& sprites, int tamanhoCasa) const {
    const float largura = sprites.width / 6.0f; // Largura de cada sprite (6 tipos de peças)
    const float altura = sprites.height / 2.0f; // Altura de cada sprite (2 cores)


    for (int linha = 0; linha < 8; linha++) {
        for (int coluna = 0; coluna < 8; coluna++) {
            const int x = coluna * tamanhoCasa;
            const int y = linha * tamanhoCasa;
            Color cor = ((linha + coluna) % 2 == 0) ? LIGHTGRAY : DARKGRAY;
            DrawRectangle(x, y, tamanhoCasa, tamanhoCasa, cor);

            const Casa& casa = casas[linha][coluna];
            if(!casa) continue;

            Rectangle origem {static_cast<int>(casa->obterTipo()) * largura, 
                static_cast<int>(casa->obterCor()) * altura, 
                largura, altura};
            Rectangle destino {static_cast<float>(x), static_cast<float>(y), 
                static_cast<float>(tamanhoCasa), static_cast<float>(tamanhoCasa)};
            DrawTexturePro(sprites, origem, destino, Vector2{0, 0}, 0.0f, WHITE);
        }
    }
}