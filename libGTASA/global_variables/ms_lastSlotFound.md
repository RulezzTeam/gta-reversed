# Global `ms_lastSlotFound`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28600` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TxdStore.h:85

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_lastSlotFound
// Address:  0xe28600
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TxdStore.h:85


sdword ms_lastSlotFound;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e298` | — | — | DATA | No |
| `0x7f8eb8` | CTxdStore::FindTxdSlot | CTxdStore | READ | No |
| `0x7f8f68` | CTxdStore::FindTxdSlot | CTxdStore | WRITE | No |
