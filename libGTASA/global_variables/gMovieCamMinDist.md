# Global `gMovieCamMinDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985c70` |
| **Type** | `float[9]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** Camera.cpp:17356

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 40 40 00 00 40 40 00 00 80 3f 00 00 40 40 00 00 a0 40 00 00 40 40 00 00 40 40 00 00 40 40 00 00 40 40`

### C-like Declaration

```c
// Global Variable: gMovieCamMinDist
// Address:  0x985c70
// Type:     float[9]
// Size:     36 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:17356

// Raw bytes (hex): 00 00 40 40 00 00 40 40 00 00 80 3f 00 00 40 40 00 00 a0 40 00 00 40 40 00 00 40 40 00 00 40 40 00 00 40 40

float[9] gMovieCamMinDist = 0x0000404000004040;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bc90` | — | — | DATA | No |
| `0x5c0bd4` | CCam::IsTimeToExitThisDWCineyCamMode | CCam | DATA | No |
| `0x5acbfc` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
