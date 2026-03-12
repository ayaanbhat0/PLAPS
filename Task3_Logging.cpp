#ifndef TASK2_ACTIVITY_H
#define TASK2_ACTIVITY_H

#include "Learner.h"

struct Activity {
    string topic;
    string difficulty;
    int score;
};

class ActivityStack {
private:
    Activity stack[50];
    int top;

    Activity activities[5];
    int totalActivities;
    int currentIndex;

public:
    ActivityStack();

    bool isEmpty();
    bool isFull();

    void setupActivities();
    void showCurrentActivity();
    void nextActivity();
    void goBackActivity();

    Activity completeCurrentActivity(int score);
    bool hasMoreActivities();
};

#endif