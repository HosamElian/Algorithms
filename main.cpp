// #include <C:\msys64\ucrt64\include\c++\14.2.0\x86_64-w64-mingw32\bits\stdc++.h>
#include <iostream>
#include "Helper/FileHelper.h"
using namespace std;

int main()
{
    ifstream input("input.txt");
    ofstream output("output.txt");

    FileHelper file(input, output);

    vector<int> numbers =  file.ReadArrayOfInt();

    for(int n : numbers){
        cout<<n<<" "<<endl;
    }

    file.WriteArrayOfInt(numbers);

    return 0;
}
