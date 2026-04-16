# Global `PTR_AddTxdSlot_0093f730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f730` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 8a 7f 00 00 00 00 00`

**Decoded Value:** `007f8a68`

### C-like Declaration

```c
// Global Variable: PTR_AddTxdSlot_0093f730
// Address:  0x93f730
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 8a 7f 00 00 00 00 00
// Decoded value:   007f8a68

pointer PTR_AddTxdSlot_0093f730 = 007f8a68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cd04` | CTxdStore::AddTxdSlot | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8a68` | CTxdStore::AddTxdSlot | — | — | DATA | No |
