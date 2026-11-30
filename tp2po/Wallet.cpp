#include "Wallet.h"
int Wallet::nbWallets = 0;
int Wallet::prochainId = 0;

Wallet::Wallet(string tit, double so, string dev) :
	id(++prochainId), titulaire(tit), solde(so), devise(dev)
{
	nbWallets++;
}

bool Wallet::depot(double montant)
{
	if (montant <= 0)
		return false;
	this->solde += montant;
	return true;
}

bool Wallet::retrait(double montant)
{
	if (this->solde < montant || montant <= 0)
		return false;
	this->solde -= montant;
	return true;
}

double Wallet::calculefrais(double montant) const
{

	return 0.0;
}
void Wallet::consulter() {
	cout << "  ID        : " << this->id << "\n"
		<< "  Titulaire : " << this->titulaire << "\n"
		<< "  Devise    : " << this->devise << "\n"
		<< "  Solde     : " << this->solde << "\n";
}