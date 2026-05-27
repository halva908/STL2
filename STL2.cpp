#include <iostream>
#include <set>
#include <functional> 

int main() {
    int count;
    std::cout << "[IN]:" << std::endl;

   
    if (!(std::cin >> count)) return 0;

   
    std::set<int, std::greater<int>> numbers;

    for (int i = 0; i < count; ++i) {
        int val;
        std::cin >> val;
        numbers.insert(val); 
    }

   
    std::cout << "[OUT]:" << std::endl;
    for (const int& n : numbers) {
        std::cout << n << std::endl;
    }

    return 0;
}