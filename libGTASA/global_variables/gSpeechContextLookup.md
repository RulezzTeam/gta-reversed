# Global `gSpeechContextLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x980c92` |
| **Type** | `short[360][8]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 5760 bytes |

## Comments

**EOL Comment:** ModelToVoice.h:122

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 ff ff ff ff ff ff ff ff ff ff 58 1b 00 00 01 00 ff ff ff ff ff ff 33 00 ff ff 58 1b 00 00 02 00 ff ff ff ff ff ff 31 00 ff ff 58 1b 00 00 03 00 ff ff ff ff ff ff 32 00 ff ff 58 1b 00 00 04 00 ff ff ff ff ff ff 30 00 ff ff 58 1b 00 00 05 00 ff ff ff ff ff ff ff ff ff ff 58 1b 00 00 06 00 ff ff ff ff ff ff ff ff ff ff 58 1b 00 00 07 00 ff ff ff ff ff ff ff ff ff ff 58 1b 00 00 08 00 ff ff ff ff ff ff ff ff ff ff 58 1b 00 00 09 00 ff ff ff ff 1d 00 ff ff ff ff 58 1b 00 00 0a 00 ff ff ff ff 1e 00 ff ff ff ff 58 1b 00 00 0b 00 ff ff ff ff 00 00 ff ff ff ff 58 1b 00 00 0c 00 ff ff ff ff 01 00 ff ff ff ff 58 1b 00 00 0d 00 ff ff 16 00 ff ff ff ff ff ff 58 1b 00 00 0e 00 ff ff 17 00 ff ff ff ff ff ff 58 1b 00 00 0f 00 5b 00 ff ff 02 00 00 00 ff ff 58 1b 00 00 ...`

### C-like Declaration

```c
// Global Variable: gSpeechContextLookup
// Address:  0x980c92
// Type:     short[360][8]
// Size:     5760 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelToVoice.h:122

// Raw bytes (hex): 00 00 ff ff ff ff ff ff ff ff ff ff 58 1b 00 00 01 00 ff ff ff ff ff ff 33 00 ff ff 58 1b 00 00 02 00 ff ff ff ff ff ff 31 00 ff ff 58 1b 00 00 03 00 ff ff ff ff ff ff 32 00 ff ff 58 1b 00 00 04 00 ff ff ff ff ff ff 30 00 ff ff 58 1b 00 00 05 00 ff ff ff ff ff ff ff ff ff ff 58 1b 00 00 06 00 ff ff ff ff ff ff ff ff ff ff 58 1b 00 00 07 00 ff ff ff ff ff ff ff ff ff ff 58 1b 00 00 08 00 ff ff ff ff ff ff ff ff ff ff 58 1b 00 00 09 00 ff ff ff ff 1d 00 ff ff ff ff 58 1b 00 00 0a 00 ff ff ff ff 1e 00 ff ff ff ff 58 1b 00 00 0b 00 ff ff ff ff 00 00 ff ff ff ff 58 1b 00 00 0c 00 ff ff ff ff 01 00 ff ff ff ff 58 1b 00 00 0d 00 ff ff 16 00 ff ff ff ff ff ff 58 1b 00 00 0e 00 ff ff 17 00 ff ff ff ff ff ff 58 1b 00 00 0f 00 5b 00 ff ff 02 00 00 00 ff ff 58 1b 00 00 ...

short[360][8] gSpeechContextLookup = 0x0000ffffffffffff;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d88` | — | — | DATA | No |
| `0x5792dc` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x5789e0` | CAEPedSpeechAudioEntity::CanPedSayGlobalContext | CAEPedSpeechAudioEntity | READ | No |
| `0x578b44` | CAEPedSpeechAudioEntity::GetSpecificSpeechContext | CAEPedSpeechAudioEntity | READ | No |
| `0x578df0` | CAEPedSpeechAudioEntity::GetRepeatTime | CAEPedSpeechAudioEntity | READ | No |
| `0x5762dc` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | READ | No |
| `0x576778` | CAEPedSpeechAudioEntity::SetNextPlayTime | CAEPedSpeechAudioEntity | READ | No |
| `0x575bf0` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
