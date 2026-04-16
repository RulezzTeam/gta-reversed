# Global `AreaSanFran`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82420` |
| **Type** | `CVector[9]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 108 bytes |

## Comments

**EOL Comment:** gamelogic.cpp:2019

**Plate Comment:** AreaSanFran

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AreaSanFran
// Address:  0xa82420
// Type:     CVector[9]
// Size:     108 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.cpp:2019


CVector[9] AreaSanFran;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x333378` | _GLOBAL__sub_I_gamelogic.cpp | — | WRITE | No |
| `0x4ce8a4` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | READ | No |
| `0x4ce8a8` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | READ | No |
