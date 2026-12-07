#include <iostream>
#include "weapon.cpp"
#include "npc.cpp"
#include "transport.cpp"
#include "heirs.cpp"


int main() {
    AK_47* ak_47 = new AK_47(0.5, 15, 120);
    AK_47_grenade* ak_47_grenade = new AK_47_grenade(22.5, 10, 100, 1, 2);
    Gravity_gun* gravity_gun = new Gravity_gun(0.5, 1, 100);
    Gravity_gun* charged_gravity_gun = new Charged_gravity_gun(0.5, 1, 100);


    std::cout << "ak_47_grenade ak damage: " << ak_47_grenade->get_ak_damage() << "\n";
    std::cout << "ak_47_grenade grenade damage: " << ak_47_grenade->get_grenade_damage() << "\n";
    std::cout << (ak_47_grenade->get_grenade_damage() == ak_47_grenade->get_ak_damage()) << "\n";

    ak_47->equip();
    ak_47_grenade->equip();
    gravity_gun->equip();
    charged_gravity_gun->equip();

    std::cout << "\n";

    ak_47->reload();

    std::cout << ak_47_grenade->get_ammo() << "\n";
    ak_47_grenade->reload();
    std::cout << ak_47_grenade->get_ammo() << "\n";
    gravity_gun->reload();

    std::cout << charged_gravity_gun->get_battery() << "\n";
    charged_gravity_gun->reload();
    std::cout << charged_gravity_gun->get_battery() << "\n";

    std::cout << "\n";

    gravity_gun->drag_in();
    charged_gravity_gun->drag_in();
    gravity_gun->drop();
    charged_gravity_gun->drop();

    std::cout << "\n";

    ak_47_grenade->launch_grenade();

    Armored_car* armored_car = new Armored_car(10, 800, 2000);
    std::cout << "Armored car armor: " << armored_car->get_armor() << "\n";
    armored_car->take_damage(5);
    std::cout << "Armored car armor: " << armored_car->get_armor() << "\n";
    armored_car->take_damage(5000);
    armored_car->repair();
    std::cout << "Armored car armor: " << armored_car->get_armor() << "\n";

    std::cout << "\n";

    Tank* tank = new Tank(15.9, 5, 10, 10, 1, 100);
    std::cout << "Tank speed: " << tank->get_speed() << "\n";
    tank->launch_grenade();

    std::cout << "\n";

    Human* human = new Human(80, 100);
    human->talk();
    human->die();

    std::cout << "\n";

    Soldier* soldier = new Soldier(2.5, 80, 100, 15, 30);
    soldier->talk();
    soldier->die();
    soldier->shoot_ak_47();
    soldier->reload_ak_47();

    std::cout << "\n";

    Human* human1 = static_cast<Human*>(soldier);
    human1->talk();
    human1->die();

    std::cout << "\n";

    Charged_gravity_gun* charged_grav_gun = dynamic_cast<Charged_gravity_gun*>(charged_gravity_gun);
    charged_grav_gun->drag_in();
    charged_grav_gun->drop();

    gravity_gun->drag_in();
    charged_gravity_gun->drag_in();

    int N = 5;
    Weapon** weapons = new Weapon*[N];
    weapons[0] = ak_47;
    weapons[1] = ak_47_grenade;
    weapons[2] = gravity_gun;
    weapons[3] = charged_gravity_gun;
    weapons[4] = static_cast<Weapon*>(tank);
    Damage_counter counter = Damage_counter();
    std::cout << "Full damage: " << counter(weapons, N);
    return 0;
}
