#include <iostream>
using namespace std;

class Mobile
{
private:
    string brand_name;
    float mobile_price;
public:
    Mobile(string brand, float price);
    void set_price(float mobile_price);
    string get_brand() const;
    float get_price() const;
};

Mobile::Mobile(string brand, float price)
{
    brand_name = brand;
    mobile_price = price;
}

void Mobile::set_price(float mobile_price)
{
    this->mobile_price = mobile_price;
}

string Mobile::get_brand() const
{
    return brand_name;
}

float Mobile::get_price() const
{
    return mobile_price;
}


int main()
{
    Mobile my_mobile("Samsung", 25000);

    float update_price;

    cout << "Update Price: ";
    cin >> update_price;

    my_mobile.set_price(update_price);

    cout << "Brand: " << my_mobile.get_brand() << endl;
    cout << "Price: " << my_mobile.get_price() << endl;

    return 0;
}