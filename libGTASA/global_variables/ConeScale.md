# Global `ConeScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95d95c` |
| **Type** | `ALfloat` |
| **Section** | `.data` |
| **Base Type** | `float` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ALu.c:51

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: ConeScale
// Address:  0x95d95c
// Type:     ALfloat
// Base type: float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ALu.c:51

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float ConeScale = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bd40` | — | — | DATA | No |
| `0x3f9400` | alc_init | — | READ | No |
| `0x3f9408` | alc_init | — | WRITE | No |
| `0x40eebc` | CalcSourceParams | — | READ | No |
