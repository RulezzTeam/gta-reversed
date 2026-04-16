# Global `PTR_PlayerAboutToExitVehicleAsDriver_0093f4f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f4f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 9d 58 00 00 00 00 00`

**Decoded Value:** `00589dc8`

### C-like Declaration

```c
// Global Variable: PTR_PlayerAboutToExitVehicleAsDriver_0093f4f0
// Address:  0x93f4f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 9d 58 00 00 00 00 00
// Decoded value:   00589dc8

pointer PTR_PlayerAboutToExitVehicleAsDriver_0093f4f0 = 00589dc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c884` | CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver | CAEVehicleAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x589dc8` | CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver | — | — | DATA | No |
