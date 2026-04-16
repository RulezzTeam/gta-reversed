# Global `gSpecialSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28608` |
| **Type** | `int16[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** TxdStore.cpp:35

**Plate Comment:** gSpecialSlots

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gSpecialSlots
// Address:  0xe28608
// Type:     int16[4]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TxdStore.cpp:35


int16[4] gSpecialSlots;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f9394` | CTxdStore::GetSpecialTxdSlot | CTxdStore | DATA | No |
| `0x7f8a04` | CTxdStore::Initialise | CTxdStore | WRITE | No |
