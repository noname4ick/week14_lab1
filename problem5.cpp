#include <iostream>
#include <fstream>
using namespace std;

int main(){

    fstream fileA("a.txt",ios::in);
    fstream fileB("b.txt",ios::in);
    int count = 0,num;
    while(!fileA.eof()){
        fileA>>num;
        count++;
    }
    while(!fileB.eof()) {
        fileB>>num;
        count++;
    }
    fileA.close();
    fileB.close();
    cout<<"Count of the integers: "<<count<<endl;
    return 0;
}