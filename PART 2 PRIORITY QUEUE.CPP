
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
};

class PriorityQueue {
private:
    Ticket* head;

public:
    PriorityQueue() {
        head = NULL;
    }

    bool isEmpty() {
        return head == NULL;
    }

    void insert(int id, string name, string problem, int priority) {
        Ticket* newNode = new Ticket;
        newNode->id = id;
        newNode->name = name;
        newNode->problem = problem;
        newNode->priority = priority;
        newNode->next = NULL;

        // Insert before head only if priority is higher.
        if (head == NULL || priority < head->priority) {
            newNode->next = head;
            head = newNode;
        }
        else {
            Ticket* current = head;

            // <= keeps earlier records before equal-priority records.
            while (current->next != NULL &&
                   current->next->priority <= priority) {
                current = current->next;
            }

            newNode->next = current->next;
            current->next = newNode;
        }

        cout << "\nInserted Ticket ID: " << id << endl;
        display();
    }

    void display() {
        if (isEmpty()) {
            cout << "Priority Queue is empty.\n";
            return;
        }

        cout << "\nCurrent Priority Queue:\n";
        cout << "ID\tName\t\tPriority\tProblem\n";

        Ticket* current = head;

        while (current != NULL) {
            cout << current->id << "\t"
                 << left << setw(16) << current->name
                 << current->priority << "\t\t"
                 << current->problem << endl;

            current = current->next;
        }
    }

    void serveAll() {
        cout << "\n========== SERVING ORDER ==========\n";

        while (!isEmpty()) {
            Ticket* temp = head;

            cout << "Serving Ticket ID: " << temp->id
                 << " | Name: " << temp->name
                 << " | Priority: " << temp->priority << endl;

            head = head->next;
            delete temp;
        }

        cout << "\nAll tickets have been served.\n";
        display();
    }

    ~PriorityQueue() {
        while (head != NULL) {
            Ticket* temp = head;
            head = head->next;
            delete temp;
        }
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

    PriorityQueue pq;

    cout << "\nIT HELPDESK PRIORITY QUEUE\n";

    cout << "\n========== INSERTING 12 TICKETS ==========\n";

    pq.insert(1401, "Nawal Fatima", "Computer issue", 2);
    pq.insert(1402, "Ali Khan", "Internet issue", 2);
    pq.insert(1403, "Sara Ahmed", "Login problem", 2);
    pq.insert(1404, "Usman Ali", "Printer issue", 2);
    pq.insert(1405, "Ayesha Noor", "Software error", 2);
    pq.insert(1406, "Hamza Khan", "Network issue", 2);
    pq.insert(1407, "Zara Malik", "Email problem", 2);
    pq.insert(1408, "Ahmed Raza", "System error", 2);
    pq.insert(1409, "Hina Shah", "Keyboard issue", 2);
    pq.insert(1410, "Bilal Ahmad", "WiFi problem", 2);
    pq.insert(1411, "Mina Khan", "Update issue", 2);
    pq.insert(1412, "Omar Ali", "Monitor issue", 2);

    cout << "\n========== FINAL PRIORITY QUEUE ==========\n";
    pq.display();

    pq.serveAll();

    return 0;
}
