#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(string titulaire, double solde,
    string devise, string nomEntreprise)
    : StandardWallet(titulaire, solde, devise),
    nomEntreprise(nomEntreprise),
    nbTransactionsPro(0)
{
}

double BusinessWallet::calculerFrais(double montant) const
{
    return montant * 0.01;
}

void BusinessWallet::afficherType() const
{
    cout << "Type : Business Wallet" << endl;
}

bool BusinessWallet::payerFacture(double montant, string fournisseur)
{
    if (montant <= 0 || fournisseur.empty())
    {
        cout << "Facture invalide." << endl;
        return false;
    }


    if (payer(montant, fournisseur))
    {
        nbTransactionsPro++;
        cout << "Facture payee avec succes." << endl;
        return true;
    }

    cout << "Paiement de la facture refuse." << endl;
    return false;
}

int BusinessWallet::getNbTransactionsPro() const
{
    return nbTransactionsPro;
}

string BusinessWallet::getNomEntreprise() const
{
    return nomEntreprise;
}

void BusinessWallet::afficher() const
{
    StandardWallet::afficher();
    cout << "Entreprise : " << nomEntreprise << endl;
    cout << "Factures payees : " << nbTransactionsPro << endl;
}

