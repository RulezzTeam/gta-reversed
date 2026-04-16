# Global `PTR_vtable_00950108`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950108` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 de 92 00 00 00 00 00`

**Decoded Value:** `0092de80`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950108
// Address:  0x950108
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 de 92 00 00 00 00 00
// Decoded value:   0092de80

pointer PTR_vtable_00950108 = 0092de80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x549e08` | CEventInAir::CEventInAir | CEventInAir | READ | No |
| `0x54e27c` | CEventInAir::Clone | CEventInAir | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92de80` | — | — | — | DATA | No |
