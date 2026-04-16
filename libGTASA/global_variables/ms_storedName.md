# Global `ms_storedName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe285c0` |
| **Type** | `char[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** TxdStore.h:93

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_storedName
// Address:  0xe285c0
// Type:     char[64]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TxdStore.h:93


char[64] ms_storedName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950bb8` | — | — | DATA | No |
| `0x7f9344` | CTxdStore::PopCurrentTxd | CTxdStore | PARAM | No |
| `0x7f9358` | CTxdStore::PopCurrentTxd | CTxdStore | PARAM | No |
| `0x7f92c4` | CTxdStore::PushCurrentTxd | CTxdStore | PARAM | No |
