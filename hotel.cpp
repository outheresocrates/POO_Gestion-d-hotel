#include "hotel.h"
//===========CLASSE CHAMBRE=================================
Chambre::Chambre() //constructeur par defaut
{
    numC=0;
    typeC="";
    prixnuit=0;
    dispo=true;
}
Chambre::Chambre(int n, string t, float p, bool d) //constructeur parametre
{
    numC=n;
    typeC=t;
    prixnuit=p;
    dispo=d;
}
Chambre::Chambre(const Chambre &C) //constructeur de copie
{
    numC=C.numC;
    typeC=C.typeC;
    prixnuit=C.prixnuit;
    dispo=C.dispo;
}
/*float Chambre::operator+(int nuits) //refer to hotel.h
{
    return;
}
*/

bool Chambre::operator==(const Chambre &C)
{
    return numC==C.numC;
}

ostream& operator<<(ostream& out, const Chambre &C)
{
    out<<"Chambre numero: "<<C.numC<<endl;
    out<<"Type: "<<C.typeC<<endl;
    out<<"Prix par nuit: "<<C.prixnuit<<endl;

    if(C.dispo)
        out<<"Disponible."<<endl;
    else
        out<<"Non disponible."<<endl;

    return out;
}
istream& operator>>(istream& in, Chambre &C)
 {
 	cout<<"Numero de chambre: ";
    in>>C.numC;

	int typechoice=-1;
	cout<<"Type de chambre: ";
	do
	{
		cout<<"Choisissez:   1-Simple   2-Double   3-Suite"<<endl;
		cin>>typechoice;
	} while(typechoice<1 || typechoice>3);
    
    C.typeC=((typechoice==1)?"simple":(typechoice==2)?"double":"suite");

    cout<<"Prix par nuit: ";
    in>>C.prixnuit;

    C.dispo=true;

    return in;
}
//=======================CLASSE CLIENT=============================
Client::Client()
{
    nom="";
    prenom="";
    tel="";
    email="";
}
Client::Client(string n, string p, string t, string e)
{
    nom=n;
    prenom=p;
    tel=t;
    email=e;
}
Client::Client(const Client &C)
{
	nom=C.nom;
	prenom=C.prenom;
	tel=C.tel;
	email=C.email;

}

bool Client::operator==(const Client &C)
{
    return email==C.email;
}

ostream& operator<<(ostream& out, const Client &C)
{
    out<<"Nom: "<<C.nom<<endl;
    out<<"Prenom: "<<C.prenom<<endl;
    out<<"Telephone: "<<C.tel<<endl;
    out<<"Email: "<<C.email<<endl;

    return out;
}

istream& operator>>(istream& in, Client &C)
{
	cout<<"Nom de client: ";
	in>>C.nom;
	cout<<"Prenom du client: " ;
	in>>C.prenom;
	cout<<"Numero de telephone: ";
	in>>C.tel;
	cout<<"Email: ";
	in>>C.email;
	return in;
	
}


//====================CLASSE RESERVATION=======================
Reservation::Reservation()
{
    id=0;
	datearrivee="";
	datedepart="";
    confirmee=false;
}

Reservation::Reservation(int id, Client cl, Chambre ch, string darrive, string ddepart, bool conf)
{
	this->id=id;
    client=cl;
    chambre=ch;
    datearrivee=darrive;
    datedepart=ddepart;
    confirmee=conf;
}

Reservation::Reservation(const Reservation &R)
{
	id=R.id;
    client=R.client;
    chambre=R.chambre;
    datearrivee=R.datearrivee;
    datedepart=R.datedepart;
    confirmee=R.confirmee;
}

void Reservation::confirmer()
{
    confirmee=true;
}

void Reservation::annuler()
{
    confirmee=false;
}
ostream& operator<<(ostream& out, const Reservation &R)
{
	out<<"ID reservation : "<<R.id<<endl;
    out<<"Client : "<<R.client<<endl;

    out<<"Chambre : "<<R.chambre<<endl;

    out<<"Date d'arrivee : "<<R.datearrivee<<endl;
    out<<"Date de depart : "<<R.datedepart<<endl;

    if(R.confirmee)
        out<<"Statut: confirmee"<<endl;
    else
        out<<"Statut: annulee"<<endl;

    return out;
}
//=======================CLASSE HOTEL========================
Hotel::Hotel()
{
    nom="";
    adresse="";
}

Hotel::Hotel(string n, string a)
{
    nom=n;
    adresse=a;
}

