# Global `PTR_s_Conversation_0094e5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e5a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6a b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab96a`

### C-like Declaration

```c
// Global Variable: PTR_s_Conversation_0094e5a0
// Address:  0x94e5a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6a b9 ca 00 00 00 00 00
// Decoded value:   00cab96a

pointer PTR_s_Conversation_0094e5a0 = 00cab96a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65937c` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x75085c` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | READ | No |
| `0x5778c0` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab96a` | — | — | — | DATA | No |
