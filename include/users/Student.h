#pragma once
#include<bits/stdc++.h>
#include "users/User.h"

class Student : public User{
    private:
    string enrollmentId;
    int year;

    public: 
    Student(const string& id, const string& name, const string& enrollmentId, int year);
    
    string getEnrollmentId() const;

    int getYear() const;

    string getDetails() const override;


};