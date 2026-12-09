#include <iostream>
#include <memory>

/* 
Code must be editable and maintainable, so we will 
use the Factory Method design pattern to create 
buttons for different operating systems
*/

// Source code
class Button {
public:
    virtual void render() = 0;
    virtual ~Button() = default;
};

// Concrete Products
class WindowButton : public Button {
public:
    void render() override {
        std::cout << "window button has created\n";
    }
};
class LinuxButton : public Button {
public:
    void render() override {
        std::cout << "linux button has created\n";
    }
};

// Dialog
class DialogButton {
public:
    virtual std::unique_ptr<Button> createButton() = 0;
    virtual ~DialogButton() = default;
};

// Concrete Creators
class CreateWindowButton : public DialogButton {
    std::unique_ptr<Button> createButton() override {
        return std::make_unique<WindowButton>();
    }
};
class CreateLinuxButton : public DialogButton {
    std::unique_ptr<Button> createButton() override {
        return std::make_unique<LinuxButton>();
    }
};

int main() {
    
    std::unique_ptr<DialogButton> windowDialog = std::make_unique<CreateWindowButton>();
    std::unique_ptr<Button> windowButton = windowDialog->createButton();
    windowButton->render();
    
    std::unique_ptr<DialogButton> linuxDialog = std::make_unique<CreateLinuxButton>();
    std::unique_ptr<Button> linuxButton = linuxDialog->createButton();
    linuxButton->render();

    return 0;
}