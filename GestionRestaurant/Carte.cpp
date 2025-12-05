#include "Carte.h"
using namespace std;
Carte::Carte(double m,double t, string num) :Mode_paiement(m,t)
{
	this->numeroCarte = num;
}
void Carte::afficher() const
{
	cout << "Paiement par carte" << endl;
	Mode_paiement::afficher();
	cout << "Numero de carte: " << numeroCarte << endl;
}
void Carte::payer() const {
    if (this->montant < this->total)
    {
        cout << "Paiement par carte echoue : montant insuffisant !" << endl;
    }
    else
    {
        double monnaie = montant - total;
        cout << "Paiement par carte de " << montant << " DH accepte." << endl;
        if (monnaie > 0) cout << "Montant en trop : " << monnaie << " DH (sera rembourse sur le compte)." << endl;
    }

}

Carte::~Carte()
{
}


