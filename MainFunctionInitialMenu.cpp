#include <iostream>
#include "MainFunctionPressAnyKey.cpp"
#include "LastGame.cpp"
#include "Class_Jugador.h"
#include "Class_Freegames.h"
#include <fstream>



bool existeArchivo(const string& nombreArchivo) {
    ifstream archivo(nombreArchivo);
    return archivo.good();  // Retorna true si el archivo existe
}


void MenuSeleccion(){
string archivo = "partidas.json";
int Opcion;	
bool LG, AccesoFirstGame=false;
Jugador Player;

while(Opcion!=3){	
	 
cout<<endl<<"                Juego De Bingos               "<<std::endl;
Player.showcreditos();
cout<<"1.Jugar"<<endl;
cout<<"2.Ultimas Jugadas"<<endl;
cout<<"3.Salir"<<endl;
cin>>Opcion;

switch(Opcion){
	case 1:
		AccesoFirstGame=true;
        Player.SistemaApuesta();
        Player.Cartones();
        Player.ShowCarton();
        Player.Sorteo();
		Player.ShowSorteo();
        Player.VerificadorPremio();
		Player.SaveGameJSON();
		Player.ClearVar();
		break;
	case 2:system("clear");
		if (existeArchivo(archivo))
		{
			ReadLastGame();
			press_any_key();
		}else{cout<<"No existe ninguna partida"<<endl;press_any_key(); }
		
		break;
	case 3: cout<<"Saliendo";
		break;	
		default:"Opcion inexistente";
	}
}
}
