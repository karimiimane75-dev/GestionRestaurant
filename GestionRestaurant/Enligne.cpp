#include "Enligne.h"

Enligne::Enligne(double m,double t, string emailCompte) :Mode_paiement(m,t)
{
	this->email = emailCompte;
}
void Enligne::afficher() const
{
	cout << "== Paiement En ligne ==" << endl;
	Mode_paiement::afficher();
	cout << "Compte : :" << this->email << endl;
}
void Enligne::payer() const{
    if (montant < total)
    {
        cout << "Paiement en ligne echoue : montant insuffisant !" << endl;
    }
    else
    {
        double monnaie = montant - total;
        cout << "Paiement en ligne de " << montant << " DH accepte pour le compte " << email << "." << endl;
        if (monnaie > 0) cout << "Montant en trop : " << monnaie << " DH (sera rembourse sur le compte)." << endl;
    }
}

Enligne::~Enligne()
{
}


 