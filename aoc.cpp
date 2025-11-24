#include <iostream>
#include <fstream>
#include <list>
#include <algorithm>
#include <vector>

using namespace std;

void day12();

int main(int argc, char const *argv[])
{
    day12();
    return 0;
}

void day12(){

    fstream fin("file", fstream::in);
    
    ofstream fout;
    fout.open("input12modified.txt");
    
    if(!fin.is_open()){
        cerr << "File couldn't open!\n";
        return;
    }
  

    vector<char> valids = {'-', '0', '1', '2', '3', '4', '5', '6', 
    '7', '8', '9'};
    char replace = ' ';

    char ch;
    while(fin.get(ch)){
        bool isValid = false;

        for(auto& c : valids){
            if(ch == c){
                isValid = true;
            }
        }

        if(!isValid)
            fout << " ";
        else
            fout << ch;
        
    }
    fin.close();
}
