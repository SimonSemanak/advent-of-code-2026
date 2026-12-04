#include<iostream>
#include<fstream>
#include<string>
using namespace std;
const int riadkyPocet=141;
const int stlpcePocet=141;
const int spolu=riadkyPocet*stlpcePocet;

int main () {
    bool input [141][141];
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
            for (int dlzka = 1; stlpce+dlzka<stlpcePocet && riadky+dlzka<riadkyPocet; dlzka++) {
                for (int posunutie=0; posunutie<dlzka;posunutie++) {
                    if (input[riadky][stlpce+posunutie] && input[riadky+posunutie][stlpce+dlzka] && input[riadky+dlzka-posunutie][stlpce] && input[riadky+dlzka][stlpce+dlzka-posunutie]) {
                        stvorce++;
                    }
                }
            }
        }
    }
    cout << stvorce;
    return 0;
}