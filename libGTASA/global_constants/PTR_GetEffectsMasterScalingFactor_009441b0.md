# Global `PTR_GetEffectsMasterScalingFactor_009441b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9441b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 db 56 00 00 00 00 00`

**Decoded Value:** `0056db18`

### C-like Declaration

```c
// Global Variable: PTR_GetEffectsMasterScalingFactor_009441b0
// Address:  0x9441b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 db 56 00 00 00 00 00
// Decoded value:   0056db18

pointer PTR_GetEffectsMasterScalingFactor_009441b0 = 0056db18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326204` | CAEAudioHardware::GetEffectsMasterScalingFactor | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56db18` | CAEAudioHardware::GetEffectsMasterScalingFactor | — | — | DATA | No |
