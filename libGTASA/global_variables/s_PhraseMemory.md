# Global `s_PhraseMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab5f8` |
| **Type** | `Int16[150][2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 600 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:232

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_PhraseMemory
// Address:  0xcab5f8
// Type:     Int16[150][2]
// Size:     600 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:232


Int16[150][2] s_PhraseMemory;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e4c8` | — | — | DATA | No |
| `0x65931c` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | PARAM | No |
| `0x5765ec` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | READ | No |
| `0x5766dc` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | WRITE | No |
