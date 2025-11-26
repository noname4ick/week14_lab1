#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    string filename;
    cin>>filename;
    fstream file(filename+".txt", ios::in);

    if(!file.is_open()) {
        cout<<"File is not found"<<endl;
        return 1;
    }
    char c;
    int count = 0;
    while(file>>c) {
        count++;
    }

    file.close();
    cout<<"Number of characters: "<<count<<endl;
    return 0;
}