#pragma once
#include <iostream>
#include <string>

class Editor {
public:
    void setText(const std::string& t) {
        text = t;
    }

    void copy() {
        clipboard = text;
        std::cout << "[Editor] Copied to clipboard: \"" << clipboard << "\"\n";
    }

    void paste() {
        text += clipboard;
        std::cout << "[Editor] Pasted. Current text: \"" << text << "\"\n";
    }

private:
    std::string text;
    std::string clipboard;
};