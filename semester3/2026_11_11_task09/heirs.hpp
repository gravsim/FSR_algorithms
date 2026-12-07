#pragma once
#include "npc.cpp"
#include "weapon.cpp"
#include "transport.cpp"


class Soldier: public Human, private AK_47 {
public:
    Soldier(double damage,
        int hp,
        int max_hp,
        int ammo,
        int max_ammo
        );
    void talk() override;
    void say_death_words() override;
    void shoot_ak_47();
    void reload_ak_47();
};


class Tank: public Armored_car, public Grenade_launcher {
public:
    Tank(double damage,
        double speed,
        int armor,
        int max_armor,
        int grenade_ammo,
        int grenade_max_ammo
        );
};


class Damage_counter {
protected:
    double full_damage;
public:
    Damage_counter();
    ~Damage_counter() = default;
    double operator()(Weapon** array, int length);
};
