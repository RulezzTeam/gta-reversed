# Global `PTR_s_pConversationPed1_0094c228`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c228` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab948`

### C-like Declaration

```c
// Global Variable: PTR_s_pConversationPed1_0094c228
// Address:  0x94c228
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 b9 ca 00 00 00 00 00
// Decoded value:   00cab948

pointer PTR_s_pConversationPed1_0094c228 = 00cab948;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x659378` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x5778d8` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577bc0` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x57785c` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x57708c` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x57600c` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab948` | — | — | — | DATA | No |
