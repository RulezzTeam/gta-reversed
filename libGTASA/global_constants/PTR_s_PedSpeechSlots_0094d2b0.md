# Global `PTR_s_PedSpeechSlots_0094d2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d2b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 b8 ca 00 00 00 00 00`

**Decoded Value:** `00cab850`

### C-like Declaration

```c
// Global Variable: PTR_s_PedSpeechSlots_0094d2b0
// Address:  0x94d2b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 b8 ca 00 00 00 00 00
// Decoded value:   00cab850

pointer PTR_s_PedSpeechSlots_0094d2b0 = 00cab850;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x579008` | CAEPedSpeechAudioEntity::GetNumSlotsPlayingContext | CAEPedSpeechAudioEntity | READ | No |
| `0x65927c` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x5793ec` | CAEPedlessSpeechAudioEntity::UpdateParameters | CAEPedlessSpeechAudioEntity | READ | No |
| `0x579450` | CAEPedlessSpeechAudioEntity::UpdateParameters | CAEPedlessSpeechAudioEntity | READ | No |
| `0x57952c` | CAEPedlessSpeechAudioEntity::Terminate | CAEPedlessSpeechAudioEntity | READ | No |
| `0x57960c` | CAEPedlessSpeechAudioEntity::StopCurrentSpeech | CAEPedlessSpeechAudioEntity | READ | No |
| `0x579818` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | READ | No |
| `0x57971c` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | READ | No |
| `0x578ee0` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | READ | No |
| `0x577afc` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x5771b8` | CAEPedSpeechAudioEntity::Service | CAEPedSpeechAudioEntity | READ | No |
| `0x5772f4` | CAEPedSpeechAudioEntity::ReservePedConversationSpeechSlots | CAEPedSpeechAudioEntity | READ | No |
| `0x5773d0` | CAEPedSpeechAudioEntity::ReservePlayerConversationSpeechSlot | CAEPedSpeechAudioEntity | READ | No |
| `0x5774f0` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577598` | CAEPedSpeechAudioEntity::ReleasePlayerConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x57778c` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x576a08` | CAEPedSpeechAudioEntity::LoadAndPlaySpeech | CAEPedSpeechAudioEntity | READ | No |
| `0x576bdc` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x576e14` | CAEPedSpeechAudioEntity::CanWePlayScriptedSpeech | CAEPedSpeechAudioEntity | READ | No |
| `0x576fb8` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x577048` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x575e24` | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | READ | No |
| `0x5760c8` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |
| `0x576120` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |
| `0x575980` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab850` | — | — | — | DATA | No |
