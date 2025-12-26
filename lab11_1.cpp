#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
    cout << "Press Enter 3 times to reveal your future.";
    string grade;
    int round = 0;
    while (round < 3){
        cin.get();
        round ++;
    }
    srand(time(0));
    int x = rand()%9+1;
    if(x == 1) grade = "A";
    else if(x == 2) grade = "B+";
    else if(x == 3) grade = "B";
    else if(x == 4) grade = "C+";
    else if(x == 5) grade = "C";
    else if(x == 6) grade = "D+";
    else if(x == 7) grade = "D";
    else if(x == 8) grade = "F";
    else grade = "W";
    
     cout << "You will get "<< grade <<" in this 261102.";

}
