#include <iostream>
#include <fstream>
#include "Task3_Logging.h"
using namespace std;

ActivityLog::ActivityLog() {
    front = 0;
    rear = -1;
    count = 0;
}

bool ActivityLog::isEmpty() {
    return count == 0;
}

bool ActivityLog::isFull() {
    return count == 10;
}

void ActivityLog::addLog(ActivityRecord record) {
    if (isFull()) {
        front = (front + 1) % 10;
        count--;
    }

    rear = (rear + 1) % 10;
    logs[rear] = record;
    count++;
}

void ActivityLog::displayLogs() {
    if (isEmpty()) {
        cout << "No logs available.\n";
        return;
    }

    cout << "\n--- Activity Logs ---\n";
    int index = front;
    for (int i = 0; i < count; i++) {
        cout << "Learner ID: " << logs[index].learnerID
             << ", Name: " << logs[index].learnerName
             << ", Topic: " << logs[index].topic
             << ", Difficulty: " << logs[index].difficulty
             << ", Score: " << logs[index].score << endl;
        index = (index + 1) % 10;
    }
}

void ActivityLog::filterByLearner(int learnerID) {
    if (isEmpty()) {
        cout << "No logs available.\n";
        return;
    }

    cout << "\n--- Logs for Learner ID " << learnerID << " ---\n";
    int index = front;
    for (int i = 0; i < count; i++) {
        if (logs[index].learnerID == learnerID) {
            cout << "Name: " << logs[index].learnerName
                 << ", Topic: " << logs[index].topic
                 << ", Score: " << logs[index].score << endl;
        }
        index = (index + 1) % 10;
    }
}

void ActivityLog::exportToCSV() {
    ofstream file("activity_log.csv");

    file << "LearnerID,LearnerName,Topic,Difficulty,Score\n";

    int index = front;
    for (int i = 0; i < count; i++) {
        file << logs[index].learnerID << ","
             << logs[index].learnerName << ","
             << logs[index].topic << ","
             << logs[index].difficulty << ","
             << logs[index].score << "\n";
        index = (index + 1) % 10;
    }

    file.close();
    cout << "Activity log exported to activity_log.csv\n";
}