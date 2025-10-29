#ifndef FILEHELPER_H
#define FILEHELPER_H
#include <fstream>
#include <vector>

using namespace std;
class FileHelper
{
private:
    ifstream &_inputFile;
    ofstream &_outputFile;

public:
    FileHelper(ifstream &inputFile, ofstream &outputFile);
    ~FileHelper();

    // Reading functions
    int ReadInt();
    vector<int> ReadArrayOfInt();
    string ReadString();
    vector<string> ReadArrayOfString();

    // Writing functions
    void WriteInt(int value);
    void WriteArrayOfInt(const vector<int> &numbers);
    void WriteString(const string &text);
    void WriteArrayOfString(const vector<string> &lines);
};

#endif