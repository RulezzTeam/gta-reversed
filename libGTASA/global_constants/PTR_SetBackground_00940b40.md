# Global `PTR_SetBackground_00940b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940b40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c f1 7c 00 00 00 00 00`

**Decoded Value:** `007cf18c`

### C-like Declaration

```c
// Global Variable: PTR_SetBackground_00940b40
// Address:  0x940b40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c f1 7c 00 00 00 00 00
// Decoded value:   007cf18c

pointer PTR_SetBackground_00940b40 = 007cf18c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f524` | CFont::SetBackground | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf18c` | CFont::SetBackground | — | — | DATA | No |
