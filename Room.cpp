#include "Room.h"
#include <iostream>

using namespace std

Room::Room(int x, int y){

    this->width = x;
    this->height = y;

    this->map = new char[x][y];

    for (int outerCounter = 0; outerCounter < y; outerCounter++ ){
        this->map[counter] = new char[x];
        for (int interCounter = 0; interCounter < x; innterCounter++){
                if (outerCounter == 0 || outerCounter == (y-1) || innerCounter == 0 || innterCounter == (x-1)){
                    this->map[outerCounter][innerCounter] = '#';
                } else{
                    this->map[outerCounter][innerCounter] = ' ';           
                }
            
        }


    }
} 
Room::~Room(){


}
void Room::draw(){
    for (int outerCounter = 0; outerCounter < height; outerCounter++){

        for (int innerCounter = 0; innerCounter < width; innerCounter++){
            cout << this->map[outerCounter][innerCounter];
        }
        cout << endl;
    }


}
