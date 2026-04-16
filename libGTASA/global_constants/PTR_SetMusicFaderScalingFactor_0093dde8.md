# Global `PTR_SetMusicFaderScalingFactor_0093dde8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dde8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 db 56 00 00 00 00 00`

**Decoded Value:** `0056db08`

### C-like Declaration

```c
// Global Variable: PTR_SetMusicFaderScalingFactor_0093dde8
// Address:  0x93dde8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 db 56 00 00 00 00 00
// Decoded value:   0056db08

pointer PTR_SetMusicFaderScalingFactor_0093dde8 = 0056db08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319a74` | CAEAudioHardware::SetMusicFaderScalingFactor | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56db08` | CAEAudioHardware::SetMusicFaderScalingFactor | — | — | DATA | No |
