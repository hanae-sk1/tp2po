#pragma once
#include<iostream>
using namespace std;
class Wallet
{
protected:
	const int id;
	string titulaire;
	double solde;
	string devise;
	static int nbWallets;
	static int prochainId;
public:
	Wallet(string tit = "", double so, string dev = "");
	bool depot(double montant);
	bool retrait(double montant);
	virtual double calculefrais(double montant)const = 0;
	virtual void consulter();
	virtual ~Wallet();
};