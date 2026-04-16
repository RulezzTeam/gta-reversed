# Global `ms_NoRailingVerticalForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce00` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:441

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 90 40`

**Decoded Value:** `4.5`

### C-like Declaration

```c
// Global Variable: ms_NoRailingVerticalForce
// Address:  0x98ce00
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:441

// Raw bytes (hex): 00 00 90 40
// Decoded value:   4.5

float ms_NoRailingVerticalForce = 4.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f60` | — | — | DATA | No |
| `0x746334` | CTaskComplexFallToDeath::CreateFirstSubTask | CTaskComplexFallToDeath | READ | No |
