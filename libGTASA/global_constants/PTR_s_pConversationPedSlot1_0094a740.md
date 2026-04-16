# Global `PTR_s_pConversationPedSlot1_0094a740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a740` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab958`

### C-like Declaration

```c
// Global Variable: PTR_s_pConversationPedSlot1_0094a740
// Address:  0x94a740
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 b9 ca 00 00 00 00 00
// Decoded value:   00cab958

pointer PTR_s_pConversationPedSlot1_0094a740 = 00cab958;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x659398` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x577adc` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x57738c` | CAEPedSpeechAudioEntity::ReservePedConversationSpeechSlots | CAEPedSpeechAudioEntity | READ | No |
| `0x577424` | CAEPedSpeechAudioEntity::ReservePlayerConversationSpeechSlot | CAEPedSpeechAudioEntity | READ | No |
| `0x577540` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577588` | CAEPedSpeechAudioEntity::ReleasePlayerConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577840` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x5770a8` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x577118` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x57609c` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |
| `0x576048` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab958` | — | — | — | DATA | No |
