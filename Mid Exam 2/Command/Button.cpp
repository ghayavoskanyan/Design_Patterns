#pragma once
#include <iostream>
#include <string>
#include "Command.cpp"

class Button {
public:
    explicit Button(const std::string& label) : label(label), command(nullptr) {}

    void setCommand(Command* cmd) {
        command = cmd;
    }

    void click() {
        std::cout << "[Button: " << label << "] clicked -> ";
        if (command) {
            command->execute();
        }
    }

private:
    std::string label;
    Command* command;
};