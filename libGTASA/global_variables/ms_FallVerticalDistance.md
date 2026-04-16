# Global `ms_FallVerticalDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cdf4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:435

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 40`

**Decoded Value:** `4`

### C-like Declaration

```c
// Global Variable: ms_FallVerticalDistance
// Address:  0x98cdf4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:435

// Raw bytes (hex): 00 00 80 40
// Decoded value:   4

float ms_FallVerticalDistance = 4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c2e0` | — | — | DATA | No |
| `0x7469e8` | CTaskComplexFallToDeath::CalcFall | CTaskComplexFallToDeath | READ | No |
