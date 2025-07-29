#include <iostream>
#include <fstream>
#include <string>

int main) {
const std:: string filename =
"LineUp.txt";
std:: ifstream
inputFile(filename);
if (!inputFile) {
std:: cerr « "Error opening
file: " « filename « std:: endl;
return 1;
std:: string name;
int studentCount = 0;
std:: string frontStudent; std:: string endStudent;

  //read first names to initialize smallest and largest

  if (inputFile « name) {
    frontStudent = name; 
    endStudent = name;
    studentCount = 1

      //read remaining names
      while (inputFile « name)

      //check if name is before frontStudent
      if (name < frontStudent)
        frontStudent = name;

        //check if name is after endStudent
        if (name > endStudent)  
        endStudent = name;
  }else 1
  std:: cout < "No names
  found in the file." « std:: endl;
  return 0;
  // Output results
  std:: cout < "Number of students: " « studentCount « std:: endl;
  std:: cout < "Student at the
  front of the line: " « frontStudent « std:: endl;
  std:: cout < "Student at the end of the line: " « endStudent « std:: endl;
  return 0;
