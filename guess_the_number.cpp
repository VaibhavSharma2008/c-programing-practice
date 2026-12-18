#include <iostream>
using namespace std;

// Write your code here
void guessGame() {
    int number;
    int tries;
    int total=0;
    std::cin>>number>> tries;
    for (int i = 0; i < tries; i++){
        total++;
        int temp;
        std::cin>>temp;
        if (temp>number){
            std::cout<< "Too High"<<std::endl;
        }
        else if (temp<number){
            std::cout<< "Too Low"<<std::endl;
        }
        else if (temp==number){
            std::cout << "Correct"<<std::endl;
            std::cout << "Attempts Used: "<< total;
            break;
        }
        else{
            std::cout << "Game Over";
        }
    }
}

// Locked code
int main() {
    guessGame();
    return 0;
}