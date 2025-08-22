#pragma once
#include "Class_Freegames.h"
#include <iostream>

void Class_Freegames::CheckResultFreegame(){
    int NumFreegame=0;
        cout<< endl;
        cout<<"|-----------|"<<endl;
        cout<<"|  Freegame "<<NumFreegame +1<<"--|"<<endl;
        cout<<"|-----------|"<<endl;

        for (int i = 0; i < HistoricoFreegames.size(); i++)
        {
             for (int y = 0; y < HistoricoFreegames[NumFreegame].size(); y++)
        {
            cout<<"("<<HistoricoFreegames[i].at(y)<<") "<<flush;
		    usleep(100000);
		        if (y==4 || y==9 || y==14 || y==19 || y==24 || y==29 )
		            {
			    cout<<endl;
		            }
        
        }
        NumFreegame++;
        cout<<endl;
		press_any_key();

        }
        GanadoFreegames +=premiadoXbola * BolasPremiadasFreegames.size();
       
       cout<<endl<<"Has ganado en freegames: "<<GanadoFreegames;
	    press_any_key();

    }
    