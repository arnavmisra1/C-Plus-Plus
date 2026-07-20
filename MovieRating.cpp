#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> movie_name(5);
    vector<int> movie_rating(5);

    string name;
    int rating;

    for (int i = 0; i < 5; i++) {
        cout << "Enter the movie name: ";
        getline(cin, name);

        cout << "Enter the movie rating for " << name << ": ";
        cin >> rating;
        cin.ignore();   

        movie_name[i] = name;
        movie_rating[i] = rating;
    }

    cout << "\nYour reviews are:\n";
    for (int i = 0; i < 5; i++) {
        cout << "You rated movie \"" << movie_name[i]
             << "\" - " << movie_rating[i] << "/10" << endl;
    }

    return 0;
}