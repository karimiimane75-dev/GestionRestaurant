#include "Livreur.h"
#include"Employe.h"
#include"Client.h"
#include"Personne.h"
#include<iostream>
using namespace std;
int Livreur::count = 0;
Livreur::Livreur(string n, string p, float s, string ad, int num_tel, string veh, string code) :Employe(n, p, s), Client(n, p, num_tel), Personne(n, p)
{
	this->id = ++count;
	this->vehicule = veh;
	this->code_privee = code;
}

bool Livreur::authentifier() const
{
	string pin;
	cout << "entrer votre code :" << endl;
	cin >> pin;
	return this->code_privee == pin;
}

void Livreur::afficher() const
{
	cout << "*****info de livreur ******" << endl;
	cout << "Id Livreur:" << this->id << endl;
	cout << "Num telephone:" << this->Num_telephone << endl;
	Employe::afficher();
	cout << "vehicule :" << this->vehicule << endl;

}


