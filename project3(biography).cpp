#include <iostream>
#include <string>
using namespace std;

int main() {
     
     string Name, Surname, Hometown;
     int Age;

     
     std::cout<<"what is your first name?."<<endl;
     cin>> Name;
     std::cout<<"what is your surname name?."<<endl;
     cin>> Surname;
     std::cout<<"what is you age?."<<endl;
     cin>> Age;
     std::cout<<"what is your Hometown?."<<endl;
     cin>> Hometown;
     std::cout << std::endl;
     std::cout<< Name <<" "<< Surname <<
	 std::endl<< Age <<
	 std::endl<< Hometown << std::endl;
     
     return 0;
}

