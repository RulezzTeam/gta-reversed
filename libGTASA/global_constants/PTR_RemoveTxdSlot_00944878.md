# Global `PTR_RemoveTxdSlot_00944878`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944878` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 8e 7f 00 00 00 00 00`

**Decoded Value:** `007f8e14`

### C-like Declaration

```c
// Global Variable: PTR_RemoveTxdSlot_00944878
// Address:  0x944878
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 8e 7f 00 00 00 00 00
// Decoded value:   007f8e14

pointer PTR_RemoveTxdSlot_00944878 = 007f8e14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326f94` | CTxdStore::RemoveTxdSlot | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8e14` | CTxdStore::RemoveTxdSlot | — | — | DATA | No |
