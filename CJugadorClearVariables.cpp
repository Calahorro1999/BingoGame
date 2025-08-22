#pragma once
#include "Class_Jugador.h"
#include <iostream>

void Jugador::ClearVar(){ 
    HistoricoPartida.clear();
    carton.clear();
    Bolaspremiadas=0;
    PrecioPartida=0;
    premiadoXbola=0;
    PrecioBolaExtra=0;
    BolasExtra.clear();
    BolasCompradas.clear();
    BolasExtrasPremiadas.clear();
    NBolasExtrasGratuitas=0;
    BolasPremiadasBase.clear();
    ExtraballBool=false;
    GanadoBase=0;
    }
