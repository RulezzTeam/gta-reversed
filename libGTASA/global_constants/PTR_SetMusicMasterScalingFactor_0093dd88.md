# Global `PTR_SetMusicMasterScalingFactor_0093dd88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dd88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 da 56 00 00 00 00 00`

**Decoded Value:** `0056daf8`

### C-like Declaration

```c
// Global Variable: PTR_SetMusicMasterScalingFactor_0093dd88
// Address:  0x93dd88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 da 56 00 00 00 00 00
// Decoded value:   0056daf8

pointer PTR_SetMusicMasterScalingFactor_0093dd88 = 0056daf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3199b4` | CAEAudioHardware::SetMusicMasterScalingFactor | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56daf8` | CAEAudioHardware::SetMusicMasterScalingFactor | — | — | DATA | No |
