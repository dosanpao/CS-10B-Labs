#include "Character.h"

using namespace std;

#ifndef __ELF_H__
#define __ELF_H__

class Elf : public Character {
    public:
        Elf(const string& _name, double _health, double _attackStrength, string _allegiance);
        void attack(Character& opponent) override;
    private:
        string familyName;
};

#endif