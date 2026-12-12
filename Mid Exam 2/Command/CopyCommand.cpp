#pragma once
#include "Command.cpp"
#include "Editor.cpp"

class CopyCommand : public Command {
public:
    explicit CopyCommand(Editor* editor) : editor(editor) {}

    void execute() override {
        editor->copy();
    }

private:
    Editor* editor;
};