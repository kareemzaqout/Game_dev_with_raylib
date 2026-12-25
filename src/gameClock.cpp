#include "gameClock.h"

gameClock::gameClock() {
    m_previous_time = std::chrono::steady_clock::now();
}

long long gameClock::delta() {
    auto current_time = std::chrono::steady_clock::now();

    long long elapsed_time =
        std::chrono::duration_cast<std::chrono::microseconds>(
            current_time - m_previous_time
        ).count();

    m_previous_time = current_time;

    return elapsed_time;
}

long long gameClock::split() const {
    auto current_time = std::chrono::steady_clock::now();

    long long elapsed_time =
        std::chrono::duration_cast<std::chrono::microseconds>(
            current_time - m_previous_time
        ).count();

    return elapsed_time;
}