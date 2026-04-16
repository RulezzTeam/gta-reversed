# Global `PTR_vtable_0094a070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a070` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 2a 93 00 00 00 00 00`

**Decoded Value:** `00932a80`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094a070
// Address:  0x94a070
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 2a 93 00 00 00 00 00
// Decoded value:   00932a80

pointer PTR_vtable_0094a070 = 00932a80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b8a4c` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | READ | No |
| `0x6bf4d8` | CEventAcquaintancePedHateBadlyLit::CloneEditable | CEventAcquaintancePedHateBadlyLit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x932a80` | — | — | — | DATA | No |
