#include "Character.h"

using namespace std;

#ifndef __WIZARD_H__
#define __WIZARD_H__

class Wizard : public Character {
    public:
        Wizard(const string& _name, double _health, double _attackStrength, int _rank);
        void attack(Character& opponent) override;
    private:
        int rank;
};

#endif