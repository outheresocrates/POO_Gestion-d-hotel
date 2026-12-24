#include "hotel.h"



int main()
{   Hotel H;
	Chambre C;
    Client CL;
	int choice=-1;
	do
	{
		cout<<endl;
        cout<<"========== BIENVENU(E) A VOTRE MENU D'ADMIN =========="<<endl;
        cout<<"1. Modifier les chambres"<<endl;
        cout<<"2. Modifier les clients"<<endl;
        cout<<"3. Modifier les reservations"<<endl;
        cout<<"4. Modifier l'hotel"<<endl;
        cout<<"5. Fermer le menu"<<endl;
		cout<<"Ecrivez votre choix ici: ";
		cin>>choice;
		
        switch(choice)
		{
			case 1:
			{
				menuChambres(Hotel &h1);
			} break;
			case 2:
			{
				menuClients(Hotel &h1));
			} break;
			case 3:
			{
				menuReservations(Hotel &h1));
			} break;
			case 4:
			{
				menuHotel(Hotel &h1));
			} break;
			case 5:
			{
				cout<<"A bientot."; return 0;
			} break;
		}
	} while(choice<0);
	
	return 0;
}