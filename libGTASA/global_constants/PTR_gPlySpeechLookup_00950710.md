# Global `PTR_gPlySpeechLookup_00950710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950710` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 61 97 00 00 00 00 00`

**Decoded Value:** `00976138`

### C-like Declaration

```c
// Global Variable: PTR_gPlySpeechLookup_00950710
// Address:  0x950710
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 61 97 00 00 00 00 00
// Decoded value:   00976138

pointer PTR_gPlySpeechLookup_00950710 = 00976138;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x578ab0` | CAEPedSpeechAudioEntity::CanPedSayGlobalContext | CAEPedSpeechAudioEntity | READ | No |
| `0x57641c` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x976138` | — | — | — | DATA | No |
