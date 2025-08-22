#pragma once
#include "Class_Freegames.h"
#include <vector>
#include <stdlib.h>
#include <time.h>
#include <algorithm>

void Class_Freegames::SorteoBomboFreegames(){
vector<int>::iterator it;	
srand(time(NULL));
for (int i = 0; i < 5; i++)
    {  
        
    while(HistoricoFreegames[i].size() != 30){	
		int num=1+rand()%(81-1);
		it = find (HistoricoFreegames[i].begin(), HistoricoFreegames[i].end(), num);	
			if (it != HistoricoFreegames[i].end())
				{
				}
			else{HistoricoFreegames[i].push_back(num);} } 


    }


}