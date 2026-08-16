#ifndef DASHBOARD_H
#define DASHBOARD_H

#include <string>

class Dashboard {
private:
    int courseCount;
    int completedCourses;

public:
    Dashboard(int courseCount, int completedCourses);

    void displaySummary() const;
    double getCompletionPercentage() const;

    int getCourseCount() const;
    int getCompletedCourses() const;
};

#endif