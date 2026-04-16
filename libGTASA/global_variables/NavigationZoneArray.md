# Global `NavigationZoneArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd19010` |
| **Type** | `CZone[380]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12160 bytes |

## Comments

**EOL Comment:** zones.h:147

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NavigationZoneArray
// Address:  0xd19010
// Type:     CZone[380]
// Size:     12160 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zones.h:147


CZone[380] NavigationZoneArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eab8` | — | — | DATA | No |
| `0x61307c` | CTheZones::GetZoneInfo | CTheZones | DATA | No |
| `0x612b80` | CTheZones::AssignZoneInfoForThisZone | CTheZones | DATA | No |
| `0x612b84` | CTheZones::AssignZoneInfoForThisZone | CTheZones | READ | No |
| `0x612d2c` | CTheZones::DoesPointLieWithinZoneWithGivenName | CTheZones | READ | No |
| `0x612f14` | CTheZones::FindZoneByLabelAndReturnIndex | CTheZones | READ | No |
| `0x61302c` | CTheZones::FindSmallestZoneForPosition | CTheZones | DATA | No |
| `0x61208c` | CTheZones::Init | CTheZones | WRITE | No |
| `0x612160` | CTheZones::Init | CTheZones | WRITE | No |
| `0x612a8c` | CTheZones::CreateZone | CTheZones | DATA | No |
| `0x612a90` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x4d0874` | CGangWars::PickZoneToAttack | CGangWars | PARAM | No |
| `0x4d08c8` | CGangWars::PickZoneToAttack | CGangWars | DATA | No |
| `0x67ca1c` | CTheZones::Save | CTheZones | READ | No |
| `0x67cbd4` | CTheZones::Load | CTheZones | PARAM | No |
