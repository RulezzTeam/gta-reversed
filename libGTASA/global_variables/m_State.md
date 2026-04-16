# Global `m_State`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81250` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** conversations.h:145

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_State
// Address:  0xa81250
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:145


dword m_State;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b250` | — | — | DATA | No |
| `0x4c7e98` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | WRITE | No |
| `0x4c6c54` | CPedToPlayerConversations::Clear | CPedToPlayerConversations | READ | No |
| `0x4c6c60` | CPedToPlayerConversations::Clear | CPedToPlayerConversations | WRITE | No |
| `0x4c6cf8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c76d8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
| `0x4c7748` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
| `0x4c75ac` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
| `0x4c7a58` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
| `0x4c7dbc` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
