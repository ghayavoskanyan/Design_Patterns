#pragma once
#include "Observable.cpp"

class Person : public Observable<Person> {
public:
    explicit Person(int age) : age(age) {}

    int get_age() const {
        return age;
    }

    void set_age(int new_age) {
        if (this->age == new_age) return;
        this->age = new_age;
        notify(*this, "age");
    }

private:
    int age;
};