bool Hotel::ajouterChambre(const Chambre &C)
{
    chambres.push_back(C);
    cout<<"Chambre ajoutee."<<endl;
    return 1;
}

bool Hotel::supprChambre(int numc)
{
    for(int i=0; i<chambres.size(); i++)
    {
        if(chambres[i].getnumC()==numc)
        {
            chambres.erase(chambres.begin()+i);
            cout<<"Chambre supprimee."<<endl;
            return 1;
        }
    }

    cout<<"Chambre introuvable."<<endl;
    return 0;
}


bool Hotel::ajouterClient(const Client &C)
{
    clients.push_back(C);
    cout<<"Client ajoute avec succes."<<endl;
    return 1;
}

bool Hotel::supprClient(string email)
{
    for(int i=0; i<clients.size(); i++)
    {
        if(clients[i].getEmail()==email)
        {
            clients.erase(clients.begin()+i);
            cout<<"Client supprime."<<endl;
            return 1;
        }
    }

    cout<<"Client introuvable."<<endl;
    return 0;
}

bool Hotel::ajouterReservation(const Reservation &R)
{
	reservations.push_back(R);
    cout<<"Reservation ajoutee avec succes."<<endl;
    return 1;
}

bool Hotel::supprReservation(int id)
{
    for(int i=0; i<reservations.size(); i++)
    {
        if(reservations[i].getId()==id)
        {
            reservations.erase(reservations.begin()+i);
            cout<<"Reservation supprime."<<endl;
            return 1;
        }
    }

    cout<<"Reservation introuvable."<<endl;
    return 0;
}

void Hotel::afficherChambres()
{
    int i;

    if(chambres.size()==0)
        cout<<"Aucune chambre."<<endl;

    for(i=0; i<chambres.size(); i++)
    {
        cout<<""<<endl;
        cout<<chambres[i];
    }
}

void Hotel::afficherClients()
{
    int i;

    if(clients.size()==0)
        cout<<"Aucun client."<<endl;

    for(i=0; i<clients.size(); i++)
    {
        cout<<""<<endl;
        cout<<clients[i];
    }
}

void Hotel::afficherReservations()
{
    int i;

    if(reservations.size()==0)
        cout<<"Aucune reservation."<<endl;

    for(i=0; i<reservations.size(); i++)
    {
        cout<<""<<endl;
        cout<<reservations[i];
    }
}
vector<Chambre> Hotel::rechercherParType(string type)
{
    int i;
    vector<Chambre> trouvees;

    for(i=0; i<chambres.size(); i++)
    {
        if((chambres[i].getTypeC())==type)
        {
            trouvees.push_back(chambres[i]);
        }
    }

    return trouvees;
}
vector<Reservation> Hotel::rechercherParClient(string e)
{
	int i;
	vector<Reservation> trouvees;
	for(i=0;i<reservations.size();i++)
	{
		if((reservations[i].getClient()).getEmail() == e) trouvees.push_back(reservations[i]);
	}
	return trouvees;
}

float Hotel::revenuTotal()
{
    float sum=0;
    int nb_nuits=3; //making 3 the default cause we didn't code a way to count the number of nights :/
    for(int i=0; i<reservations.size(); i++)
    {
        Chambre c=(reservations[i]).getChambre();
        sum+=c.getPrixNuit()*nb_nuits;
    }
    return sum;
}

//=======================CLEANER MENU FUNCTIONS========================

        
void menuChambre(Chambre &cha)
{
	int choice=-1;
	do
	{
		cout<<endl;
        cout<<"---------- Menu chambre ----------"<<endl;
        cout<<"1. Creer une nouvelle chambre"<<endl;
        cout<<"2. Afficher la derniere chambre cree"<<endl;
        cout<<"3. Fermer le menu chambre"<<endl;
		cout<<"Ecrivez votre choix ici: ";
		cin>>choice;
		
        switch(choice)
		{
			case 1:
			{
				cin>>cha;
			} break;
			
			case 2:
			{
				cout<<cha;
			} break;
		}
	} while(choice!=3);
}

void menuClient(Client &cli)
{
	int choice=-1;
	do
	{
		cout<<endl;
        cout<<"---------- Menu client ----------"<<endl;
        cout<<"1. Creer un nouveau client"<<endl;
        cout<<"2. Afficher le dernier client cree"<<endl;
        cout<<"3. Fermer le menu client"<<endl;
		cout<<"Ecrivez votre choix ici: ";
		cin>>choice;
		
        switch(choice)
		{
			case 1:
			{
				cin>>cli;
			} break;
			
			case 2:
			{
				cout<<cli;
			} break;
		}
	} while(choice<3 && choice>0);
}

