# Global `s_snapshotCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc7c` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDGameService.cpp:51

**Plate Comment:** s_snapshotCount

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: s_snapshotCount
// Address:  0x95dc7c
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ANDGameService.cpp:51

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int s_snapshotCount = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423764` | LIB_GameServiceUpdate | — | READ | No |
| `0x423778` | LIB_GameServiceUpdate | — | PARAM | No |
| `0x423784` | LIB_GameServiceUpdate | — | WRITE | No |
| `0x425784` | AND_OnSnapshotCountLoaded | — | WRITE | No |
| `0x434a4c` | WarGameService_notifySnapshotCountLoaded | — | WRITE | No |
