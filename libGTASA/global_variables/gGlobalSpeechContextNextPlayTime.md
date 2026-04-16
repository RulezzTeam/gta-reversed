# Global `gGlobalSpeechContextNextPlayTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab058` |
| **Type** | `UInt32[360]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1440 bytes |

## Comments

**EOL Comment:** ModelToVoice.h:507

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gGlobalSpeechContextNextPlayTime
// Address:  0xcab058
// Type:     UInt32[360]
// Size:     1440 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelToVoice.h:507


UInt32[360] gGlobalSpeechContextNextPlayTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe70` | — | — | DATA | No |
| `0x579380` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | DATA | No |
| `0x659360` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | No |
| `0x5772c4` | CAEPedSpeechAudioEntity::Reset | CAEPedSpeechAudioEntity | WRITE | No |
| `0x5767f8` | CAEPedSpeechAudioEntity::SetNextPlayTime | CAEPedSpeechAudioEntity | DATA | No |
| `0x575fc0` | CAEPedSpeechAudioEntity::GetNextPlayTime | CAEPedSpeechAudioEntity | DATA | No |
| `0x576274` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | DATA | No |
| `0x575c7c` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | DATA | No |
| `0x575ba4` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | DATA | No |
