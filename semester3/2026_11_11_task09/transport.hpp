#pragma once


class Transport {
protected:
    double speed;
public:
    Transport();
    explicit Transport(double speed);
    virtual ~Transport() = default;

    void set_speed(double new_speed);
    double get_speed() const;
};


class Armored_car: public Transport {
protected:
    int armor;
    int max_armor;
public:
    Armored_car();
    Armored_car(double speed, int armor, int max_armor);
    ~Armored_car() override = default;
    int get_armor() const;
    void repair();
    void take_damage(int damage);
};
