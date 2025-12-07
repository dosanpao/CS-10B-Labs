#include <fstream>
#include <iostream>
#include <cstdlib>

using namespace std;

int charCnt(string nameOfFile, char c);


int main() {
   string filename;
   char ch;
   int chCnt = 0;
   
   cout << "Enter the name of the input file: ";
   cin >> filename;
   cout << endl;
   cout << "Enter a character: ";
   cin.ignore(); 
   cin.get(ch);
   cout << endl;


   chCnt = charCnt(filename, ch);  
   cout << "# of " << ch << "'s: " << chCnt << endl;
   
   return 0;
}

int charCnt(string nameOfFile, char c) {
   ifstream inFS;
   char input;
   string checkFile, strInput;
   int count = 0;

   inFS.open(nameOfFile);

   if (!inFS.is_open()) {
      cout << "Error opening " << nameOfFile << endl;
      exit(EXIT_FAILURE);
   }

   while (inFS.get(input)) {
      if (input == c) {
         count++;
      }
   }
   inFS.clear();
   inFS.close();
   return count;
}
