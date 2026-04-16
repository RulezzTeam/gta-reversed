# Global `fStartWheelieTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2cc4` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Pad.cpp:1149

**Plate Comment:** fStartWheelieTimer

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fStartWheelieTimer
// Address:  0xcc2cc4
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.cpp:1149


float fStartWheelieTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5dc010` | CPad::ProcessWheelie | CPad | WRITE | No |
| `0x5dc044` | CPad::ProcessWheelie | CPad | READ | No |
| `0x5dc06c` | CPad::ProcessWheelie | CPad | WRITE | No |
| `0x5dc108` | CPad::ProcessWheelie | CPad | READ | No |
