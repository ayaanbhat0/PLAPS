#include <iostream>
#include "Task1_Registration.h"
using namespace std;

RegistrationQueue::RegistrationQueue() {
    front = 0;
    rear = -1;
    count = 0;
    activeCount = 0;
}

bool RegistrationQueue::isQueueEmpty() {
    return count == 0;
}

bool RegistrationQueue::isQueueFull() {
    return count == 100;
}

void RegistrationQueue::registerLearner(Learner learner) {
    if (isQueueFull()) {
        cout << "Registration queue is full.\n";
        return;
    }
    rear = (rear + 1) % 100;
    queue[rear] = learner;
    count++;
    cout << "Learner registered successfully.\n";
}

void RegistrationQueue::moveToActiveSession() {
    if (isQueueEmpty()) {
        cout << "No learners in registration queue.\n";
        return;
    }
    if (activeCount >= 5) {
        cout << "Active session is full.\n";
        return;
    }

    activeSessions[activeCount] = queue[front];
    activeCount++;

    front = (front + 1) % 100;
    count--;

    cout << "Learner moved to active session.\n";
}

void RegistrationQueue::removeFromActiveSession(int learnerID) {
    int found = -1;
    for (int i = 0; i < activeCount; i++) {
        if (activeSessions[i].id == learnerID) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        cout << "Learner not found in active session.\n";
        return;
    }

    for (int i = found; i < activeCount - 1; i++) {
        activeSessions[i] = activeSessions[i + 1];
    }
    activeCount--;
    cout << "Learner removed from active session.\n";
}

void RegistrationQueue::displayRegistrationQueue() {
    if (isQueueEmpty()) {
        cout << "Registration queue is empty.\n";
        return;
    }

    cout << "\n--- Registration Queue ---\n";
    int index = front;
    for (int i = 0; i < count; i++) {
        cout << "ID: " << queue[index].id << ", Name: " << queue[index].name << endl;
        index = (index + 1) % 100;
    }
}

void RegistrationQueue::displayActiveSessions() {
    if (activeCount == 0) {
        cout << "No active learners.\n";
        return;
    }

    cout << "\n--- Active Sessions ---\n";
    for (int i = 0; i < activeCount; i++) {
        cout << "ID: " << activeSessions[i].id << ", Name: " << activeSessions[i].name << endl;
    }
}

int RegistrationQueue::getActiveCount() {
    return activeCount;
}

Learner RegistrationQueue::getActiveLearner(int index) {
    return activeSessions[index];
}