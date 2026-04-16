# Global `fAcceleration`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3070` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Transmission.cpp:126

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fAcceleration
// Address:  0xdb3070
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Transmission.cpp:126


float fAcceleration;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a4e58` | cTransmission::CalculateDriveAcceleration | cTransmission | WRITE | No |
| `0x7a4fac` | cTransmission::CalculateDriveAcceleration | cTransmission | WRITE | No |
| `0x7a5028` | cTransmission::CalculateDriveAcceleration | cTransmission | WRITE | No |
