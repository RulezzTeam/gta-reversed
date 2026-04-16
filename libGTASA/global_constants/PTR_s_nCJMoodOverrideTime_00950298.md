# Global `PTR_s_nCJMoodOverrideTime_00950298`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950298` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab980`

### C-like Declaration

```c
// Global Variable: PTR_s_nCJMoodOverrideTime_00950298
// Address:  0x950298
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 b9 ca 00 00 00 00 00
// Decoded value:   00cab980

pointer PTR_s_nCJMoodOverrideTime_00950298 = 00cab980;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6593fc` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x5782e0` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | READ | No |
| `0x578598` | CAEPedSpeechAudioEntity::SetCJMood | CAEPedSpeechAudioEntity | READ | No |
| `0x5772d8` | CAEPedSpeechAudioEntity::Reset | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab980` | — | — | — | DATA | No |
