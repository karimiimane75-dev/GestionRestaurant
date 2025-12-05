#include "Commande.h"
#include"Plat.h"
#include"Menu.h"
#include<iostream>
using namespace std;
int Commande::compteur = 0;
Commande::Commande(string s, int t, int c, float r)
{
	this->idCommande = ++compteur;
	this->statut = s;
	this->reduction = r;
	this->taille = t;
	this->nbrPlt = 0;
	this->listePlats = new Plat * [this->taille];
	for (int i = 0; i < this->taille; i++) {
		this->listePlats[i] = nullptr;
	}
	this->capaciteMenus = c;
	this->nbrMenus = 0;
	this->listeMenus = new Menu*[this->capaciteMenus];
	for (int i = 0; i < this->capaciteMenus; i++) {
		this->listeMenus[i] = nullptr;
	}
}

Commande::Commande(const Commande& com)
{
	this->idCommande = ++compteur;
	this->statut = com.statut;
	this->taille = com.taille;
	this->reduction = com.reduction;


	this->nbrPlt = com.nbrPlt;
	this->listePlats = new Plat * [this->taille];
	for (int i = 0; i < this->nbrPlt; i++) {
		this->listePlats[i] = com.listePlats[i];
	}
	for (int i = this->nbrPlt; i < this->taille; i++) {
		this->listePlats[i] = nullptr;
	}


	this->capaciteMenus = com.capaciteMenus;
	this->nbrMenus = com.nbrMenus;
	this->listeMenus = new Menu * [this->capaciteMenus];
	for (int i = 0; i < this->nbrMenus; i++) {
		this->listeMenus[i] = com.listeMenus[i];
	}
	for (int i = this->nbrMenus; i < this->capaciteMenus; i++) {
		this->listeMenus[i] = nullptr;
	}
}

Commande& Commande::operator=(const Commande& c)
{
	this->idCommande = ++compteur;
	this->statut = c.statut;
	this->reduction = c.reduction;

	this->nbrPlt = c.nbrPlt;
	if (this->taille != c.taille) {

		delete[] this->listePlats;
		this->taille = c.taille;
		this->listePlats = new Plat * [this->taille];
	}
	for (int i = 0; i < this->nbrPlt; i++) {
		this->listePlats[i] = c.listePlats[i];
	}
	for (int i = this->nbrPlt; i < this->taille; i++) {
		this->listePlats[i] = nullptr;
	}


	this->nbrMenus = c.nbrMenus;
	if (this->capaciteMenus != c.capaciteMenus) {
		delete[] this->listeMenus;
		this->capaciteMenus = c.capaciteMenus;
		this->listeMenus = new Menu * [this->capaciteMenus];
	}
	for (int i = 0; i < this->nbrMenus; i++) {
		this->listeMenus[i] = c.listeMenus[i];
	}
	for (int i = this->nbrMenus; i < this->capaciteMenus; i++){
		this->listeMenus[i] = nullptr;
    }
	return *this;
}

Commande::~Commande()
{
	delete[] this->listePlats;
	delete[] this->listeMenus;
}

void Commande::ajouterPlatC(Plat* p) 
{
	if (this->nbrPlt < this->taille) {
		this->listePlats[this->nbrPlt++] = p;
	}
	else {
		cout << "le nombre de plat depasse la taille" << endl;
	}

}

void Commande::annulerPlatC(Plat* p)
{
	if (this->nbrPlt == 0) {
		cout << "la liste est vide" << endl;
	}
	else {
		int i = -1;
		for (int j = 0; j < this->nbrPlt; i++) {
			if (this->listePlats[i] == p) {
				i = j;
				break;
			}
		}
		if (i == -1) {
			cout << "le plat n'est pas trouvee dans la commande" << endl;
		}
		
		for (int j = i; j < this->nbrPlt - 1; j++) {
			this->listePlats[j] = this->listePlats[j + 1];
		}
		this->listePlats[this->nbrPlt - 1] = nullptr; 
		this->nbrPlt--; 
	}
}

void Commande::ajouterMenu(Menu* m)
{
	if (this->capaciteMenus > this->nbrMenus) {
		this->listeMenus[this->nbrMenus++] = m;
	}
	else {
		cout << "le nombres de menu depasse la capacite" << endl;
	}
}

void Commande::annulerMenu(Menu* m)
{
	if (this->nbrMenus == 0) {
		cout << "la liste est deja vide" << endl;
	}
	else {
		int i = -1;
		for (int j = 0; j < this->nbrMenus; j++) {
			if (this->listeMenus[j] == m) {
				i = j;
				break;
			}
		}
		if (i == -1) {
			cout << "le menu n'est pas trouve dans la commande" << endl;
		}
		for (int j = 1; j < this->nbrMenus - 1; j++) {
			this->listeMenus[j] = this->listeMenus[j + 1];
		}
		this->listeMenus[this->nbrPlt - 1];
		this->nbrPlt--;
	}
}

void Commande::modifierStatut(string nouveauStatut)
{
	this->statut = nouveauStatut;
}

void Commande::afficherCommande() const
{
	cout << "===== Commande N°" << this->idCommande << " =====" << endl;
	cout << "Statut : " << this->statut << endl;
	cout << "Reduction : " << this->reduction << "%" << endl;

	cout << "---- Plats ----" << endl;
	for (int i = 0; i < nbrPlt; i++) {
		if (listePlats[i])
			listePlats[i]->afficherPlat();       // méthode de Plat
	}

	cout << "---- Menus ----" << endl;
	for (int i = 0; i < nbrMenus; i++) {
		if (listeMenus[i])
			listeMenus[i]->afficherMenu();       // méthode de Menu
	}

	cout << "Prix total (sans reduction) : "
		<< this->calculerPrixTotal() << endl;

	cout << "Prix total (avec reduction) : "
		<< this->calculerTotalAvecReduction() << endl;

	cout << "==============================" << endl << endl;
}


float Commande::calculerPrixTotal() const
{
	float somme = 0;
	for (int i = 0; i < this->nbrPlt; i++) {
		somme += this->listePlats[i]->calculerPrixPlat();
	}
	for (int i = 0; i < this->nbrMenus; i++) {
		somme += this->listeMenus[i]->calculerPrixMenu();
	}
	return somme;
}


float Commande::calculerTotalAvecReduction() const
{
	float prix = this->calculerPrixTotal();
	float prix_final = prix- (prix * this->reduction / 100.00);
	return prix_final;
}


