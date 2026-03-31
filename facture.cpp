#include "Facture.h"
#include <fstream>



Produit::Produit(int i, string n, float p, int q) {
    id = i;
    nom = n;
    prix = p;
    quantite = q;
}

void Produit::afficher() {
    cout << id << " - " << nom << " - " << prix
         << " x " << quantite << endl;
}



Client::Client(int i, string n, string p, string a) {
    id = i;
    nom = n;
    prenom = p;
    adresse = a;
}

void Client::afficher() {
    cout << "Client : " << id << " - " << nom << " "
         << prenom << " - " << adresse << endl;
}


Facture::Facture() {
    payee = false;
}

Facture::Facture(int c, Client cl) {
    code = c;
    client = cl;
    payee = false;
}

void Facture::ajouterProduit(Produit p) {
    produits.push_back(p);
}

void Facture::afficher() {
    cout << "\nFacture code : " << code << endl;
    client.afficher();

    for (int i = 0; i < produits.size(); i++)
        produits[i].afficher();

    cout << (payee ? "Payee" : "Non payee") << endl;
}

void sauvegarderFactures(vector<Facture> &factures) {
    ofstream f("factures.txt");

    for (int i = 0; i < factures.size(); i++) {
        Facture &fa = factures[i];

        f << fa.code << endl;
        f << fa.client.id << " " << fa.client.nom << " "
          << fa.client.prenom << " " << fa.client.adresse << endl;

        f << fa.payee << endl;

        f << fa.produits.size() << endl;

        for (int j = 0; j < fa.produits.size(); j++) {
            Produit &p = fa.produits[j];
            f << p.id << " " << p.nom << " "
              << p.prix << " " << p.quantite << endl;
        }
    }
}

void chargerFactures(vector<Facture> &factures) {
    ifstream f("factures.txt");
    if (!f) return;

    factures.clear();

    while (true) {
        Facture fa;
        int nb;

        f >> fa.code;
        if (f.fail()) break;

        f >> fa.client.id >> fa.client.nom
          >> fa.client.prenom >> fa.client.adresse;

        f >> fa.payee;

        f >> nb;
        for (int i = 0; i < nb; i++) {
            Produit p;
            f >> p.id >> p.nom >> p.prix >> p.quantite;
            fa.produits.push_back(p);
        }

        factures.push_back(fa);
    }
}
