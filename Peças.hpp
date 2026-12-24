#pragma once
#include <raylib.h>

enum class TipoPecas {PEAO, TORRE, BISPO, CAVALO, RAINHA, REI};
enum class Cor {BRANCO, PRETO};


class Peca 
{
    public:
        Peca(TipoPecas tipo, Cor cor, int movimento = 0, bool capturada = false);
        TipoPecas obterTipo() const;
        Cor obterCor() const;
        int obterMovimento() const;
    private:
        TipoPecas tipo;
        Cor cor;
        int movimento; 
        bool capturada;
};