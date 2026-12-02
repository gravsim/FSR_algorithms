#pragma once


class NPC {
protected:
    int hp;
    int max_hp;
public:
    NPC();
    NPC(int hp, int max_hp);
    virtual ~NPC() = default;

    void set_hp(int new_hp);
    int get_hp() const;
    void set_max_hp(int new_max_hp);
    int get_max_hp() const;
    void heal();
};


class Human: public NPC {
protected:
    virtual void say_death_words();
public:
    Human(int hp, int max_hp);
    virtual void talk();
    void die();
};
