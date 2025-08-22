#pragma once
#include <iostream>
#include "MainFunctionPressAnyKey.cpp"
#include "Class_Jugador.h"
#include "Class_Freegames.h"
#include <random>

bool FreegamesValidation(){
double RandomAccesFreegames;
    random_device rd;
    mt19937 gen(rd());
    uniform_real_distribution<> distrib(0.0, 1.0);
    RandomAccesFreegames=distrib(gen);
        if (RandomAccesFreegames<0.4)
        {
            return true;
        } else{return false;}

    
}


void Jugador::VerificadorPremio(){
	Class_Freegames obj;
	bool Premio=false;
	for (int i = 0; i < carton.size(); ++i)
	{
		for (int y = 0; y < HistoricoPartida.size(); ++y)
		{
			
		if (carton.at(i)==HistoricoPartida.at(y))
		{
			cout<<"¡¡¡Numero "<<"("<<carton.at(i)<<")"<<" Premiado!!!"<<endl;
			Premio=true;
			Bolaspremiadas++;
			BolasPremiadasBase.push_back(carton.at(i)); 
		}

		}
	}

		if (Bolaspremiadas >= 6)
		{	
			GanadoBase=BolasPremiadasBase.size()*premiadoXbola;
			ExtraBall(FreegamesValidation(), obj);
			press_any_key();

		}else if(Premio==false){
			cout<<endl<<"No has conseguido premio, prueba otra vez";
			press_any_key();
			system("clear");
			if (FreegamesValidation())
			{
				obj.Freegames();
			}
				}
	else{
		GanadoBase=BolasPremiadasBase.size() * premiadoXbola;
		creditos+=Bolaspremiadas * premiadoXbola;
		cout<<endl<<"  [ Total de bolas premiadas: "<<Bolaspremiadas<<" ---> Ganado Total "<<Bolaspremiadas * premiadoXbola<<"€"<<" ]"<<endl;
		press_any_key();
		system("clear");
		if (FreegamesValidation())
			{
				obj.Freegames();
			}
}
	}	