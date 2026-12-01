#include<iostream>
#include<fstream>
using namespace std;

int main () {
    long pocet[1000] = {};
    long najvzacnejsie[3] = {};
    int n;
    ifstream subor("day1-input.txt");
    while (subor >> n) {
        pocet[n]++;
    }
    for (int i = 0; i < 1000; i++) {
        if ((pocet[i] < pocet[najvzacnejsie[0]] || pocet[najvzacnejsie[0]]==0) && pocet[i]>0) {
            najvzacnejsie[2]=najvzacnejsie[1];
            najvzacnejsie[1]=najvzacnejsie[0];
            najvzacnejsie[0] = i;
        } else if ((pocet[i]<pocet[najvzacnejsie[1]] || pocet[najvzacnejsie[1]]==0) && pocet[i]>0) {
            najvzacnejsie[2]=najvzacnejsie[1];
            najvzacnejsie[1] = i;
        } else if ((pocet[i]<pocet[najvzacnejsie[2]]  || pocet[najvzacnejsie[2]]==0) && pocet[i]>0) {
            najvzacnejsie[2] = i;
        }
    }
    cout << najvzacnejsie[0]*najvzacnejsie[1]*najvzacnejsie[2];
    subor.close();
    return 0;
}