#include "FileHelper.h"
#include <vector>
#include <iostream>
#include <sstream>

FileHelper::FileHelper(ifstream &inputFile, ofstream &outputFile)
    : _inputFile(inputFile), _outputFile(outputFile)
{
    if (!_inputFile.is_open())
    {
        cerr << "Error: input file is not open!" << endl;
    }
    if (!_outputFile.is_open())
    {
        cerr << "Error: output file is not open!" << endl;
    }
    cout << "Input and output files readed correctly" << endl;
};

FileHelper::~FileHelper()
{
    if (_inputFile.is_open()) _inputFile.close();
    if (_outputFile.is_open()) _outputFile.close();
}

// ---------------- READ FUNCTIONS ----------------
int FileHelper::ReadInt()
{
    int value;
    if (_inputFile >> value)
        return value;
    else
    {
        cerr << "Error: could not read integer from file." << endl;
        return 0;
    }
}

vector<int> FileHelper::ReadArrayOfInt()
{
    vector<int> numbers;
    int num;
    while (_inputFile >> num)
        numbers.push_back(num);
    return numbers;
}

string FileHelper::ReadString()
{
    string line;
    if (getline(_inputFile, line))
        return line;
    else
    {
        cerr << "Error: could not read string from file." << endl;
        return "";
    }
}

vector<string> FileHelper::ReadArrayOfString()
{
    vector<string> lines;
    string line;
    while (getline(_inputFile, line))
        if (!line.empty())
            lines.push_back(line);
    return lines;
}

// ---------------- WRITE FUNCTIONS ----------------
void FileHelper::WriteInt(int value)
{
    _outputFile << value << " ";
}

void FileHelper::WriteArrayOfInt(const vector<int>& numbers)
{
    for (int num : numbers)
        _outputFile << num << " ";
    _outputFile << endl;
}

void FileHelper::WriteString(const string& text)
{
    _outputFile << text << endl;
}

void FileHelper::WriteArrayOfString(const vector<string>& lines)
{
    for (const auto& line : lines)
        _outputFile << line << endl;
}