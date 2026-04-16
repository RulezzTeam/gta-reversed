# Global `ReverbBoost`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc38` |
| **Type** | `ALfloat` |
| **Section** | `.data` |
| **Base Type** | `float` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** alcReverb.c:170

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: ReverbBoost
// Address:  0x95dc38
// Type:     ALfloat
// Base type: float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  alcReverb.c:170

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float ReverbBoost = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bc80` | — | — | DATA | No |
| `0x3fe134` | alc_initconfig | — | READ | No |
| `0x3fe13c` | alc_initconfig | — | WRITE | No |
| `0x404954` | ReverbUpdate | — | READ | No |
| `0x404a74` | ReverbUpdate | — | READ | No |
