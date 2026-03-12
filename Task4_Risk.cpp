#ifndef TASK3_LOGGING_H
#define TASK3_LOGGING_H

#include "Learner.h"

class ActivityLog {
private:
    ActivityRecord logs[10];
    int front;
    int rear;
    int count;

public:
    ActivityLog();

    bool isEmpty();
    bool isFull();

    void addLog(ActivityRecord record);
    void displayLogs();
    void filterByLearner(int learnerID);
    void exportToCSV();
};

#endif