#pragma once
#include<iostream>
using namespace std;

	class Plat
	{
	private:
		static int compteur;
		int idPlat;
		string nom;
		double prixBase;
		int quantite;
		double supplement;// prix supplémentaire
		string categorie;// Entrée, Plat principal, Dessert
		bool disponible;    

	public:
		Plat(string = "", double = 0.0 ,int =0 ,double =0.0 ,string ="");
		void afficherPlat() const;
		double calculerPrixPlat() const;//quantite * (prixBase + supplement);
		//void changerPrixPlat(double nouveauPrix);

		// Méthodes MÉTIER pour gérer la disponibilité
		bool PlatPeutEtreCommande() const;   // Vérifie si le plat est commandable
		void rendreDisponible();         // Action : rendre disponible
		void rendreIndisponible();       // Action : rendre indisponible



		~Plat();
	};




