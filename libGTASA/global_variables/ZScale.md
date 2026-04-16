# Global `ZScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95d960` |
| **Type** | `ALfloat` |
| **Section** | `.data` |
| **Base Type** | `float` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ALu.c:54

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: ZScale
// Address:  0x95d960
// Type:     ALfloat
// Base type: float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ALu.c:54

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float ZScale = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f528` | — | — | DATA | No |
| `0x3f9454` | alc_init | — | READ | No |
| `0x3f945c` | alc_init | — | WRITE | No |
| `0x40f2dc` | CalcSourceParams | — | READ | No |
| `0x40f5a4` | CalcSourceParams | — | READ | No |
