# Global `PTR_m_aNodes_0094c4a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c4a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 09 a8 00 00 00 00 00`

**Decoded Value:** `00a809b8`

### C-like Declaration

```c
// Global Variable: PTR_m_aNodes_0094c4a8
// Address:  0x94c4a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 09 a8 00 00 00 00 00
// Decoded value:   00a809b8

pointer PTR_m_aNodes_0094c4a8 = 00a809b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c6350` | CConversations::FindFreeNodeSlot | CConversations | READ | No |
| `0x4c65ec` | CConversations::IsConversationAtNode | CConversations | READ | No |
| `0x4c6798` | CConversations::RemoveConversationForPed | CConversations | READ | No |
| `0x4c6074` | CConversations::DoneSettingUpConversation | CConversations | READ | No |
| `0x4c5580` | CConversationForPed::Clear | CConversationForPed | READ | No |
| `0x4c5520` | CConversationNode::ClearRecursively | CConversationNode | READ | No |
| `0x4c553c` | CConversationNode::ClearRecursively | CConversationNode | READ | No |
| `0x4c55b4` | CConversations::Clear | CConversations | READ | No |
| `0x4c59f0` | CConversationForPed::Update | CConversationForPed | READ | No |
| `0x4c59b4` | CConversationForPed::Update | CConversationForPed | READ | No |
| `0x4c5868` | CConversationForPed::Update | CConversationForPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa809b8` | — | — | — | DATA | No |
