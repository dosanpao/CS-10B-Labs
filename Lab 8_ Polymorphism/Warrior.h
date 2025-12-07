#include "Character.h"

using namespace std;

#ifndef __WARRIOR_H__
#define __WARRIOR_H__

class Warrior : public Character {
    public:
        Warrior(const string& _name, double _health, double _attackStrength, string _allegiance);
        void attack(Character& character) override;
    private:
        string allegiance;
};

#endif