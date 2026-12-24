#include<iostream>
#include<vector>
using namespace std;
//JZRNZJRNZJKNRKJZ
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
		//Methodes
		float operator+(int nuits);// i think? we dont use friend for operateur interne 
		friend ostream& operator<<(ostream& out, const Chambre &C);
        friend istream& operator>>(istream& in, Chambre &C); 
		// i think?
		bool operator==(const Chambre &C);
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
		tring getnom() { return nom; }
        string getprenom() { return prenom; }
        string gettel() { return tel; }
        string getemail() { return email; }
	    friend ostream& operator<<(ostream& out, const Client &C);
        friend istream& operator>>(istream& in, Client &C);
        bool operator==(const Client &C);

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
		//LES getters
		string getdatearrivee() { return datearrivee; }
        string getdatedepart() { return datedepart; }
        bool getconfirmee() { return confirmee; }
        Chambre getchambre() { return chambre; }

		//Fonctions ordinaires
		
		void confirmer();
		void annuler();
		friend ostream& operator<<(ostream& out, const Reservation &R );
};

class Hotel
{
	private:
		string nom;
		string adresse;
		vector<Chambre> chambres;
		vector<Client> clients;
		vector<Reservation> reservations;
	public:
		//Constructeurs
		Hotel();
		//Reservation();//i dont think we'll use the other ones
		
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