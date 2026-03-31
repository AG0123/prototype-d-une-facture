
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Produit {
public:
    int id;
    string nom;
    float prix;
    int quantite;
    Produit();
    Produit(int i, string n, float p, int q);
    void afficher();
};

class Client {
public:
    int id;
    string nom;
    string prenom;
    string adresse;
    Client();
    Client(int i, string n, string p, string a);
     void afficher();
};

class Facture {
public:
    int code;
    Client client;
    vector<Produit> produits;
    bool payee;

  	Facture();
    Facture(int c, Client cl);

    void ajouterProduit(Produit p);
    void afficher();
};
  
void sauvegarderFactures(vector<Facture> &factures);
void chargerFactures(vector<Facture> &factures);

