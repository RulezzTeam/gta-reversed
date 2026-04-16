# Global `PTR_gGngSpeechLookup_00950d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950d90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 88 97 00 00 00 00 00`

**Decoded Value:** `00978860`

### C-like Declaration

```c
// Global Variable: PTR_gGngSpeechLookup_00950d90
// Address:  0x950d90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 88 97 00 00 00 00 00
// Decoded value:   00978860

pointer PTR_gGngSpeechLookup_00950d90 = 00978860;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x578adc` | CAEPedSpeechAudioEntity::CanPedSayGlobalContext | CAEPedSpeechAudioEntity | READ | No |
| `0x57652c` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x978860` | — | — | — | DATA | No |
