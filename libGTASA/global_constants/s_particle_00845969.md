# Global `s_particle_00845969`

| Property | Value |
| -------- | ----- |
| **Address** | `0x845969` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 61 72 74 69 63 6c 65 00`

**Decoded Value:** `particle`

### C-like Declaration

```c
// Global Variable: s_particle_00845969
// Address:  0x845969
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 61 72 74 69 63 6c 65 00
// Decoded value:   particle

const char* s_particle_00845969 = "particle";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e40f8` | CSpecialFX::Init | CSpecialFX | PARAM | No |
| `0x7e2e2c` | CSkidmarks::Init | CSkidmarks | PARAM | No |
| `0x7c2724` | CClouds::Init | CClouds | PARAM | No |
| `0x7e1c10` | CShadows::UpdatePermanentShadows | CShadows | PARAM | No |
| `0x7c909c` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | PARAM | No |
| `0x808c3c` | CWeaponEffects::Init | CWeaponEffects | PARAM | No |
| `0x7c0e60` | RpGeometry2dEffectStreamRead | — | PARAM | No |
| `0x56076c` | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | PARAM | No |
| `0x7b8bdc` | CWaterLevel::WaterLevelInitialise | CWaterLevel | PARAM | No |
| `0x7c701c` | CCoronas::Init | CCoronas | PARAM | No |
| `0x65e414` | CGame::Init1 | CGame | PARAM | No |
| `0x6559e8` | CFileLoader::Load2dEffect | CFileLoader | PARAM | No |
| `0x5d5ca0` | CGame::Shutdown | CGame | PARAM | No |
| `0x7dd180` | CShadows::Init | CShadows | PARAM | No |
| `0x7e427c` | C3dMarkers::Init | C3dMarkers | PARAM | No |
