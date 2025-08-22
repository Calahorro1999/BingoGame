#pragma once
#include "MainFunctionSaveGame.cpp"

void ReadLastGame()
{
    int NumPartida;
    ifstream ReadFile("partidas.json");
    json Lector;
    ReadFile >> Lector;
    system("clear");
    cout << "Que partida quieres ver [1-" << Lector["Partidas"].size() << "] ?" << endl;
    cin >> NumPartida;
    system("clear");

    if (!ReadFile.is_open() )
    {
        cout << "No existe ninguna partida" << endl;

        return;
    }
        else
    {
        
        for (const auto &partidas : Lector["Partidas"])
        {
            if (partidas["id"] == NumPartida)
            {
                cout << "-------------------|"<<endl;
                cout<<"| Partida numero "<<partidas["id"]<<" |"<<endl;
                cout << "-------------------|"<<endl<<endl;

                cout<<"Numero de apuesta: "<<partidas["Apuesta"]<<endl;
                cout<<"Carton: ";
                  for (const auto& Carton : partidas["Carton"]) {
                    cout << Carton << " ";
                    }

                cout<<endl<<"Bombo: ";
                for (const auto& Bombo : partidas["Bombo"]) {
                    cout << Bombo << " ";
                    }  

                cout<<endl<<"Bolas Premiadas en base: ";
                for (const auto& BolasPremiadasBase : partidas["BolasPremiadasBase"]) {
                    cout << BolasPremiadasBase << " ";
                    }

                cout<<endl<<"Bolas Compradas: ";
                 
                for (const auto& BolasCompradas : partidas["BolasCompradasBE"]) {
                    cout << BolasCompradas << " ";
                    }

                 cout<<endl<<"Bolas Premiadas en Bolas Extras: ";
                 
                for (const auto& BolasPremiadasBE : partidas["BolasPremiadasBE"]) {
                    cout << BolasPremiadasBE << " ";
                    }

                cout<<endl<<"Ganado en bolas extras: "<< partidas["GanadoBolasExtra"]<<endl;

                if (partidas["DobleONada"]["Entrada"] == true)
                {
                    if(partidas["DobleONada"]["Resultado"]==0){
                        cout<<"Perdiste lo ganado jugando a doble o nada"<<endl;

                    }else{cout<<"Total ganado de la partida + Doble o Nada: "<< partidas["DobleONada"]["Resultado"]; }
                }else{cout<<endl<<"Ganado Total: "<<partidas["GanadoBase"];}


            }else{cout<<"No existe la partida indicada"<<endl; return;}
        }
    }
}