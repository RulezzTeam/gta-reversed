# Global `PTR_aInteriorNodeLinkedToExterior_0094fa80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fa80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 0a a9 00 00 00 00 00`

**Decoded Value:** `00a90a9c`

### C-like Declaration

```c
// Global Variable: PTR_aInteriorNodeLinkedToExterior_0094fa80
// Address:  0x94fa80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 0a a9 00 00 00 00 00
// Decoded value:   00a90a9c

pointer PTR_aInteriorNodeLinkedToExterior_0094fa80 = 00a90a9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e1890` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0ee4` | CPathFind::AddInteriorLinkToExternalNode | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa90a9c` | — | — | — | DATA | No |
