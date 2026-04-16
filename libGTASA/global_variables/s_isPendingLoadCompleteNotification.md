# Global `s_isPendingLoadCompleteNotification`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fbc` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** s_isPendingLoadCompleteNotification

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_isPendingLoadCompleteNotification
// Address:  0x9b4fbc
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 s_isPendingLoadCompleteNotification;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4236dc` | LIB_GameServiceUpdate | — | READ | No |
| `0x423708` | LIB_GameServiceUpdate | — | WRITE | No |
| `0x424e70` | AND_OnStateLoaded | — | READ | No |
| `0x424ea8` | AND_OnStateLoaded | — | WRITE | No |
| `0x434720` | WarGameService_notifyStateLoaded | — | READ | No |
| `0x434758` | WarGameService_notifyStateLoaded | — | WRITE | No |
