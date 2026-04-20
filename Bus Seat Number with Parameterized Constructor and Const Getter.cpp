#include <iostream>
using namespace std;

class BusSeat
{
private:
    int seat_number;
public:
    BusSeat(int seat);
    int get_seat_number()const;
};

BusSeat::BusSeat(int seat)
{
    seat_number = seat;
}

int BusSeat::get_seat_number() const
{
    return seat_number;
}

int main()
{
    BusSeat my_seat(12);

    cout << "Seat Number: " << my_seat.get_seat_number() << endl;

    return 0;
}