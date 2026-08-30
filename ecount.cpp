#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){
    string str;
    getline(cin, str);
    ofstream outFile("MyFile.txt");
    if (!outFile){
        cout << "Error occured while opening the file. " << endl;
        return 1;
    } else {
    outFile << str;
    outFile.close();
}
    ifstream inFile("MyFile.txt");
    string str2;
    getline(inFile, str2);
    int ecount = 0;
    for (int i=0 ; i < str2.length(); i++){
        if(str2[i] == 'e' || str2[i] == 'E'){
            ecount++;
        }
    }
    cout << "Enter a number ";
    int i;
    cin>> i;
    cout << str2[i-1]<<endl;
    cout << "Number of times E has appeared= " << ecount;
    return 0;
}