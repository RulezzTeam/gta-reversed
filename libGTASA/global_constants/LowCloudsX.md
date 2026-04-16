# Global `LowCloudsX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x863168` |
| **Type** | `float[12]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** clouds.cpp:113

**Plate Comment:** LowCloudsX

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 3f 33 33 33 3f 00 00 00 00 33 33 33 bf 00 00 80 bf 33 33 33 bf 00 00 00 00 33 33 33 3f cd cc 4c 3f cd cc 4c bf cd cc cc 3e cd cc cc be`

### C-like Declaration

```c
// Global Variable: LowCloudsX
// Address:  0x863168
// Type:     float[12]
// Size:     48 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  clouds.cpp:113

// Raw bytes (hex): 00 00 80 3f 33 33 33 3f 00 00 00 00 33 33 33 bf 00 00 80 bf 33 33 33 bf 00 00 00 00 33 33 33 3f cd cc 4c 3f cd cc 4c bf cd cc cc 3e cd cc cc be

float[12] LowCloudsX = 0x0000803f3333333f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c32f0` | CClouds::Render | CClouds | READ | No |
