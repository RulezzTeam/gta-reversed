# Global `BirdOffsetInFlockY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x862fa8` |
| **Type** | `float[6]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** birds.cpp:686

**Plate Comment:** BirdOffsetInFlockY

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 80 bf 00 00 00 c0 00 00 80 3f 00 00 80 3f 00 00 00 c0`

### C-like Declaration

```c
// Global Variable: BirdOffsetInFlockY
// Address:  0x862fa8
// Type:     float[6]
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  birds.cpp:686

// Raw bytes (hex): 00 00 00 00 00 00 80 bf 00 00 00 c0 00 00 80 3f 00 00 80 3f 00 00 00 c0

float[6] BirdOffsetInFlockY = 0x00000000000080bf;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c18cc` | CBirds::CreateNumberOfBirds | CBirds | DATA | No |
| `0x7c1ad0` | CBirds::CreateNumberOfBirds | CBirds | READ | No |
