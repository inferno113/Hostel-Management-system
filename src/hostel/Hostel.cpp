#include "hostel/Hostel.h"
using namespace std;

Hostel:: Hostel(const string& hostelId):hostelId(hostelId) {}

void Hostel :: addRoom(const Room& room){
    rooms.push_back(room);
}

vector<Room>& Hostel:: getRooms(){
    return rooms;
}

const vector<Room>& Hostel::getRooms() const{
    return rooms;
}


Room* Hostel:: findRoomById(const string& roomId){
    for(auto& room:rooms){
        if(room.getRoomId()==roomId){
            return &room;
        }
    }
    return nullptr;
}