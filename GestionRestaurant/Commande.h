#pragma once
#include"Plat.h"
#include"Menu.h"
#include<iostream>
using namespace std;

	class Commande
	{
	private:
		static int compteur;
		int idCommande;
		string statut;

		//liste de plas dans une commande
		Plat** listePlats; 
		int taille;
		int nbrPlt;

		// Liste des menus
		Menu** listeMenus;
		int nbrMenus;
		int capaciteMenus;
	protected:
		float reduction;

	public:
		Commande(string , int ,int,float);
		Commande(const Commande& com);
		Commande& operator=(const Commande& c);
		virtual ~Commande();


		//methodes pour gerer les plats
		void ajouterPlatC(Plat* p);
		void annulerPlatC(Plat* p);

		//methodes pour gerer les menus
		void ajouterMenu(Menu* m) ;
		void annulerMenu(Menu* m);

		void modifierStatut(string nouveauStatut);

		virtual float calculerPrixTotal() const ;
		virtual float calculerTotalAvecReduction() const ;
		virtual void afficherCommande() const;
	};



