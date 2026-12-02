#pragma once
#include "npc.cpp"
#include "weapon.cpp"
#include "transport.cpp"


class Soldier: public Human, public AK_47 {
public:
    Soldier(int hp,
        int max_hp,
        int ammo,
        int max_ammo
        );
    void talk() override;
    void say_death_words() override;
};


class Tank: public Armored_car, public Grenade_launcher {
public:
    Tank(double speed,
        int armor,
        int max_armor,
        int grenade_ammo,
        int grenade_max_ammo
        );
};