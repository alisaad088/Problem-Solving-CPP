#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.

int main() {
int x;

    char y;
    cin >>x;
    int z =0;
    for (int i=0;i<x;i++)
    {
        cin>>y;
        if (y=='*')
            z++;
    if (y=='>')
        z=z+2;
if (y=='<')
    continue;
        if (z==21)
            z=1;if (z==22)
                z=2;


    }

cout << z;
}




