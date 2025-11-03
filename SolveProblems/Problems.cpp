#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

// Find no repeated number in ordered array  1 1 2 3 3 8 8
int findNonRepeatedNumberInVector(vector<int>& numbers)
{
    unordered_map<int, int> countMap;
    for (int n : numbers)
        countMap[n]++;

    for (auto &pair : countMap)
    {
        if (pair.second == 1)
            return pair.first;
    }

    // if no number found
    return -1;
}

 // rotate the matrix to 90 degree
    // vector<vector<int>> matrix = {
    //     {1, 2, 3},
    //     {4, 5, 6},
    //     {7, 8, 9}};
vector<vector<int>> rotate90Degree(vector<vector<int>> matrix){
        for (int i = 0; i < matrix.size(); i++)
    {
        if (matrix.size() != matrix.at(i).size())
        {
            cout << "Matrix can't shift 90";
            break;
            return matrix;
        }
    }
    // apply transpose

    int i = 0;
    int j = 0;
    int temp = 0;
    for (i = 0; i < matrix.size(); i++)
    {
        for (j = i; j < matrix.size(); j++)
        {
            temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }
    cout << "After Transpose" << endl;

    for (vector<int> v : matrix)
    {
        for (int n : v)
        {
            cout << n << " ";
        }
        cout << endl;
    }

    for (int row=0; row< matrix.size(); row++)
    {
        j = matrix[row].size() - 1;
        i = 0;
        while (i < j)
        {
            temp = matrix[row][i];
            matrix[row][i] = matrix[row][j];
            matrix[row][j] = temp;
            i++;
            j--;
        }
    }

    cout << "After 90 degree rotation" << endl;
    for (vector<int> v : matrix)
    {
        for (int n : v)
        {
            cout << n << " ";
        }
        cout << endl;
    }
    return matrix;
}

// summation of num1 = "500" and number 2 = "1500"
int getIntFromString(string num){
     int base = 1;
     int intValue=0;
    for (int i = num.size() -1; i >= 0; i--)
    {
        char item =num.at(i); 
        intValue += ((int) item - (int) '0') * base;

        base *=10;
    }
    return intValue;
}


void padWithZeros(string &num, int count)
{
    num.insert(0, count, '0');
}
int sumTwoStringNumbers(string num1, string num2){
    int value = 0;
    int carry = 0;
    int result = 0;
    int base = 1;
    int diff = num1.size() - num2.size();
    if (num1.size() > num2.size())
        padWithZeros(num2, num1.size() - num2.size());
    else if (num2.size() > num1.size())
        padWithZeros(num1, num2.size() - num1.size());

    for (int i = num1.size() - 1; i >= 0; i--)
    {
        int digit1 = num1[i] - '0';
        int digit2 = num2[i] - '0';
        value += digit1 + digit2 + carry;
        if (value / 10 > 0)
            carry = 1;
        else
            carry = 0;

        result += (value % 10) * base;
        base *= 10;
    }
    cout << "sum: " << result << endl;
}
