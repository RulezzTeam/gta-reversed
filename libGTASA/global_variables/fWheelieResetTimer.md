# Global `fWheelieResetTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2cc8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Pad.cpp:1148

**Plate Comment:** fWheelieResetTimer

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fWheelieResetTimer
// Address:  0xcc2cc8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.cpp:1148


float fWheelieResetTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5dc0d8` | CPad::ProcessWheelie | CPad | READ | No |
| `0x5dc0ec` | CPad::ProcessWheelie | CPad | WRITE | No |
| `0x5dc120` | CPad::ProcessWheelie | CPad | WRITE | No |
