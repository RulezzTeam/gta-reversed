# Global `s_bAllSpeechDisabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab97c` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:248

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_bAllSpeechDisabled
// Address:  0xcab97c
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:248


uchar s_bAllSpeechDisabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e8e8` | — | — | DATA | No |
| `0x57911c` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x6593f4` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | No |
| `0x5780cc` | CAEPedSpeechAudioEntity::EnableAllPedSpeech | CAEPedSpeechAudioEntity | WRITE | No |
| `0x5780bc` | CAEPedSpeechAudioEntity::DisableAllPedSpeech | CAEPedSpeechAudioEntity | WRITE | No |
| `0x577464` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577634` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x576b40` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x575810` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
