#include <iostream>
#include <memory>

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