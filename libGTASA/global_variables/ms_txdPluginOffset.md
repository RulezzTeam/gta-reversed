# Global `ms_txdPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28604` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TxdStore.cpp:36

**Plate Comment:** ms_txdPluginOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_txdPluginOffset
// Address:  0xe28604
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TxdStore.cpp:36


sdword ms_txdPluginOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f905c` | CTxdStore::SetTxdParent | CTxdStore | READ | No |
| `0x7f93a0` | CTxdStore::GetTxdParent | CTxdStore | READ | No |
| `0x7f8904` | TxdParentConstructor | — | READ | No |
| `0x7f8918` | TxdParentCopyConstructor | — | READ | No |
| `0x7f8c48` | CTxdStore::TxdStoreFindCB | CTxdStore | READ | No |
| `0x7f8cb4` | CTxdStore::PluginAttach | CTxdStore | WRITE | No |
| `0x7f9030` | CTxdStore::SetupTxdParent | CTxdStore | READ | No |
