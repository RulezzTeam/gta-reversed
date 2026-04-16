# Global `PTR_s_nCJWellDressed_0094a6d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a6d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8a b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab98a`

### C-like Declaration

```c
// Global Variable: PTR_s_nCJWellDressed_0094a6d8
// Address:  0x94a6d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8a b9 ca 00 00 00 00 00
// Decoded value:   00cab98a

pointer PTR_s_nCJWellDressed_0094a6d8 = 00cab98a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65942c` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x578320` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | READ | No |
| `0x5785e0` | CAEPedSpeechAudioEntity::SetCJMood | CAEPedSpeechAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab98a` | — | — | — | DATA | No |
