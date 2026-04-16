# Global `s_isPendingSnapshotSelectedNotification`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fd9` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** s_isPendingSnapshotSelectedNotification

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_isPendingSnapshotSelectedNotification
// Address:  0x9b4fd9
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 s_isPendingSnapshotSelectedNotification;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423730` | LIB_GameServiceUpdate | — | READ | No |
| `0x42375c` | LIB_GameServiceUpdate | — | WRITE | No |
| `0x4256e0` | AND_OnSnapshotSelected | — | READ | No |
| `0x425744` | AND_OnSnapshotSelected | — | WRITE | No |
| `0x434964` | WarGameService_notifySnapshotSelected | — | READ | No |
| `0x4349a8` | WarGameService_notifySnapshotSelected | — | WRITE | No |
