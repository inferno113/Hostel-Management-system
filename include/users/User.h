#pragma once 
#include<bits/stdc++.h>
using namespace std;

enum Role{
    Student,
    Staff
}

class User {
    protected:
    string userId;
    string name;
    Role role;

    public:

    User(const string& id, const string& name, Role role);

    virtual ~User()= default;

    //getters
    const string& getUserId() const ;
    const string& getName() const ;
    ROle getRole() const;

    //polymorphic behavior
    virtual string getDetails() const =0;


}