# Global `fVelocity`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3074` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Transmission.cpp:127

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fVelocity
// Address:  0xdb3074
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Transmission.cpp:127


float fVelocity;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a4cb8` | cTransmission::CalculateDriveAcceleration | cTransmission | WRITE | No |
| `0x7a4cd0` | cTransmission::CalculateDriveAcceleration | cTransmission | READ | No |
| `0x7a4fd0` | cTransmission::CalculateDriveAcceleration | cTransmission | READ | No |
| `0x7a4ffc` | cTransmission::CalculateDriveAcceleration | cTransmission | READ | No |
