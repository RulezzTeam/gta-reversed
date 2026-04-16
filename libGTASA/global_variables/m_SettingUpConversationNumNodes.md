# Global `m_SettingUpConversationNumNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81248` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** conversations.h:93

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_SettingUpConversationNumNodes
// Address:  0xa81248
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:93


sdword m_SettingUpConversationNumNodes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a9f0` | — | — | DATA | No |
| `0x4c63b0` | CConversations::SetUpConversationNode | CConversations | READ | No |
| `0x4c63dc` | CConversations::SetUpConversationNode | CConversations | READ | No |
| `0x4c63ec` | CConversations::SetUpConversationNode | CConversations | READ | No |
| `0x4c6420` | CConversations::SetUpConversationNode | CConversations | READ | No |
| `0x4c6440` | CConversations::SetUpConversationNode | CConversations | READ | No |
| `0x4c6454` | CConversations::SetUpConversationNode | CConversations | READ | No |
| `0x4c6464` | CConversations::SetUpConversationNode | CConversations | WRITE | No |
| `0x4c5ef8` | CConversations::StartSettingUpConversation | CConversations | WRITE | No |
| `0x4c5f34` | CConversations::DoneSettingUpConversation | CConversations | READ | No |
| `0x4c61b0` | CConversations::DoneSettingUpConversation | CConversations | WRITE | No |
| `0x4c6134` | CConversations::DoneSettingUpConversation | CConversations | READ | No |
