# Global `StarSizes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x863144` |
| **Type** | `float[9]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** clouds.cpp:162

**Plate Comment:** StarSizes

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 3f 33 33 b3 3f 66 66 66 3f 00 00 80 3f 9a 99 19 3f 00 00 c0 3f 66 66 a6 3f 00 00 80 3f cd cc 4c 3f`

### C-like Declaration

```c
// Global Variable: StarSizes
// Address:  0x863144
// Type:     float[9]
// Size:     36 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  clouds.cpp:162

// Raw bytes (hex): 00 00 80 3f 33 33 b3 3f 66 66 66 3f 00 00 80 3f 9a 99 19 3f 00 00 c0 3f 66 66 a6 3f 00 00 80 3f cd cc 4c 3f

float[9] StarSizes = 0x0000803f3333b33f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c3094` | CClouds::Render | CClouds | READ | No |
