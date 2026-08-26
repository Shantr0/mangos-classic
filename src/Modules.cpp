#include "TransmogModule.h"
#include "AchievementsModule.h"
#include "DualspecModule.h"

void AddModules()
{
    new cmangos_module::TransmogModule();
    new cmangos_module::AchievementsModule();
    new cmangos_module::DualspecModule();
}
