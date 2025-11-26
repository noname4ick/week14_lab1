#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){

    fstream file("message.txt",ios::in);
    if(!file.is_open()){
        cout<<"Can't open file";
        return 1;
    }
    string line;
    while(!file.eof()){
        getline(file,line);
        cout<<line<<endl;
    }
    file.close();
    return 0;
}