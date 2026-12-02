#include <iostream>
#include "weapon.cpp"
#include "npc.cpp"
#include "transport.cpp"
#include "heirs.cpp"


int main() {
    AK_47* ak_47 = new AK_47(15, 120);
    AK_47_grenade* ak_47_grenade = new AK_47_grenade(10, 100, 1, 2);
    Gravity_gun* gravity_gun = new Gravity_gun(1, 100);
    Gravity_gun* charged_gravity_gun = new Charged_gravity_gun(1, 100);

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

    Tank* tank = new Tank(5, 10, 10, 1, 100);
    std::cout << "Tank speed: " << tank->get_speed() << "\n";
    tank->launch_grenade();

    std::cout << "\n";

    Human* human = new Human(80, 100);
    human->talk();
    human->die();

    std::cout << "\n";

    Soldier* soldier = new Soldier(80, 100, 15, 30);
    soldier->talk();
    soldier->die();
    soldier->shoot();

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

    Weapon** weapons = new Weapon*[4];
    weapons[0] = ak_47;
    weapons[1] = ak_47_grenade;
    weapons[2] = gravity_gun;
    weapons[3] = charged_gravity_gun;
    Damage_counter counter = Damage_counter();
    std::cout << "Full damage: " << counter(weapons, 4);
    return 0;
}
