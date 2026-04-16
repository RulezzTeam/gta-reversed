# Global `PTR_gSpecialPedVoiceNameLookup_0094b988`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b988` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f6 07 98 00 00 00 00 00`

**Decoded Value:** `009807f6`

### C-like Declaration

```c
// Global Variable: PTR_gSpecialPedVoiceNameLookup_0094b988
// Address:  0x94b988
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f6 07 98 00 00 00 00 00
// Decoded value:   009807f6

pointer PTR_gSpecialPedVoiceNameLookup_0094b988 = 009807f6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x578c34` | CAEPedSpeechAudioEntity::GetVoiceAndTypeForSpecialPed | CAEPedSpeechAudioEntity | READ | No |
| `0x578680` | CAEPedSpeechAudioEntity::Initialise | CAEPedSpeechAudioEntity | READ | No |
| `0x5787b8` | CAEPedSpeechAudioEntity::GetVoiceAndTypeFromModel | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9807f6` | — | — | — | DATA | No |
