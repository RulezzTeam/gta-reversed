# Global `ms_PedShinHeightOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cdfc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:439

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: ms_PedShinHeightOffset
// Address:  0x98cdfc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:439

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float ms_PedShinHeightOffset = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c578` | — | — | DATA | No |
| `0x746b0c` | CTaskComplexFallToDeath::CalcFall | CTaskComplexFallToDeath | READ | No |
