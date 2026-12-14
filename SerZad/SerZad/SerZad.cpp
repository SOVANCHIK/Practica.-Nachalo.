#include <iostream>

// 1 метод
double m_to_cm(double m) { return m < 0 ? -1 : m * 100; }

// 2 метод
double cm_to_m(double cm) { return cm < 0 ? -1 : cm / 100; }

// Доп метод км - м
double km_to_m(double km) { return km < 0 ? -1 : km * 1000; }

int main(int argc, char* argv[])
{
    std::cout << m_to_cm(0)    << "\n"; // гран случ 0
    std::cout << m_to_cm(-1)   << "\n"; // гран случ отриц -1
    std::cout << m_to_cm(1.5)  << "\n"; // 150
    std::cout << cm_to_m(250)  << "\n"; // 2.5
    std::cout << km_to_m(2)    << "\n"; // 2000
    std::cout << km_to_m(-1)   << "\n"; // гран случ отриц -1
    return 0;
}