# Global `ms_storedDB`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28578` |
| **Type** | `TextureDatabaseRuntime *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** TxdStore.h:90

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_storedDB
// Address:  0xe28578
// Type:     TextureDatabaseRuntime *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TxdStore.h:90


TextureDatabaseRuntime * ms_storedDB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe18` | — | — | DATA | No |
| `0x7f92f0` | CTxdStore::PopCurrentTxd | CTxdStore | READ | No |
| `0x7f931c` | CTxdStore::PopCurrentTxd | CTxdStore | READ | No |
| `0x7f9328` | CTxdStore::PopCurrentTxd | CTxdStore | READ | No |
| `0x7f9330` | CTxdStore::PopCurrentTxd | CTxdStore | WRITE | No |
| `0x7f92cc` | CTxdStore::PushCurrentTxd | CTxdStore | WRITE | No |
