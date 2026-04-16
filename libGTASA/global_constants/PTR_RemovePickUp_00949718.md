# Global `PTR_RemovePickUp_00949718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949718` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 6c 4e 00 00 00 00 00`

**Decoded Value:** `004e6c0c`

### C-like Declaration

```c
// Global Variable: PTR_RemovePickUp_00949718
// Address:  0x949718
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 6c 4e 00 00 00 00 00
// Decoded value:   004e6c0c

pointer PTR_RemovePickUp_00949718 = 004e6c0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330cd4` | CPickups::RemovePickUp | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6c0c` | CPickups::RemovePickUp | — | — | DATA | No |
