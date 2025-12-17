#include <iostream>
#include "game.hpp"

int main() {
    Game game(100, 100);

    game.init(50);

    std::cout << "=== Starting simulation ===" << std::endl;

    game.run(30);

    auto& dungeon = game.getDungeon();
    auto survivors = dungeon.getAliveNPCs();

    std::cout << "=== Survivors ===" << std::endl;
    for (auto& npc : survivors) {
        auto pos = npc->getPosition();
        std::cout << npc->getType() << " " << npc->getName()
                  << " (" << pos.getX() << "," << pos.getY() << ")" << std::endl;
    }

    return 0;
}
