# Global `LowCloudsY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x863198` |
| **Type** | `float[12]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** clouds.cpp:114

**Plate Comment:** LowCloudsY

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 33 33 33 bf 00 00 80 bf 33 33 33 bf 00 00 00 00 33 33 33 3f 00 00 80 3f 33 33 33 3f cd cc cc 3e cd cc cc 3e cd cc 4c bf cd cc 4c bf`

### C-like Declaration

```c
// Global Variable: LowCloudsY
// Address:  0x863198
// Type:     float[12]
// Size:     48 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  clouds.cpp:114

// Raw bytes (hex): 00 00 00 00 33 33 33 bf 00 00 80 bf 33 33 33 bf 00 00 00 00 33 33 33 3f 00 00 80 3f 33 33 33 3f cd cc cc 3e cd cc cc 3e cd cc 4c bf cd cc 4c bf

float[12] LowCloudsY = 0x00000000333333bf;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c32f4` | CClouds::Render | CClouds | READ | No |
