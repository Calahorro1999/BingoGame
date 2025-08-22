#pragma once
#include "Class_Freegames.h"
#include <iostream>

void Class_Freegames::CheckResultFreegame(int NumerFreegame){
for (int i = 0; i < carton.size(); ++i)
	{
		for (int y = 0; y < HistoricoFreegames[NumerFreegame].size() ; ++y)
		{	
		if (carton.at(i)==HistoricoFreegames[NumerFreegame].at(y))
		{
			cout<<"¡¡¡Numero "<<"("<<carton.at(i)<<")"<<" Premiado!!!"<<endl;
			BolasPremiadasFreegames.push_back(carton.at(i)); 
          
		}

		}
	}

}
