#pragma once

#include<bits/stdc++.h>
using namespace std;

class Hostel{

    private:
    string hostelId;
    vector<Room> rooms;//this hostel owns rooms so we dont need to worry about the tight coupling

    public: 
    Hostel (const string& hostelId);

    void addRoom(const Room& room);
    vector<Room>& getRooms();
    const vector<Room>& getRooms() const;

    Room* findRoomById(const string& roomId);

}