# Global `PTR_gSpecialPedVoiceLookup_0094d130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d130` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7a 0b 98 00 00 00 00 00`

**Decoded Value:** `00980b7a`

### C-like Declaration

```c
// Global Variable: PTR_gSpecialPedVoiceLookup_0094d130
// Address:  0x94d130
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7a 0b 98 00 00 00 00 00
// Decoded value:   00980b7a

pointer PTR_gSpecialPedVoiceLookup_0094d130 = 00980b7a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x578c84` | CAEPedSpeechAudioEntity::GetVoiceAndTypeForSpecialPed | CAEPedSpeechAudioEntity | READ | No |
| `0x5786d8` | CAEPedSpeechAudioEntity::Initialise | CAEPedSpeechAudioEntity | READ | No |
| `0x578810` | CAEPedSpeechAudioEntity::GetVoiceAndTypeFromModel | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x980b7a` | — | — | — | DATA | No |
