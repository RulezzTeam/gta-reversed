# Global `fBoatVolumeDistributionDinghy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98d038` |
| **Type** | `float[3][3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** Floater.cpp:615

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `66 66 26 3f 9a 99 59 3f 66 66 26 3f 9a 99 59 3f cd cc 8c 3f 9a 99 59 3f 66 66 26 3f 33 33 73 3f 66 66 26 3f`

### C-like Declaration

```c
// Global Variable: fBoatVolumeDistributionDinghy
// Address:  0x98d038
// Type:     float[3][3]
// Size:     36 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Floater.cpp:615

// Raw bytes (hex): 66 66 26 3f 9a 99 59 3f 66 66 26 3f 9a 99 59 3f cd cc 8c 3f 9a 99 59 3f 66 66 26 3f 33 33 73 3f 66 66 26 3f

float[3][3] fBoatVolumeDistributionDinghy = 0x6666263f9a99593f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b730` | — | — | DATA | No |
| `0x7930b8` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | READ | No |
