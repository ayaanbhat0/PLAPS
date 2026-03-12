#include <iostream>
#include "Task2_Activity.h"
using namespace std;

ActivityStack::ActivityStack() {
    top = -1;
    totalActivities = 5;
    currentIndex = 0;
    setupActivities();
}

bool ActivityStack::isEmpty() {
    return top == -1;
}

bool ActivityStack::isFull() {
    return top == 49;
}

void ActivityStack::setupActivities() {
    activities[0] = {"Variables", "Easy", 0};
    activities[1] = {"Loops", "Medium", 0};
    activities[2] = {"Arrays", "Medium", 0};
    activities[3] = {"Functions", "Medium", 0};
    activities[4] = {"Pointers", "Hard", 0};
}

void ActivityStack::showCurrentActivity() {
    if (currentIndex < totalActivities) {
        cout << "Current Activity: " << activities[currentIndex].topic
             << " | Difficulty: " << activities[currentIndex].difficulty << endl;
    } else {
        cout << "No more activities.\n";
    }
}

void ActivityStack::nextActivity() {
    if (currentIndex < totalActivities - 1) {
        if (!isFull()) {
            stack[++top] = activities[currentIndex];
        }
        currentIndex++;
    } else {
        cout << "You are at the last activity.\n";
    }
}

void ActivityStack::goBackActivity() {
    if (isEmpty()) {
        cout << "No previous activity available.\n";
        return;
    }

    activities[currentIndex] = stack[top--];
    currentIndex--;
    cout << "Moved back to previous activity.\n";
}

Activity ActivityStack::completeCurrentActivity(int score) {
    activities[currentIndex].score = score;
    return activities[currentIndex];
}

bool ActivityStack::hasMoreActivities() {
    return currentIndex < totalActivities;
}