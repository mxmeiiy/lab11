#include <iostream>
#include <cstdlib>
#include <string>
#include <ctime>
using namespace std;

int main() {
    cout << "Press Enter 3 times to reveal your future.";
    cin.get();
    cin.get();
    cin.get();
    string g;
    srand(time(0));
    int x = rand()%9;
    switch (x) {
        case 0: 
            g = "A";
            break;
        case 1:
            g = "B+";
            break;
        case 2:
            g = "B";
            break;
        case 3: 
            g = "C+";
            break;
        case 4: 
            g = "C";
            break;
        case 5: 
            g = "D+";
            break;
        case 6: 
            g = "D";
            break;
        case 7: 
            g = "F";
            break;
        case 8: 
            g = "W";
            break;
    }
    
    cout << "You will get "<< g << " in this 261102.";
}