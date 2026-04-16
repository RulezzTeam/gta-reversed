# Global `ms_bPedOffsetsCalculated`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ec38` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** TaskCarUtils.h:114

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bPedOffsetsCalculated
// Address:  0xd9ec38
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskCarUtils.h:114


bool ms_bPedOffsetsCalculated;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b128` | — | — | DATA | No |
| `0x71980c` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | READ | No |
| `0x719b14` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | WRITE | No |
