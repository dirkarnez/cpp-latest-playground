#include <print>

int main() {
    // Works perfectly
    std::println("Hello, {}!", "world"); 

    // COMPILE-TIME ERROR: 'd' is an invalid format specifier for a string!
    std::println("{:d}", 123); 
}
