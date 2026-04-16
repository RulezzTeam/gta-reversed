# Global `lastSeenSectRightsPluginId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b08c` |
| **Type** | `RwUInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** babinwor.cpp:150

**Plate Comment:** lastSeenSectRightsPluginId

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastSeenSectRightsPluginId
// Address:  0x99b08c
// Type:     RwUInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  babinwor.cpp:150


dword lastSeenSectRightsPluginId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b9448` | WorldSectorStreamRead | — | WRITE | No |
| `0x3b9458` | WorldSectorStreamRead | — | READ | No |
| `0x3b822c` | _rpReadSectRights | — | PARAM | No |
