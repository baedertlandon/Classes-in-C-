#include <iostream>
using namespace std;

class City
{
private:
    string city_name;
public:
    City();
    void display_city();
};

City::City()
{
    city_name = "Montgomery";
}

void City::display_city()
{
    cout << "City: " << city_name << endl;
}

int main()
{
    City city;

    city.display_city();
}