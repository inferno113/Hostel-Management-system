#include "users/User.h"
#include <bits/stdc++.h>
using namespace std;

User::User(const string& id, const string& name, Role role)
    : userId(id), name(name), role(role) {}

string User::getUserId() const {
    return userId;
}

string User::getName() const {
    return name;
}

Role User::getRole() const {
    return role;
}