#pragma once
#include <iostream>
#include <string>
#include "Observer.cpp"
#include "Person.cpp"

class ConsolePersonObserver : public Observer<Person> {
public:
    void field_changed(Person& source, const std::string& field_name) override {
        std::cout << "Person's " << field_name << " has changed to ";
        if (field_name == "age") {
            std::cout << source.get_age();
        }
        std::cout << ".\n";
    }
};