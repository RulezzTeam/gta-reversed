# Global `PTR_SetEffectsFaderScalingFactor_00940cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940cf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 db 56 00 00 00 00 00`

**Decoded Value:** `0056db10`

### C-like Declaration

```c
// Global Variable: PTR_SetEffectsFaderScalingFactor_00940cf0
// Address:  0x940cf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 db 56 00 00 00 00 00
// Decoded value:   0056db10

pointer PTR_SetEffectsFaderScalingFactor_00940cf0 = 0056db10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f884` | CAEAudioHardware::SetEffectsFaderScalingFactor | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56db10` | CAEAudioHardware::SetEffectsFaderScalingFactor | — | — | DATA | No |
