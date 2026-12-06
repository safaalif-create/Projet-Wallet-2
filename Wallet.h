
#pragma once
#include <iostream>
#include <string>
using namespace std;

class Wallet
{
private:
    static int compteur;
    const int id;
    string titulaire;
    double solde;
    const string devise;

protected:
    void debiter(double montant);
    void crediter(double montant);

public:
    Wallet(string titulaire, double soldeInitial, string devise);

    int getId() const;
    string getTitulaire() const;
    double getSolde() const;
    string getDevise() const;

    static int getNbWallets();

    // Une seule declaration de deposer
    bool deposer(double montant);
    bool retirer(double montant);

    virtual double calculerFrais(double montant) const = 0;
    virtual void afficherType() const = 0;

    virtual void afficher() const;

    virtual ~Wallet();
};
