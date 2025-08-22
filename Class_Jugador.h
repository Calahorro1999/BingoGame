#pragma once
#include "Class_Partida.h"
#include <vector>

// Forward declaration
class Class_Freegames;

class Jugador : public Partida {
protected:
    std::vector<int> carton;
    double creditos = 100;
    int Bolaspremiadas = 0;
    // ... resto de atributos
public:
    void Cartones();
    void ShowCarton();
    void VerificadorPremio();
    void showcreditos();
    void ExtraBall(bool, Class_Freegames&);  // ✅ ahora válido
    void ClearVar();
    void DobleNada();
    void SaveGameJSON();
    void Freegames();
};