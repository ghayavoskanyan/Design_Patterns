#include "Person.cpp"
#include "ConsolePersonObserver.cpp"

int main() {
    Person p{20};
    ConsolePersonObserver cpo;

    p.subscribe(cpo);

    p.set_age(21);
    p.set_age(22);

    p.unsubscribe(cpo);
    p.set_age(23); 

    return 0;
}