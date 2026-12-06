#pragma once
#include <iostream>
#include "AtmHandler.cpp"

class DollarTenHandler : public AtmHandler {
public:
    void HandleRequest(int amount) override {
        if (amount >= 10) {
            int count = amount / 10;
            int remainder = amount % 10;
            std::cout << "Dispensing " << count << " x $10 note(s)\n";
            if (remainder != 0 && m_suc != nullptr) {
                m_suc->HandleRequest(remainder);
            } else if (remainder != 0) {
                std::cout << "Cannot dispense remaining $" << remainder << "\n";
            }
        } else if (m_suc != nullptr) {
            m_suc->HandleRequest(amount);
        } else if (amount > 0) {
            std::cout << "Cannot dispense remaining $" << amount << "\n";
        }
    }
};