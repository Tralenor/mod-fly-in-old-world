/*
 * Copyright (C) 2016+ AzerothCore <www.azerothcore.org>, released under GNU AGPL v3 license: https://github.com/azerothcore/azerothcore-wotlk/blob/master/LICENSE-AGPL3
 */

#include "ScriptMgr.h"
#include "Player.h"

enum {
    //200001 for new spell id.
    OLD_WORLD_FLYING_SPELL = 200001,
    COLD_WEATHER_FLYING = 54197 
    
};

// Add player scripts
class FlyInOldWorld : public PlayerScript
{
public:
    FlyInOldWorld() : PlayerScript("FlyInOldWorld") { }

    bool OnPlayerCanFlyInZone(Player* player, uint32 mapId, uint32 zoneId, SpellInfo const* bySpell) override
    {
        uint32 v_map = GetVirtualMapForMapAndZone(mapId, zoneId);
        if (v_map == 0 || v_map == 1)
        {
            //If the custom spell exists and the player has it, it'll skip checking for COLD_WEATHER_FLYING. this is a QOL for plug'n'play
            if (!player->HasSpell(OLD_WORLD_FLYING_SPELL) && !player->HasSpell(COLD_WEATHER_FLYING))
            {
                return false;
            }
            
        }
        return true;
    }
};

// Add all scripts in one
void AddFlyInOldWorld()
{
    new FlyInOldWorld();
}
