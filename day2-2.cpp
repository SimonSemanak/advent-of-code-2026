#include<iostream>
#include<fstream>
#include<string>
using namespace std;
bool jeTu (string s, char l) {
    for (int i=0; i < s.length(); i++) {
        if (s[i]==l) {return true;}
    }
    return false;
}
int main () {
    int kroky = 0;
    string input;
    string waypoints= "roygbv";
    ifstream subor("day2-input.txt");
    getline(subor, input);
    for (int i = 0; i < input.length(); i++) {
        if (jeTu(input, waypoints[kroky%6])) {
            input[input.find(waypoints[kroky%6])]=' ';
            kroky+=6;
        } else if (jeTu(input, waypoints[(kroky-1)%6])) {
            input[input.find(waypoints[(kroky-1)%6])]=' ';
            kroky+=5;
        } else if (jeTu(input, waypoints[(kroky-2)%6])) {
            input[input.find(waypoints[(kroky-2)%6])]=' ';
            kroky+=4;
        } else if (jeTu(input, waypoints[(kroky-3)%6])) {
            input[input.find(waypoints[(kroky-3)%6])]=' ';
            kroky+=3;
        } else if (jeTu(input, waypoints[(kroky-4)%6])) {
            input[input.find(waypoints[(kroky-4)%6])]=' ';
            kroky+=2;
        } else {
            input[input.find(waypoints[(kroky-5)%6])]=' ';
            kroky+=1;
        }
    }
    cout << kroky;
    subor.close();
    return 0;
}