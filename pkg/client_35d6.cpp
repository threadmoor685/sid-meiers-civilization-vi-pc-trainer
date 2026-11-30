// Sid Meier’s Civilization VI (v3.4.7) — AOB Signature & Hotkey Profile Header (build 35d62175)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "Sid Meier’s Civilization VI";
    constexpr const char* kBuildVer    = "v3.4.7";
    constexpr uint32_t    kBuildSalt   = 0x35d62175;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
