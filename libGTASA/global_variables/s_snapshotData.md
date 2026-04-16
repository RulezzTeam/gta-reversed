# Global `s_snapshotData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fe0` |
| **Type** | `LIB_GameServiceSnapshotData` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** ANDGameService.cpp:54

**Plate Comment:** s_snapshotData

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_snapshotData
// Address:  0x9b4fe0
// Type:     LIB_GameServiceSnapshotData
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDGameService.cpp:54


LIB_GameServiceSnapshotData s_snapshotData;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423748` | LIB_GameServiceUpdate | — | PARAM | No |
| `0x425710` | AND_OnSnapshotSelected | — | WRITE | No |
| `0x42572c` | AND_OnSnapshotSelected | — | WRITE | No |
| `0x43499c` | WarGameService_notifySnapshotSelected | — | WRITE | No |
