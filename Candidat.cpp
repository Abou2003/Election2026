#include <iostream>
#include "Personne.h"
#include "Candidat.h"
using namespace std;

Candidat::Candidat(int num, string nom, string prenom, int age,
                string nomParti):Personne(num, nom, prenom, age){
                this->nomParti = nomParti;
                }

        string Candidat::getnomParti(){
            return this->nomParti;
        };
        int    Candidat::getNbrVoix(){
            return this->nbrVoix;
        }

void Candidat::afficheDetails(){
    Personne::afficheDetails();
     cout<< " | Nomparti: " << nomParti
         << " | NbrVoix: " << nbrVoix<< endl;
}










