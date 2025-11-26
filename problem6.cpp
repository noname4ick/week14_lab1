#include <iostream>
#include <fstream>
using namespace std;

int main(){

    fstream fileA("source.txt",ios::in);
    fstream fileB("copy.txt",ios::out);
    string line;
    while(!fileA.eof()){
        getline(fileA,line);
        fileB<<line<<endl;
    }
    fileA.close();
    fileB.close();
    return 0;
}