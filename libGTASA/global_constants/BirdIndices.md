# Global `BirdIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x862fd8` |
| **Type** | `UInt32[30]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** birds.cpp:1188

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 03 00 00 00 01 00 00 00 00 00 00 00 02 00 00 00 03 00 00 00 02 00 00 00 04 00 00 00 05 00 00 00 02 00 00 00 05 00 00 00 03 00 00 00 00 00 00 00 01 00 00 00 03 00 00 00 00 00 00 00 03 00 00 00 02 00 00 00 02 00 00 00 05 00 00 00 04 00 00 00 02 00 00 00 03 00 00 00 05 00 00 00 00 00 00 00 06 00 00 00 07 00 00 00 00 00 00 00 07 00 00 00 06 00 00 00`

### C-like Declaration

```c
// Global Variable: BirdIndices
// Address:  0x862fd8
// Type:     UInt32[30]
// Size:     120 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  birds.cpp:1188

// Raw bytes (hex): 00 00 00 00 03 00 00 00 01 00 00 00 00 00 00 00 02 00 00 00 03 00 00 00 02 00 00 00 04 00 00 00 05 00 00 00 02 00 00 00 05 00 00 00 03 00 00 00 00 00 00 00 01 00 00 00 03 00 00 00 00 00 00 00 03 00 00 00 02 00 00 00 02 00 00 00 05 00 00 00 04 00 00 00 02 00 00 00 03 00 00 00 05 00 00 00 00 00 00 00 06 00 00 00 07 00 00 00 00 00 00 00 07 00 00 00 06 00 00 00

UInt32[30] BirdIndices = 0x0000000003000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c1f5c` | CBirds::Render | CBirds | READ | No |
