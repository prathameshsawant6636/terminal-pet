#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

// Keep a number between 0 and 100
int limit(int value)
{
    if (value < 0)
        return 0;
    if (value > 100)
        return 100;
    return value;
}

// Show the mood as a word
string moodText(int mood)
{
    if (mood >= 70)
        return "Happy";
    if (mood >= 40)
        return "Okay";
    if (mood >= 20)
        return "Bored";
    return "Sad";
}

void feed(int &hunger, int &points)
{
    hunger = limit(hunger - 30);
    points += 5;
    cout << "Yum! Bruno ate the food." << endl;
}

void play(int &mood, int &hunger, int &points)
{
    mood = limit(mood + 25);
    hunger = limit(hunger + 10); // playing makes him hungry
    points += 5;
    cout << "Bruno played and had fun!" << endl;
}

void sleepPet(int &hunger, int &mood)
{
    hunger = limit(hunger + 5);
    mood = limit(mood + 10);
    cout << "Bruno took a nice nap." << endl;
}

int main()
{
    srand(time(0)); // start the random number generator

    string name = "Bruno";
    int level = 1;
    int points = 0;
    int hunger = 50;
    int mood = 50;
    int sick = 0; // counts how many turns the pet is neglected
    int choice = 0;

    while (choice != 4)
    {
        cout << endl;
        cout << "=== TERMINAL PET ===" << endl;
        cout << "Name: " << name << endl;
        cout << "Level: " << level << " (Points: " << points << "/20)" << endl;
        cout << "Hunger: " << hunger << "%" << endl;
        cout << "Mood: " << moodText(mood) << " (" << mood << "%)" << endl;
        cout << endl;
        cout << "1. Feed" << endl;
        cout << "2. Play" << endl;
        cout << "3. Sleep" << endl;
        cout << "4. Exit" << endl;
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1)
        {
            feed(hunger, points);
        }
        else if (choice == 2)
        {
            play(mood, hunger, points);
        }
        else if (choice == 3)
        {
            sleepPet(hunger, mood);
        }
        else if (choice == 4)
        {
            break;
        }
        else
        {
            cout << "Invalid choice. Try 1-4." << endl;
            continue;
        }

        // Time passes: hunger goes up, mood goes down
        hunger = limit(hunger + 8);
        mood = limit(mood - 8);

        // Random event: pet gets bored by itself
        if (rand() % 4 == 0)
        {
            mood = limit(mood - 15);
            cout << name << " got bored all of a sudden!" << endl;
        }

        // Level up
        if (points >= 20)
        {
            level++;
            points = 0;
            cout << "*** LEVEL UP! " << name << " is now level " << level << "! ***" << endl;
        }

        // Check if the pet is neglected
        if (hunger >= 90 || mood <= 10)
        {
            sick++;
            cout << "Warning: " << name << " is not feeling well!" << endl;
        }
        else
        {
            sick = 0;
        }

        // Game over
        if (sick >= 3)
        {
            cout << endl;
            cout << name << " became sick. GAME OVER." << endl;
            cout << "Final level: " << level << endl;
            break;
        }
    }

    cout << "Bye!" << endl;
    return 0;
}
