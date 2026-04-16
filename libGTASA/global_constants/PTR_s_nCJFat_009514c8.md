# Global `PTR_s_nCJFat_009514c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9514c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab988`

### C-like Declaration

```c
// Global Variable: PTR_s_nCJFat_009514c8
// Address:  0x9514c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 b9 ca 00 00 00 00 00
// Decoded value:   00cab988

pointer PTR_s_nCJFat_009514c8 = 00cab988;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x659420` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x57830c` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | READ | No |
| `0x5785dc` | CAEPedSpeechAudioEntity::SetCJMood | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab988` | — | — | — | DATA | No |
