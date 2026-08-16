# Student Portal

Student Portal is a software project for managing student-related information and services.

## Overview

The project is being developed as part of a software systems development lab to demonstrate version control practices using Git.

## Prerequisites

Before working with the project, make sure the following tools are installed:

- Git
- A C++ compiler such as g++
- A code editor or IDE

## Project Structure

The project separates the student data model from the main application:

- `main.cpp` - application entry point
- `include/student.h` - student class declaration
- `src/studentProfile.cpp` - student class implementation

## Features

### Student Management

The application maintains basic student information including ID, name, department, and email.

### Login Authentication

The login component validates a username and password before authentication is successful.

### Student Profile

The profile component stores and displays additional student information such as a short bio and contact number.

### Student Dashboard

The dashboard provides a summary of the student's academic progress, including the total number of courses and completed courses.

### Application Settings

The settings component manages user preferences such as notification status and application theme.

## Git Workflow

This repository demonstrates Git branching, feature development, collaborative workflows, merging, conflict resolution, and recovery.

## Development Notes

The project is developed incrementally using Git feature branches.

## Current Components

The application currently includes student management, authentication, profile management, dashboard functionality, and user settings.


## Git Assignment Summary

This repository demonstrates:

- Git repository initialization
- Branching and feature development
- Multiple feature branches
- Merging
- Git stash and restoration
- Commit amendment
- Soft reset
- Reflog-based recovery
- Merge conflict resolution
- Annotated version tagging