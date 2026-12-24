#include <raylib.h>
#include <vector>
#include "Tabuleiro.hpp"
#include "Peças.hpp"
#include "LeitordeFEN.hpp"


int main() {
    InitWindow(400, 400, "Jogo de Xadrez");
    SetTargetFPS(60);
    Texture2D sprites = LoadTexture("sprite_pecas.png"); // Carrega o sprite sheet das peças
    Tabuleiro tabuleiro;
    LeitordeFEN leitor;
    leitor.CarregarFEN(FEN_INICIAL, tabuleiro); // Carrega o tab

    while (!WindowShouldClose()) {

        BeginDrawing();
        ClearBackground(RAYWHITE);
        tabuleiro.desenharTabuleiro(sprites, 50);
        EndDrawing();
    }

    UnloadTexture(sprites);
    CloseWindow();
    return 0;
}