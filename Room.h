#ifndef ROOM_H
#define ROOM_H

/* The map has a wall of # characters all the way around its edge. 
More # characters are distributed around the inside of the map, 
and they act as walls too. */


// The @ starts on an open space. After each move, the program draws the whole map again with the @ in its new place.


// w moves up, a left, s down, and d right. The @ never moves onto a #: if the next space is a wall, it stays where it is.
class Room {
    private:
        // Player * player; 
        int width;
        int height;
        char ** map;
        
        
    public:
        Room(int x, int y); // allocate the map
        ~Room(); // deallocate the map
        void draw(); // draw function



};
#endif

