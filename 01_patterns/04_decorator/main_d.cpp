#include <iostream>
#include <memory>

// Component
class Coffee {
public:
    virtual void makeCoffee() = 0;
    virtual ~Coffee() = default;
};


// Concrete Component
class SimpleCoffee : public Coffee {
public: 
    void makeCoffee() override {
        std::cout << "simple coffee";
    }
};




class CoffeeDecorator : public Coffee {
protected:
    // wrappee
    std::unique_ptr<Coffee> coffee;
public:
    CoffeeDecorator(std::unique_ptr<Coffee> coffee) 
        : coffee(std::move(coffee)) {}
};


// Concrete Decorator
class MilkDecorator : public CoffeeDecorator {
public:
    using CoffeeDecorator::CoffeeDecorator;

    void makeCoffee() override {
        coffee->makeCoffee();
        std::cout << " + milk";
    }
};

class SugarDecorator : public CoffeeDecorator {
public:
    using CoffeeDecorator::CoffeeDecorator;

    void makeCoffee() override {
        coffee->makeCoffee();
        std::cout << " + sugar";
    }
};

int main() {

    std::unique_ptr<Coffee> coffee = std::make_unique<SimpleCoffee>();

    coffee = std::make_unique<MilkDecorator>(
        std::move(coffee)
    );

    coffee = std::make_unique<SugarDecorator>(
        std::move(coffee)
    );

    coffee->makeCoffee();

    return 0;
}