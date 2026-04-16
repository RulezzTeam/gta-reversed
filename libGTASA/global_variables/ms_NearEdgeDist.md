# Global `ms_NearEdgeDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cdf0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:433

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 c0 3f`

**Decoded Value:** `1.5`

### C-like Declaration

```c
// Global Variable: ms_NearEdgeDist
// Address:  0x98cdf0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:433

// Raw bytes (hex): 00 00 c0 3f
// Decoded value:   1.5

float ms_NearEdgeDist = 1.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950fd0` | — | — | DATA | No |
| `0x7469b8` | CTaskComplexFallToDeath::CalcFall | CTaskComplexFallToDeath | READ | No |
| `0x746b00` | CTaskComplexFallToDeath::CalcFall | CTaskComplexFallToDeath | READ | No |
