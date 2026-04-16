# Global `m_pSettingUpConversationPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81240` |
| **Type** | `CPed *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** conversations.h:92

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pSettingUpConversationPed
// Address:  0xa81240
// Type:     CPed *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:92


CPed * m_pSettingUpConversationPed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94af48` | — | — | DATA | No |
| `0x4c5edc` | CConversations::StartSettingUpConversation | CConversations | WRITE | No |
| `0x4c5ed8` | CConversations::StartSettingUpConversation | CConversations | PARAM | No |
| `0x4c617c` | CConversations::DoneSettingUpConversation | CConversations | READ | No |
