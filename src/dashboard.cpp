#include "../include/dashboard.h"
#include <iostream>

Dashboard::Dashboard(int courseCount, int completedCourses)
    : courseCount(courseCount),
      completedCourses(completedCourses) {
}

void Dashboard::displaySummary() const {
    std::cout << "Total Courses: " << courseCount << '\n';
    std::cout << "Completed Courses: " << completedCourses << '\n';
}

int Dashboard::getCourseCount() const {
    return courseCount;
}

int Dashboard::getCompletedCourses() const {
    return completedCourses;
}