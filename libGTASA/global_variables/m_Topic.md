# Global `m_Topic`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81260` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** conversations.h:147

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_Topic
// Address:  0xa81260
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:147


dword m_Topic;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aa18` | — | — | DATA | No |
| `0x4c77d0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7824` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7088` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
| `0x4c70b4` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
