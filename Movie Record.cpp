#include <iostream>
#include <string>
using namespace std;

class Movie
{
private:
    string movie_name;
    float ticket_price;
public:
    void set_movie(string name, float price);
    void display_movie();
};

void Movie::set_movie(string name, float price)
{
    movie_name = name;
    ticket_price = price;
}

void Movie::display_movie()
{
    cout << "Movie Name: " << movie_name << endl;
    cout << "Ticket Price: " << ticket_price << endl;
}

int main()
{
    Movie movie;

    string input_movie;
    float input_price;

    cout << "Enter movie name: ";
    getline(cin, input_movie);

    cout << "Enter ticket price: ";
    cin >> input_price;

    movie.set_movie(input_movie, input_price);
    movie.display_movie();

    return 0;
}