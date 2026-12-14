#include <iostream>
#include <memory>

class Command {
public: 
    virtual void execute() = 0; 
    virtual ~Command() = default;
};

class Player {
public:
    void attack() {
        std::cout << "player attack!\n";
    }
    void jump() {
        std::cout << "player jump!\n";
    }
};

class AttackCommand : public Command {
private:
    Player& player;
public:
    AttackCommand(Player& player)
        : player(player) {}
    
    void execute() override {
        player.attack();
    }
};

class JumpCommand : public Command {
private:
    Player& player;
public:
    JumpCommand(Player& player)
        : player(player) {}
    
    void execute() override {
        player.jump();
    }
};

// Invoker
class inputHandler {
private: 
    std::unique_ptr<Command> command;
public:
    void setCommand(std::unique_ptr<Command> cmd) {
        command = std::move(cmd);
    }

    void executeCommand() {
        if (command) {
            command->execute();
        }
    }
};

int main() {
    Player player;

    inputHandler input;

    input.setCommand(
        std::make_unique<AttackCommand>(player)
    );

    input.executeCommand();

    input.setCommand(
        std::make_unique<JumpCommand>(player)
    );

    input.executeCommand();

    return 0;
}