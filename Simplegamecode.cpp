
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

int main()
{
    srand(time(0));

    int choice;
    int player1 = 0;
    int player2 = 0;
    int rounds = 10;

    cout << "================================\n";
    cout << "       FOOD RUSH GAME!\n";
    cout << "================================\n";

    cout << "\nChoose your game mode:\n";
    cout << "1. Player vs Computer\n";
    cout << "2. Player vs Player\n";

    cout << "\nEnter your choice: ";
    cin >> choice;

    if (choice != 1 && choice != 2)
    {
        cout << "Invalid choice!";
        return 0;
    }

    cout << "\nLet the eating competition begin!\n";

    for (int i = 1; i <= rounds; i++)
    {
        cout << "\nRound " << i << endl;
        cout << "Press ENTER to eat food!\n";

        cin.ignore();

        cout << "Player 1, press ENTER: ";
        cin.get();

        player1 += rand() % 3 + 1;

        if (choice == 1)
        {
            int computer = rand() % 3 + 1;
            player2 += computer;

            cout << "Computer ate " << computer
                 << " pieces of food!\n";
        }
        else
        {
            cout << "Player 2, press ENTER: ";
            cin.get();

            int food = rand() % 3 + 1;
            player2 += food;
        }

        cout << "Player 1 score: " << player1 << endl;
        cout << "Player 2 score: " << player2 << endl;
    }

    cout << "\n========== FINAL RESULTS ==========\n";

    cout << "Player 1 ate: " << player1 << " pieces\n";
    cout << "Player 2 ate: " << player2 << " pieces\n";

    if (player1 > player2)
    {
        cout << "\nPLAYER 1 WINS! CONGRATULATIONS!\n";
    }
    else if (player2 > player1)
    {
        cout << "\nPLAYER 2 WINS! CONGRATULATIONS!\n";
    }
    else
    {
        cout << "\nIT IS A DRAW!\n";
    }

    cout << "\nThanks for playing FOOD RUSH!\n";

    return 0;
}
