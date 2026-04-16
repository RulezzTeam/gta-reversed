# Global `fStartStoppieTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2ccc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Pad.cpp:1191

**Plate Comment:** fStartStoppieTimer

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fStartStoppieTimer
// Address:  0xcc2ccc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.cpp:1191


float fStartStoppieTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5db970` | CPad::Update | CPad | WRITE | No |
| `0x5db9cc` | CPad::Update | CPad | WRITE | No |
| `0x5dba08` | CPad::Update | CPad | READ | No |
| `0x5db984` | CPad::Update | CPad | READ | No |
| `0x5dc168` | CPad::ProcessStoppie | CPad | WRITE | No |
| `0x5dc1a4` | CPad::ProcessStoppie | CPad | READ | No |
| `0x5dc1c0` | CPad::ProcessStoppie | CPad | WRITE | No |
| `0x5dc1fc` | CPad::ProcessStoppie | CPad | READ | No |
