# Global `m_aConversations`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81078` |
| **Type** | `CConversationForPed[14]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 448 bytes |

## Comments

**EOL Comment:** conversations.h:90

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aConversations
// Address:  0xa81078
// Type:     CConversationForPed[14]
// Size:     448 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:90


CConversationForPed[14] m_aConversations;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a098` | — | — | DATA | No |
| `0x4c66d0` | CConversations::FindConversationForPed | CConversations | DATA | No |
| `0x4c67bc` | CConversations::RemoveConversationForPed | CConversations | READ | No |
| `0x4c67d0` | CConversations::RemoveConversationForPed | CConversations | WRITE | No |
| `0x4c68b8` | CConversations::IsPlayerInPositionForConversation | CConversations | PARAM | No |
| `0x4c55c4` | CConversations::Clear | CConversations | WRITE | No |
| `0x4c56ec` | CConversations::Update | CConversations | PARAM | No |
