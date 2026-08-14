#include <iostream>
#include <string.h>

class Student {
private:
    std::string studentName;
    int studentAge;
public:
    //costructor 
    Student(std::string newName = "John Doe", int newAge = 18) {
        studentName = std::move(newName);
        studentAge = newAge;
        std::cout << "Constructor Called." << std::endl;
    };
    //deconstructor
    ~Student(){
        std::cout << "Deconstructor Called." << std::endl;
    }
    //copy constructor
    Student(const Student &copyStudent){
        std::cout << "Copy Constructor Called." << std::endl;
        studentName = copyStudent.studentName;
        studentAge = copyStudent.studentAge;
    }
    //copy assignment operator 
    //called when an object already existsis overwritten    
    Student& operator=(const Student &copyStudent){
        std::cout << "Copy Assignment Called." << std::endl;
        studentName = copyStudent.studentName;
        studentAge = copyStudent.studentAge;
        return *this;
    }
    //display attributes
    void printDetails(){
        std::cout << this->studentName << " " << this->studentAge << std::endl;
    }
};  

int main(){
    const size_t j = 5;

    Student studentList[j] = {};
    std::string namesList[j] = {"Carly", "Freddy", "Sam", "Zach", "Cody"};
    int ageList[j] = {15, 16, 18, 19, 16};

    for(int i = 0; i < j; i++) { //loop a
        Student *ptr = new Student(namesList[i], ageList[i]);
        studentList[i] = *ptr;
        delete ptr;
    }

    for(int i = 0; i < j; i++) { //loop b
        studentList[i].printDetails();
    }
    
    return 0;
}
