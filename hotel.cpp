#include "hotel.h"
//===========CLASSE CHAMBRE=================================
chambre::chambre()
{
       numC=0;
    typeC="";
    prixnuit=0;
    dispo=true;
}
chambre::chambre(int n, string t, float p, bool d)
{
    numC=n;
    typeC=t;
    prixnuit=p;
    dispo=d;
}
Chambre::Chambre(const Chambre &C)
{
    numC=C.numC;
    typeC=C.typeC;
    prixnuit=C.prixnuit;
    dispo=C.dispo;
}
float Chambre::operator+(int nuits)
{
    return prixnuit*nuits;
}
istream& operator>>(istream& in, Chambre &C)
 {
 	 cout<<"Numero de chambre : ";
    in>>C.numC;

    cout<<"Type de chambre : ";
    in>>C.typeC;

    cout<<"Prix par nuit : ";
    in>>C.prixnuit;

    C.dispo=true;

    return in;
 }
 ostream& operator<<(ostream& out, const Chambre &C)
{
    out<<"Numero : "<<C.numC<<endl;
    out<<"Type : "<<C.typeC<<endl;
    out<<"Prix par nuit : "<<C.prixnuit<<endl;

    if(C.dispo)
        out<<"Disponibilite "<<endl;
    else
        out<<" Y'a pas de Disponibilite "<<endl;

    return out;
}
bool Chambre::operator==(const Chambre &C)
{
    return numC==C.numC;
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
ostream& operator<<(ostream& out, const Client &C)
{
    out<<"Nom : "<<C.nom<<endl;
    out<<"Prenom : "<<C.prenom<<endl;
    out<<"Telephone : "<<C.tel<<endl;
    out<<"Email : "<<C.email<<endl;

    return out;
}

bool Client::operator==(const Client &C)
{
    return email==C.email;
}



//====================CASSE RESERVATION=======================
Reservation::Reservation()
{
    
	datearrivee="";
	datedepart="";
    confirmee=false;
}
Reservation::Reservation(Client c, Chambre ch, string da, string dd, bool conf)
{
    client=c;
    chambre=ch;
    datearrivee=da;
    datedepart=dd;
    confirmee=conf;
}

Reservation::Reservation(const Reservation &R)
{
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
    out<<"Client : "<<R.client.getnom()<<" "
       <<R.client.getprenom()<<endl;

    out<<"Chambre : "<<R.chambre.getnumC()<<endl;

    out<<"Date d'arrivee : "<<R.datearrivee<<endl;
    out<<"Date de depart : "<<R.datedepart<<endl;

    if(R.confirmee)
        out<<" Confirmee"<<endl;
    else
        out<<" Annulee"<<endl;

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

void Hotel::ajouterChambre(Chambre C)
{
    chambres.push_back(C);
    cout<<"Chambre ajoutee !!"<<endl;
}

void Hotel::supprimerChambre(int num)
{
     for(int i=0; i<chambres.size(); i++)
    {
        if(chambres[i].getnumC()==num)
        {
            chambres.erase(chambres.begin()+i);
            cout<<"Chambre supprimee"<<endl;
            return;
        }
    }

    cout<<"Chambre introuvable"<<endl;
}

void Hotel::ajouterClient(Client C)
{
    clients.push_back(C);
    cout<<"Client ajoute avec succes."<<endl;
}

void Hotel::supprimerClient(string email)
{
     for(int i=0; i<clients.size(); i++)
    {
        if(clients[i].getemail()==email)
        {
            clients.erase(clients.begin()+i);
            cout<<"Client supprime."<<endl;
            return;
        }
    }

    cout<<"Client introuvable."<<endl;
}
bool Hotel::rechercherClient(string email, Client &C)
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
void Hotel::ajouterReservation(Reservation R)
{
    
  
}

void Hotel::supprReservation()
{
    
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
        cout<<"Reservation numero :"<<i<<endl;
        cout<<reservations[i];
        cout<<""<<endl;
    }
}
void Hotel::rechercherParType(string type)
{
    int i;
    bool trouve=false;

    for(i=0; i<chambres.size(); i++)
    {
        if(chambres[i].gettypeC()==type)
        {
            cout<<chambres[i]<<endl;
            trouve=true;
        }
    }

    if(!trouve)
        cout<<"Aucune chambre de ce type."<<endl;
}

