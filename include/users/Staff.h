#pragma once
#include<bits/stdc++.h>
#include"users/User.h"
using namespace std;


enum class StaffRole {
    Warden,
    Maintainance
}


class Staff : public User{
    private:
    StaffRole staffRole;

    public:
    Staff(const string& id, const string& name, StaffRole staffRole)l_linger

    StaffRole getStaffRole () const ;
    string getDetails() const override;

};