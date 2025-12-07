#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

void readData(const string& fileName, vector<double>& flightPathAng, vector<double>& coefLift);
double interpolation(double b, const vector<double>& flightPathAng, const vector<double>& coefLift);
bool isOrdered(const vector<double>& flightPathAng);
void reorder(vector<double>& flightPathAng, vector<double>& coefLift);

int main(int argc, char* argv[]) {
    string inputFile;
    vector<double> flightPathAng;
    vector<double> coefLift;
    double userAngle;
    string answer;

    inputFile = argv[1];
    readData(inputFile, flightPathAng, coefLift);
    
    if (!isOrdered(flightPathAng)) {
        reorder(flightPathAng, coefLift);
    }
    do {
        cout << "Enter a flight-path angle: ";
        cin >> userAngle; 
        cout << endl;
        cout << interpolation(userAngle, flightPathAng, coefLift) << endl;
        cout << "Do you want to enter another flight-path angle?";
        cin >> answer;
        cout << endl;
    } while (answer == "Yes");

    return 0;
}

void readData(const string& fileName, vector<double>& flightPathAng, vector<double>& coefLift) {
    ifstream inFS;
    double input;
    inFS.open(fileName);
    if (!inFS.is_open()) {
        cout << "Error opening " << fileName << endl;
        exit(1);
    }
    while (inFS >> input) {
        flightPathAng.push_back(input);
        inFS >> input;
        coefLift.push_back(input);
    }
    inFS.clear();
    inFS.close();
}

double interpolation(double b, const vector<double>& flightPathAng, const vector<double>& coefLift) {
    double a = 0, c = 0;
    double coefA = 0, coefC = 0;

    for (unsigned int i = 0; i < flightPathAng.size(); i++) { // setting a and c
        if ((flightPathAng[i] <= b) && (a == 0 || flightPathAng[i] > a)) {
           a = flightPathAng[i];
           coefA = coefLift[i];
        }
        else if ((flightPathAng[i] > b) && (c == 0 || flightPathAng[i] < c)) {
           c = flightPathAng[i];
           coefC = coefLift[i];
        }
    }

    if (a == b) {
        return coefA;
    }   
    
    return coefA + ((b - a) / (c - a)) * (coefC - coefA);
}

bool isOrdered(const vector<double>& flightPathAng) {
    for (unsigned int i = 0; i + 1 < flightPathAng.size(); i++) {
        if (flightPathAng[i] > flightPathAng[i + 1]) {
            return false;
        }
    }
    return true;
}

void reorder(vector<double>& flightPathAng, vector<double>& coefLift) {
    double tempVal;
    int indexSmallest;

    for (unsigned int i = 0; i + 1 < flightPathAng.size(); i++) { // swapping currIndex with index of smallest num
        indexSmallest = i;
        for (unsigned int j = i + 1; j < flightPathAng.size(); j++) {
            if (flightPathAng[j] < flightPathAng[indexSmallest]) { // finding idex of smallest
                indexSmallest = j;
            }
        }
        tempVal = flightPathAng[i];
        flightPathAng[i] = flightPathAng[indexSmallest];
        flightPathAng[indexSmallest] = tempVal;
        
        tempVal = coefLift[i];
        coefLift[i] = coefLift[indexSmallest];
        coefLift[indexSmallest] = tempVal;
    }
}
