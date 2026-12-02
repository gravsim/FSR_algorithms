#pragma once
#include <iostream>
#include "npc.hpp"


NPC::NPC(): hp(0), max_hp(0) {}


NPC::NPC(int hp, int max_hp): hp(hp), max_hp(max_hp) {}


void NPC::set_hp(int new_hp) {
    this->hp = new_hp;
}


int NPC::get_hp() const {
    return hp;
}

void NPC::set_max_hp(int new_max_hp) {
    this->max_hp = new_max_hp;
}


int NPC::get_max_hp() const {
    return max_hp;
}

void NPC::heal() {
    hp = max_hp;
}


Human::Human(int hp, int max_hp): NPC(hp, max_hp) {}


void Human::die() {
    hp = 0;
    say_death_words();
}


void Human::talk() {
    std::cout << "Hello!\n";
}


void Human::say_death_words() {
    std::cout << "AAAAAHHHHHHHH\n";
}
