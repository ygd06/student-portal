#include "../include/dashboard.h"
#include <iostream>

Dashboard::Dashboard(int courseCount, int completedCourses)
    : courseCount(courseCount),
      completedCourses(completedCourses) {
}

void Dashboard::displaySummary() const {
    std::cout << "Total Courses: " << courseCount << '\n';
    std::cout << "Completed Courses: " << completedCourses << '\n';
    std::cout << "Completion: "
              << getCompletionPercentage()
              << "%\n";
}

int Dashboard::getCourseCount() const {
    return courseCount;
}

double Dashboard::getCompletionPercentage() const {
    if (courseCount == 0) {
        return 0.0;
    }

    return (static_cast<double>(completedCourses) / courseCount) * 100.0;
}

int Dashboard::getCompletedCourses() const {
    return completedCourses;
}