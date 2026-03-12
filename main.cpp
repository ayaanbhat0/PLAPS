#ifndef LEARNER_H
#define LEARNER_H

#include <string>
using namespace std;

struct Learner {
    int id;
    string name;
    int age;
    int totalScore;
    int failedAttempts;
    float riskScore;
};

struct ActivityRecord {
    int learnerID;
    string learnerName;
    string topic;
    string difficulty;
    int score;
};

#endif