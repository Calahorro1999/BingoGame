#pragma once
#include <vector>

using namespace std;
class Partida{
	protected:
        vector<int> HistoricoPartida;
        const double Ppartida[5][5]=
	    {
		{5.0,1.0,0.1}, // apuesta 1. 5€ Coste partida / Ganado por bola premiada 1€ / precio por bola extra comprada -0,10€ 
		{10.0,1.6,0.2}, // apuesta 2. 10€ Coste partida / Ganado por bola premiada 1.60€ / precio por bola extra comprada -0,20€ 
		{15.0,3.1,0.3}, // apuesta 3. 15€ Coste partida / Ganado por bola premiada 3.10€ / precio por bola extra comprada -0,30€ 
		{20.0,3.6,0.4}, // apuesta 4. 20€ Coste partida / Ganado por bola premiada 3.60€ / precio por bola extra comprada -0,40€ 
		{30.0,4.6,0.5} // apuesta 5. 30€ Coste partida / Ganado por bola premiada 4.60€ / precio por bola extra comprada -0,50€ 
	    };
        double PrecioPartida; 
        double premiadoXbola;
        double PrecioBolaExtra;
        vector<int> BolasExtra;
        vector<vector<int>>HistoricoFreegames;

	public:	
        void Sorteo();
        void ShowSorteo();
        void SistemaApuesta();
        
};
