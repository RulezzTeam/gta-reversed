# Global `s_isSignedIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4fb8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ANDGameService.cpp:25

**Plate Comment:** s_isSignedIn

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_isSignedIn
// Address:  0x9b4fb8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDGameService.cpp:25


bool s_isSignedIn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423584` | AND_OnSignInFailed | — | WRITE | No |
| `0x423544` | AND_OnSignInChange | — | WRITE | No |
| `0x423678` | LIB_GameServiceUpdate | — | READ | No |
| `0x4341e4` | WarGameService_notifySignInChange | — | WRITE | No |
| `0x434224` | WarGameService_notifySignInFailed | — | WRITE | No |
