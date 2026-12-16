#include <iostream>
using namespace std;

int main() {

    string college_year;
    string movie_name;
    string name;

     cout << "What is your name?" << endl;
     getline(cin, name);
     cout << "What is your Year in college?" << endl;
     getline(cin, college_year);
     cout << "What is your favorite scary movie?" << endl;
     getline (cin, movie_name);
     cout << "Hi My name is " << name << "\nI am a " << college_year << " at LagCC\nMy favorite scary movie is : " << movie_name << endl; 
     
     return 0;
}
