# Global `SavedWeaponSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82278` |
| **Type** | `CWeapon[13]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 416 bytes |

## Comments

**EOL Comment:** gamelogic.h:79

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SavedWeaponSlots
// Address:  0xa82278
// Type:     CWeapon[13]
// Size:     416 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:79


CWeapon[13] SavedWeaponSlots;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b120` | — | — | DATA | No |
| `0x4cf900` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | WRITE | No |
| `0x4cfa70` | CGameLogic::StorePedsWeapons | CGameLogic | WRITE | No |
| `0x4ced5c` | CGameLogic::RestorePedsWeapons | CGameLogic | READ | No |
| `0x4ced6c` | CGameLogic::RestorePedsWeapons | CGameLogic | READ | No |
| `0x4cedb0` | CGameLogic::RestorePedsWeapons | CGameLogic | READ | No |
