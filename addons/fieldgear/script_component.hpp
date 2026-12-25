#define COMPONENT fieldgear
#define COMPONENT_BEAUTIFIED Field Gear
#include "\z\OCI\addons\main\script_mod.hpp"

// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE
// #define ENABLE_PERFORMANCE_COUNTERS

#ifdef DEBUG_ENABLED_MAIN
    #define DEBUG_MODE_FULL
#endif

#ifdef DEBUG_SETTINGS_MAIN
    #define DEBUG_SETTINGS DEBUG_SETTINGS_MAIN
#endif

#include "\z\OCI\addons\main\script_macros.hpp"


// Weapon and magazine names of the OCLF soldiers, so the crates always hold what they carry
#include "\z\OCI\addons\oclf\Army\Units\script_macros.hpp"
