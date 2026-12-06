#include <iostream>
#include "DollarFiftyHandler.cpp"
#include "DollarTwentyHandler.cpp"
#include "DollarTenHandler.cpp"

int main() {
    AtmHandler* h50 = new DollarFiftyHandler();
    AtmHandler* h20 = new DollarTwentyHandler();
    AtmHandler* h10 = new DollarTenHandler();

    // Կառուցում ենք շղթան՝ 50 -> 20 -> 10
    h50->SetSuccessor(h20);
    h20->SetSuccessor(h10);

    std::cout << "Requesting $180:\n";
    h50->HandleRequest(180);

    delete h10;
    delete h20;
    delete h50;
    return 0;
}