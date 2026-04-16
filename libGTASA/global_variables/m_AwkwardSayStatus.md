# Global `m_AwkwardSayStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8124c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** conversations.h:94

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_AwkwardSayStatus
// Address:  0xa8124c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:94


sdword m_AwkwardSayStatus;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb48` | — | — | DATA | No |
| `0x4c5e20` | CConversations::AwkwardSay | CConversations | WRITE | No |
| `0x4c5660` | CConversations::Clear | CConversations | WRITE | No |
| `0x4c567c` | CConversations::Update | CConversations | READ | No |
| `0x4c56c0` | CConversations::Update | CConversations | WRITE | No |
| `0x4c56e0` | CConversations::Update | CConversations | WRITE | No |
| `0x4c5a70` | CConversationForPed::Update | CConversationForPed | WRITE | No |
| `0x4c598c` | CConversationForPed::Update | CConversationForPed | WRITE | No |
| `0x4c5bc8` | CConversationForPed::Update | CConversationForPed | WRITE | No |
