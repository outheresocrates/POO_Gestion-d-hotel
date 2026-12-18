#include<iostream>
#include<vector>
using namespace std;

class Chambre
{
	private:
		int numC;
		string typeC;
		float prixnuit;
		bool dispo;
	public:
		//Constructeurs
		Chambre();
		Chambre(int n, string t, float p, bool d);
		Chambre(const Chambre &C);
		//Fonctions ordinaires
		friend Chambre operator+(int n); // i think?
};

class Client
{
	private:
		string nom;
		string prenom;
		string tel;
		string email;
	public:
		//Constructeurs
		Client();
		Client(string n, string p, string t, string e);
		Client(const Client &C);
};

class Reservation
{
	private:
		Client client;
		Chambre chambre;
		string datearrivee;
		string datedepart;
		bool confirmee;
	public:
		//Constructeurs
		Reservation();
		Reservation(Client cl, Chambre ch, string darrive, ddepart, bool conf);
		Reservation(const Reservation &R);
		//Fonctions ordinaires
		void confirmer();
		void annuler();
};

class Hotel
{
	private:
		string nom;
		string adresse;
		vector<Chambre> chambres;
		vector<Client> clients;
		vector<Reservations> reservations;
	public:
		//Constructeurs
		Reservation();//i dont think we'll use the other ones
		
		//Fonctions ordinaires
		bool ajoutChambre(const Chambre &C);
		bool supprChambre(int numc);
		
		bool ajoutClient(const Client &C);
		bool supprClient(string email);
		
		bool ajoutReservation(const Reservation &R);
		bool supprReservation(); //mmm what are we gonna find it with?
		
		void afficheClients();
		void afficheChambres();
		void afficheReservations();
};