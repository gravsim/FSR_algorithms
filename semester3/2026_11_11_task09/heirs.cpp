#pragma once
#include "heirs.hpp"
#include <iostream>


Soldier::Soldier(int hp,
    int max_hp,
    int ammo,
    int max_ammo
    ):
Human(hp, max_hp),
AK_47(ammo, max_ammo) {}


void Soldier::talk() {
    std::cout << "Forget about Freeman! We are cutting our losses and pulling out.\n";
}


void Soldier::say_death_words() {
    std::cout << "Argh, medic!\n";
}



Tank::Tank(double speed, int armor, int max_armor, int grenade_ammo, int grenade_max_ammo):
    Armored_car(speed, armor, max_armor),
    Grenade_launcher(grenade_ammo, grenade_max_ammo) {}


Damage_counter::Damage_counter(): full_damage(0) {}


double Damage_counter::operator()(Weapon** array, int length) {
    full_damage = 0;
    for (int i = 0; i < length; i++) {
        full_damage += array[i]->get_damage();
        std::cout << "aboba ";
    }
    return full_damage;
}
