
// Student Name: NAWAL FATIMA
// Roll Number: F24-0914
// Assignment 3 - Part 1: Queue Using Linked List

#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct Ticket {
    string id;
    string name;
    string problem;
    int priority;
    Ticket* next;
};

class Queue {
private:
    Ticket* frontNode;
    Ticket* rearNode;
    int count;

public:
    Queue() {
        frontNode = NULL;
        rearNode = NULL;
        count = 0;
    }

    bool isEmpty() {
        return frontNode == NULL;
    }

    void enqueue(string id, string name,
                 string problem, int priority) {

        Ticket* newNode = new Ticket;

        newNode->id = id;
        newNode->name = name;
        newNode->problem = problem;
        newNode->priority = priority;
        newNode->next = NULL;

        if (isEmpty()) {
            frontNode = rearNode = newNode;
        }
        else {
            rearNode->next = newNode;
            rearNode = newNode;
        }

        count++;
        cout << "Ticket " << id << " inserted successfully.\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty! Cannot dequeue.\n";
            return;
        }

        Ticket* temp = frontNode;

        cout << "Removed Ticket: " << temp->id
             << " - " << temp->name << endl;

        frontNode = frontNode->next;

        if (frontNode == NULL) {
            rearNode = NULL;
        }

        delete temp;
        count--;
    }

    void front() {
        if (isEmpty()) {
            cout << "Front: Queue is empty.\n";
        }
        else {
            cout << "Front: " << frontNode->id
                 << " - " << frontNode->name << endl;
        }
    }

    void displayRear() {
        if (isEmpty()) {
            cout << "Rear: Queue is empty.\n";
        }
        else {
            cout << "Rear: " << rearNode->id
                 << " - " << rearNode->name << endl;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty!\n";
            return;
        }

        Ticket* temp = frontNode;

        cout << "\nID       Name                 Priority\n";
        cout << "------------------------------------------\n";

        while (temp != NULL) {
            cout << temp->id << "   "
                 << temp->name << "       "
                 << temp->priority << endl;

            temp = temp->next;
        }
    }

    void showStatus() {
        front();
        displayRear();
        cout << "Current Queue Size: " << count << endl;
    }

    ~Queue() {
        while (!isEmpty()) {
            Ticket* temp = frontNode;
            frontNode = frontNode->next;
            delete temp;
        }
        rearNode = NULL;
    }
};

void showBanner() {
    time_t now = time(0);
    tm* current = localtime(&now);
    char date[50], timeText[50];

    strftime(date, sizeof(date), "%d-%m-%Y", current);
    strftime(timeText, sizeof(timeText), "%I:%M:%S %p", current);

    cout << "============================================\n";
    cout << "       DATA STRUCTURES AND ALGORITHMS\n";
    cout << "                ASSIGNMENT 3\n";
    cout << "Student Name : NAWAL FATIMA\n";
    cout << "Roll Number  : F24-0914\n";
    cout << "Date         : " << date << endl;
    cout << "Time         : " << timeText << endl;
    cout << "============================================\n";
}

int main() {
    showBanner();

    Queue q;

    cout << "\nPART 1: QUEUE USING LINKED LIST\n";

    cout << "\n--- INSERTING 12 TICKETS ---\n";

    q.enqueue("1401", "NAWAL FATIMA",
              "Computer not starting", 2);
    q.enqueue("1402", "Ali Khan",
              "Internet connection issue", 2);
    q.enqueue("1403", "Sara Ahmed",
              "Printer not working", 2);
    q.enqueue("1404", "Usman Ali",
              "Software installation", 2);
    q.enqueue("1405", "Ayesha Noor",
              "Keyboard problem", 2);
    q.enqueue("1406", "Hamza Shah",
              "Email login issue", 2);
    q.enqueue("1407", "Fatima Iqbal",
              "System running slowly", 2);
    q.enqueue("1408", "Ahmed Raza",
              "WiFi connection issue", 2);
    q.enqueue("1409", "Hira Khan",
              "Monitor problem", 2);
    q.enqueue("1410", "Bilal Ahmed",
              "Mouse not working", 2);
    q.enqueue("1411", "Zain Ali",
              "Windows update issue", 2);
    q.enqueue("1412", "Maham Noor",
              "Application error", 2);

    cout << "\n--- COMPLETE QUEUE ---\n";
    q.display();

    cout << "\n--- DEQUEUE FIRST THREE TICKETS ---\n";

    for (int i = 1; i <= 3; i++) {
        cout << "\nDequeue Operation " << i << endl;
        q.dequeue();
        q.showStatus();
    }

    cout << "\n--- REMOVING REMAINING TICKETS ---\n";

    while (!q.isEmpty()) {
        q.dequeue();
    }

    cout << "\n--- EMPTY QUEUE DEMONSTRATION ---\n";
    q.display();
    q.showStatus();

    cout << "\nTrying to dequeue from empty queue:\n";
    q.dequeue();

    cout << "\nProgram completed successfully.\n";

    return 0;
}
