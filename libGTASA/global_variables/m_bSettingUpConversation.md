# Global `m_bSettingUpConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81238` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** conversations.h:91

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bSettingUpConversation
// Address:  0xa81238
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:91


bool m_bSettingUpConversation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b160` | — | — | DATA | No |
| `0x4c5efc` | CConversations::StartSettingUpConversation | CConversations | WRITE | No |
| `0x4c61cc` | CConversations::DoneSettingUpConversation | CConversations | WRITE | No |
| `0x4c565c` | CConversations::Clear | CConversations | WRITE | No |
