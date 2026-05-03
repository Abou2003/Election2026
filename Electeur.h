#ifndef ELECTEUR_H_INCLUDED
#define ELECTEUR_H_INCLUDED
#include "Personne.h"

class Electeur : public Personne {
    private:
        string zone;
        bool aVote;
    public:
        Electeur(int num, string nom, string prenom, int age,
                 string zone);

        string getZone();
        bool   getAVote();
        void   voter();


        void setZone(string z);
        void setAvote(bool n);

        void   afficheDetails() override ;

#endif // ELECTEUR_H_INCLUDED
