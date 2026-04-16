# Global `gScaleWhenLookingBackSwimming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84f3b4` |
| **Type** | `float[3]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:1476

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 bf 00 00 80 bf 00 00 80 bf`

### C-like Declaration

```c
// Global Variable: gScaleWhenLookingBackSwimming
// Address:  0x84f3b4
// Type:     float[3]
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  Camera.cpp:1476

// Raw bytes (hex): 00 00 80 bf 00 00 80 bf 00 00 80 bf

float[3] gScaleWhenLookingBackSwimming = 0x000080bf000080bf;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5af5fc` | CCam::LookBehind | CCam | DATA | No |
