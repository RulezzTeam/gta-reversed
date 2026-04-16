# Global `s_ConversationLength`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab97a` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:223

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_ConversationLength
// Address:  0xcab97a
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:223


sword s_ConversationLength;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949ec8` | — | — | DATA | No |
| `0x750870` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | READ | No |
| `0x577948` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | WRITE | No |
| `0x577a80` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | WRITE | No |
| `0x5779d4` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | WRITE | No |
