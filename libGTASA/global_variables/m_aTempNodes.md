# Global `m_aTempNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa80e68` |
| **Type** | `CTempConversationNode[12]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 528 bytes |

## Comments

**EOL Comment:** conversations.h:89

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aTempNodes
// Address:  0xa80e68
// Type:     CTempConversationNode[12]
// Size:     528 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:89


CTempConversationNode[12] m_aTempNodes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b000` | — | — | DATA | No |
| `0x4c5f74` | CConversations::DoneSettingUpConversation | CConversations | PARAM | No |
| `0x4c5f88` | CConversations::DoneSettingUpConversation | CConversations | PARAM | No |
| `0x4c60e8` | CConversations::DoneSettingUpConversation | CConversations | PARAM | No |
