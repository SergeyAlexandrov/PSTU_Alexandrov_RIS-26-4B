#include <iostream>
using namespace std;

struct Student {
    int age;
    Student* next;
};

int main() {
    Student* first = new Student;
    Student* second = new Student;

    first->age = 18;
    first->next = second;

    second->age = 20;
    second->next = NULL;

    cout << first->age << endl;
    cout << first->next->age << endl;

    delete second;
    delete first;

    return 0;
}