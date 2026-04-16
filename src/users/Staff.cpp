#include "users/Staff.h"
using namespace std;
//constructor defined
Staff :: Staff(const string& id, const string& name , StaffRole staffRole): User(id,name,Role::Staff),staffRole(staffRole) {}



StaffRole Staff :: getStaffRole() const {
    return staffRole;
}

string Staff:: getDetails() const {
    return "Staff: "+ name;
}