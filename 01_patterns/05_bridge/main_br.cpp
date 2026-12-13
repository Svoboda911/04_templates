#include <iostream>
#include <memory>

class Renderer {
public:
    virtual void render() = 0;
    virtual ~Renderer() = default;
};

class GameObject {
protected:
    std::unique_ptr<Renderer> renderer;
public:
    GameObject(std::unique_ptr<Renderer> renderer) 
        : renderer(std::move(renderer)) {}

    virtual void draw() = 0;
    virtual ~GameObject() = default;
};

class VulkanRenderer : public Renderer {
public:
    void render() override {
        std::cout << "Rendering with Vulka\n";
    }
};

class DirectXRenderer : public Renderer {
public:
    void render() override {
        std::cout << "Rendering with directX\n";
    }
};

class Player : public GameObject {
public:
    using GameObject::GameObject;

    void draw() override {
        std::cout << "Drawing player: ";
        renderer->render();
    }
};

class Enemy : public GameObject {
public:
    using GameObject::GameObject;

    void draw() override {
        std::cout << "Drawing enemy: ";
        renderer->render();
    }
};

int main() {
    Player player{
        std::make_unique<VulkanRenderer>()
    };

    Enemy enemy(
        std::make_unique<DirectXRenderer>()
    );

    player.draw();
    enemy.draw();

    return 0;
}
