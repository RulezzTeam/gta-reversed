# Global `fBoatVolumeDistributionSail`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98d014` |
| **Type** | `float[3][3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** Floater.cpp:610

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 0c 3f 33 33 73 3f cd cc 0c 3f 00 00 40 3f cd cc 8c 3f 00 00 40 3f 9a 99 99 3e cd cc 4c 3f 9a 99 99 3e`

### C-like Declaration

```c
// Global Variable: fBoatVolumeDistributionSail
// Address:  0x98d014
// Type:     float[3][3]
// Size:     36 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Floater.cpp:610

// Raw bytes (hex): cd cc 0c 3f 33 33 73 3f cd cc 0c 3f 00 00 40 3f cd cc 8c 3f 00 00 40 3f 9a 99 99 3e cd cc 4c 3f 9a 99 99 3e

float[3][3] fBoatVolumeDistributionSail = 0xcdcc0c3f3333733f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e38` | — | — | DATA | No |
| `0x7930b8` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | READ | No |
