#include <iostream>

int main() {
    int val = 0;
    std::cout << "Enter an Integer value: " << std::endl;
    std::cin >> val;

    int num = 0;

    for (int i = 0; i < val; i++)
    {
       num = num + i;
    }
    std::cout << "\nOutput: " << num;

    return 1;
}