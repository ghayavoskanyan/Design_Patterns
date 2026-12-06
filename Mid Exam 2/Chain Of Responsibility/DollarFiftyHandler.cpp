#pragma once
#include <iostream>
#include "AtmHandler.cpp"

class DollarFiftyHandler : public AtmHandler {
public:
    void HandleRequest(int amount) override {
        if (amount >= 50) {
            int count = amount / 50;
            int remainder = amount % 50;
            std::cout << "Dispensing " << count << " x $50 note(s)\n";
            if (remainder != 0 && m_suc != nullptr) {
                m_suc->HandleRequest(remainder);
            }
        } else if (m_suc != nullptr) {
            m_suc->HandleRequest(amount);
        }
    }
};