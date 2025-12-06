#include <iostream>
using namespace std;

int genererateRandom(){
    srand(time(0));

    return rand()%99;
}

bool checkGuess(int target, int guess){
    if(target==guess){
        return true;
    }else{
        return false;
    }
}

void playGame(int score = 100){
    int guess;
    cout<<"Enter your guess: ";
    cin>>guess;

    int target = genererateRandom();

    if(checkGuess(target, guess)){
        cout<<"Correct"<<"\n";
        cout<<"Your score: "<<score<<"\n";
        return;
    }

    while(!checkGuess(target, guess) && score>=0){
        cout<<"Wrong! Enter another guess: ";
        score-=10;
        cin>>guess;
    }

    cout<<"Your score is "<<score<<"\n";

}

int main(){
    playGame();
    
}