
#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct Ticket {
    int id;
    string name;
};

void showBanner() {
    time_t now = time(0);
    tm* t = localtime(&now);

    char date[50], clockTime[50];

    strftime(date, sizeof(date), "%d-%m-%Y", t);
    strftime(clockTime, sizeof(clockTime), "%I:%M:%S %p", t);

    cout << "========================================\n";
    cout << "             ASSIGNMENT 3\n";
    cout << "Student Name: NAWAL FATIMA\n";
    cout << "Roll Number: F24-0914\n";
    cout << "Date: " << date << endl;
    cout << "Time: " << clockTime << endl;
    cout << "========================================\n";
}

int linearSearch(Ticket arr[], int n, int key) {
    int comparisons = 0;

    cout << "\nLinear Search for ID " << key << endl;

    for (int i = 0; i < n; i++) {
        comparisons++;

        cout << "Comparing with: " << arr[i].id << endl;

        if (arr[i].id == key) {
            cout << "ID FOUND at index " << i << endl;
            cout << "Comparisons: " << comparisons << endl;
            return i;
        }
    }

    cout << "ID NOT FOUND.\n";
    cout << "Comparisons: " << comparisons << endl;
    return -1;
}

void bubbleSort(Ticket arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].id > arr[j + 1].id) {
                Ticket temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearch(Ticket arr[], int n, int key) {
    int low = 0;
    int high = n - 1;
    int comparisons = 0;

    cout << "\nBinary Search for ID " << key << endl;

    while (low <= high) {
        int mid = (low + high) / 2;
        comparisons++;

        cout << "Low: " << low
             << " Mid: " << mid
             << " High: " << high << endl;

        cout << "Checking ID: " << arr[mid].id << endl;

        if (arr[mid].id == key) {
            cout << "ID FOUND at index " << mid << endl;
            cout << "Comparisons: " << comparisons << endl;
            return mid;
        }
        else if (key < arr[mid].id) {
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    cout << "ID NOT FOUND.\n";
    cout << "Comparisons: " << comparisons << endl;
    return -1;
}

int main() {
    showBanner();

    const int N = 12;

    Ticket tickets[N] = {
        {1401, "Nawal Fatima"},
        {1402, "Ali Khan"},
        {1403, "Sara Ahmed"},
        {1404, "Usman Ali"},
        {1405, "Ayesha Noor"},
        {1406, "Hamza Khan"},
        {1407, "Zara Malik"},
        {1408, "Ahmed Raza"},
        {1409, "Hina Shah"},
        {1410, "Bilal Ahmad"},
        {1411, "Mina Khan"},
        {1412, "Omar Ali"}
    };

    cout << "\nORIGINAL TICKET ARRAY:\n";

    for (int i = 0; i < N; i++) {
        cout << tickets[i].id << " - "
             << tickets[i].name << endl;
    }

    // Linear Search
    cout << "\n========== LINEAR SEARCH ==========\n";
    linearSearch(tickets, N, 1403);
    linearSearch(tickets, N, 1400);

    // Sort array
    cout << "\n========== SORTING ARRAY ==========\n";
    bubbleSort(tickets, N);

    for (int i = 0; i < N; i++) {
        cout << tickets[i].id << " - "
             << tickets[i].name << endl;
    }

    // Binary Search
    cout << "\n========== BINARY SEARCH ==========\n";
    binarySearch(tickets, N, 1403);
    binarySearch(tickets, N, 1400);

    return 0;
}
