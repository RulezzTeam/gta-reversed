# Global `CAM_BUMPED_SWING_PERIOD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985504` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.h:259

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `20 03 00 00`

**Decoded Value:** `0x320`

### C-like Declaration

```c
// Global Variable: CAM_BUMPED_SWING_PERIOD
// Address:  0x985504
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.h:259

// Raw bytes (hex): 20 03 00 00
// Decoded value:   0x320

sdword CAM_BUMPED_SWING_PERIOD = 0x320;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949fe0` | — | — | DATA | No |
| `0x5a4724` | CCam::Process_M16_1stPerson | CCam | READ | No |
