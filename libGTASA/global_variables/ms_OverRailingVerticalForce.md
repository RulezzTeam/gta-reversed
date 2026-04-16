# Global `ms_OverRailingVerticalForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce04` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:443

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 10 41`

**Decoded Value:** `9`

### C-like Declaration

```c
// Global Variable: ms_OverRailingVerticalForce
// Address:  0x98ce04
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:443

// Raw bytes (hex): 00 00 10 41
// Decoded value:   9

float ms_OverRailingVerticalForce = 9;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aaa8` | — | — | DATA | No |
| `0x746334` | CTaskComplexFallToDeath::CreateFirstSubTask | CTaskComplexFallToDeath | READ | No |
