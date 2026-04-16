# Global `VCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x863090` |
| **Type** | `float[8]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** birds.cpp:1230

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 3f 00 00 00 3f 00 00 40 3f 00 00 40 3f 00 00 80 3f 00 00 80 3f 00 00 80 3f 00 00 00 3f`

### C-like Declaration

```c
// Global Variable: VCoors
// Address:  0x863090
// Type:     float[8]
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  birds.cpp:1230

// Raw bytes (hex): 00 00 00 3f 00 00 00 3f 00 00 40 3f 00 00 40 3f 00 00 80 3f 00 00 80 3f 00 00 80 3f 00 00 00 3f

float[8] VCoors = 0x0000003f0000003f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c2200` | CBirds::Render | CBirds | READ | No |
