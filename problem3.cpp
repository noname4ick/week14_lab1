//
// Created by Biloliddin Nematov on 11/26/25.
//#include <iostream>
#include <fstream>
#include <iostream>
using namespace std;

int main(){

    fstream file("numbers.txt",ios::in);
    if(!file.is_open()){
        cout<<"Can't open file";
        return 1;
    }
    int max = 0,num;
    while(!file.eof()){
        file>>num;
        if(num>max) {
            max = num;
        }
    }
    file.close();
    cout<<"Max: "<<max<<endl;
    return 0;
}