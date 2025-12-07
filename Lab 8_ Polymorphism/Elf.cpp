#include "Elf.h"
#include <iostream>

using namespace std;

Elf::Elf(const string& _name, double _health, double _attackStrength, string _familyName)
    : Character(ELF, _name, _health, _attackStrength), familyName(_familyName)
{
}

void Elf::attack(Character& opponent) {
    if (opponent.getType() == ELF) {
        Elf& opp = dynamic_cast<Elf&>(opponent);
        if (familyName == opp.familyName) {
            cout << "Elf " << name << " does not attack Elf " << opp.getName() << '.' << endl;
            cout << "They are both members of the " << familyName << " family." << endl;
            return;
        }
    }
    cout << "Elf " << name << " shoots an arrow at " << opponent.getName() << " --- TWANG!!" << endl;
        
    double damage = (health / MAX_HEALTH) * attackStrength;

    opponent.damage(damage);
    cout << opponent.getName() << " takes " << damage << " damage." << endl;
}