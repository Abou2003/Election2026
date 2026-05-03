#ifndef PERSONNE_H_INCLUDED
#define PERSONNE_H_INCLUDED
#include <iostream>
#include <string>
using namespace std;

class Personne {

    protected:
        int num;
        string nom;
        string prenom;
        int age;
    public:
        Personne (int num, string nom, string prenom, int age);
        Personne();
        // Getters
        int    getNum();
        string getNom();
        string getPrenom();
        int    getAge();

        // Setters
        void setNum(int n);
        void setNom(string n);
        void setPrenom(string p);
        void setAge(int a);

        // Methode virtuelle
        virtual void afficheDetails()= 0;

};


#endif // PERSONNE_H_INCLUDED
