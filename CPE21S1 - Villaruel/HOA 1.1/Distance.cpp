#include<iostream>
#include<cmath>

float dst(float x1, float x2, float y1, float y2){
    float dst = sqrt(pow(x2 - x1, 2)+ pow(y2 - y1, 2));
    return dst;
}
int main(){
    std::cout<<"Distance: "<<dst(10, 11, 12, 13)<<std::endl;
    
    return 0;
}