void menuReservation(Reservation &res, const Chambre &ch, const Client &cl)
{
	int choice=-1;
	do
	{
		cout<<endl;
        cout<<"---------- Menu reservation ----------"<<endl;
        cout<<"1. Creer une nouvelle reservation a partir des derniers client et chambre crees"<<endl;
        cout<<"2. Afficher la derniere reservation cree"<<endl;
        cout<<"3. Fermer le menu reservation"<<endl;
		cout<<"Ecrivez votre choix ici: ";
		cin>>choice;
		
        switch(choice)
		{
			case 1:
			{
				int id;
				string datear, datede;
				bool confi;
				
				cout<<endl<<"Identifiant (int): ";
				cin>>id;
				cout<<endl<<"Date d arrivee (dd/mm/yyyy): ";
				cin>>datear;
				cout<<endl<<"Date de depart (dd/mm/yyyy): ";
				cin>>datede;
				cout<<endl<<"Confirmation (1 or 0): ";
				cin>>confi;
				
				Reservation newres(id, cl, ch, datear, datede, confi);
				res=newres;
			} break;
			
			case 2:
			{
				cout<<res;
			} break;
		}
	} while(choice<3 && choice>0);
}

void menuHotel(Hotel &ho, const Chambre &ch, const Client &cl, Reservation &res)
{
	int choice=-1;
	do
	{
		cout<<endl;
        cout<<"---------- Menu Hotel ----------"<<endl;
        cout<<"1. Ajouter la derniere chambre cree a l'hotel"<<endl;
        cout<<"2. Supprimer une chambre"<<endl;
        cout<<"3. Afficher les chambres"<<endl;
        cout<<"4. Ajouter le dernier client cree a l'hotel"<<endl;
        cout<<"5. Supprimer un client"<<endl;
        cout<<"6. Afficher les clients"<<endl;
        cout<<"7. Ajouter la derniere reservation cree a l'hotel"<<endl;
        cout<<"8. Supprimer une reservation"<<endl;
        cout<<"9. Afficher les reservations"<<endl;
        cout<<"10. Rechercher les chambres par type"<<endl;
        cout<<"11. Rechercher les reservations par client"<<endl;
        cout<<"12. Afficher le revenu total"<<endl;
        cout<<"13. Fermer le menu hotel"<<endl;
		cout<<"Ecrivez votre choix ici: ";
		cin>>choice;
		
        switch(choice)
		{
			//---
			case 1:
			{
				ho.ajouterChambre(ch);
			} break;
			
			case 2:
			{
				int n;
				cout<<"Entrez le numero de chambre a supprimer: ";
				cin>>n;
				ho.supprChambre(n);
			} break;
			
			case 3:
			{
				ho.afficherChambres();
			} break;
			
			//----------
			case 4:
			{
				ho.ajouterClient(cl);
			} break;
			
			case 5:
			{
				string em;
				cout<<"Entrez l'email du client a supprimer: ";
				cin>>em;
				ho.supprClient(em);
			} break;
			
			case 6:
			{
				ho.afficherClients();
			} break;
			
			//----------
			case 7:
			{
				ho.ajouterReservation(res);
			} break;
			
			case 8:
			{
				int n;
				cout<<"Entrez l'identifiant de la reservation a supprimer: ";
				cin>>n;
				ho.supprReservation(n);
			} break;
			
			case 9:
			{
				ho.afficherReservations();
			} break;
			
			//----------
			case 10:
			{
				string t;
				cout<<"Entrez le type de chambre a rechercher: ";
				cin>>t;
				vector<Chambre> result= ho.rechercherParType(t);
				for(int i=0 ; i<result.size(); i++)
				{
					cout<<"->"<< result[i];
				}
			} break;
			
			case 11:
			{
				string t;
				cout<<"Entrez l'email du client a rechercher: ";
				cin>>t;
				vector<Reservation> result= ho.rechercherParClient(t);
				for(int i=0 ; i<result.size(); i++)
				{
					cout<<"->"<< result[i];
				}
			} break;
			
			case 12:
			{
				cout<<"Le revenu total: "<< ho.revenuTotal();
			}
		}
	} while(choice<13 && choice>0);
}