#include <iostream>
#include <fstream>
using namespace std;

int main(){

    fstream file_text("text.txt",ios::in);
    if(!file_text.is_open()) {
        cout<<"File is not found"<<endl;
        return 1;
    }
    string line;
    int count = 0;
    while(!file_text.eof()) {
        getline(file_text,line);
        count++;
    }
    file_text.close();
    cout<<"Number of lines in the file: "<<count<<endl;
    return 0;
}