#include "Room.h"
#include <iostream>

using namespace std;

Room::Room(int x, int y){

    this->width = x;
    this->height = y;

    this->map = new char*[y];

    for (int outerCounter = 0; outerCounter < y; outerCounter++ ){
        this->map[outerCounter] = new char[x];
        for (int interCounter = 0; interCounter < x; interCounter++){
                if (outerCounter == 0 || outerCounter == (y-1) || interCounter == 0 || interCounter == (x-1)){
                    this->map[outerCounter][interCounter] = '#';
                } else{
                    this->map[outerCounter][interCounter] = ' ';           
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
