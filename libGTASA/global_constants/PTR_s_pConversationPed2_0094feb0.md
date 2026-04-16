# Global `PTR_s_pConversationPed2_0094feb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94feb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab950`

### C-like Declaration

```c
// Global Variable: PTR_s_pConversationPed2_0094feb0
// Address:  0x94feb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 b9 ca 00 00 00 00 00
// Decoded value:   00cab950

pointer PTR_s_pConversationPed2_0094feb0 = 00cab950;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x659390` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x5778ac` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577bc4` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577860` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x5770bc` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x576024` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab950` | — | — | — | DATA | No |
