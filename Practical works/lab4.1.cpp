#include <iostream>

struct Empty {
};

struct Data {
    int id;
    double value;
    char status;
};

struct Pointers {
    int* ptr1;
    double* ptr2;
};

int main() {
    std::cout << "bool: " << sizeof(bool) << std::endl;
    std::cout << "char: " << sizeof(char) << std::endl;
    std::cout << "int: " << sizeof(int) << std::endl;
    std::cout << "float: " << sizeof(float) << std::endl;
    std::cout << "double: " << sizeof(double) << std::endl;
    std::cout << "long long: " << sizeof(long long) << std::endl;

    std::cout << std::endl;
    std::cout << "Size of Empty: " << sizeof(Empty) << std::endl;
    std::cout << "Size of Data: " << sizeof(Data) << std::endl;

    std::cout << std::endl;
    Data* ptrToData = nullptr;
    std::cout << "Size of pointer to struct: " << sizeof(ptrToData) << std::endl;

    std::cout << std::endl;
    std::cout << "Size of Pointers struct: " << sizeof(Pointers) << std::endl;

    return 0;
}