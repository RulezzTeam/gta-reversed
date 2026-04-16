# Global `PTR_m_TimeOfLastPlayerConversation_009503a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9503a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 12 a8 00 00 00 00 00`

**Decoded Value:** `00a81268`

### C-like Declaration

```c
// Global Variable: PTR_m_TimeOfLastPlayerConversation_009503a0
// Address:  0x9503a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 12 a8 00 00 00 00 00
// Decoded value:   00a81268

pointer PTR_m_TimeOfLastPlayerConversation_009503a0 = 00a81268;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c6c70` | CPedToPlayerConversations::Clear | CPedToPlayerConversations | READ | No |
| `0x4c6d24` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81268` | — | — | — | DATA | No |
