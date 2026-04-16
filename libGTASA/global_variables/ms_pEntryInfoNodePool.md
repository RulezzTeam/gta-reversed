# Global `ms_pEntryInfoNodePool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3bb0` |
| **Type** | `CEntryInfoNodePool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:109

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pEntryInfoNodePool
// Address:  0xcc3bb0
// Type:     CEntryInfoNodePool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:109


CEntryInfoNodePool * ms_pEntryInfoNodePool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951850` | — | — | DATA | No |
| `0x5f1e08` | CPools::ShutDown | CPools | READ | No |
| `0x5f154c` | CPools::Initialise | CPools | WRITE | No |
| `0x5cff18` | CEntryInfoNode::operator_new | CEntryInfoNode | READ | No |
| `0x5d002c` | CEntryInfoList::Flush | CEntryInfoList | READ | No |
| `0x5cffa0` | CEntryInfoNode::operator_delete | CEntryInfoNode | READ | No |
