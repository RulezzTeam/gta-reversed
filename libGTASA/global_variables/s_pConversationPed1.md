# Global `s_pConversationPed1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab948` |
| **Type** | `CPed *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:237

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_pConversationPed1
// Address:  0xcab948
// Type:     CPed *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:237


CPed * s_pConversationPed1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c228` | — | — | DATA | No |
| `0x6593a0` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | No |
| `0x5778e0` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577990` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577a34` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577bd0` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | WRITE | No |
| `0x57786c` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | WRITE | No |
| `0x577090` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x576010` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |
