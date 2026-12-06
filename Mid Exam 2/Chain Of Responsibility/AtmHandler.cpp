#pragma once

class AtmHandler {
public:
    AtmHandler() : m_suc(nullptr) {}
    virtual ~AtmHandler() = default;

    void SetSuccessor(AtmHandler* successor) {
        m_suc = successor;
    }

    virtual void HandleRequest(int amount) = 0;

protected:
    AtmHandler* m_suc;
};