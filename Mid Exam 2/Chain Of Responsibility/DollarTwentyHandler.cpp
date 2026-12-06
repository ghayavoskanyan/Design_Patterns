#pragma once
#include <iostream>
#include "AtmHandler.cpp"

class DollarTwentyHandler : public AtmHandler {
public:
    void HandleRequest(int amount) override {
        if (amount >= 20) {
            int count = amount / 20;
            int remainder = amount % 20;
            std::cout << "Dispensing " << count << " x $20 note(s)\n";
            if (remainder != 0 && m_suc != nullptr) {
                m_suc->HandleRequest(remainder);
            }
        } else if (m_suc != nullptr) {
            m_suc->HandleRequest(amount);
        }
    }
};