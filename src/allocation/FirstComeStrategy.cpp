#include "allocation/FirstComeStrategy.h"

using namespace std;

Room* FirstComeStrategy:: allocateRoom(const string& studentId, vecto<Room>& rooms){

    for(auto& room : rooms){
        if(!rooms.isFull() && room.getStatus()!= RoomStatus::Maintainance){
            return &room; //return the first valid room
        }
    }

    return nullptr;
    //no room available

}