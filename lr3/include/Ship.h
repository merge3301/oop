#ifndef OOP_SHIP_H
#define OOP_SHIP_H

#include "ShipSegment.h"
#include "structures.h"

#include <iostream>
#include <memory>
#include <vector>

class Ship {
  public:
    Ship(int length = 1, Orientation orientation = Orientation::Vertical,
         Coordinates start = {0, 0});
    ~Ship();
    void printInfoShip();
    int getLength();
    Orientation getOrientation();
    const std::vector<std::shared_ptr<ShipSegment>> &getSegments() const;
    void setCoordinates(Coordinates start);
    Coordinates getCoordinates();
    bool isDestroyed();
    std::string getInfo();
    void setOrientation(Orientation o);

  private:
    std::vector<std::shared_ptr<ShipSegment>> segments;
    int length;
    Orientation orientation;
    Coordinates head;
};

#endif // OOP_SHIP_H
