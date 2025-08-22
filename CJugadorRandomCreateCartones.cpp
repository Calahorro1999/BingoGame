//Crea carton de 15 numeros aleatorio entre 1 - 81

#pragma once
#include "Class_Jugador.h"
#include <iostream>
#include <algorithm> 

void Jugador::Cartones()
{
	while(carton.size() != 15)
	{
		int num=1+rand()%(81-1);
		vector<int>::iterator it = std::find (carton.begin(), carton.end(), num);	
		if(it != carton.end())
				{
				}
		else{carton.push_back(num);} 

	}
}