#include "TransmogModule.h"
#include "AchievementsModule.h"
#include "DualspecModule.h"
#include "ImmersiveModule.h"
#include "VoiceoverModule.h"

void AddModules()
{
    new cmangos_module::TransmogModule();
    new cmangos_module::AchievementsModule();
    new cmangos_module::DualspecModule();
    new cmangos_module::ImmersiveModule();
    new cmangos_module::VoiceoverModule();
}
