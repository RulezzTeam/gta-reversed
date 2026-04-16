# Global `PTR_gSpeechContextLookup_00951d88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951d88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `92 0c 98 00 00 00 00 00`

**Decoded Value:** `00980c92`

### C-like Declaration

```c
// Global Variable: PTR_gSpeechContextLookup_00951d88
// Address:  0x951d88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 92 0c 98 00 00 00 00 00
// Decoded value:   00980c92

pointer PTR_gSpeechContextLookup_00951d88 = 00980c92;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5792c8` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x5789cc` | CAEPedSpeechAudioEntity::CanPedSayGlobalContext | CAEPedSpeechAudioEntity | READ | No |
| `0x578b30` | CAEPedSpeechAudioEntity::GetSpecificSpeechContext | CAEPedSpeechAudioEntity | READ | No |
| `0x578ddc` | CAEPedSpeechAudioEntity::GetRepeatTime | CAEPedSpeechAudioEntity | READ | No |
| `0x5762cc` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | READ | No |
| `0x576764` | CAEPedSpeechAudioEntity::SetNextPlayTime | CAEPedSpeechAudioEntity | READ | No |
| `0x575bdc` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x980c92` | — | — | — | DATA | No |
