# Global `m_TimeOfLastPlayerConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81268` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** conversations.h:149

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_TimeOfLastPlayerConversation
// Address:  0xa81268
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:149


dword m_TimeOfLastPlayerConversation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9503a0` | — | — | DATA | No |
| `0x4c6c7c` | CPedToPlayerConversations::Clear | CPedToPlayerConversations | WRITE | No |
| `0x4c6d30` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7ddc` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
