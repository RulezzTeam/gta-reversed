# Global `FogSizes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8647e8` |
| **Type** | `float[8]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** PointLights.cpp:354

**Plate Comment:** FogSizes

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 66 a6 3f 00 00 00 40 9a 99 d9 3f 00 00 00 40 33 33 b3 3f 66 66 06 40 00 00 c0 3f 33 33 13 40`

### C-like Declaration

```c
// Global Variable: FogSizes
// Address:  0x8647e8
// Type:     float[8]
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PointLights.cpp:354

// Raw bytes (hex): 66 66 a6 3f 00 00 00 40 9a 99 d9 3f 00 00 00 40 33 33 b3 3f 66 66 06 40 00 00 c0 3f 33 33 13 40

float[8] FogSizes = 0x6666a63f00000040;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d6480` | CPointLights::RenderFogEffect | CPointLights | DATA | No |
| `0x7d66c4` | CPointLights::RenderFogEffect | CPointLights | DATA | No |
