#include "orc.hpp"

Orc::Orc(const std::string& name, const Point& pos)
    : NPC(name, pos) {
}

std::string Orc::getType() const {
    return "Orc";
}

int Orc::getMoveDistance() const {
    return 20;
}

int Orc::getKillDistance() const {
    return 10;
}

bool Orc::kills(const NPC& other) const {
    return other.getType() == "Bear";
}
