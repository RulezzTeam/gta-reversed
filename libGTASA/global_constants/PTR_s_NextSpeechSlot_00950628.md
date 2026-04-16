# Global `PTR_s_NextSpeechSlot_00950628`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950628` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab940`

### C-like Declaration

```c
// Global Variable: PTR_s_NextSpeechSlot_00950628
// Address:  0x950628
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 b9 ca 00 00 00 00 00
// Decoded value:   00cab940

pointer PTR_s_NextSpeechSlot_00950628 = 00cab940;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65932c` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x576ba4` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x576ddc` | CAEPedSpeechAudioEntity::CanWePlayScriptedSpeech | CAEPedSpeechAudioEntity | READ | No |
| `0x5760e8` | CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab940` | — | — | — | DATA | No |
