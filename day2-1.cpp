#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main () {
    int kroky = 0;
    char ciel;
    string waypoints= "roygbv";
    ifstream subor("day2-input.txt");
    while (subor >> ciel) {
        do {
            kroky++;
        } while (waypoints[kroky%waypoints.length()] != ciel);
    }
    cout << kroky;
    subor.close();
    return 0;
}