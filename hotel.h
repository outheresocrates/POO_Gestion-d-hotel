#include<iostream>
#include<vector>
#include<string>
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
		//Methodes
		string getTypeC(){ return typeC; }
		float getPrixNuit(){ return prixnuit; }
		int getnumC(){ return numC; }
		//float operator+(int nuits);// i think this is supposed to go in reservations? otherwise it makes no sense to me
		bool operator==(const Chambre &C);
		
		friend ostream& operator<<(ostream& out, const Chambre &C);
        friend istream& operator>>(istream& in, Chambre &C);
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
		//Getters
		string getNom(){ return nom; }
        string getPrenom(){ return prenom; }
        string getTel(){ return tel; }
        string getEmail(){ return email; }
        //Autres methodes
        bool operator==(const Client &C);
        
	    friend ostream& operator<<(ostream& out, const Client &C);
        friend istream& operator>>(istream& in, Client &C);
        

};

class Reservation
{
	private:
		int id; //otherwise there's nothing to find it with...
		Client client;
		Chambre chambre;
		string datearrivee;
		string datedepart;
		bool confirmee;
	public:
		//Constructeurs
		Reservation();
		Reservation(int id, Client cl, Chambre ch, string darrive, string ddepart, bool conf);
		Reservation(const Reservation &R);
		//Getters
		int getId() { return id; }
		Client getClient() { return client; }
		Chambre getChambre() { return chambre; }
		string getDatearrivee() { return datearrivee; }
        string getDatedepart() { return datedepart; }
        bool getConfirmee() { return confirmee; }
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
		Hotel(string n, string a);
		
		//Fonctions ordinaires
		bool ajouterChambre(const Chambre &C);
		bool supprChambre(int numc);
		void afficherChambres();
		
		bool ajouterClient(const Client &C);
		bool supprClient(string email);
		void afficherClients();
		
		bool ajouterReservation(const Reservation &R);
		bool supprReservation(int id);
		void afficherReservations();
		
		vector<Chambre> rechercherParType(string type);
		vector<Reservation> rechercherParClient(string e);
		
		float revenuTotal();
		
};

//=======================CLEANER MENU FUNCTIONS========================
void menuChambre(Chambre &cha);
void menuClient(Client &cli);
void menuReservation(Reservation &res, const Chambre &ch, const Client &cl);
void menuHotel(Hotel &ho, const Chambre &ch, const Client &cl, Reservation &res);