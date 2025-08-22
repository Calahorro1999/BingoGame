#pragma once
#include <iostream>
#include <fstream>
#include <nlohmann/json.hpp>

#include "Class_Jugador.h"
#include "MainFunctionPressAnyKey.cpp"

using json = nlohmann::json;


void Jugador::SaveGameJSON(){

    if (BolasCompradas.empty())
    {
        BolasCompradas={0};
    }
     if (BolasExtrasPremiadas.empty())
    {
        BolasExtrasPremiadas={0};
    }
    


     ifstream inFile("partidas.json");
    json data;

    if (inFile) {
        inFile >> data;
    } else {
        // Si el archivo no existe, inicializar estructura vacía
        data = json{{"Partidas", json::array()}};
    }
    inFile.close();


  // Nueva partida a añadir
    json nuevaPartida = {
        {"id", id},
        {"Apuesta", PrecioPartida},
        {"Carton", carton},
        {"Bombo", HistoricoPartida},
        {"BolasPremiadasBase", BolasPremiadasBase},
        {"BolasCompradasBE", BolasCompradas},
        {"BolasPremiadasBE", BolasExtrasPremiadas},
        {"GanadoBase", GanadoBase},
        {"GanadoBolasExtra",GanadoExtraBall},
        {"DobleONada", {
            {"Entrada", AccesDobleNada},
            {"Resultado", WinOrNot}
        }}
    };

    // Añadir la nueva partida al array "Partidas"
    data["Partidas"].push_back(nuevaPartida);



   // Reasignar los IDs de todas las partidas
    int totalPartidas = data["Partidas"].size();
    for (int i = 0; i < totalPartidas; i++) {
        // La última partida agregada (índice totalPartidas - 1) tiene ID = 1
        if (i == totalPartidas - 1) {
            data["Partidas"][i]["id"] = 1;
        } else {
            data["Partidas"][i]["id"] = totalPartidas - i;
        }
    }
    // Guardar el JSON actualizado en el archivo
    ofstream outFile("partidas.json");
    outFile << setw(4) << data << endl;
    outFile.close();


}