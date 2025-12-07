#include <fstream>
#include <iostream>
#include <cstdlib> //needed for exit function

using namespace std;

// Place fileSum prototype (declaration) here
int fileSum(string fileName);

int main() {
   ifstream fileInput;
   string filename;
   int sum = 0;
   
   cout << "Enter the name of the input file: ";
   cin >> filename;
   cout << endl;

   fileInput.open(filename);

   // open the file and checking to see if it is actually opened. 
   if(!fileInput.is_open()){
      cout << "Error opening " << filename << endl;
      exit(EXIT_FAILURE);
   }
   
   sum = fileSum(filename);

   fileInput.close();

   cout << "Sum: " << sum << endl;
   
   return 0;
}

// Place fileSum implementation here
int fileSum(string filename){
   ifstream fileInput2;
   int sum = 0;
   int input;

   fileInput2.open(filename);
   while(!fileInput2.eof()){
      fileInput2 >> input;
      cout << input << endl;
      sum += input;
   }

   fileInput2.close();
   return sum;
}