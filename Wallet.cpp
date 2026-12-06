
#include "Wallet.h"

int Wallet::compteur = 0;

Wallet::Wallet(string titulaire, double soldeInitial, string devise)
    : id(++compteur),
    titulaire(titulaire),
    solde(soldeInitial),
    devise(devise)
{
    if (soldeInitial < 0)
        solde = 0;
}

int Wallet::getId() const
{
    return id;
}

string Wallet::getTitulaire() const
{
    return titulaire;
}

double Wallet::getSolde() const
{
    return solde;
}

string Wallet::getDevise() const
{
    return devise;
}

int Wallet::getNbWallets()
{
    return compteur;
}

void Wallet::debiter(double montant)
{
    solde -= montant;
}

void Wallet::crediter(double montant)
{
    solde += montant;
}

bool Wallet::deposer(double montant)
{
    if (montant <= 0)
        return false;

    crediter(montant);
    return true;
}

bool Wallet::retirer(double montant)
{
    if (montant <= 0 || montant > solde)
        return false;

    debiter(montant);
    return true;
}

void Wallet::afficher() const
{
    cout << "ID : " << id << endl;
    cout << "Titulaire : " << titulaire << endl;
    cout << "Solde : " << solde << " " << devise << endl;
}

Wallet::~Wallet()
{
}
