#ifndef TASK1_REGISTRATION_H
#define TASK1_REGISTRATION_H

#include "Learner.h"

class RegistrationQueue {
private:
    Learner queue[100];
    int front;
    int rear;
    int count;

    Learner activeSessions[5];
    int activeCount;

public:
    RegistrationQueue();

    bool isQueueEmpty();
    bool isQueueFull();

    void registerLearner(Learner learner);
    void moveToActiveSession();
    void removeFromActiveSession(int learnerID);
    void displayRegistrationQueue();
    void displayActiveSessions();

    int getActiveCount();
    Learner getActiveLearner(int index);
};

#endif