#include <iostream>
using namespace std;

struct CV {
    string name = "Namuleme Christine";
    string course = "Software engineering Student";
    string email = "namulemechristine9@gmail.com";
    string phone = "0758515458";
    string location = "Kampala, Uganda";
};

void showCV(CV me) {
    cout << "============================\n";
    cout << "        CURRICULUM VITAE\n";
    cout << "============================\n\n";
    cout << "Name: " << me.name << endl;
    cout << "Course: " << me.course << endl;
    cout << "Email: " << me.email << endl;
    cout << "Phone: " << me.phone << endl;
    cout << "Location: " << me.location << endl;
    cout << "\n--- SKILLS ---\n";
    cout << "- C++ Programming\n";
    cout << "- Git & GitHub\n";
    cout << "- Problem Solving\n";
    cout << " - Operations\n";
    cout << "\n--- EDUCATION ---\n";
    cout << "- O-Level certificate\n";
    cout << "- A-Level certificate\n";
    cout << "Degree in Software Engineering-Current\n";
    cout << "- ICT1202 - Programming\n";
    cout << "\n--- PROJECTS ---\n";
    cout << "Tinah's Calculator-Planning\n";
    cout << "- FOOD RUSH Game - C++ console game\n";
}

int main() {
    CV me;
    showCV(me);
    return 0;
}
