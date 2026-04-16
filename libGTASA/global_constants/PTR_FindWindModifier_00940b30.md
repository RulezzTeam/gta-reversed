# Global `PTR_FindWindModifier_00940b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940b30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 30 7f 00 00 00 00 00`

**Decoded Value:** `007f304c`

### C-like Declaration

```c
// Global Variable: PTR_FindWindModifier_00940b30
// Address:  0x940b30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 30 7f 00 00 00 00 00
// Decoded value:   007f304c

pointer PTR_FindWindModifier_00940b30 = 007f304c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f504` | CWindModifiers::FindWindModifier | CWindModifiers | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f304c` | CWindModifiers::FindWindModifier | — | — | DATA | No |
