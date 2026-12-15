#include <iostream>

class Beverage {
public: 
    void prepare() {
        boilWater();
        brew();
        pourInCup();
        addExtras();
    }
protected:
    void boilWater() {
        std::cout << "Boiling Water...\n";
    }

    virtual void brew() = 0;

    void pourInCup() {
        std::cout << "Pouring into cup\n";
    }

    virtual void addExtras() = 0;
};

class Coffee : public Beverage {
protected:
    void brew() override {
        std::cout << "Brewing coffee\n";
    }

    void addExtras() override {
        std::cout << "Adding sugar and milk\n";
    }
};

class Tea : public Beverage {
protected:
    void brew() override {
        std::cout << "Steeping tea...\n";
    }

    void addExtras() override {
        std::cout << "Adding lenon\n";
    }
};

int main() {
    Coffee coffee;
    Tea tea;

    coffee.prepare();
    std::cout << "\n";
    tea.prepare();

    return 0;
}