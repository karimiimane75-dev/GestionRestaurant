#pragma once
#include<iostream>
using namespace std;
class Personne
{
private:
	string nom;
	string prenom;
public:

	Personne(string n, string p);
	virtual void afficher()const;
	virtual ~Personne();


};


