#include<iostream>

bool lops(bool a, bool b){
    std::cout<<"a = "<< a << ", b = "<< b << std::endl;
    std::cout<<"AND (a && b): "<< (a && b)<<std::endl;
    std::cout<<"OR (a || b): "<< (a||b)<<std::endl;
    std::cout<<"NOT a(!a): "<< (!a)<<std::endl;
    std::cout<<"NOT b(!b): "<< (!b)<<std::endl;
    std::cout<<"XOR (a != b): "<< (a != b)<<std::endl;
    std::cout<<"NAND(!(a&&b)): "<< (!(a&&b))<<std::endl;
    std::cout<<"NOR (!(a||b)): "<< (!(a||b))<<std::endl;
    return true;
}

int main(){
    std::cout<<std::boolalpha;
    bool result = lops(true, false);
    if(result){
        std::cout<<"Function executed successfully."<<std::endl;
    }
return 0;

}