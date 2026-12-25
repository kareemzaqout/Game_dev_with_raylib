#include <chrono>

class gameClock {
private:
    std::chrono::steady_clock::time_point m_previous_time;

public:
    gameClock();

    long long delta();

    long long split() const;
};