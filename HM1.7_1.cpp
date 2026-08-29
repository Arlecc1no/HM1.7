#include <iostream>

int main()
{
    int var1 {21};
    short var2 {7};
    long var3 {723};
    long long var4 {1234};
    float var5 {21.7f};
    double var6 {21.72};
    long double var7 {21.7284};
    bool var8 {true};

    std::cout << "Int:\t\t"         << &var1 << "\t" << sizeof(var1) << std::endl;
    std::cout << "Short:\t\t"       << &var2 << "\t" << sizeof(var2) << std::endl;
    std::cout << "Long:\t\t"        << &var3 << "\t" << sizeof(var3) << std::endl;
    std::cout << "Long long:\t"     << &var4 << "\t" << sizeof(var4) << std::endl;
    std::cout << "Float:\t\t"       << &var5 << "\t" << sizeof(var5) << std::endl;
    std::cout << "Double:\t\t"      << &var6 << "\t" << sizeof(var6) << std::endl;
    std::cout << "Long double:\t"   << &var7 << "\t" << sizeof(var7) << std::endl;
    std::cout << "Bool:\t\t"        << &var8 << "\t" << sizeof(var8) << std::endl;
    
    return 0;
}