# Global `ms_LateralForceMagnitude`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce08` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:445

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 c0 40`

**Decoded Value:** `6`

### C-like Declaration

```c
// Global Variable: ms_LateralForceMagnitude
// Address:  0x98ce08
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:445

// Raw bytes (hex): 00 00 c0 40
// Decoded value:   6

float ms_LateralForceMagnitude = 6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b0d0` | — | — | DATA | No |
| `0x74630c` | CTaskComplexFallToDeath::CreateFirstSubTask | CTaskComplexFallToDeath | READ | No |
