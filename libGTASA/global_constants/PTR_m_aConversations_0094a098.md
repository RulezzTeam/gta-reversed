# Global `PTR_m_aConversations_0094a098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a098` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 10 a8 00 00 00 00 00`

**Decoded Value:** `00a81078`

### C-like Declaration

```c
// Global Variable: PTR_m_aConversations_0094a098
// Address:  0x94a098
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 10 a8 00 00 00 00 00
// Decoded value:   00a81078

pointer PTR_m_aConversations_0094a098 = 00a81078;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c6998` | CConversations::EnableConversation | CConversations | READ | No |
| `0x4c6ab0` | CConversations::GetConversationStatus | CConversations | READ | No |
| `0x4c6bc4` | CConversations::IsConversationGoingOn | CConversations | READ | No |
| `0x4c6d6c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c6234` | CConversations::FindFreeConversationSlot | CConversations | READ | No |
| `0x4c6490` | CConversations::IsConversationAtNode | CConversations | READ | No |
| `0x4c6618` | CConversations::FindConversationForPed | CConversations | READ | No |
| `0x4c6794` | CConversations::RemoveConversationForPed | CConversations | READ | No |
| `0x4c67fc` | CConversations::IsPlayerInPositionForConversation | CConversations | READ | No |
| `0x4c5fb8` | CConversations::DoneSettingUpConversation | CConversations | READ | No |
| `0x4c55ac` | CConversations::Clear | CConversations | READ | No |
| `0x4c56e8` | CConversations::Update | CConversations | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81078` | — | — | — | DATA | No |
