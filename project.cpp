/*                                       PROJECT
    There is a Guesser,a Umpire and three players.
    Guesser will guess a number
    Each players guess their number
    Umpire choose which player guess correct.
*/ 
#include<iostream>
using namespace std;

class Guesser{
    public:
    int guessednum;
    int takeGuesserInput() {
        int x;
        cout<<"Inter Guesser Input: ";
        cin>>x;
        guessednum=x;
        return guessednum;
    }
};

class Player{
    public:
    int playernum;
    int takePlayerInput() {
        int p;
        cout<<"Enter each player input: ";
        cin>>p;
        playernum=p;
        return playernum;
    }
};

class Umpire{
    public:
    int guess;
    int p1num;
    int p2num;
    int p3num;

    void GetNoFromGuesser() {
        Guesser g1;
        guess=g1.takeGuesserInput();
    }
    void GetNoFromPlayers() {
        Player p1;
        Player p2;
        Player p3;
        p1num=p1.takePlayerInput();
        p2num=p2.takePlayerInput();
        p3num=p3.takePlayerInput();
    }
    void PrintResult() {
        if(guess==p1num) {
            if(guess==p2num) {
                if(guess==p3num) {
                    cout<<"All players win the match:"<<endl;
                }
                else {
                    cout<<"player 1 & 2 won the match:"<<endl;
                }
            }
            else {
                if(guess==p3num) {
                    cout<<"Player 1 & 3 won the match:"<<endl;
                }
                else {
                    cout<<"Player 1 is the winner of the match: "<<endl;
                }
            }
        }
        else if(guess==p2num) {
            if(guess==p3num) {
                cout<<"Player 2 & 3 won the match:"<<endl;
            }
            else {
                cout<<"Player 2 is the winner of the match:"<<endl;
            }
        }
        else if(guess==p3num) {
            cout<<"Player 3 is the winner of the match:"<<endl;
        }
        else {
            cout<<"No one able to win match:"<<endl;
        }
    }
};

int main() {
    cout<<"---Let's start the game---"<<endl;
    Umpire u;
    u.GetNoFromGuesser();
    u.GetNoFromPlayers();
    u.PrintResult();
    cout<<"----End Game----";
}