// #include <C:\msys64\ucrt64\include\c++\14.2.0\x86_64-w64-mingw32\bits\stdc++.h>
#include <iostream>
#include "Helper/FileHelper.h"
#include <unordered_map>
using namespace std;


int main()
{
    // ifstream input("input.txt");
    // ofstream output("output.txt");
    // FileHelper file(input, output);
    // vector<int> numbers = file.ReadArrayOfInt();
    vector<string> inputWords = {"i", "love", "leetcode", "i", "love", "coding"};

    unordered_map<string, int> words;
    for(auto& str : inputWords){
        words[str]++;
    }  

    
    return 0;
}
