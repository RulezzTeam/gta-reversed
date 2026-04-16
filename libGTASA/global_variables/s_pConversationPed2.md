# Global `s_pConversationPed2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab950` |
| **Type** | `CPed *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:238

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_pConversationPed2
// Address:  0xcab950
// Type:     CPed *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:238


CPed * s_pConversationPed2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94feb0` | — | — | DATA | No |
| `0x6593ac` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | No |
| `0x5778bc` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577974` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577a18` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577bd4` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | WRITE | No |
| `0x577880` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | WRITE | No |
| `0x5770c0` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x576028` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |
