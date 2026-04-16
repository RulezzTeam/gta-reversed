# Global `PTR_m_SettingUpConversationNumNodes_0094a9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a9f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 12 a8 00 00 00 00 00`

**Decoded Value:** `00a81248`

### C-like Declaration

```c
// Global Variable: PTR_m_SettingUpConversationNumNodes_0094a9f0
// Address:  0x94a9f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 12 a8 00 00 00 00 00
// Decoded value:   00a81248

pointer PTR_m_SettingUpConversationNumNodes_0094a9f0 = 00a81248;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c63a0` | CConversations::SetUpConversationNode | CConversations | READ | No |
| `0x4c5eec` | CConversations::StartSettingUpConversation | CConversations | READ | No |
| `0x4c5f2c` | CConversations::DoneSettingUpConversation | CConversations | READ | No |
| `0x4c5fe4` | CConversations::DoneSettingUpConversation | CConversations | READ | No |
| `0x4c605c` | CConversations::DoneSettingUpConversation | CConversations | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81248` | — | — | — | DATA | No |
