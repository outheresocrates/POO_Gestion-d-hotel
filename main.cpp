#include "hotel.h"



int main()
{   
	Chambre ch(1, "simple", 256.5, true);
    Client cl("Lina", "Farah", "0606060606", "lfarah@gmail.com");
    Reservation r(1, cl, ch, "01/01/2027", "07/01/2027", true)
	Hotel h;
	
	int choice=-1;
	do
	{
		cout<<endl;
        cout<<"========== BIENVENU(E) A VOTRE MENU D'ADMIN =========="<<endl;
        cout<<"1. Options sur la derniere chambre"<<endl;
        cout<<"2. Options sur le dernier client"<<endl;
        cout<<"3. Options sur la derniere reservation"<<endl;
        cout<<"4. Options sur l'hotel"<<endl;
        cout<<"5. Fermer le menu"<<endl;
		cout<<"Ecrivez votre choix ici: ";
		cin>>choice;
		
        switch(choice)
		{
			case 1:
			{
				menuChambre(ch);
			} break;
			
			case 2:
			{
				menuClient(cl);
			} break;
			
			case 3:
			{
				menuReservation(r);
			} break;
			
			case 4:
			{
				menuHotel(h);
			} break;
			
			case 5:
			{
				cout<<"A bientot."; return 0;
			} break;
		}
	} while(choice<0);
	
	return 0;
}