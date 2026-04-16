# Global `PTR_RequestPlayerConversation_00940910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940910` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 74 57 00 00 00 00 00`

**Decoded Value:** `0057744c`

### C-like Declaration

```c
// Global Variable: PTR_RequestPlayerConversation_00940910
// Address:  0x940910
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 74 57 00 00 00 00 00
// Decoded value:   0057744c

pointer PTR_RequestPlayerConversation_00940910 = 0057744c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f0c4` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57744c` | CAEPedSpeechAudioEntity::RequestPlayerConversation | — | — | DATA | No |
