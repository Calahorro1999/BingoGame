#pragma once
#include "Class_Partida.h"
#include <vector>
#include <stdlib.h>
#include <time.h>
#include <iostream>
#include <unistd.h>


void Partida::ShowSorteo(){
 
    
	cout<<endl<<"¡¡Que Comience El Juego!!"<<endl<<endl;
	for (int i = 0; i < HistoricoPartida.size(); ++i){
		cout<<"("<<HistoricoPartida.at(i)<<") "<<flush;
		usleep(100000);
		if (i==4 || i==9 || i==14 || i==19 || i==24 || i==29 )
		{
			cout<<endl;
		}
	}
	cout<<endl;
	
}