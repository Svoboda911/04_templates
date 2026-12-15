#include <iostream>

class Player;
class Tree;
class Enemy;

class Visitor {
public:
    virtual void visit(Player& player) = 0;
    virtual void visit(Enemy& enemy) = 0;
    virtual void visit(Tree& tree) = 0;

    virtual ~Visitor() = default;
};

class GameObject {
public:
    virtual void accept(Visitor& visitor) = 0;
    virtual ~GameObject() = default;
};

class Player : public GameObject {
public:
    int health = 100;

    void accept(Visitor& visitor) override {
        visitor.visit(*this);
    }
};

class Tree : public GameObject {
public:
    float height = 5.5f;

    void accept(Visitor& visitor) override {
        visitor.visit(*this);
    }
};

class Enemy : public GameObject {
public:
    int damage = 20;

    void accept(Visitor& visitor) override {
        visitor.visit(*this);
    }
};

class PrintVisitor : public Visitor {
public:
    void visit(Player& player) override {
        std::cout << "Player health: " << player.health << '\n';
    }

    void visit(Tree& tree) override {
        std::cout << "Tree height: " << tree.height << '\n';
    }

    void visit(Enemy& enemy) override {
        std::cout << "Enemy damage: " << enemy.damage << '\n';
    }
};

int main() {
    Player player;
    Enemy enemy;
    Tree tree;

    PrintVisitor printer;

    player.accept(printer);
    enemy.accept(printer);
    tree.accept(printer);

    return 0;
}