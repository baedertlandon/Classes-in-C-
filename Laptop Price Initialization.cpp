#include <iostream>
using namespace std;

class Laptop
{
private:
    float laptop_price;
public:
    Laptop(float price);
    void display_price();
};

Laptop::Laptop(float price)
{
    laptop_price = price;
}

void Laptop::display_price()
{
    cout << laptop_price << endl;
}

int main()
{
    Laptop laptop_a(45000);
    Laptop laptop_b(62000);
    Laptop laptop_c(81000);

    cout << "Laptop A Price: ";
    laptop_a.display_price();

    cout << "Laptop A Price: ";
    laptop_b.display_price();

    cout << "Laptop A Price: ";
    laptop_c.display_price();
}