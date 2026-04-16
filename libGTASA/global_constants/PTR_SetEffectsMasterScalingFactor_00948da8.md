# Global `PTR_SetEffectsMasterScalingFactor_00948da8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948da8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 db 56 00 00 00 00 00`

**Decoded Value:** `0056db00`

### C-like Declaration

```c
// Global Variable: PTR_SetEffectsMasterScalingFactor_00948da8
// Address:  0x948da8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 db 56 00 00 00 00 00
// Decoded value:   0056db00

pointer PTR_SetEffectsMasterScalingFactor_00948da8 = 0056db00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f9f4` | CAEAudioHardware::SetEffectsMasterScalingFactor | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56db00` | CAEAudioHardware::SetEffectsMasterScalingFactor | — | — | DATA | No |
