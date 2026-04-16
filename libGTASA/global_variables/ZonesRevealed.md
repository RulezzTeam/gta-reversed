# Global `ZonesRevealed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1bff8` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** zones.h:160

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ZonesRevealed
// Address:  0xd1bff8
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zones.h:160


dword ZonesRevealed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c8b0` | — | — | DATA | No |
| `0x6120f4` | CTheZones::Init | CTheZones | WRITE | No |
| `0x61243c` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | READ | No |
| `0x612454` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | WRITE | No |
| `0x612484` | CTheZones::ResetZonesRevealed | CTheZones | WRITE | No |
| `0x46a0c0` | Menu_MapRender | — | READ | No |
| `0x626878` | CRadar::HasThisBlipBeenRevealed | CRadar | READ | No |
| `0x625ba4` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x67cb28` | CTheZones::Save | CTheZones | READ | No |
| `0x67cc7c` | CTheZones::Load | CTheZones | PARAM | No |
| `0x62513c` | CRadar::DrawCoordBlip | CRadar | READ | No |
