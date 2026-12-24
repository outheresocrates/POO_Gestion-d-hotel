#include "hotel.h"
//===========CLASSE CHAMBRE=================================
chambre::chambre() //constructeur par defaut
{
    numC=0;
    typeC="";
    prixnuit=0;
    dispo=true;
}
chambre::chambre(int n, string t, float p, bool d) //constructeur parametre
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
		cout<<"Choisissez:   1-Simple   2-Double   3-Suite";
		cin>>typechoice;
	} while(typechoice<0 || typechoice>3)
    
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
    id=0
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
}

bool Hotel::supprChambre(int numc)
{
    for(int i=0; i<chambres.size(); i++)
    {
        if(chambres[i].getnumC()==num)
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
/*bool Hotel::rechercherClient(string email, Client &C)
{
    int i;

    for(i=0; i<clients.size(); i++)
    {
        if(clients[i].getemail()==email)
        {
            C=clients[i];
            return true;
        }
    }

    return false;
}
*/
void Hotel::ajouterReservation(const Reservation &R)
{
	reservations.push_back(R);
    cout<<"Reservation ajoutee avec succes."<<endl;
    return 1;
}

bool Hotel::supprReservation(int id)
{
    for(int i=0; i<reservations.size(); i++)
    {
        if(reservations[i].getId()==email)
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
        if((chambres[i].getTypeC())==tolower(typeC))
        {
            trouvees.push_back(chambres[i]);
        }
    }

    return trouvees;
}

//=======================CLEANER MENU FUNCTIONS========================

        cout<<"2. Ajouter un client"<<endl;
        cout<<"3. Ajouter une reservation"<<endl;

        cout<<"5. Afficher les clients"<<endl;
        cout<<"6. Afficher les reservations"<<endl;
        cout<<"7. "<<endl;
        cout<<"8. Supprimer un client"<<endl;
        cout<<"9. Supprimer une reservation"<<endl;
        
void menuChambre(Chambre &cha)
{
	int choice=-1;
	do
	{
		cout<<endl;
        cout<<"---------- Menu chambre ----------"<<endl;
        cout<<"1. Creer une nouvelle chambre"<<endl;
        cout<<"2. Afficher la derniere chambre cree"<<endl;
        cout<<"3. Verifier la disponibilite d'une chambre"<<endl;
        cout<<"4. Fermer le menu chambres"<<endl;
		cout<<"Ecrivez votre choix ici: ";
		cin>>choice;
		
        switch(choice)
		{
			case 1:
			{
				Chambre c1;
				cin<<c1;
				h1.ajoutChambre(c1);
			}
			case 2:
			{
				h1.afficheChambres();
			}
			case 3:
			{
				bool success=false;
				int numc;
				cout<<"Quelle chambre supprimer?";
				cin>>numc;
				success=h1.supprChambre(numc);
				
				
			}
			case 4:
			{
				cout<<"A bientot."; return 0;
			}
		}
	} while(choice<0);
}

void menuClient(Client &cli))
{
	
}

void menuReservation(Reservation &res))
{
	
}

void menuHotel(Hotel &ho))
{
	
}