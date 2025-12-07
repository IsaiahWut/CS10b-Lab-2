#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main(int argc, char *argv[]) {
   ifstream fileInput;
   string inputFile;
   string outputFile;
   vector<int> inputVector;
   int average = 0;
   int sum = 0;
   int input;
   unsigned int i;
   char commaCheck;
   

   // Assign to inputFile value of 2nd command line argument
   inputFile = argv[1];
   // Assign to outputFile value of 3rd command line argument
   outputFile = argv[2];

   // Create input stream and open input csv file.
   fileInput.open(inputFile);
   
   // Verify file opened correctly.
   // Output error message and return 1 if file stream did not open correctly.
   if(!(fileInput.is_open())){
      cout << "Error opening " << inputFile << endl;
      exit(EXIT_FAILURE);
   }
   
   // Read in integers from input file to vector.
   while(fileInput >> input >> commaCheck){
      inputVector.push_back(input);
   }
   // This gets the last number in the vector.
   fileInput >> input;
   inputVector.push_back(input);

   // Close input stream.
   fileInput.close();
   
   // Get integer average of all values read in.
   for(i = 0; i < inputVector.size(); i++){
      sum += inputVector.at(i);
   }
   average = sum / inputVector.size();

   // Convert each value within vector to be the difference between the original value and the average.
   for(i = 0; i < inputVector.size(); i++){
      inputVector.at(i) = inputVector.at(i) - average;
   }
   
   // Create output stream and open/create output csv file.
   ofstream fileOutput;
   fileOutput.open(outputFile);

   // Verify file opened or was created correctly.
   // Output error message and return 1 if file stream did not open correctly.
   if(!fileOutput.is_open()){
      cout << "Error creating file" << endl;
      return 1;
   }


   // Write converted values into ouptut csv file, each integer separated by a comma.
   for(i = 0; i < inputVector.size(); i++){
      fileOutput << inputVector.at(i);
      if(i != (inputVector.size()-1)){
         fileOutput << ",";
      }
   }   

   // Close output stream.
   fileOutput.close();
   
   return 0;
}
/*
csv has inputs separated by commas. 
IGNORE THE COMMAS - figure out a way to get just the numbers

command line arguments
(int argc, char *argv[])
./a.out file.txt

// we use files because they are organized and because they store data. But in this context we use them for test cases. When testing our code, and inputting data
it is tedious to keep typing it out over and over again. If we have all our data located in a file, the 


*/

