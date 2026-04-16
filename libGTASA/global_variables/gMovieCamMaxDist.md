# Global `gMovieCamMaxDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985c94` |
| **Type** | `float[9]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** Camera.cpp:17357

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 39 43 00 00 c8 42 00 00 c8 42 00 00 c8 42 00 00 f0 41 00 00 f0 41 00 00 c8 42 00 00 c8 42 00 00 c8 42`

### C-like Declaration

```c
// Global Variable: gMovieCamMaxDist
// Address:  0x985c94
// Type:     float[9]
// Size:     36 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:17357

// Raw bytes (hex): 00 00 39 43 00 00 c8 42 00 00 c8 42 00 00 c8 42 00 00 f0 41 00 00 f0 41 00 00 c8 42 00 00 c8 42 00 00 c8 42

float[9] gMovieCamMaxDist = 0x000039430000c842;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb48` | — | — | DATA | No |
| `0x5c0c10` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | DATA | No |
| `0x5acc20` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
