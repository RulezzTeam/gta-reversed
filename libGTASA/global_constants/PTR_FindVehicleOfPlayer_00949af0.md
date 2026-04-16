# Global `PTR_FindVehicleOfPlayer_00949af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949af0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 de 56 00 00 00 00 00`

**Decoded Value:** `0056de00`

### C-like Declaration

```c
// Global Variable: PTR_FindVehicleOfPlayer_00949af0
// Address:  0x949af0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 de 56 00 00 00 00 00
// Decoded value:   0056de00

pointer PTR_FindVehicleOfPlayer_00949af0 = 0056de00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331484` | CAEAudioUtility::FindVehicleOfPlayer | CAEAudioUtility | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56de00` | CAEAudioUtility::FindVehicleOfPlayer | — | — | DATA | No |
