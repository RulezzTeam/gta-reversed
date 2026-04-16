# Global `s_loadedData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fc0` |
| **Type** | `LIB_CloudLoadResult` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** ANDGameService.cpp:53

**Plate Comment:** s_loadedData

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_loadedData
// Address:  0x9b4fc0
// Type:     LIB_CloudLoadResult
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDGameService.cpp:53


LIB_CloudLoadResult s_loadedData;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4236f4` | LIB_GameServiceUpdate | — | PARAM | No |
| `0x424e9c` | AND_OnStateLoaded | — | WRITE | No |
| `0x43474c` | WarGameService_notifyStateLoaded | — | WRITE | No |
