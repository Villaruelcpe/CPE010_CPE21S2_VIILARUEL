#include <iostream> 
#include <string.h>

//PROBLEM 1
class Fruits {
private:
    std::string name;
    int price, quantity;
public:
//constuctor 
    Fruits(std::string newName = "Unknown", int newPrice = 0, int newQuantity = 0){
        name = newName; 
        price = newPrice; 
        quantity = newQuantity;
        std::cout << "Fruits Constructor Called." << std::endl;
    }
//destructor
    ~Fruits() {std::cout << "Fruits Destructor Called." << std::endl;}
//copy constructor
    Fruits(const Fruits &copyFruits){
        std::cout << "Fruits Copy Constructor Called." << std::endl;
        name = copyFruits.name;
        price = copyFruits.price;
        quantity = copyFruits.quantity;
    }
//copy assignment operator
    Fruits& operator = (const Fruits &copyFruits){
        std::cout << "Fruits Copy Assignmment Operator Called." << std::endl;
        name = copyFruits.name;
        price = copyFruits.price;
        quantity = copyFruits.quantity;
        return *this;
    }
//calculate sum 
    int calculateSum() {return price * quantity;}
    //display attributes
    void printDetails(){
        std::cout << name << " - PHP " << price << " x" << quantity
                    <<" = PHP " << calculateSum() << std::endl;
    }
};

class Vegetables {
private:
    std::string name;
    int price, quantity;
public:
//constuctor 
    Vegetables(std::string newName = "Unknown", int newPrice = 0, int newQuantity = 0){
        name = newName; 
        price = newPrice; 
        quantity = newQuantity;
        std::cout << "Vegetables Constructor Called." << std::endl;
    }
//destructor
    ~Vegetables() {std::cout << "Vegetables Destructor Called." << std::endl;}
//copy constructor
    Vegetables(const Vegetables &copyVegetables){
        std::cout << "Vegetables Copy Constructor Called." << std::endl;
        name = copyVegetables.name;
        price = copyVegetables.price;
        quantity = copyVegetables.quantity;
    }
//copy assignment operator
    Vegetables& operator = (const Vegetables &copyVegetables){
        std::cout << "Vegetables Copy Assignmment Operator Called." << std::endl;
        name = copyVegetables.name;
        price = copyVegetables.price;
        quantity = copyVegetables.quantity;
        return *this;
    }
//calculate sum 
    int calculateSum() {return price * quantity;}
    //display attributes
    void printDetails(){
        std::cout << name << " - PHP " << price << " x" << quantity <<" = PHP " << calculateSum() << std::endl;
    }
};

//PROBLEM 3
int totalSum(Fruits* fruitsList[], int fruitsCount, Vegetables* vegetablesList[], int vegetablesCount) {
    int total = 0;
    for (int i = 0; i < fruitsCount; i++) {
        if (fruitsList[i] != nullptr) total += fruitsList[i]->calculateSum();
    }
    for (int i = 0; i < vegetablesCount; i++) {
        if(vegetablesList[i] != nullptr) total += vegetablesList[i]->calculateSum();
    }
    return total;
}

//PROBLEM 2
int main() {
    const int fruitsCount = 2;
    const int vegetablesCount = 2;

    Fruits* fruitsList[fruitsCount];
    fruitsList[0] = new Fruits("Apple", 10, 7);
    fruitsList[1] = new Fruits("Banana", 10, 8);

    Vegetables* vegetablesList[vegetablesCount];
    vegetablesList[0] = new Vegetables("Lettuce", 50, 10);
    vegetablesList[1] = new Vegetables("Broccoli", 60, 12);
//access each saved and display all details 
    std::cout << "\n Jenna's Grocery List " << std::endl;
    for (int i = 0; i < fruitsCount; i++) fruitsList[i]->printDetails();
    for (int i = 0; i < vegetablesCount; i++) vegetablesList[i]->printDetails();
//display total sum
    std::cout << "\nTotal (w/ Lettuce): PHP " << totalSum(fruitsList, fruitsCount, vegetablesList, vegetablesCount) << std::endl;

//PROBLEM 4
    std::cout << "\nRemoving Lettuce " << std::endl;
    delete vegetablesList[1]; //free lettuce memory usage
    vegetablesList[1] = nullptr; //clear the pointer

    std::cout << "\nTotal (w/o Lettuce): PHP " << totalSum(fruitsList, fruitsCount, vegetablesList, vegetablesCount) << std::endl;

//clean up
     for (int i = 0; i < fruitsCount; i++) delete fruitsList[i];
     for (int i = 0; i < vegetablesCount; i++) {
        if (vegetablesList[i] != nullptr) delete vegetablesList[i];
     }

     return 0;
                
}



