#include <fstream>
#include <iostream>
#include <cstdlib>

using namespace std;

// Place charCnt prototype (declaration) here
int charCnt(string filename, char c);


int main() {
   string filename;
   char ch;
   int chCnt = 0;
   
   cout << "Enter the name of the input file: ";
   cin >> filename;
   cout << endl;
   cout << "Enter a character: ";
   cin.ignore(); // ignores newline left in stream after previous input statement
   cin.get(ch);
   cout << endl;

   chCnt = charCnt(filename, ch);   
   cout << "# of " << ch << "'s: " << chCnt << endl;
   
   return 0;
}

// Place charCnt implementation here
int charCnt(string fileName, char c){
   ifstream fileInput;
   int count = 0;
   string fileString;

   fileInput.open(fileName);

   if(!(fileInput.is_open())){
      cout << "Error opening " << fileName << endl;
      exit(EXIT_FAILURE);
   }

   // we use fileInput.eof in addition to get line in order to get through all of the
   // lines of code, not just one line.
   // DONT USE EOF(), we are checking input until all the content is reached.
   while(getline(fileInput, fileString)){
      // I don't know how to count spaces. 
      // input file stream inFS >>
      // or we can use getline(fileInput, fileName)
      // iterating with a for loop to check all of the characters in the file, which are saved onto a string
      for(unsigned int i = 0; i < fileString.size(); i++){
         if(fileString.at(i) == c){
            count++;
         }
      }
   }

   fileInput.close();

   return count;
}
// read data content only
// 
