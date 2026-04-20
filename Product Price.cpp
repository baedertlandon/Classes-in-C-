#include <iostream>
#include <string>
using namespace std;

class Product
{
private:
    string product_name;
    float product_price;
public:
    void set_product(string product_name, float product_price);
    void display_product();
};

void Product::set_product(string product_name, float product_price)
{
    this->product_name = product_name;
    this->product_price = product_price;
}

void Product::display_product()
{
    cout << "Product Name: " << product_name << endl;
    cout << "Product Price: " << product_price << endl;
}

int main()
{
    Product product;

    string input_product;
    float input_price;

    cout << "Enter product name: ";
    getline(cin, input_product);

    cout << "Enter product price: ";
    cin >> input_price;

    product.set_product(input_product, input_price);
    product.display_product();
}