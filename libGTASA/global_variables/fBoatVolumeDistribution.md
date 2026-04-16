# Global `fBoatVolumeDistribution`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cfcc` |
| **Type** | `float[3][3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** Floater.cpp:600

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 40 3f 66 66 66 3f 00 00 40 3f 33 33 73 3f 00 00 80 3f 33 33 73 3f cd cc cc 3e 33 33 33 3f cd cc cc 3e`

### C-like Declaration

```c
// Global Variable: fBoatVolumeDistribution
// Address:  0x98cfcc
// Type:     float[3][3]
// Size:     36 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Floater.cpp:600

// Raw bytes (hex): 00 00 40 3f 66 66 66 3f 00 00 40 3f 33 33 73 3f 00 00 80 3f 33 33 73 3f cd cc cc 3e 33 33 33 3f cd cc cc 3e

float[3][3] fBoatVolumeDistribution = 0x0000403f6666663f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c438` | — | — | DATA | No |
| `0x7930b8` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | READ | No |
