#include "StandardWallet.h"

StandardWallet::StandardWallet(string titulaire, double solde, string devise)
    : Wallet(titulaire, solde, devise)
{
}

double StandardWallet::calculerFrais(double montant) const
{
    return montant * 0.02;
}

void StandardWallet::afficherType() const
{
    cout << "Type : Standard Wallet" << endl;
}

bool StandardWallet::payer(double montant)
{
    if (montant <= 0)
        return false;

    double total = montant + calculerFrais(montant);

    if (total > getSolde())
        return false;

    debiter(total);

    cout << "Paiement effectue avec succes." << endl;
    return true;
}

bool StandardWallet::payer(double montant, string beneficiaire)
{
    if (beneficiaire.empty())
        return false;

    cout << "Beneficiaire : " << beneficiaire << endl;
    return payer(montant);
}

bool StandardWallet::transferer(double montant, Wallet& destination)
{
    if (montant <= 0)
        return false;

    if (getId() == destination.getId())
        return false;

    if (getDevise() != destination.getDevise())
        return false;

    double total = montant + calculerFrais(montant);

    if (total > getSolde())
        return false;

    debiter(total);
    destination.deposer(montant);

    cout << "Transfert effectue avec succes." << endl;
    return true;
}

void StandardWallet::afficher() const
{
    Wallet::afficher();
    afficherType();
}

StandardWallet::~StandardWallet()
{
}
