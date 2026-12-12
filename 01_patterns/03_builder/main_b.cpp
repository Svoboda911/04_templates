#include <iostream>
#include <string>

class Unit {
public:
    std::string name;
    int health;
    int damage;
    float speed;
    int armor;
    bool canFly;
};

class UnitBuilder {
private:
    Unit unit;
public:
    UnitBuilder& setName(const std::string& name) {
        unit.name = name;
        return *this;
    }
    UnitBuilder& setHealth(int health) {
        unit.health = health;
        return *this;
    }
    UnitBuilder& setDamage(int damage) {
        unit.damage = damage;
        return *this;
    }
    UnitBuilder& setSpeed(float speed) {
        unit.speed = speed;
        return *this;
    }
    UnitBuilder& setArmor(int armor) {
        unit.armor = armor;
        return *this;
    }
    UnitBuilder& setCanFly(bool canFly) {
        unit.canFly = canFly;
        return *this;
    }

    Unit build() {
        return unit;
    }
};

int main() {
    Unit archer = UnitBuilder() 
        .setName("Archer")
        .setHealth(100)
        .setDamage(25)
        .setSpeed(5.5f)
        .setArmor(10)
        .setCanFly(false)
        .build();
    
    std::cout << archer.name << '\n';
}