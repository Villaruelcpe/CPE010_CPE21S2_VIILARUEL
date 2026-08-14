#include<iostream>

int greaterVariable(int varA, int varB);

int main(){
    std::cout<<"Variable is A greater than variable B: "<<greaterVariable(6, 7)<<std::endl;
    std::cout<<"Variable is A greater than variable B: "<<greaterVariable(10, 9)<<std::endl;

    return 0;
}
int greaterVariable(int varA, int varB){
    if (varA > varB){
        return true;
    }
    else {
        return false;
    }
}