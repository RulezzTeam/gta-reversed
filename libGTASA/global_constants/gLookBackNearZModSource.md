# Global `gLookBackNearZModSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84f39c` |
| **Type** | `float[3]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:1470

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `9a 99 19 3f 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: gLookBackNearZModSource
// Address:  0x84f39c
// Type:     float[3]
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  Camera.cpp:1470

// Raw bytes (hex): 9a 99 19 3f 00 00 00 00 00 00 00 00

float[3] gLookBackNearZModSource = 0x9a99193f00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5af5e4` | CCam::LookBehind | CCam | DATA | No |
