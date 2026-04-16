# Global `CAM_BUMPED_MOVE_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985510` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.h:262

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3d`

**Decoded Value:** `0.1000000`

### C-like Declaration

```c
// Global Variable: CAM_BUMPED_MOVE_MULT
// Address:  0x985510
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.h:262

// Raw bytes (hex): cd cc cc 3d
// Decoded value:   0.1000000

float CAM_BUMPED_MOVE_MULT = 0.1000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd58` | — | — | DATA | No |
| `0x5a4754` | CCam::Process_M16_1stPerson | CCam | READ | No |
