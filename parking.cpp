#include <iostream>
#include <string>
using namespace std;

struct car{

    string plate;
    string color;

};

void add(car call[], int &parked, int &av){

    if (av != 0){

        cout << "Adding car..."<<endl;

        cout << "Plate: "; cin >> call[parked].plate;
        cout << "Color: "; cin >> call[parked].color;

        parked++;
        av--;

        cout << "Car added!"<<endl<<endl;

    } else {

        cout << "Parking full!" << endl<<endl;

    }

}

void check(car call[], int &parked, int &av){

    if(parked != 0){

        for (int i = 0; i < parked; i++){

            cout << "Car #" << i+1 << endl<< "- Plate: " << call[i].plate << endl<< "- Color: " << call[i].color << endl<<endl;

        }

    } else {

        cout << "Parking empty!" << endl<<endl;

    }

}

void removecar(car call[], int &parked, int &av){

    int c;

    if(parked != 0){

        cout << "Removing car..."<<endl;

        check (call, parked, av);

        do {

            cout << "Remove: "; cin >> c;

            c--;

            if (c < 0 || c > parked){

                cout << "Invalid input, try again!"<< endl;

            }

        } while (c < 0 || c > parked);

        for (int i = c; i < parked; i++){

            call[i] = call[i + 1];

        }

        parked--;
        av++;

        cout << "Car removed!"<<endl<<endl;

    } else {

        cout << "Parking empty!" << endl<<endl;

    }

}

int main() {
    
    car call[5];
    int parked = 0;
    int av = 5;
    int c;

    do {

        cout << "There are " << av << " available parking slots..."<<endl;
        cout << "1. Add car\n2. Check parking\n3. Remove car\n0. Exit program"<<endl;

        cout << "Choice: "; cin >> c;

        switch (c){

            case 1:
                add(call, parked, av);
                break;

            case 2:
                check(call, parked, av);
                break;
            
            case 3:
                removecar(call, parked, av);
                break;

            case 0:
                break;

            default:
                cout << "Invalid input, try again!" <<endl<<endl;
                break;

        }

    } while (c != 0);

    return 0;
}