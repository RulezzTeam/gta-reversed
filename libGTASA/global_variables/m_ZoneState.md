# Global `m_ZoneState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20d88` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.h:155

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ZoneState
// Address:  0xd20d88
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:155


sdword m_ZoneState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a8b8` | — | — | DATA | No |
| `0x61bfa4` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61f49c` | CHud::DrawMissionTitle | CHud | WRITE | No |
| `0x61eba8` | CHud::DrawBustedWastedMessage | CHud | READ | No |
| `0x61ebb0` | CHud::DrawBustedWastedMessage | CHud | WRITE | No |
| `0x61e27c` | CHud::DrawSubtitles | CHud | READ | No |
| `0x61e288` | CHud::DrawSubtitles | CHud | WRITE | No |
| `0x61dc28` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dc50` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61d5ac` | CHud::DrawAreaName | CHud | READ | No |
| `0x61d868` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61da0c` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d7e0` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d758` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d788` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d6f8` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d5d8` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d658` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d5ec` | CHud::DrawAreaName | CHud | READ | No |
| `0x604bac` | CPlaceName::ProcessAfterFrontEndShutDown | CPlaceName | WRITE | No |
| `0x61c1d0` | CHud::GetRidOfAllHudMessages | CHud | WRITE | No |
| `0x61c3c0` | CHud::SetZoneName | CHud | READ | No |
