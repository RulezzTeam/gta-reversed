# Global `PTR_s_bPedConversationHappening_0094f270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f270` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab968`

### C-like Declaration

```c
// Global Variable: PTR_s_bPedConversationHappening_0094f270
// Address:  0x94f270
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 b9 ca 00 00 00 00 00
// Decoded value:   00cab968

pointer PTR_s_bPedConversationHappening_0094f270 = 00cab968;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6593c0` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x577ac8` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x5774b8` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x57765c` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x57707c` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x575fcc` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |
| `0x5758d8` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab968` | — | — | — | DATA | No |
