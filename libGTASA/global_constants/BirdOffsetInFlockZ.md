# Global `BirdOffsetInFlockZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x862fc0` |
| **Type** | `float[6]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** birds.cpp:687

**Plate Comment:** BirdOffsetInFlockZ

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 3f 00 00 80 3f 33 33 33 3f 00 00 00 40 9a 99 99 3f`

### C-like Declaration

```c
// Global Variable: BirdOffsetInFlockZ
// Address:  0x862fc0
// Type:     float[6]
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  birds.cpp:687

// Raw bytes (hex): 00 00 00 00 00 00 00 3f 00 00 80 3f 33 33 33 3f 00 00 00 40 9a 99 99 3f

float[6] BirdOffsetInFlockZ = 0x000000000000003f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c1ae4` | CBirds::CreateNumberOfBirds | CBirds | READ | No |
