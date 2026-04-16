# Global `s_conflictHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fb0` |
| **Type** | `LIB_GameServiceConflictHandler *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDGameService.cpp:56

**Plate Comment:** s_conflictHandler

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_conflictHandler
// Address:  0x9b4fb0
// Type:     LIB_GameServiceConflictHandler *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDGameService.cpp:56


LIB_GameServiceConflictHandler * s_conflictHandler;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41fa0c` | AND_GameServiceInit | — | WRITE | No |
| `0x41f224` | NVEventAppMain | — | WRITE | No |
| `0x424e1c` | LIB_GameServiceSetConflictHandler | — | WRITE | No |
| `0x424e28` | AND_OnStateConflict | — | READ | No |
| `0x434590` | WarGameService_notifyStateConflict | — | READ | No |
