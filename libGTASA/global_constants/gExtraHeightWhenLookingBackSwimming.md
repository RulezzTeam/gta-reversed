# Global `gExtraHeightWhenLookingBackSwimming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84f3c0` |
| **Type** | `float[3]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:1477

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: gExtraHeightWhenLookingBackSwimming
// Address:  0x84f3c0
// Type:     float[3]
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  Camera.cpp:1477

// Raw bytes (hex): 00 00 00 00 00 00 80 3f 00 00 80 3f

float[3] gExtraHeightWhenLookingBackSwimming = 0x000000000000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5af614` | CCam::LookBehind | CCam | DATA | No |
