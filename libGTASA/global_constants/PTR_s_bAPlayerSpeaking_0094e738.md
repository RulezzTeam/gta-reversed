# Global `PTR_s_bAPlayerSpeaking_0094e738`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e738` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7d b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab97d`

### C-like Declaration

```c
// Global Variable: PTR_s_bAPlayerSpeaking_0094e738
// Address:  0x94e738
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7d b9 ca 00 00 00 00 00
// Decoded value:   00cab97d

pointer PTR_s_bAPlayerSpeaking_0094e738 = 00cab97d;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6593e4` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x579874` | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | READ | No |
| `0x578fc8` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | READ | No |
| `0x576b84` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x576d80` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x577038` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | READ | No |
| `0x575f14` | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | READ | No |
| `0x575a78` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x575cf0` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab97d` | — | — | — | DATA | No |
