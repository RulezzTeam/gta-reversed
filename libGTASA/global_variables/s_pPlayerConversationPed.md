# Global `s_pPlayerConversationPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab960` |
| **Type** | `CPed *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:243

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_pPlayerConversationPed
// Address:  0xcab960
// Type:     CPed *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:243


CPed * s_pPlayerConversationPed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae10` | — | — | DATA | No |
| `0x6593d0` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | No |
| `0x57756c` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | WRITE | No |
| `0x57760c` | CAEPedSpeechAudioEntity::ReleasePlayerConversation | CAEPedSpeechAudioEntity | WRITE | No |
| `0x577104` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x5760b4` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |
