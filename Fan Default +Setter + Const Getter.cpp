#include <iostream>
using namespace std;

class Fan
{
private:
    float speed;
public:
    Fan();
    void set_speed(float speed);
    float get_speed() const;
};

Fan::Fan()
{
    speed = 0;
}

void Fan::set_speed(float speed)
{
    this->speed = speed;
}

float Fan::get_speed() const
{
    return speed;
}


int main()
{
    Fan fan;

    float input_speed;

    cout << "Enter speed: ";
    cin >> input_speed;

    fan.set_speed(input_speed);

    cout << "Fan Speed: " << fan.get_speed() << endl;
}