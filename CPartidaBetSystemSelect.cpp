#pragma once
#include "Class_Partida.h"
#include <stdlib.h>
#include <iostream>


void Partida::SistemaApuesta(){
		
		system("clear");
		char Apuesta;
		bool Wl=true;
	do
		{
		cout<<"            Selecciona la Apuesta          "<<endl;
		cout<<"a)Apuesta 1 -> 5€  "<<endl;
		cout<<"b)Apuesta 2 -> 10€  "<<endl;
		cout<<"c)Apuesta 3 -> 15€  "<<endl;
		cout<<"d)Apuesta 4 -> 20€  "<<endl;
		cout<<"e)Apuesta 5 -> 30€  "<<endl;
		cin>>Apuesta;

		switch(Apuesta){
			case 'a':cout<<endl<<"Apuesta 1 Seleccionada (Coste de partida 5€ / Premio por bola premiada 1€)"<<endl; premiadoXbola=Ppartida[0][1];PrecioPartida=Ppartida[0][0];PrecioBolaExtra=Ppartida[0][2]; Wl=false; break;
			case 'b':cout<<endl<<"Apuesta 2 Seleccionada (Coste de partida 10€ / Premio por bola premiada 1,6€)"<<endl; premiadoXbola=Ppartida[1][1];PrecioPartida=Ppartida[1][0];PrecioBolaExtra=Ppartida[1][2]; Wl=false; break;
			case 'c':cout<<endl<<"Apuesta 3 Seleccionada (Coste de partida 15€ / Premio por bola premiada 3,1€)"<<endl; premiadoXbola=Ppartida[2][1];PrecioPartida=Ppartida[2][0];PrecioBolaExtra=Ppartida[2][2]; Wl=false; break;
			case 'd':cout<<endl<<"Apuesta 4 Seleccionada (Coste de partida 20€ / Premio por bola premiada 3,6€)"<<endl; premiadoXbola=Ppartida[3][1];PrecioPartida=Ppartida[3][0];PrecioBolaExtra=Ppartida[3][2]; Wl=false; break;
			case 'e':cout<<endl<<"Apuesta 5 Seleccionada (Coste de partida 30€ / Premio por bola premiada 4,6€)"<<endl; premiadoXbola=Ppartida[4][1];PrecioPartida=Ppartida[4][0];PrecioBolaExtra=Ppartida[4][2]; Wl=false; break;
				default:cout<<endl<<"Selecciona una opcion existente"<<endl;
		}
		 }
		while (Wl);

		}