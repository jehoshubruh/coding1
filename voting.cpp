#include <iostream>
#include <string>
using namespace std;

struct cont{

    string name[4]={"Noelle", "Kris", "Susie", "Berdly"};
    int score[4] = {0,0,0,0};

};

int main() {
    
    system("cls");

    int c;
    cont call;

    cout << "Vote for class leader"<<endl; 
    cout << "1. Noelle\n2. Kris\n3. Susie\n4. Berdly\n0. End voting"<<endl;

    do {

        cout << "Vote: "; cin >> c;

        if (c < 0 || c > 4){

            cout << "Invalid input, try again!"<<endl;

        } else {

            call.score[c - 1]++;

        }

    } while (c != 0);



    system("cls");


    cout << "Results"<<endl;

    for (int i = 0; i < 4; i++){

        cout << call.name[i] << " = " << call.score[i]<<endl;

    }

    int temp = call.score[0];
    int winner = 0;

    for (int i = 0; i < 3; i++){

        if (temp < call.score[i + 1]){

            temp = call.score[i + 1];
            winner = i + 1;

        }

    }

    bool tie = false;

    for (int i = 0; i < 4; i++){

        if (call.score[winner] == call.score[i] && winner != i){

            if (tie == false){

                cout << "Winner (tied): " << call.name[winner];
                tie = true;

            }

            cout << ", " << call.name[i];

        }

    }

    if (tie == false){

        cout << "Winner: " << call.name[winner];

    }

    return 0;
}