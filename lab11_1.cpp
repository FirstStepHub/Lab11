#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std ;

int main() {
    cout << "Press Enter 3 times to reveal your future." ;
    
    string space ;
    getline(cin,space) ;
    getline(cin,space) ;
    getline(cin,space) ;
    
    srand(time(0)) ;
    int randomGrade = rand()%9 ;
    string grades[] = {"A","B+","B","C+","C","D+","D","F","W"} ;
    
    cout << "You will get " << grades[randomGrade] << " in this 261102." ;
    
    return 0 ;
}