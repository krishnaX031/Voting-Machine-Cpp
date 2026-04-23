#include <iostream>
#include <fstream>
using namespace std;

class Candidate {
public:
    string name;
    int votes;
};

int main() {
    Candidate c[3];

    c[0].name = "Rahul";
    c[1].name = "Priya";
    c[2].name = "Amit";

    c[0].votes = 0;
    c[1].votes = 0;
    c[2].votes = 0;

    int voted[100] = {0};

    int choice;

    do {
        cout << "\nAdvanced Voting Machine";
        cout << "\n1 Voter Panel";
        cout << "\n2 Admin Panel";
        cout << "\n3 Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            cout << "Enter Voter ID (1 to 100): ";
            cin >> id;

            if (id < 1 || id > 100) {
                cout << "Invalid ID";
            }
            else if (voted[id] == 1) {
                cout << "You already voted";
            }
            else {
                int vote;

                cout << "\nCandidates";
                cout << "\n1 Rahul";
                cout << "\n2 Priya";
                cout << "\n3 Amit";
                cout << "\nEnter Vote: ";
                cin >> vote;

                if (vote >= 1 && vote <= 3) {
                    c[vote - 1].votes++;
                    voted[id] = 1;
                    cout << "Vote Submitted Successfully";
                }
                else {
                    cout << "Invalid Vote";
                }
            }
        }

        else if (choice == 2) {
            string pass;
            cout << "Enter Admin Password: ";
            cin >> pass;

            if (pass == "admin123") {
                int ch;

                cout << "\n1 Show Result";
                cout << "\n2 Show Winner";
                cout << "\n3 Save Result in File";
                cout << "\nEnter Choice: ";
                cin >> ch;

                if (ch == 1) {
                    cout << "\nResult";
                    for (int i = 0; i < 3; i++) {
                        cout << c[i].name << " : " << c[i].votes << endl;
                    }
                }

                else if (ch == 2) {
                    int max = 0;

                    for (int i = 1; i < 3; i++) {
                        if (c[i].votes > c[max].votes)
                            max = i;
                    }

                    cout << "Winner is " << c[max].name;
                }

                else if (ch == 3) {
                    ofstream file("result.txt");

                    for (int i = 0; i < 3; i++) {
                        file << c[i].name << " : " << c[i].votes << endl;
                    }

                    file.close();
                    cout << "Result Saved in result.txt";
                }
            }
            else {
                cout << "Wrong Password";
            }
        }

    } while (choice != 3);

    return 0;
}
