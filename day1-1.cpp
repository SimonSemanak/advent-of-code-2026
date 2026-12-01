#include<iostream>
#include<fstream>
using namespace std;

int main () {
    long pocet[1000] = {};
    long najcastejsie[3] = {};
    int n;
    ifstream subor("day1-input.txt");
    while (subor >> n) {
        pocet[n]++;
    }
    for (int i = 0; i < 1000; i++) {
        if (pocet[i] > pocet[najcastejsie[0]]) {
            najcastejsie[2]=najcastejsie[1];
            najcastejsie[1]=najcastejsie[0];
            najcastejsie[0] = i;
        } else if (pocet[i]>pocet[najcastejsie[1]]) {
            najcastejsie[2]=najcastejsie[1];
            najcastejsie[1] = i;
        } else if (pocet[i]>pocet[najcastejsie[2]]) {
            najcastejsie[2] = i;
        }
    }
    cout << najcastejsie[0]*najcastejsie[1]*najcastejsie[2];
    subor.close();
    return 0;
}