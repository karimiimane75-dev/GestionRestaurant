#include "ComLivrer.h"
#include "Commande.h"
#include "Livreur.h"
#include "Client.h"
#include<iostream>
using namespace std;

ComLivrer::ComLivrer(string s, int t, int c, float r, Livreur* liv, Client* cli, string add, double fr, double dis, string dep, string arr)
	:Commande(s,t,c,r),liv(liv),cli(cli), adresseLivraison(add),fraisLivraison(fr),distance(dis),heureDepart(dep),heureArrivee(arr)
{
	this->livree = false;
}

void ComLivrer::calculerFrais()
{
    this->fraisLivraison = 5 + (2 * this->distance);// 5dh prix standard de liv et 2dh prix ajouter
    if (fraisLivraison > 25) // plafonné à 25 DH
        fraisLivraison = 25;
}

void ComLivrer::marquerLivree()
{
	this->livree = true;
}

float ComLivrer::calculerPrixTotal() const
{
	return Commande::calculerPrixTotal()+this->fraisLivraison;
}

float ComLivrer::calculerTotalAvecReduction() const
{
    float prix= this->calculerPrixTotal();
	float prix_total = prix - ( prix * this->reduction / 100.0);
	return prix_total;
}

void ComLivrer::afficherCommande() const
{
    cout << "===== COMMANDE A LIVRER =====" << endl;
    Commande::afficherCommande();
    cout << "--- Informations Livraison ---" << endl;
    if (this->liv != nullptr) {
        cout << "Livreur assigne : " << endl;
        this->liv->afficher();
    }
    if (this->cli != nullptr) {
        cout << "Client : " << endl;
        this->cli->afficher();
    }
    cout << "Adresse de livraison:" << adresseLivraison << endl;
    cout << "Distance            :" << distance << "km" << endl;
    cout << "Frais de livraison  :" << fraisLivraison << "DH" << endl;
    cout << "Heure de depart     :" << heureDepart << endl;
    cout << "Heure d'arrivee     :" << heureArrivee << endl;
    cout << "Statut              :" << (livree ? "Livree" : "Non livree") << endl;
    cout << "===============================" << endl;
}

ComLivrer::~ComLivrer()
{
}


