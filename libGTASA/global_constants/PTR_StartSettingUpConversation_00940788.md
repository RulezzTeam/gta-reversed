# Global `PTR_StartSettingUpConversation_00940788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940788` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 5e 4c 00 00 00 00 00`

**Decoded Value:** `004c5ecc`

### C-like Declaration

```c
// Global Variable: PTR_StartSettingUpConversation_00940788
// Address:  0x940788
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 5e 4c 00 00 00 00 00
// Decoded value:   004c5ecc

pointer PTR_StartSettingUpConversation_00940788 = 004c5ecc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31edb4` | CConversations::StartSettingUpConversation | CConversations | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4c5ecc` | CConversations::StartSettingUpConversation | — | — | DATA | No |
