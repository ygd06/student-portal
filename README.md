# Student Portal

Student Portal is a C++ software project for managing student-related
information and services.

## Overview

The project is being developed as part of a Software Systems Development
lab to demonstrate version control practices using Git.

The primary objective of the project is to practice Git concepts such as
branching, feature development, merging, stashing, commit management,
conflict resolution, and repository recovery.

## Prerequisites

Before working with the project, make sure the following tools are installed:

- Git
- A C++ compiler such as g++
- Visual Studio Code or another code editor

## Project Structure

The project separates interfaces, implementations, and the main application:

student-portal/
├── include/
│   ├── student.h
│   ├── Login.h
│   ├── Profile.h
│   ├── Dashboard.h
│   └── Settings.h
├── src/
│   ├── Login.cpp
│   ├── Profile.cpp
│   ├── Dashboard.cpp
│   ├── Settings.cpp
│   └── models/
│       └── studentProfile.cpp
├── main.cpp
├── README.md
└── .gitignore

## Features

### Student Management

The application maintains basic student information including ID, name,
department, and email.

### Login Authentication

The login component validates a username and password before authentication
is successful.

### Student Profile

The profile component stores and displays additional student information
such as a short bio and contact number.

### Student Dashboard

The dashboard provides a summary of the student's academic progress,
including the total number of courses, completed courses, and completion
percentage.

### Application Settings

The settings component manages user preferences such as notification status
and application theme.

## Git Workflow

This repository demonstrates Git branching, feature development,
collaborative workflows, merging, conflict resolution, and recovery.

The project uses separate feature branches for major functionality,
including:

feature/student-model
feature/login
feature/profile
feature/dashboard
feature/settings

Additional branches were used to demonstrate Git recovery and conflict
resolution.

## Development Notes

The project is developed incrementally using Git feature branches.
Each feature is developed through multiple commits and subsequently
integrated into the main branch.

## Git Concepts Demonstrated

This repository demonstrates:

Git repository initialization
Multiple commits and meaningful commit history
Feature branching
Branch merging
Git stash and restoration
Commit amendment
Soft reset
Reflog-based commit recovery
Merge conflict creation and resolution
Annotated version tagging