# Global `fBoatVolumeDistributionSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98d05c` |
| **Type** | `float[3][3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** Floater.cpp:620

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 33 3f 66 66 66 3f 33 33 33 3f 33 33 73 3f 00 00 80 3f 33 33 73 3f 9a 99 19 3f 33 33 33 3f 9a 99 19 3f`

### C-like Declaration

```c
// Global Variable: fBoatVolumeDistributionSpeed
// Address:  0x98d05c
// Type:     float[3][3]
// Size:     36 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Floater.cpp:620

// Raw bytes (hex): 33 33 33 3f 66 66 66 3f 33 33 33 3f 33 33 73 3f 00 00 80 3f 33 33 73 3f 9a 99 19 3f 33 33 33 3f 9a 99 19 3f

float[3][3] fBoatVolumeDistributionSpeed = 0x3333333f6666663f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951390` | — | — | DATA | No |
| `0x7930b8` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | READ | No |
