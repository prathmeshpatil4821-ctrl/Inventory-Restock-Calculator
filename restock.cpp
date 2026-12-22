#include <iostream>

int main() {
    int count;
    if (!(std::cin >> count) || count < 1 || count > 100) {
        std::cerr << "Invalid item count\n";
        return 1;
    }
    long long total = 0;
    for (int i = 1; i <= count; ++i) {
        int target, stock;
        if (!(std::cin >> target >> stock) || target < 0 || target > 1000000
            || stock < 0 || stock > 1000000) {
            std::cerr << "Invalid stock data\n";
            return 1;
        }
        int order = target > stock ? target - stock : 0;
        std::cout << "Item " << i << ": " << order << '\n';
        total += order;
    }
    std::cout << "Total to restock: " << total << '\n';
}
