#include<bits/stdc++.h>
#include "users/User.h"

using namespace std;

Student :: Student(const string& id, const string& name, const string& enrollmentId, int year):
User(id, name, Role:: Student),enrollmentId(enrollmentId),year(year) {} 

string Student::getEnrollmentId() const{
    return enrollmentId;
}

string Student:: getYear() const {
    return year;
}

string Student :: getDetails() const {
    return "Student: " + name+ "(" +enrollmentId+ ")";
}