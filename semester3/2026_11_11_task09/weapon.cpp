#pragma once
#include <iostream>
#include "weapon.hpp"


void Weapon::equip() {
    std::cout << "Weapon equipped!\n";
}

void Weapon::unequip() {
    std::cout << "Weapon unequipped!\n";
}


AK_47::AK_47(int ammo, int max_ammo): ammo(ammo), max_ammo(max_ammo) {}


int AK_47::get_ammo() const {
    std::cout << "AK_47 ammo: ";
    return ammo;
}


void AK_47::shoot() {
    if (ammo > 0) {
        ammo -= 1;
        std::cout << "Shot!!!\n";
    } else {
        std::cout << "No ammo!\n";
    }
}

void AK_47::reload() {
    ammo = max_ammo;
}


double AK_47::get_damage() {
    return ammo * 10;
}


Grenade_launcher::Grenade_launcher(int grenade_ammo, int grenade_max_ammo):
    grenade_ammo(grenade_ammo),
    grenade_max_ammo(grenade_max_ammo) {}


void Grenade_launcher::launch_grenade() {
    if (grenade_ammo > 0) {
        grenade_ammo -= 1;
        std::cout << "BOOM!!!\n";
    } else {
        std::cout << "No grenade ammo!\n";
    }
}


void Grenade_launcher::reload_grenade() {
    grenade_ammo = grenade_max_ammo;
}


double Grenade_launcher::get_damage() {
    return grenade_ammo * 100;
}


AK_47_grenade::AK_47_grenade(int ammo,
        int max_ammo,
        int grenade_launcher_ammo,
        int grenade_launcher_max_ammo):
            AK_47(ammo, max_ammo),
            Grenade_launcher(grenade_launcher_ammo, grenade_launcher_max_ammo)
{}


double AK_47_grenade::get_damage() {
    return ammo * 10 + grenade_ammo * 100;
}


Gravity_gun::Gravity_gun(int battery, int max_battery):
    battery(battery),
    max_battery(max_battery),
    dragged(false)
{}


int Gravity_gun::get_battery() const {
    std::cout << "gravity_gun battery: ";
    return battery;
}


int Gravity_gun::get_max_battery() const {
    return max_battery;
}


void Gravity_gun::reload() {
    battery = max_battery;
}


bool Gravity_gun::is_dragged() const {
    return dragged;
}


void Gravity_gun::drag_in() {
    this->dragged = true;
    std::cout << "Object dragged.\n";
}


void Gravity_gun::drop() {
    if (dragged) {
        dragged = false;
        std::cout << "Object dropped.\n";
    } else {
        std::cout << "No object.\n";
    }
}


double Gravity_gun::get_damage() {
    return dragged ? 1000 : 0;
}


Charged_gravity_gun::Charged_gravity_gun(int battery, int max_battery): Gravity_gun(battery, max_battery)  {
}


Charged_gravity_gun::Charged_gravity_gun(Gravity_gun &gravity_gun):
    Gravity_gun(4 * gravity_gun.get_max_battery(), 4 * gravity_gun.get_max_battery()) {}


void Charged_gravity_gun::drag_in() {
    this->dragged = true;
    std::cout << "Body dragged.\n";
}


void Charged_gravity_gun::drop() {
    if (dragged) {
        dragged = false;
        std::cout << "Body dropped.\n";
    } else {
        std::cout << "No body.\n";
    }
}

