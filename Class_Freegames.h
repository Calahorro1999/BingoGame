#pragma once
#include "Class_Jugador.h"
#include "Class_Partida.h"
#include <vector>
using namespace std;

class Class_Freegames : public Jugador {
protected:
    vector<int> BolasPremiadasFreegames;
    double GanadoFreegames = 0;
public:
    void Freegames();  
    void CheckResultFreegame(int NumerFreegame);
    void ShowCartonInGame();  
    void ShowFreegames();
    void SorteoBomboFreegames();
};
