# Global `PTR_GetMusicMasterScalingFactor_00945358`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945358` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 db 56 00 00 00 00 00`

**Decoded Value:** `0056db20`

### C-like Declaration

```c
// Global Variable: PTR_GetMusicMasterScalingFactor_00945358
// Address:  0x945358
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 db 56 00 00 00 00 00
// Decoded value:   0056db20

pointer PTR_GetMusicMasterScalingFactor_00945358 = 0056db20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328554` | CAEAudioHardware::GetMusicMasterScalingFactor | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56db20` | CAEAudioHardware::GetMusicMasterScalingFactor | — | — | DATA | No |
