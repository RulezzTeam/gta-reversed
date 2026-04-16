# Global `LowCloudsZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8631c8` |
| **Type** | `float[12]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** clouds.cpp:115

**Plate Comment:** LowCloudsZ

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 80 3f 00 00 00 3f 00 00 00 00 00 00 80 3f 9a 99 99 3e 66 66 66 3f cd cc cc 3e 66 66 a6 3f 33 33 b3 3f 9a 99 99 3f 9a 99 d9 3f`

### C-like Declaration

```c
// Global Variable: LowCloudsZ
// Address:  0x8631c8
// Type:     float[12]
// Size:     48 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  clouds.cpp:115

// Raw bytes (hex): 00 00 00 00 00 00 80 3f 00 00 00 3f 00 00 00 00 00 00 80 3f 9a 99 99 3e 66 66 66 3f cd cc cc 3e 66 66 a6 3f 33 33 b3 3f 9a 99 99 3f 9a 99 d9 3f

float[12] LowCloudsZ = 0x000000000000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c331c` | CClouds::Render | CClouds | READ | No |
