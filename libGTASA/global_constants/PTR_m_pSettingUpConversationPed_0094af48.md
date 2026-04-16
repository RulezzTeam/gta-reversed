# Global `PTR_m_pSettingUpConversationPed_0094af48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94af48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 12 a8 00 00 00 00 00`

**Decoded Value:** `00a81240`

### C-like Declaration

```c
// Global Variable: PTR_m_pSettingUpConversationPed_0094af48
// Address:  0x94af48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 12 a8 00 00 00 00 00
// Decoded value:   00a81240

pointer PTR_m_pSettingUpConversationPed_0094af48 = 00a81240;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c5ed8` | CConversations::StartSettingUpConversation | CConversations | READ | No |
| `0x4c6178` | CConversations::DoneSettingUpConversation | CConversations | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81240` | — | — | — | DATA | No |
