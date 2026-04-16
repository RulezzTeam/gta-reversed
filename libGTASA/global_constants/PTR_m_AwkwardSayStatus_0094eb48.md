# Global `PTR_m_AwkwardSayStatus_0094eb48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eb48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 12 a8 00 00 00 00 00`

**Decoded Value:** `00a8124c`

### C-like Declaration

```c
// Global Variable: PTR_m_AwkwardSayStatus_0094eb48
// Address:  0x94eb48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 12 a8 00 00 00 00 00
// Decoded value:   00a8124c

pointer PTR_m_AwkwardSayStatus_0094eb48 = 00a8124c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c5e14` | CConversations::AwkwardSay | CConversations | READ | No |
| `0x4c5658` | CConversations::Clear | CConversations | READ | No |
| `0x4c5678` | CConversations::Update | CConversations | READ | No |
| `0x4c5a68` | CConversationForPed::Update | CConversationForPed | READ | No |
| `0x4c5984` | CConversationForPed::Update | CConversationForPed | READ | No |
| `0x4c5bc0` | CConversationForPed::Update | CConversationForPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8124c` | — | — | — | DATA | No |
