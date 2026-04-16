# Global `AreaLasVegas`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82490` |
| **Type** | `CVector[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** gamelogic.cpp:2032

**Plate Comment:** AreaLasVegas

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AreaLasVegas
// Address:  0xa82490
// Type:     CVector[10]
// Size:     120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.cpp:2032


CVector[10] AreaLasVegas;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3333d4` | _GLOBAL__sub_I_gamelogic.cpp | — | WRITE | No |
| `0x4ce7f8` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | READ | No |
| `0x4ce7fc` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | READ | No |
