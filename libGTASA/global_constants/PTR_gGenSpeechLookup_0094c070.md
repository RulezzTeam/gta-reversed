# Global `PTR_gGenSpeechLookup_0094c070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c070` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ee 9a 96 00 00 00 00 00`

**Decoded Value:** `00969aee`

### C-like Declaration

```c
// Global Variable: PTR_gGenSpeechLookup_0094c070
// Address:  0x94c070
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ee 9a 96 00 00 00 00 00
// Decoded value:   00969aee

pointer PTR_gGenSpeechLookup_0094c070 = 00969aee;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x578a40` | CAEPedSpeechAudioEntity::CanPedSayGlobalContext | CAEPedSpeechAudioEntity | READ | No |
| `0x57637c` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x969aee` | — | — | — | DATA | No |
