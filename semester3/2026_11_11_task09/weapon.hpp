#pragma once


class Weapon {
protected:
    double damage0;
public:
    double get_damage0();
    Weapon(double damage);
    virtual ~Weapon() = default;
    void equip();
    void unequip();
    virtual double get_damage() = 0;
};


class AK_47: public virtual Weapon {
protected:
    int ammo;
    int max_ammo;
public:
    AK_47(double damage, int ammo, int max_ammo);
    ~AK_47() override = default;
    void shoot();
    void reload();
    int get_ammo() const;
    double get_damage() override;
    double* get_ak_damage() {return &damage0;}
};


class Grenade_launcher: public virtual Weapon {
protected:
    int grenade_ammo;
    int grenade_max_ammo;
public:
    Grenade_launcher(double damage, 
        int grenade_ammo,
        int grenade_max_ammo);
    ~Grenade_launcher() override = default;
    void launch_grenade();
    void reload_grenade();
    double get_damage() override;
    double* get_grenade_damage() {return &damage0;}
};


class AK_47_grenade: public AK_47, public Grenade_launcher {
public:
    AK_47_grenade(double damage,
        int ammo,
        int max_ammo,
        int grenade_ammo,
        int grenade_max_ammo);
    ~AK_47_grenade() override = default;
    double get_damage() override;
};


class Gravity_gun: public Weapon {
protected:
    int battery;
    int max_battery;
    bool dragged;
public:
    Gravity_gun(double damage, int battery, int max_battery);
    ~Gravity_gun() override = default;
    int get_battery() const;
    int get_max_battery() const;

    bool is_dragged() const;
    virtual void drag_in();
    virtual void drop();
    void reload();
    double get_damage() override;
};


class Charged_gravity_gun: public Gravity_gun {
public:
    Charged_gravity_gun(double damage, int battery, int max_battery);
    explicit Charged_gravity_gun(Gravity_gun& gravity_gun);
    ~Charged_gravity_gun() override = default;
    void drag_in() override;
    void drop() override;
};
