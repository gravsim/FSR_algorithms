#pragma once
#include "transport.hpp"
#include <iostream>

Transport::Transport() {
    speed = 0;
}

Transport::Transport(double speed): speed(speed) {}


void Transport::set_speed(double new_speed) {
    this->speed = new_speed;
}

double Transport::get_speed() const {
    return speed;
}

Armored_car::Armored_car(): Transport() {
    this->armor = 0;
    this->max_armor = 0;
}


Armored_car::Armored_car(double speed, int armor, int max_armor): Transport(speed) {
    this->armor = armor;
    this->max_armor = max_armor;
}


int Armored_car::get_armor() const {
    return armor;
}


void Armored_car::repair() {
    armor = max_armor;
}

void Armored_car::take_damage(int damage) {
    if (damage < armor) {
        armor -= damage;
    } else {
        armor = 0;
        std::cout << "Transport destroyed.\n";
    }
}
