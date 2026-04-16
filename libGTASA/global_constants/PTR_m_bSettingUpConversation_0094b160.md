# Global `PTR_m_bSettingUpConversation_0094b160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b160` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 12 a8 00 00 00 00 00`

**Decoded Value:** `00a81238`

### C-like Declaration

```c
// Global Variable: PTR_m_bSettingUpConversation_0094b160
// Address:  0x94b160
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 12 a8 00 00 00 00 00
// Decoded value:   00a81238

pointer PTR_m_bSettingUpConversation_0094b160 = 00a81238;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c5ef0` | CConversations::StartSettingUpConversation | CConversations | READ | No |
| `0x4c6194` | CConversations::DoneSettingUpConversation | CConversations | READ | No |
| `0x4c5654` | CConversations::Clear | CConversations | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81238` | — | — | — | DATA | No |
