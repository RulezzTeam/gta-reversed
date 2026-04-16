# Global `PTR_aExteriorNodeLinkedTo_0094d380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d380` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 0a a9 00 00 00 00 00`

**Decoded Value:** `00a90abc`

### C-like Declaration

```c
// Global Variable: PTR_aExteriorNodeLinkedTo_0094d380
// Address:  0x94d380
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 0a a9 00 00 00 00 00
// Decoded value:   00a90abc

pointer PTR_aExteriorNodeLinkedTo_0094d380 = 00a90abc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x33355c` | _GLOBAL__sub_I_pathfind.cpp | — | READ | No |
| `0x4e12ac` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e1894` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0ee8` | CPathFind::AddInteriorLinkToExternalNode | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa90abc` | — | — | — | DATA | No |
