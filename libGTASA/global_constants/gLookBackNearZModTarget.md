# Global `gLookBackNearZModTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84f3a8` |
| **Type** | `float[3]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:1471

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `9a 99 19 3f 9a 99 19 3f 9a 99 19 3f`

### C-like Declaration

```c
// Global Variable: gLookBackNearZModTarget
// Address:  0x84f3a8
// Type:     float[3]
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  Camera.cpp:1471

// Raw bytes (hex): 9a 99 19 3f 9a 99 19 3f 9a 99 19 3f

float[3] gLookBackNearZModTarget = 0x9a99193f9a99193f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5af5e8` | CCam::LookBehind | CCam | DATA | No |
