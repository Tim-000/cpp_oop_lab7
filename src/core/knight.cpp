#include "knight.hpp"

Knight::Knight(const std::string& name, const Point& pos)
    : NPC(name, pos) {
}

std::string Knight::getType() const {
    return "Knight";
}

int Knight::getMoveDistance() const {
    return 30;
}

int Knight::getKillDistance() const {
    return 10;
}

bool Knight::kills(const NPC& other) const {
    return other.getType() == "Orc";
}
