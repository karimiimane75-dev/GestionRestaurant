#pragma once
#include<iostream>
#include"Plat.h"
using namespace std;

class Menu
{
private:
	static int compteur;
	int idMenu;
	string nom;// exemple Menu du jour,Menu étudiant
	string description;//Entrée + plat du jour + boisson
	bool disponible;
	Plat** ListPlats;
	int capacite;
	int nbrPlats;

public:
	Menu(string ,string , int );
	Menu(const Menu& m);
	Menu& operator=(const Menu& m);//a verifier

	void afficherMenu() const;
	void ajouterPlat(Plat* p);
	void supprimerPlat(Plat* p);
	float calculerPrixMenu() const;//calcule le prix total du menu
	void activer();
	void desactiver();
	//bool contientPlat(Plat* p) const;//Utile pour éviter d’ajouter le même plat deux fois.
	bool MenuPeutEtreCommande() const;
	~Menu();//delete [] listePlats;
};




