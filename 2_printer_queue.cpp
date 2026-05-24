#include <iostream>
#include <queue>
#include <string>
using namespace std;

queue<string> q;

void addJob() {
    string job;
    cout << "Enter job name: ";
    cin.ignore();
    getline(cin, job);
    q.push(job);
    cout << "Job added.\n";
}

void printNext() {
    if (q.empty()) {
        cout << "No jobs in queue.\n";
        return;
    }
    cout << "Printing: " << q.front() << "\n";
    q.pop();
}

void showPending() {
    if (q.empty()) {
        cout << "No pending jobs.\n";
        return;
    }
    queue<string> temp = q;
    int i = 1;
    while (!temp.empty()) {
        cout << i++ << ". " << temp.front() << "\n";
        temp.pop();
    }
}

int main() {
    int choice;
    do {
        cout << "\n1. Add Job\n2. Print Next\n3. Show Pending\n0. Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) addJob();
        else if (choice == 2) printNext();
        else if (choice == 3) showPending();
    } while (choice != 0);
    return 0;
}
