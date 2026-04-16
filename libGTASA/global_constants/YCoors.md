# Global `YCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x863050` |
| **Type** | `float[8]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** birds.cpp:1228

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 3e 00 00 80 be 00 00 80 3e 00 00 80 be 00 00 00 00 00 00 80 be 33 33 b3 be 33 33 b3 be`

### C-like Declaration

```c
// Global Variable: YCoors
// Address:  0x863050
// Type:     float[8]
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  birds.cpp:1228

// Raw bytes (hex): 00 00 80 3e 00 00 80 be 00 00 80 3e 00 00 80 be 00 00 00 00 00 00 80 be 33 33 b3 be 33 33 b3 be

float[8] YCoors = 0x0000803e000080be;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c21c8` | CBirds::Render | CBirds | READ | No |
