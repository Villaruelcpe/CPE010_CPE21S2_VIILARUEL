#include<iostream>

int sumOfTwoNum(int num1, int num2);

int main(){
    std::cout<<"The sum of the two numbers: "<<sumOfTwoNum(10, 13);


    return 0;
}
int sumOfTwoNum(int num1, int num2){
    int sum = num1 + num2;
    return sum;
}