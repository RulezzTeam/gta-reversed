# Global `s_PedSpeechSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab850` |
| **Type** | `CAEPedSpeechSlot[6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 240 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:233

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_PedSpeechSlots
// Address:  0xcab850
// Type:     CAEPedSpeechSlot[6]
// Size:     240 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:233


CAEPedSpeechSlot[6] s_PedSpeechSlots;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 58 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d2b0` | — | — | DATA | No |
| `0x57900c` | CAEPedSpeechAudioEntity::GetNumSlotsPlayingContext | CAEPedSpeechAudioEntity | READ | No |
| `0x65928c` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | No |
| `0x5793fc` | CAEPedlessSpeechAudioEntity::UpdateParameters | CAEPedlessSpeechAudioEntity | DATA | No |
| `0x579464` | CAEPedlessSpeechAudioEntity::UpdateParameters | CAEPedlessSpeechAudioEntity | DATA | No |
| `0x57953c` | CAEPedlessSpeechAudioEntity::Terminate | CAEPedlessSpeechAudioEntity | DATA | No |
| `0x579570` | CAEPedlessSpeechAudioEntity::Terminate | CAEPedlessSpeechAudioEntity | DATA | No |
| `0x57961c` | CAEPedlessSpeechAudioEntity::StopCurrentSpeech | CAEPedlessSpeechAudioEntity | DATA | No |
| `0x579650` | CAEPedlessSpeechAudioEntity::StopCurrentSpeech | CAEPedlessSpeechAudioEntity | DATA | No |
| `0x579838` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | DATA | No |
| `0x579848` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | DATA | No |
| `0x57972c` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | DATA | No |
| `0x579760` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | DATA | No |
| `0x578f00` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | DATA | No |
| `0x578f9c` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | DATA | No |
| `0x577b08` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | DATA | No |
| `0x577b58` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | DATA | No |
| `0x577b74` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | DATA | No |
| `0x577bd8` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | DATA | No |
| `0x5771d0` | CAEPedSpeechAudioEntity::Service | CAEPedSpeechAudioEntity | READ | No |
| `0x5771f8` | CAEPedSpeechAudioEntity::Service | CAEPedSpeechAudioEntity | WRITE | No |
| `0x577230` | CAEPedSpeechAudioEntity::Service | CAEPedSpeechAudioEntity | READ | No |
| `0x577200` | CAEPedSpeechAudioEntity::Service | CAEPedSpeechAudioEntity | READ | No |
| `0x5772f8` | CAEPedSpeechAudioEntity::ReservePedConversationSpeechSlots | CAEPedSpeechAudioEntity | READ | No |
| `0x5773c0` | CAEPedSpeechAudioEntity::ReservePedConversationSpeechSlots | CAEPedSpeechAudioEntity | DATA | No |
| `0x5773d4` | CAEPedSpeechAudioEntity::ReservePlayerConversationSpeechSlot | CAEPedSpeechAudioEntity | READ | No |
| `0x577440` | CAEPedSpeechAudioEntity::ReservePlayerConversationSpeechSlot | CAEPedSpeechAudioEntity | DATA | No |
| `0x5774f4` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577568` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | DATA | No |
| `0x5775a4` | CAEPedSpeechAudioEntity::ReleasePlayerConversation | CAEPedSpeechAudioEntity | DATA | No |
| `0x5775b4` | CAEPedSpeechAudioEntity::ReleasePlayerConversation | CAEPedSpeechAudioEntity | DATA | No |
| `0x577790` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x576a18` | CAEPedSpeechAudioEntity::LoadAndPlaySpeech | CAEPedSpeechAudioEntity | DATA | No |
| `0x576a54` | CAEPedSpeechAudioEntity::LoadAndPlaySpeech | CAEPedSpeechAudioEntity | DATA | No |
| `0x576be0` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | DATA | No |
| `0x576c10` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | DATA | No |
| `0x576c48` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | DATA | No |
| `0x576c78` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | DATA | No |
| `0x576cb0` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | DATA | No |
| `0x576e18` | CAEPedSpeechAudioEntity::CanWePlayScriptedSpeech | CAEPedSpeechAudioEntity | DATA | No |
| `0x576e48` | CAEPedSpeechAudioEntity::CanWePlayScriptedSpeech | CAEPedSpeechAudioEntity | DATA | No |
| `0x576e80` | CAEPedSpeechAudioEntity::CanWePlayScriptedSpeech | CAEPedSpeechAudioEntity | DATA | No |
| `0x576eb0` | CAEPedSpeechAudioEntity::CanWePlayScriptedSpeech | CAEPedSpeechAudioEntity | DATA | No |
| `0x576ee8` | CAEPedSpeechAudioEntity::CanWePlayScriptedSpeech | CAEPedSpeechAudioEntity | DATA | No |
| `0x576fc8` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | DATA | No |
| `0x577058` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | DATA | No |
| `0x57713c` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | DATA | No |
| `0x575e34` | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | DATA | No |
| `0x575e6c` | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | DATA | No |
| `0x575efc` | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | DATA | No |
| `0x575eb8` | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | DATA | No |
| `0x5760d4` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | DATA | No |
| `0x576124` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | DATA | No |
| `0x576154` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | DATA | No |
| `0x57618c` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | DATA | No |
| `0x5761bc` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | DATA | No |
| `0x5761f4` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | DATA | No |
