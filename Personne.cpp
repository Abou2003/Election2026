#include <iostream>
#include "Personne.h"
using namespace std;

Personne::Personne(int num, string nom, string prenom, int age){
    this->num = num;
    this->nom = nom;
    this->prenom = prenom;
    this->age= age;
    }
Personne::Personne(){
}
int    Personne::getNum() { return num; }
string Personne::getNom()    { return nom; }
string Personne::getPrenom() { return prenom; }
int    Personne::getAge()    { return age; }

void Personne::setNum(int n)       { num = n; }
void Personne::setNom(string n)    { nom = n; }
void Personne::setPrenom(string p) { prenom = p; }
void Personne::setAge(int a)       { age = a; }

void Personne::afficheDetails() {
    cout << "Num: "     << num
         << " | Nom: "    << nom
         << " | Prenom: " << prenom
         << " | Age: "    << age << endl;
}
