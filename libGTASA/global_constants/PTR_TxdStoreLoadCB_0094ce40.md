# Global `PTR_TxdStoreLoadCB_0094ce40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ce40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 8c 7f 00 00 00 00 00`

**Decoded Value:** `007f8c70`

### C-like Declaration

```c
// Global Variable: PTR_TxdStoreLoadCB_0094ce40
// Address:  0x94ce40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 8c 7f 00 00 00 00 00
// Decoded value:   007f8c70

pointer PTR_TxdStoreLoadCB_0094ce40 = 007f8c70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f8a54` | CTxdStore::Initialise | CTxdStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8c70` | TxdStoreLoadCB | — | — | DATA | No |
