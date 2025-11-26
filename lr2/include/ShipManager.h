#ifndef OOP_SHIPMANAGER_H
#define OOP_SHIPMANAGER_H

#include "Ship.h"
#include <memory>
#include <vector>

class ShipManager {
  public:
    ShipManager(const std::vector<int> &sizes);
    const std::vector<std::shared_ptr<Ship>> &getShips() const;
    void printShips() const;
    const std::shared_ptr<Ship> getShipByCoordinates(Coordinates coords) const;

  private:
    std::vector<std::shared_ptr<Ship>> ships;
};

#endif // OOP_SHIPMANAGER_H
