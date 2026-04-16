# Global `s_bAPlayerSpeaking`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcab97d` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AEPedSpeechAudioEntity.h:250

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_bAPlayerSpeaking
// Address:  0xcab97d
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEPedSpeechAudioEntity.h:250


uchar s_bAPlayerSpeaking;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e738` | — | — | DATA | No |
| `0x659400` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | No |
| `0x579878` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | WRITE | No |
| `0x578fcc` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | WRITE | No |
| `0x576b88` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x576d98` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | WRITE | No |
| `0x57703c` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | WRITE | No |
| `0x575f18` | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | WRITE | No |
| `0x575a7c` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x575d08` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | WRITE | No |
