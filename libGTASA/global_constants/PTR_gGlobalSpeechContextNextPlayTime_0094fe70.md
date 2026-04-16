# Global `PTR_gGlobalSpeechContextNextPlayTime_0094fe70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fe70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 b0 ca 00 00 00 00 00`

**Decoded Value:** `00cab058`

### C-like Declaration

```c
// Global Variable: PTR_gGlobalSpeechContextNextPlayTime_0094fe70
// Address:  0x94fe70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 b0 ca 00 00 00 00 00
// Decoded value:   00cab058

pointer PTR_gGlobalSpeechContextNextPlayTime_0094fe70 = 00cab058;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x579378` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x659344` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x5772a8` | CAEPedSpeechAudioEntity::Reset | CAEPedSpeechAudioEntity | READ | No |
| `0x5767f0` | CAEPedSpeechAudioEntity::SetNextPlayTime | CAEPedSpeechAudioEntity | READ | No |
| `0x575fb8` | CAEPedSpeechAudioEntity::GetNextPlayTime | CAEPedSpeechAudioEntity | READ | No |
| `0x57626c` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |
| `0x575c74` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x575b9c` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab058` | — | — | — | DATA | No |
