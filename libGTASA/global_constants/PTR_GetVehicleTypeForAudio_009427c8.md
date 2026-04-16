# Global `PTR_GetVehicleTypeForAudio_009427c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9427c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 9b 58 00 00 00 00 00`

**Decoded Value:** `00589b14`

### C-like Declaration

```c
// Global Variable: PTR_GetVehicleTypeForAudio_009427c8
// Address:  0x9427c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 9b 58 00 00 00 00 00
// Decoded value:   00589b14

pointer PTR_GetVehicleTypeForAudio_009427c8 = 00589b14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322e34` | CAEVehicleAudioEntity::GetVehicleTypeForAudio | CAEVehicleAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x589b14` | CAEVehicleAudioEntity::GetVehicleTypeForAudio | — | — | DATA | No |
