#include<iostream>
float klvTofhr(float klv){
    float fhr = (klv - 273.15) * 9.0 / 5.0 + 32;
    return fhr;
}

int main(){
    float klv;
    std::cout<<"Kelvin: ";
    std::cin>>klv;

    float result = klvTofhr(klv);
    std::cout<<klv<<" Kelvin is equal to "<<result<<" Fahrenheit"<<std::endl;

    return 0;
}
