// main.cpp
#include <iostream>
#include <format>
#include <vector>
#include <string>

namespace std_print_emulation {
    template <typename... Args>
    void print(std::string_view fmt, Args&&... args) {
        std::cout << std::vformat(fmt, std::make_format_args(args...)) << std::flush;
    }
}

int main() {
    std_print_emulation::print("Hello from C++{} Development Environment!\n", 23);

    std::vector<std::string> fruits = {"apple", "banana", "cherry"};

    std_print_emulation::print("Today's fruits are:\n");
    for (const auto& fruit : fruits) {
        std_print_emulation::print("- {}\n", fruit);
    }

    int x = 10;
    [[assume(x > 5)]];

    std_print_emulation::print("The value of x is {} (assumed to be > 5).\n", x);

    double a = 12.345;
    double b = 6.789;
    std_print_emulation::print("Sum: {0:.2f}, Difference: {1:.2f}\n", a + b, a - b);

    return 0;
}
