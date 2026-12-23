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
    
}

void Hotel::ajouterClient(Client C)
{
    clients.push_back(C);
    cout<<"Client ajoute avec succes."<<endl;
}

void Hotel::supprimerClient(string email)
{
    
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
        cout<<"-------------------"<<endl;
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

