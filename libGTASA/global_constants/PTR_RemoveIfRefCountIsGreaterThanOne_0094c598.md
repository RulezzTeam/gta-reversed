# Global `PTR_RemoveIfRefCountIsGreaterThanOne_0094c598`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c598` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 90 7f 00 00 00 00 00`

**Decoded Value:** `007f90f4`

### C-like Declaration

```c
// Global Variable: PTR_RemoveIfRefCountIsGreaterThanOne_0094c598
// Address:  0x94c598
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 90 7f 00 00 00 00 00
// Decoded value:   007f90f4

pointer PTR_RemoveIfRefCountIsGreaterThanOne_0094c598 = 007f90f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f916c` | CTxdStore::RemoveTxd | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f90f4` | RemoveIfRefCountIsGreaterThanOne | — | — | DATA | No |
