
#include <iostream>
#include <string>
#include <ctime>
#include <iomanip>
using namespace std;

struct Ticket {
    int id;
    string name;
    string problem;
    int priority;
    Ticket* next;
    Ticket* prev;
};

class Deque {
private:
    Ticket* front;
    Ticket* rear;

public:
    Deque() {
        front = NULL;
        rear = NULL;
    }

    bool isEmpty() {
        return front == NULL;
    }

    void display() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }

        cout << "\nCurrent Deque:\n";
        cout << "ID\tName\t\tPriority\tProblem\n";

        Ticket* temp = front;

        while (temp != NULL) {
            cout << temp->id << "\t"
                 << left << setw(16) << temp->name
                 << temp->priority << "\t\t"
                 << temp->problem << endl;

            temp = temp->next;
        }
    }

    void insertRear(int id, string name, string problem, int priority) {
        Ticket* newNode = new Ticket;
        newNode->id = id;
        newNode->name = name;
        newNode->problem = problem;
        newNode->priority = priority;
        newNode->next = NULL;
        newNode->prev = rear;

        if (isEmpty()) {
            front = rear = newNode;
        }
        else {
            rear->next = newNode;
            rear = newNode;
        }

        cout << "\nInserted at REAR: " << id << endl;
        display();
    }

    void insertFront(int id, string name, string problem, int priority) {
        Ticket* newNode = new Ticket;
        newNode->id = id;
        newNode->name = name;
        newNode->problem = problem;
        newNode->priority = priority;
        newNode->prev = NULL;
        newNode->next = front;

        if (isEmpty()) {
            front = rear = newNode;
        }
        else {
            front->prev = newNode;
            front = newNode;
        }

        cout << "\nInserted at FRONT: " << id << endl;
        display();
    }

    void deleteFront() {
        if (isEmpty()) {
            cout << "\nDeque is empty. Cannot delete front.\n";
            return;
        }

        Ticket* temp = front;

        cout << "\nDeleted from FRONT: "
             << temp->id << " - " << temp->name << endl;

        front = front->next;

        if (front == NULL) {
            rear = NULL;
        }
        else {
            front->prev = NULL;
        }

        delete temp;
        display();
    }

    void deleteRear() {
        if (isEmpty()) {
            cout << "\nDeque is empty. Cannot delete rear.\n";
            return;
        }

        Ticket* temp = rear;

        cout << "\nDeleted from REAR: "
             << temp->id << " - " << temp->name << endl;

        rear = rear->prev;

        if (rear == NULL) {
            front = NULL;
        }
        else {
            rear->next = NULL;
        }

        delete temp;
        display();
    }

    ~Deque() {
        while (!isEmpty()) {
            Ticket* temp = front;
            front = front->next;
            delete temp;
        }
        rear = NULL;
    }
};

void showBanner() {
    time_t now = time(0);
    tm* localTime = localtime(&now);

    char date[50], clockTime[50];

    strftime(date, sizeof(date), "%d-%m-%Y", localTime);
    strftime(clockTime, sizeof(clockTime), "%I:%M:%S %p", localTime);

    cout << "====================================================\n";
    cout << "          DATA STRUCTURES AND ALGORITHMS\n";
    cout << "                    ASSIGNMENT 3\n";
    cout << "Student Name : NAWAL FATIMA\n";
    cout << "Roll Number  : F24-0914\n";
    cout << "Date         : " << date << endl;
    cout << "Time         : " << clockTime << endl;
    cout << "====================================================\n";
}

int main() {
    showBanner();

    Deque dq;

    cout << "\nIT HELPDESK DEQUE MANAGEMENT\n";

    cout << "\n===== INSERTING 12 ORIGINAL TICKETS AT REAR =====\n";

    dq.insertRear(1401, "Nawal Fatima", "Computer issue", 2);
    dq.insertRear(1402, "Ali Khan", "Internet issue", 2);
    dq.insertRear(1403, "Sara Ahmed", "Login problem", 2);
    dq.insertRear(1404, "Usman Ali", "Printer issue", 2);
    dq.insertRear(1405, "Ayesha Noor", "Software error", 2);
    dq.insertRear(1406, "Hamza Khan", "Network issue", 2);
    dq.insertRear(1407, "Zara Malik", "Email problem", 2);
    dq.insertRear(1408, "Ahmed Raza", "System error", 2);
    dq.insertRear(1409, "Hina Shah", "Keyboard issue", 2);
    dq.insertRear(1410, "Bilal Ahmad", "WiFi problem", 2);
    dq.insertRear(1411, "Mina Khan", "Update issue", 2);
    dq.insertRear(1412, "Omar Ali", "Monitor issue", 2);

    cout << "\n===== INSERT VIP AT FRONT =====\n";
    dq.insertFront(1499, "VIP Customer", "Urgent server issue", 1);

    cout << "\n===== REMOVE MOST RECENT ORIGINAL TICKET =====\n";
    dq.deleteRear();

    cout << "\n===== DEMONSTRATE DELETION FROM FRONT =====\n";
    dq.deleteFront();

    cout << "\n===== DEMONSTRATE INSERTION AT FRONT =====\n";
    dq.insertFront(1499, "VIP Customer", "Urgent server issue", 1);

    cout << "\n===== DEMONSTRATE INSERTION AT REAR =====\n";
    dq.insertRear(1412, "Omar Ali", "Monitor issue", 2);

    cout << "\n===== DEMONSTRATE DELETION FROM REAR =====\n";
    dq.deleteRear();

    cout << "\n===== FINAL DEQUE =====\n";
    dq.display();

    return 0;
}
