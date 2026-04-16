# Global `PTR_FindTxdSlot_00948e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948e50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 8e 7f 00 00 00 00 00`

**Decoded Value:** `007f8ea0`

### C-like Declaration

```c
// Global Variable: PTR_FindTxdSlot_00948e50
// Address:  0x948e50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 8e 7f 00 00 00 00 00
// Decoded value:   007f8ea0

pointer PTR_FindTxdSlot_00948e50 = 007f8ea0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fb44` | CTxdStore::FindTxdSlot | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8ea0` | CTxdStore::FindTxdSlot | — | — | DATA | No |
