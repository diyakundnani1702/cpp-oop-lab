#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Class
class Match
{
public:
    string team_a;
    string team_b;
    int runs_a;
    int runs_b;
};

// Write sample matches
void writeSampleMatches()
{
    ofstream file("matches.txt");

    if (!file.is_open())
    {
        cout << "File cannot be created!" << endl;
        return;
    }

    Match m[6] =
    {
        {"Lions", "Sharks", 182, 175},
        {"Tigers", "Eagles", 145, 150},
        {"Wolves", "Falcons", 200, 190},
        {"Panthers", "Bulls", 165, 165},
        {"Dragons", "Hawks", 210, 198},
        {"Kings", "Riders", 175, 180}
    };

    for (int i = 0; i < 6; i++)
    {
        file << m[i].team_a << " "
             << m[i].runs_a << " "
             << m[i].team_b << " "
             << m[i].runs_b << endl;
    }

    file.close();

    cout << "Sample matches saved successfully!" << endl;
}

// Read matches from file
int loadMatches(Match m[])
{
    ifstream file("matches.txt");

    if (!file.is_open())
    {
        return 0;
    }

    int count = 0;

    while (count < 20 &&
           file >> m[count].team_a
                >> m[count].runs_a
                >> m[count].team_b
                >> m[count].runs_b)
    {
        count++;
    }

    file.close();

    return count;
}

// Show scorecard
void showScorecard()
{
    Match m[20];

    int count = loadMatches(m);

    if (count == 0)
    {
        cout << "No matches saved yet" << endl;
        return;
    }

    cout << "\n===== CRICKET SCORECARD =====\n";

    for (int i = 0; i < count; i++)
    {
        if (m[i].runs_a > m[i].runs_b)
        {
            cout << m[i].team_a << " "
                 << m[i].runs_a << " beat "
                 << m[i].team_b << " "
                 << m[i].runs_b << endl;
        }
        else if (m[i].runs_b > m[i].runs_a)
        {
            cout << m[i].team_b << " "
                 << m[i].runs_b << " beat "
                 << m[i].team_a << " "
                 << m[i].runs_a << endl;
        }
        else
        {
            cout << m[i].team_a << " "
                 << m[i].runs_a << " vs "
                 << m[i].team_b << " "
                 << m[i].runs_b << " - tied" << endl;
        }
    }

    cout << "\nTotal Matches: " << count << endl;
}

// Add new match
void addMatch()
{
    Match m;

    cout << "\nEnter First Team Name: ";
    cin >> m.team_a;

    cout << "Enter First Team Runs: ";
    cin >> m.runs_a;

    cout << "Enter Second Team Name: ";
    cin >> m.team_b;

    cout << "Enter Second Team Runs: ";
    cin >> m.runs_b;

    ofstream file("matches.txt", ios::app);

    if (!file.is_open())
    {
        cout << "File cannot be opened!" << endl;
        return;
    }

    file << m.team_a << " "
         << m.runs_a << " "
         << m.team_b << " "
         << m.runs_b << endl;

    file.close();

    cout << "\nMatch added successfully!" << endl;
}

// Highest score
void highestScore()
{
    Match m[20];

    int count = loadMatches(m);

    if (count == 0)
    {
        cout << "No matches saved yet" << endl;
        return;
    }

    int highest = -1;
    string team;

    for (int i = 0; i < count; i++)
    {
        if (m[i].runs_a > highest)
        {
            highest = m[i].runs_a;
            team = m[i].team_a;
        }

        if (m[i].runs_b > highest)
        {
            highest = m[i].runs_b;
            team = m[i].team_b;
        }
    }

    cout << "\n===== HIGHEST SCORE =====\n";
    cout << "Team: " << team << endl;
    cout << "Runs: " << highest << endl;
}

// Main function
int main()
{
    int choice;

    // Uncomment this line once to create the initial sample file.
	// writeSampleMatches();

    do
    {
        cout << "\n===== CRICKET SCORECARD MENU =====\n";
        cout << "1. Show Scorecard" << endl;
        cout << "2. Add Match" << endl;
        cout << "3. Highest Score" << endl;
        cout << "4. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                showScorecard();
                break;

            case 2:
                addMatch();
                break;

            case 3:
                highestScore();
                break;

            case 4:
                cout << "\nThank you!" << endl;
                break;

            default:
                cout << "\nInvalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}

