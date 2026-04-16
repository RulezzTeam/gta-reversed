# Global `PTR_IsVehicleRadioActive_009468e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9468e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 cc 57 00 00 00 00 00`

**Decoded Value:** `0057cc40`

### C-like Declaration

```c
// Global Variable: PTR_IsVehicleRadioActive_009468e0
// Address:  0x9468e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 cc 57 00 00 00 00 00
// Decoded value:   0057cc40

pointer PTR_IsVehicleRadioActive_009468e0 = 0057cc40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b064` | CAERadioTrackManager::IsVehicleRadioActive | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57cc40` | CAERadioTrackManager::IsVehicleRadioActive | — | — | DATA | No |
