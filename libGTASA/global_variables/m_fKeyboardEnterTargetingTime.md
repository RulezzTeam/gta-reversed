# Global `m_fKeyboardEnterTargetingTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2ce0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Pad.cpp:3302

**Plate Comment:** m_fKeyboardEnterTargetingTime

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fKeyboardEnterTargetingTime
// Address:  0xcc2ce0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.cpp:3302


float m_fKeyboardEnterTargetingTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5de970` | CPad::GetExitTargeting | CPad | READ | No |
| `0x5de658` | CPad::GetEnterTargeting | CPad | WRITE | No |
