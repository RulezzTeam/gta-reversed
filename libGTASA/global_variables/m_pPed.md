# Global `m_pPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81258` |
| **Type** | `CPed *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** conversations.h:146

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pPed
// Address:  0xa81258
// Type:     CPed *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:146


CPed * m_pPed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951308` | — | — | DATA | No |
| `0x4c7ea8` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | READ | No |
| `0x4c7ee0` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | READ | No |
| `0x4c7f00` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | READ | No |
| `0x4c7f2c` | CPed::PedIsInvolvedInConversation | CPed | READ | No |
| `0x4c6c78` | CPedToPlayerConversations::Clear | CPedToPlayerConversations | WRITE | No |
| `0x4c7710` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7678` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c76b0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7580` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c75b4` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c75ec` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7604` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7624` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7b70` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7844` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c78bc` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7868` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7900` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c79c4` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7dc0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
| `0x4c7db0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | PARAM | No |
