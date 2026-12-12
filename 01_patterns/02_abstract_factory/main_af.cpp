#include <iostream>
#include <memory>

/*
Abstract Factory design pattern is a creational
design pattern that provides an interface for
creating families of related or dependent 
objects without specifying their concrete 
classes. It allows you to create a set of 
related objects (products) that belong to 
a particular family (factory) without having
to know the specific classes of the objects
being created.
*/



class Window {
public: 
    virtual void render() = 0;
    virtual ~Window() = default;
};

class Button {
public:
    virtual void render() = 0;
    virtual ~Button() = default;
};




class windowWindow : public Window {
public:
    void render() override {
        std::cout << "window for window has created\n"; 
    }
};
class buttonWindow : public Button {
public:
    void render() override {
        std::cout << "window button\n";
    }
};

class windowLinux : public Window {
public:
    void render() override {
        std::cout << "linux for window has created\n"; 
    }
};
class buttonLinux : public Button {
public:
    void render() override {
        std::cout << "linux button\n";
    }
};




class creatorGUI {
public:
    virtual std::unique_ptr<Window> windowCreate() = 0;
    virtual std::unique_ptr<Button> buttonCreate() = 0;
    virtual ~creatorGUI() = default;
};

class windowFactoryClass : public creatorGUI {
public:
    std::unique_ptr<Window> windowCreate() override {
        // this function is expensive, because allocator must find free memory for the object, and then call the constructor of the object
        return std::make_unique<windowWindow>();
    }
    std::unique_ptr<Button> buttonCreate() override {
        return std::make_unique<buttonWindow>();
    }
};

class linuxFactoryClass : public creatorGUI {
public:
    std::unique_ptr<Window> windowCreate() override {
        return std::make_unique<windowLinux>();
    }
    std::unique_ptr<Button> buttonCreate() override {
        return std::make_unique<buttonLinux>();
    }
};

int main() {

    std::unique_ptr<creatorGUI> windowFactory = std::make_unique<windowFactoryClass>();
    std::unique_ptr<Window> windowWindow = windowFactory->windowCreate();
    std::unique_ptr<Button> buttonWindow = windowFactory->buttonCreate();
    windowWindow->render();
    buttonWindow->render();

    return 0;
}

/*
- Cache lines - downloaded from memory to cache in blocks of fixed size, typically 64 bytes
- Hardware prefetching - prediction of future memory accesses based on past access patterns, and preloading data into cache before it is actually needed
- Cache replacement - process of removing items from the cache to make room for new items
- Cache coherence — mechanism to ensure that all processors see a consistent view of the cache
*/