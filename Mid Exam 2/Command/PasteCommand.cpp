#pragma once
#include "Command.cpp"
#include "Editor.cpp"

class PasteCommand : public Command {
public:
    explicit PasteCommand(Editor* editor) : editor(editor) {}

    void execute() override {
        editor->paste();
    }

private:
    Editor* editor;
};