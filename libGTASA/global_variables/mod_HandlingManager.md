# Global `mod_HandlingManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda6844` |
| **Type** | `cHandlingDataMgr` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 50724 bytes |

## Comments

**EOL Comment:** handlingMgr.cpp:1159

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mod_HandlingManager
// Address:  0xda6844
// Type:     cHandlingDataMgr
// Size:     50724 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  handlingMgr.cpp:1159


cHandlingDataMgr mod_HandlingManager;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cfb8` | — | — | DATA | No |
| `0x79a9c0` | CPlane::ProcessFlyingCarStuff | CPlane | PARAM | No |
| `0x7814d8` | CBike::CBike | CBike | PARAM | No |
| `0x5b0638` | CCam::GetBoatLook_L_R_HeightOffset | CCam | PARAM | No |
| `0x5afd30` | CCam::LookRight | CCam | PARAM | No |
| `0x337ea8` | _GLOBAL__sub_I_handlingMgr.cpp | — | PARAM | No |
| `0x76e620` | CAutomobile::CAutomobile | CAutomobile | PARAM | No |
| `0x78cce8` | CBoat::CBoat | CBoat | PARAM | No |
| `0x78ccf8` | CBoat::CBoat | CBoat | PARAM | No |
| `0x655224` | CFileLoader::LoadVehicleObject | CFileLoader | PARAM | No |
| `0x65c330` | CGame::InitialiseCoreDataAfterRW | CGame | PARAM | No |
| `0x65c34c` | CGame::InitialiseCoreDataAfterRW | CGame | WRITE | No |
| `0x774e2c` | CAutomobile::ProcessControl | CAutomobile | PARAM | No |
