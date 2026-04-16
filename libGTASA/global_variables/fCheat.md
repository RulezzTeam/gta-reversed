# Global `fCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3078` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Transmission.cpp:128

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fCheat
// Address:  0xdb3078
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Transmission.cpp:128


float fCheat;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a4de8` | cTransmission::CalculateDriveAcceleration | cTransmission | WRITE | No |
| `0x7a4e00` | cTransmission::CalculateDriveAcceleration | cTransmission | WRITE | No |
