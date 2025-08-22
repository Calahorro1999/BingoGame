#pragma once
#include "Class_Partida.h"
#include <vector>
#include <stdlib.h>
#include <time.h>
#include <algorithm>

void Partida::Sorteo(){
vector<int>::iterator it;	
srand(time(NULL));
	while(HistoricoPartida.size() != 30){	
		int num=1+rand()%(81-1);
		it = find (HistoricoPartida.begin(), HistoricoPartida.end(), num);	
			if (it != HistoricoPartida.end())
				{
				}
			else{HistoricoPartida.push_back(num);} } 
			}