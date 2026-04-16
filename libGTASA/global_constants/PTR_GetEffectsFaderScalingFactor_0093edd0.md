# Global `PTR_GetEffectsFaderScalingFactor_0093edd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93edd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 db 56 00 00 00 00 00`

**Decoded Value:** `0056db28`

### C-like Declaration

```c
// Global Variable: PTR_GetEffectsFaderScalingFactor_0093edd0
// Address:  0x93edd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 db 56 00 00 00 00 00
// Decoded value:   0056db28

pointer PTR_GetEffectsFaderScalingFactor_0093edd0 = 0056db28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ba44` | CAEAudioHardware::GetEffectsFaderScalingFactor | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56db28` | CAEAudioHardware::GetEffectsFaderScalingFactor | — | — | DATA | No |
