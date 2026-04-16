# Global `PTR_s_pPlayerConversationPed_0094ae10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ae10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab960`

### C-like Declaration

```c
// Global Variable: PTR_s_pPlayerConversationPed_0094ae10
// Address:  0x94ae10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 b9 ca 00 00 00 00 00
// Decoded value:   00cab960

pointer PTR_s_pPlayerConversationPed_0094ae10 = 00cab960;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6593b4` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x577544` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577600` | CAEPedSpeechAudioEntity::ReleasePlayerConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577100` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x5760b0` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab960` | — | — | — | DATA | No |
