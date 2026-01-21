#include<iostream>

class Car {
public:
    Car(std::string brand, std::string model, int year) {
        this->brand = brand;
        this->model = model;
        this->year = year;
    }

    void displayDetails() {
        std::cout << "Brand: " << this->brand << ", Model: " << this->model << ", Year: " << this->year << std::endl;
    }

private:
    std::string brand;
    std::string model;
    int year;
};

int main() {
    Car myCar("Toyota", "Corolla", 2015);
    myCar.displayDetails();
    return 0;
}