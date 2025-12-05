#pragma once
#include"Employe.h"
#include"Commande.h"
#include"Menu.h"
#include"Client.h"
#include"Table.h"
#include"Facture.h"
#include<iostream>
using namespace std;
class Restaurant
{
private:
	string nom;
	string adresse;
	string telephone;
	//listes des employes
	Employe** employes;
	int nbrEmployes;
	int capaciteEmployes;
	//listes des client 
	Client** client;
	int nbrClients;
	int capaciteClient;
	//listes des tables
	Table** tables;
	int nbrTable;
	int capaciteTable;
	//listes des commandes
	Commande** commandes;
	int nbrCommandes;
	int capaciteCommandes;
	//listes des factures
	Facture** facture;
	int nbrFacture;
	int capaciteFacture;

	Menu* menu;
public:
	Restaurant(string n, string a, string tele);
	Restaurant(const Restaurant&) = delete;
	Restaurant& operator=(const Restaurant&) = delete;
	void ajouter_employee(Employe* e);
	void ajouter_Client(Client* c);
	void ajouter_Commande(Commande* com);
	void ajouter_Facture(Facture* f);
	void ajouter_table(Table* t);
	void afficher_Restaurant()const;
	~Restaurant();

};


