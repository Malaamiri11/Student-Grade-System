/*This project is to showcase my understanding of vectors*/

#include <iostream>
#include<vector>
#include <string>
#include<limits>





int main() {



std::cout << "1. Add a student " <<'\n';
std::cout << "2. Add score to the user " << '\n';
std::cout << "3. Exit\n"; 
int user;//gets the user input type string
// need to allow user to choose with strin lets allow user to type a number for input
std:: cout << "Please choose one of the options: "<<'\n';
//gets the user string input all of it
// we must properly check that the user cannot type anything but string
//ensures user types integer
while(!(std::cin >>user)) {
  std:: cout << "invalid Input. Please type an integer. " << '\n'; 
  std::cin.clear();
  std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}
std:: cout << "You entered: " << user << '\n'; 

if(user== 1)
// we want the student to be able to add their name to the vector
// we must als ensure user types in a string not integer
{
  std::vector<std::string> students{"Alex" , "Jane", "Hubert"};
  //vector made type string for students
 //we must add the student grades into the vector
  std:: cout << "Please write your name:"<<'\n'; 
  std:: string vecin;
  std:: cin >> vecin; 
 getline(std::cin,vecin); 
 while(!(std::cin>>vecin)){
  std:: cout << "Invalid. Please type your name." << '\n';
  std::cin.clear();// serves as a red flag for the user lets them try again
  std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  //Even after clearing the error flag,
  // the bad input is still sitting in the buffer (like a clogged pipe). This line flushes it out.
  //means ignore everything 
  students.push_back(vecin); 
  //adds to the vector

 }

std:: cout << " You entered:" << vecin << '\n';
} 

else if(user == 2)
// we must allow user to add grade for student
{
  std::vector<int>student_grades{32,35,94}; 
  for(int student_grades: student_grades){
      std:: cout << student_grades <<'\n';
      //this loop is how to display the elements in the vector
  } 
  int _scorer;

  std:: cout <<"Please input your score:" << std::endl; 
  std:: cin >> _scorer;
  //after user input we must add it to the vector
  std:: cout << "Your input has been added:" << _scorer << std:: endl;
 
  student_grades.push_back(_scorer); 
  //how u add an element to the vector
  for(int student_grades: student_grades){
    std:: cout << student_grades << '\n';
  }

  std:: cout << "Your score has been added:" << '\n'; 

}
else if(user == 3)
{
  std:: cout << "Exiting program" << '\n';

}



    return 0; 
}