#include "Menu.h"
#include "Plat.h"
#include<iostream>
using namespace std;

int Menu::compteur = 0;
Menu::Menu(string nom, string des, int cap):nom(nom),description(des),capacite(cap)
{
	this->idMenu = ++compteur;
	this->nbrPlats = 0;
	this->disponible = true;
	this->ListPlats = new Plat * [this->capacite];
	for (int i = 0; i < this->capacite; i++) {
		this->ListPlats[i] = nullptr;
	}
	
}

Menu::Menu(const Menu& m)
{
	this->idMenu = ++compteur;
	this->nom = m.nom;
	this->description = m.description;
	this->disponible = m.disponible;

	this->capacite = m.capacite;
	this->nbrPlats = m.nbrPlats;
	this->ListPlats = new Plat * [this->capacite];
	for (int i = 0; i < this->nbrPlats; i++) {
		this->ListPlats[i] = m.ListPlats[i];
	}
	for (int i = this->nbrPlats; i < this->capacite; i++) {
		this->ListPlats[i] = nullptr;
	}

}

Menu& Menu::operator=(const Menu& m)
{
	this->idMenu = ++compteur;
	this->nom = m.nom;
	this->description = m.description;
	this->disponible = m.disponible;

	this->nbrPlats = m.nbrPlats;
	if (this->capacite != m.capacite) {
		delete [] this->ListPlats;
		this->capacite = m.capacite;
		this->ListPlats = new Plat * [this->capacite];
	}
	for (int i = 0; i < this->nbrPlats; i++) {
		this->ListPlats[i] = m.ListPlats[i];
	}
	for (int i = this->nbrPlats; i < this->capacite; i++) {
		this->ListPlats[i] = nullptr;
	}
	return *this;
}

void Menu::afficherMenu() const
{
	cout << "********** MENU **********" << endl;
	cout << "Id Menu       : " << this->idMenu << endl;
	cout << "Nom           : " << this->nom << endl;
	cout << "Description   : " << this->description << endl;
	cout << "Disponible    : " << (this->disponible ? "Oui" : "Non") << endl;
	cout << "Nombre de plats : " << this->nbrPlats << endl;

	if (nbrPlats == 0) {
		cout << "Ce menu ne contient aucun plat." << endl;
	}
	else {
		cout << "--- Liste des plats ---" << endl;
		for (int i = 0; i < nbrPlats; i++) {
			if (ListPlats[i] != nullptr) {
				cout << i + 1 << ". ";
				ListPlats[i]->afficherPlat(); 
			}
		}
	}
	cout << "Prix total du menu : " << calculerPrixMenu() << " DH" << endl;
	cout << "*************************" << endl;	
}

void Menu::ajouterPlat(Plat *p)
{
	if (this->nbrPlats < this->capacite) {
		this->ListPlats[this->nbrPlats++] = p;
	}
	else {
		cout << "la capacite est depasse la nombre de plat" << endl;
	}
}

void Menu::supprimerPlat(Plat* p)
{
	if (this->nbrPlats == 0) {
		cout << "la liste des plats est deja vide" << endl;
	}
	else {
		int i = -1;
		for (int j = 0; j < this->nbrPlats; j++) {
			if (this->ListPlats[j] == p) {
				i = j;
				break;
			}
		}
		if (i == -1) {
			cout << "le plat ne trouve pas dans le menu" << endl;
		}
		
		for (int j = i; j < this->nbrPlats - 1; j++) {
			this->ListPlats[j] = this->ListPlats[j + 1];
		}
		ListPlats[nbrPlats - 1] = nullptr;
		nbrPlats--; 
	}
}

float Menu::calculerPrixMenu() const
{
	float somme = 0;
	for (int i = 0; i < this->nbrPlats; i++) {
		somme+=this->ListPlats[i]->calculerPrixPlat();
	}
	return somme;
}

void Menu::activer()
{
	this->disponible = true;
}

void Menu::desactiver()
{
	this->disponible = false;
}

bool Menu::MenuPeutEtreCommande() const
{
	return this->disponible;
}

Menu::~Menu()
{
	delete [] this->ListPlats;
}



