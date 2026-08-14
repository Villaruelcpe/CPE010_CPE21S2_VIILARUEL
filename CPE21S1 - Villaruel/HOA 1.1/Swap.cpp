#include<iostream>

int main(){
    int a = 10, b = 5;
    
    int temp = a;
    a = b;
    b = temp;

    std::cout<< a << " " << b << std::endl;
    
return 0;
}