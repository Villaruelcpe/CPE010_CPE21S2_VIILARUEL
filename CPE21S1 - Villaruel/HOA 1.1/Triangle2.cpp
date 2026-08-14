#include<iostream>
#include<cmath>
class Triangle{
    private:
    double totalAngle, angleA, angleB, angleC;
    double sideA, sideB, sideC;
    public:
    Triangle(double A, double B, double C);
    void  setAngles (double A, double B, double C);
    void setSides (double a, double b, double c);
    const bool validateTriangle();
    double Area();
    double Perimeter();
    const char* Classification();

};

int main(){
//driver code
    Triangle setl(30, 20, 130);
    setl.setSides(4, 3, 6);
    if(setl.validateTriangle()){
        std::cout<<"The shape is a valid triangle.\n";
        std::cout<<"Perimeter: "<<setl.Perimeter()<<"\n";
        std::cout<<"Area: "<<setl.Area()<<"\n";
        std::cout<<"Classification: "<<setl.Classification()<<"\n";
    }
    else {
        std::cout<<"The shape is NOT a valid triangle.\n";
    }
    return 0;
}

Triangle::Triangle(double A, double B, double C){
    angleA = A;
    angleB = B;
    angleC = C;
    totalAngle = A + B + C;
}
void Triangle::setAngles(double A, double B, double C){
    angleA = A;
    angleB = B;
    angleC = C;
    totalAngle = A + B + C;
}
void Triangle::setSides(double a, double b, double c){
    sideA = a;
    sideB = b;
    sideC = c;
}
const bool Triangle::validateTriangle(){
    return (totalAngle <= 180);
}
double Triangle::Perimeter(){
    return sideA + sideB + sideC;
}
double Triangle::Area(){
    double s = (sideA + sideB + sideC) / 2;
    return sqrt(s * (s - sideA) * (s - sideB) * (s - sideC));
}
const char* Triangle::Classification(){
    double largest = angleA;
    if (angleB > largest) largest = angleB;
    if (angleC > largest) largest = angleC;
    if (largest > 90){
        return "Obtuese-angled";
    }
    else if (largest < 90){
        return "Acute-angled";
    }
    else {
        return "Others";
    }
}