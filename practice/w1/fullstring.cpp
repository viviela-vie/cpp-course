#include <iostream>
#include <string>
using namespace std;

int main() {
    int age;
    string name;
    string reply;

    cout << "Enter your age: ";
    cin >> age;

    cin.ignore(); // Removes the leftover newline (\n) from pressing Enter
    cout << "Enter your name: ";
    getline(cin, name); // Reads the entire input line until the user presses Enter

    if (age <= 18) {
       reply = "you are a child. Good for u.";
    }
    else if (age <= 25) {
       reply = "you are still a youth.";
    }
    else {
        reply = "you are an adult. Be responsible.";
    }

    cout << "Hello " << name << ". You are " << age 
        << " years old which means " << reply << endl;
    return 0;
}