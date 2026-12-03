#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main () {
    bool input [141][141];
    const int riadkyPocet=141;
    const int stlpcePocet=141;
    const int spolu=riadkyPocet*stlpcePocet;
    unsigned stvorce=0;
    char x;
    ifstream subor("day3-input.txt");
    for (int riadky = 0; riadky < riadkyPocet; riadky++) {
        for (int stlpce = 0; stlpce < stlpcePocet; stlpce++) {
            subor >> x;
            if (x=='#') {
                input[riadky][stlpce]=true;
            }
            else {
                input[riadky][stlpce]=false;
            }
        }
    }
    cout << endl;
    subor.close();
    for (int riadky = 0; riadky < riadkyPocet; riadky++) {
        for (int stlpce = 0; stlpce < stlpcePocet; stlpce++) {
            if (input[riadky][stlpce]) {
                for (int i = 1; stlpce+i<stlpcePocet && riadky+i<riadkyPocet; i++) {
                    if (input[riadky][stlpce+i] && input[riadky+i][stlpce] && input[riadky+i][stlpce+i]) {stvorce++;}
                }
            }
        }
    }
    cout << stvorce;
    return 0;
}