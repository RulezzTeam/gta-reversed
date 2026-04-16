# Global `NullVec`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3b00` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** player.cpp:1652

**Plate Comment:** NullVec

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NullVec
// Address:  0xcc3b00
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  player.cpp:1652


CVector NullVec;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f05a0` | FindPlayerCentreOfWorld_NoSniperShift | — | DATA | No |
| `0x335230` | _GLOBAL__sub_I_player.cpp | — | WRITE | No |
