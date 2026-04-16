# Global `ms_curDB`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28570` |
| **Type** | `TextureDatabaseRuntime *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** TxdStore.h:91

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_curDB
// Address:  0xe28570
// Type:     TextureDatabaseRuntime *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TxdStore.h:91


TextureDatabaseRuntime * ms_curDB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc28` | — | — | DATA | No |
| `0x7f9244` | CTxdStore::SetCurrentTxd | CTxdStore | READ | No |
| `0x7f9274` | CTxdStore::SetCurrentTxd | CTxdStore | WRITE | No |
| `0x7f92f4` | CTxdStore::PopCurrentTxd | CTxdStore | READ | No |
| `0x7f932c` | CTxdStore::PopCurrentTxd | CTxdStore | WRITE | No |
| `0x7f92bc` | CTxdStore::PushCurrentTxd | CTxdStore | READ | No |
