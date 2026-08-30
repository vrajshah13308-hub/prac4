#include <iostream>
#include <string>
#include <cctype>
#include <fstream>
using namespace std;

int main(){
    cout << "Enter your numbers: ";
    string str;
    getline(cin, str);
    ofstream outFile("input_nos.txt");
    if (!outFile){
        cout << "Error occured while opening the file. " << endl;
        return 1;
    } else {
    outFile << str;
    outFile.close();}
        double posSum=0, negSum=0, posCount=0, negCount = 0;
    for (int i=0 ; i < str.length(); i++){
        if(str[i] > 0){
            posSum += str[i];
            posCount++;   
        }
        else {
            negSum += str[i];
            negCount++;
        }
    }
    ofstream inFile("output_nos.txt");
    if (!inFile){
        cout << "Error opening file. " << endl;
        return 1;
    }
    double posAvg = posSum / posCount;
    double negAvg = negSum / negCount;
    ofstream outFile2("output_nos.txt");
    if (!outFile2){
        cout << "Error while opening the output file." << endl;
        return 1;
    }
    outFile2 << "Positive Average: " << posAvg << endl;
    outFile2 << "Negative Average: " << negAvg << endl;
    outFile2.close();
}