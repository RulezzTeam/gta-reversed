# Global `ACQUIRED_FREEAIM_STATIC_LIM_A`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9855bc` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1825

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `88 13 00 00`

**Decoded Value:** `0x1388`

### C-like Declaration

```c
// Global Variable: ACQUIRED_FREEAIM_STATIC_LIM_A
// Address:  0x9855bc
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1825

// Raw bytes (hex): 88 13 00 00
// Decoded value:   0x1388

sdword ACQUIRED_FREEAIM_STATIC_LIM_A = 0x1388;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94de80` | — | — | DATA | No |
| `0x5a6a48` | CCam::Process_AimWeapon | CCam | READ | No |
