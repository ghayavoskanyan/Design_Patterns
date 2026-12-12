#pragma once
#include <vector>
#include <string>
#include <algorithm>
#include "Observer.cpp"

template <typename T>
class Observable {
public:
    void notify(T& source, const std::string& field_name) {
        for (auto* observer : observers) {
            if (observer) {
                observer->field_changed(source, field_name);
            }
        }
    }

    void subscribe(Observer<T>& observer) {
        observers.push_back(&observer);
    }

    void unsubscribe(Observer<T>& observer) {
        observers.erase(
            std::remove(observers.begin(), observers.end(), &observer),
            observers.end()
        );
    }

private:
    std::vector<Observer<T>*> observers;
};