#include <iostream>
#include <fstream>
#include <string>

using namespace std;


string processFile(ifstream &inputFile) {
    string line;
    string final;
    while (getline(inputFile, line)) {
        final += line;
    }

    for (int i = 0; i < final.length(); ++i) {
        if (final[i] == ',') {
            final[i] = ' ';
        }
    }


    for (int i = 0; i < final.length(); ++i) {

        if (final[i] == ' ') {
            i++;
        } else {
            string number;
            number += final[i];
        }

    }
    return final;
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        cout << "Usage: " << argv[0] << " <input_file>" << endl;
        return 1;
    }

    ifstream inputFile(argv[1]);
    if (!inputFile) {
        cout << "Error opening file: " << argv[1] << endl;
        return 1;
    }

    string result = processFile(inputFile);
    inputFile.close();

    return 0;
}