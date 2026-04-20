#include <iostream>
using namespace std;

class Exam
{
private:
    float marks;
public:
    void set_marks(float marks);
    float get_marks() const;
};

void Exam::set_marks(float marks)
{
    this->marks = marks;
}

float Exam::get_marks() const
{
    return marks;
}

int main()
{
    Exam exam;

    float input_marks;
    
    cout << "Enter marks: ";
    cin >> input_marks;

    exam.set_marks(input_marks);

    cout << "Marks: " << exam.get_marks() << endl;

    return 0;
}