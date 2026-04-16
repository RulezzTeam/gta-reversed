# Global `PTR_s_nCJBasicMood_0094a650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a650` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab984`

### C-like Declaration

```c
// Global Variable: PTR_s_nCJBasicMood_0094a650
// Address:  0x94a650
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 b9 ca 00 00 00 00 00
// Decoded value:   00cab984

pointer PTR_s_nCJBasicMood_0094a650 = 00cab984;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x659408` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x5782f4` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | READ | No |
| `0x5785d4` | CAEPedSpeechAudioEntity::SetCJMood | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab984` | — | — | — | DATA | No |
