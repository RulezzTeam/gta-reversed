# Global `PTR_s_pConversationPedSlot2_0094bb80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bb80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5a b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab95a`

### C-like Declaration

```c
// Global Variable: PTR_s_pConversationPedSlot2_0094bb80
// Address:  0x94bb80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5a b9 ca 00 00 00 00 00
// Decoded value:   00cab95a

pointer PTR_s_pConversationPedSlot2_0094bb80 = 00cab95a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6593a8` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x577ae0` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577390` | CAEPedSpeechAudioEntity::ReservePedConversationSpeechSlots | CAEPedSpeechAudioEntity | READ | No |
| `0x57784c` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x5770d8` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x57603c` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab95a` | — | — | — | DATA | No |
