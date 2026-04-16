# Global `dupPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd88630` |
| **Type** | `CVector[23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 276 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:1577

**Plate Comment:** dupPos

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: dupPos
// Address:  0xd88630
// Type:     CVector[23]
// Size:     276 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  savegame_overlay.cpp:1577


CVector[23] dupPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67a7e8` | CPools::LoadObjectPool | CPools | READ | No |
| `0x336b14` | _GLOBAL__sub_I_savegame_overlay.cpp | — | WRITE | No |
