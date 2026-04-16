# Global `m_aNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa809b8` |
| **Type** | `CConversationNode[50]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1200 bytes |

## Comments

**EOL Comment:** conversations.h:88

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aNodes
// Address:  0xa809b8
// Type:     CConversationNode[50]
// Size:     1200 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:88


CConversationNode[50] m_aNodes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c4a8` | — | — | DATA | No |
| `0x4c6358` | CConversations::FindFreeNodeSlot | CConversations | READ | No |
| `0x4c6090` | CConversations::DoneSettingUpConversation | CConversations | READ | No |
| `0x4c60ec` | CConversations::DoneSettingUpConversation | CConversations | PARAM | No |
| `0x4c60b0` | CConversations::DoneSettingUpConversation | CConversations | WRITE | No |
| `0x4c5640` | CConversations::Clear | CConversations | WRITE | No |
