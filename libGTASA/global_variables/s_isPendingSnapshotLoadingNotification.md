# Global `s_isPendingSnapshotLoadingNotification`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fd8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** s_isPendingSnapshotLoadingNotification

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_isPendingSnapshotLoadingNotification
// Address:  0x9b4fd8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 s_isPendingSnapshotLoadingNotification;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423710` | LIB_GameServiceUpdate | — | READ | No |
| `0x423728` | LIB_GameServiceUpdate | — | WRITE | No |
| `0x4256a8` | AND_OnSnapshotLoading | — | WRITE | No |
| `0x4348d4` | WarGameService_notifySnapshotLoading | — | WRITE | No |
