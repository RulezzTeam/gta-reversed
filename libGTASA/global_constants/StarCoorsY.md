# Global `StarCoorsY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x863120` |
| **Type** | `float[9]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** clouds.cpp:161

**Plate Comment:** StarCoorsY

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 66 66 e6 3e 66 66 66 3f 00 00 80 3f 9a 99 59 3f b8 1e 05 3f 8f c2 f5 3e 33 33 b3 3e cd cc 4c 3e`

### C-like Declaration

```c
// Global Variable: StarCoorsY
// Address:  0x863120
// Type:     float[9]
// Size:     36 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  clouds.cpp:161

// Raw bytes (hex): 00 00 00 00 66 66 e6 3e 66 66 66 3f 00 00 80 3f 9a 99 59 3f b8 1e 05 3f 8f c2 f5 3e 33 33 b3 3e cd cc 4c 3e

float[9] StarCoorsY = 0x000000006666e63e;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c303c` | CClouds::Render | CClouds | READ | No |
