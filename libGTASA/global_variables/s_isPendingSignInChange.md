# Global `s_isPendingSignInChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fb9` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** s_isPendingSignInChange

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_isPendingSignInChange
// Address:  0x9b4fb9
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 s_isPendingSignInChange;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423550` | AND_OnSignInChange | — | WRITE | No |
| `0x423668` | LIB_GameServiceUpdate | — | READ | No |
| `0x423694` | LIB_GameServiceUpdate | — | WRITE | No |
| `0x4341f0` | WarGameService_notifySignInChange | — | WRITE | No |
