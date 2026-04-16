# Global `fStopAttackTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2cdc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Pad.cpp:3070

**Plate Comment:** fStopAttackTimer

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fStopAttackTimer
// Address:  0xcc2cdc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.cpp:3070


float fStopAttackTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5de080` | CPad::MeleeAttackJustDown | CPad | READ | No |
| `0x5de0c0` | CPad::MeleeAttackJustDown | CPad | WRITE | No |
| `0x5de1d8` | CPad::MeleeAttackJustDown | CPad | WRITE | No |
