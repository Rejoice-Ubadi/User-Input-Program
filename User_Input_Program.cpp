#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

// Function to reverse file contents
void reverseFile(const string& inputFile, const string& outputFile)
{
    ifstream inFile(inputFile);
    ofstream outFile(outputFile);

    if (!inFile || !outFile)
    {
        cout << "Error opening files." << endl;
        return;
    }

    string fileContent;
    char ch;

    // Read entire file character by character
    while (inFile.get(ch))
    {
        fileContent += ch;
    }

    // Reverse all characters
    reverse(fileContent.begin(), fileContent.end());

    // Write reversed content to output file
    outFile << fileContent;

    inFile.close();
    outFile.close();
}

int main()
{
    const string originalFile = "CSC450_CT5_mod5.txt";
    const string reversedFile = "CSC450-mod5-reverse.txt";

    ofstream appendFile(originalFile, ios::app);

    if (!appendFile)
    {
        cout << "Error opening file for appending." << endl;
        return 1;
    }

    string userInput;

    cout << "Enter text to append to the file: ";
    getline(cin, userInput);

    // Append user input to file
    appendFile << userInput << endl;
    appendFile.close();

    // Reverse file contents
    reverseFile(originalFile, reversedFile);

    cout << "Data appended successfully." << endl;
    cout << "Reversed file created: " << reversedFile << endl;

    return 0;
}
