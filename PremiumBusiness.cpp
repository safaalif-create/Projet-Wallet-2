#include "PremiumBusinessWallet.h"

PremiumBusinessWallet::PremiumBusinessWallet(
    string titulaire, double solde,
    string devise, string nomEntreprise)
    : StandardWallet(titulaire, solde, devise),
    PremiumWallet(titulaire, solde, devise),
    BusinessWallet(titulaire, solde, devise, nomEntreprise)
{
}

double PremiumBusinessWallet::calculerFrais(double montant) const
{
    return montant * 0.0025;
}

void PremiumBusinessWallet::afficherType() const
{
    cout << "Type : Premium Business Wallet" << endl;
}

bool PremiumBusinessWallet::payer(double montant)
{
    return PremiumWallet::payer(montant);
}

bool PremiumBusinessWallet::payer(double montant, string beneficiaire)
{
    return PremiumWallet::payer(montant, beneficiaire);
}

void PremiumBusinessWallet::afficher() const
{
    Wallet::afficher();
    afficherType();

    cout << "Cashback cumule : "
        << getCashbackCumule() << endl;

    cout << "Entreprise : "
        << BusinessWallet::getNomEntreprise() << endl;

    cout << "Factures payees : "
        << BusinessWallet::getNbTransactionsPro() << endl;
}
