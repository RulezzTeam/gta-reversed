# Global `accelerometerValues`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4918` |
| **Type** | `float[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** ANDGamepad.cpp:10

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: accelerometerValues
// Address:  0x9b4918
// Type:     float[3]
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDGamepad.cpp:10


float[3] accelerometerValues;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d3f8` | — | — | DATA | No |
| `0x41e910` | ProcessEvents | — | WRITE | No |
| `0x41d900` | AND_GamepadUpdateAccelerometer | — | WRITE | No |
| `0x41d914` | OS_GamepadAccelerometer | — | READ | No |
