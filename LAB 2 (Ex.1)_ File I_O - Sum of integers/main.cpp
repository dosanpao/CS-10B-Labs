#include <fstream>
#include <iostream>
#include <cstdlib> 

using namespace std;

int fileSum(string nameOfFile);

int main() {

   string filename;
   int sum = 0;
   
   cout << "Enter the name of the input file: ";
   cin >> filename;
   cout << endl;
   
   sum = fileSum(filename);

   cout << "Sum: " << sum << endl;
   
   return 0;
}

int fileSum(string nameOfFile) {
   ifstream inFS;
   int num;
   int sum = 0;

   inFS.open(nameOfFile);
   if (!inFS.is_open()) {
      cout << "Error opening " << nameOfFile<< endl;
      exit(EXIT_FAILURE);
   }
   while (inFS >> num) { 
      sum += num;
   }
   inFS.clear();
   inFS.close();
   return sum;
}
