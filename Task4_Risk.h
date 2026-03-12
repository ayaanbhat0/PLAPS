#include <iostream>
#include <fstream>
#include "Task4_Risk.h"
using namespace std;

RiskPriorityQueue::RiskPriorityQueue() {
    size = 0;
}

string RiskPriorityQueue::generateRecommendation(float riskScore) {
    if (riskScore >= 70)
        return "Repeat topic and attempt easier activity";
    else if (riskScore >= 40)
        return "Needs extra practice";
    else
        return "Progress is acceptable";
}

void RiskPriorityQueue::insertRiskLearner(RiskNode node) {
    int i = size - 1;

    while (i >= 0 && learners[i].riskScore < node.riskScore) {
        learners[i + 1] = learners[i];
        i--;
    }

    learners[i + 1] = node;
    size++;
}

void RiskPriorityQueue::displayRiskLearners() {
    if (size == 0) {
        cout << "No at-risk learners available.\n";
        return;
    }

    cout << "\n--- At-Risk Learners ---\n";
    for (int i = 0; i < size; i++) {
        cout << "ID: " << learners[i].learnerID
             << ", Name: " << learners[i].learnerName
             << ", Risk Score: " << learners[i].riskScore
             << ", Recommendation: " << learners[i].recommendation << endl;
    }
}

void RiskPriorityQueue::exportRiskReport() {
    ofstream file("risk_report.txt");

    for (int i = 0; i < size; i++) {
        file << "ID: " << learners[i].learnerID
             << ", Name: " << learners[i].learnerName
             << ", Risk Score: " << learners[i].riskScore
             << ", Recommendation: " << learners[i].recommendation << "\n";
    }

    file.close();
    cout << "Risk report exported to risk_report.txt\n";
}