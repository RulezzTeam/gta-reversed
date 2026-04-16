# Global `PTR_s_bAllSpeechDisabled_0094e8e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e8e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab97c`

### C-like Declaration

```c
// Global Variable: PTR_s_bAllSpeechDisabled_0094e8e8
// Address:  0x94e8e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c b9 ca 00 00 00 00 00
// Decoded value:   00cab97c

pointer PTR_s_bAllSpeechDisabled_0094e8e8 = 00cab97c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x579118` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x6593d8` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x5780c8` | CAEPedSpeechAudioEntity::EnableAllPedSpeech | CAEPedSpeechAudioEntity | READ | No |
| `0x5780b4` | CAEPedSpeechAudioEntity::DisableAllPedSpeech | CAEPedSpeechAudioEntity | READ | No |
| `0x57745c` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x577628` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | READ | No |
| `0x576b38` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x57580c` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab97c` | — | — | — | DATA | No |
