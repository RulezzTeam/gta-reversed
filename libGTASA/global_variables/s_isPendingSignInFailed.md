# Global `s_isPendingSignInFailed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fba` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** s_isPendingSignInFailed

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_isPendingSignInFailed
// Address:  0x9b4fba
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 s_isPendingSignInFailed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423590` | AND_OnSignInFailed | — | WRITE | No |
| `0x42369c` | LIB_GameServiceUpdate | — | READ | No |
| `0x4236b4` | LIB_GameServiceUpdate | — | WRITE | No |
| `0x434230` | WarGameService_notifySignInFailed | — | WRITE | No |
