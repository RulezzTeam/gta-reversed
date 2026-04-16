# Global `s_Conversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab96a` |
| **Type** | `Int16[4][2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:222

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_Conversation
// Address:  0xcab96a
// Type:     Int16[4][2]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:222


Int16[4][2] s_Conversation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e5a0` | — | — | DATA | No |
| `0x659388` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | No |
| `0x750874` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | DATA | No |
| `0x5778f0` | CAEPedSpeechAudioEntity::SetUpConversation | CAEPedSpeechAudioEntity | WRITE | No |
