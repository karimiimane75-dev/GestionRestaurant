#include "Restaurant.h"
#include<iostream>
using namespace std;
Restaurant::Restaurant(string n, string a, string tele)
{
	this->nom = n;
	this->adresse = a;
	this->telephone = tele;
	//initialisation avec des capacite par defaut
	this->capaciteEmployes = 10;
	this->employes = new Employe * [this->capaciteEmployes];
	this->nbrEmployes = 0;

	this->capaciteClient = 10;
	this->client = new Client * [this->capaciteClient];
	this->nbrClients = 0;

	this->capaciteFacture = 10;
	this->facture = new Facture * [this->capaciteFacture];
	this->nbrFacture = 0;

	this->capaciteCommandes = 10;
	this->commandes = new Commande * [this->capaciteCommandes];
	this->nbrCommandes = 0;

	this->capaciteTable = 10;
	this->tables = new Table * [this->capaciteTable];
	this->nbrTable = 0;


	this->menu = nullptr;

}

void Restaurant::ajouter_employee(Employe* e)
{
	//verifier si on doit agrantir le tableau
	if (this->nbrEmployes == this->capaciteEmployes) {
		//doubler la capacite
		int nouvelleCapacite = this->capaciteEmployes * 2;
		//creer un nouveau tableau
		Employe** nouveauTableau = new Employe * [nouvelleCapacite];
		//copier les anciens pointeurs d'employes
		for (int i = 0; i < this->nbrEmployes; i++) {
			nouveauTableau[i] = this->employes[i];
		}
		//supprimer l'ancienne tableau
		delete[] this->employes;
		//rediriger vers le nouveau
		this->employes = nouveauTableau;
		this->capaciteEmployes = nouvelleCapacite;
	}
	//ajouter le nouveau element 
	this->employes[this->nbrEmployes++] = e;
}

void Restaurant::ajouter_Client(Client* c)
{
	if (this->nbrClients == this->capaciteClient) {
		int nouvCapa = this->capaciteClient * 2;
		Client** nouveauTableau = new Client * [nouvCapa];
		for (int i = 0; i < this->nbrClients; i++) {
			nouveauTableau[i] = this->client[i];
		}
		delete[] this->client;
		this->client = nouveauTableau;
		this->capaciteClient = nouvCapa;
	}
	this->client[this->nbrClients++] = c;
}


void Restaurant::ajouter_Commande(Commande* com)
{
	if (this->nbrCommandes == this->capaciteCommandes) {
		int nouvCapa = this->capaciteCommandes * 2;
		Commande** nouveauTableau = new Commande * [nouvCapa];
		for (int i = 0; i < this->nbrCommandes; i++) {
			nouveauTableau[i] = this->commandes[i];
		}
		delete[] this->commandes;
		this->commandes = nouveauTableau;
		this->capaciteCommandes = nouvCapa;
	}
	this->commandes[this->nbrCommandes++] = com;
}

void Restaurant::ajouter_Facture(Facture* f)
{
	if (this->nbrFacture == this->capaciteFacture) {
		int nouvCapa = this->capaciteFacture * 2;
		Facture** nouveauTableau = new Facture * [nouvCapa];
		for (int i = 0; i < this->nbrFacture; i++) {
			nouveauTableau[i] = this->facture[i];
		}
		delete[] this->facture;
		this->facture = nouveauTableau;
		this->capaciteFacture = nouvCapa;
	}
	this->facture[this->nbrFacture++] = f;
}

void Restaurant::ajouter_table(Table* t)
{
	if (this->nbrTable == this->capaciteTable) {
		int nouvCapa = this->capaciteTable * 2;
		Table** nouveauTableau = new Table * [nouvCapa];
		for (int i = 0; i < this->nbrTable; i++) {
			nouveauTableau[i] = this->tables[i];
		}
		delete[] this->tables;
		this->tables = nouveauTableau;
		this->capaciteTable = nouvCapa;
	}
	this->tables[this->nbrTable++] = t;
}

void Restaurant::afficher_Restaurant() const {
	cout << "Restaurant : " << this->nom << endl;
	cout << "Adresse : " << this->adresse << endl;
	cout << "Telephone : " << this->telephone << endl;

	cout << "--- Employes ---" << endl;;
	for (int i = 0; i < nbrEmployes; i++)
		employes[i]->afficher();

	cout << "--- Clients ---" << endl;
	for (int i = 0; i < nbrClients; i++)
		client[i]->afficher();

	cout << "--- Tables ---" << endl;
	for (int i = 0; i < nbrTable; i++)
		tables[i]->afficherTable();
}


Restaurant::~Restaurant() {
	delete[] this->employes;
	delete[] this->client;
	delete[] this->facture;
	delete[] this->commandes;
	delete[] this->tables;
}