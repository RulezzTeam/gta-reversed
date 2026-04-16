# Global `PTR_RemoveObjectsCB_0094ffe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ffe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 0e 7b 00 00 00 00 00`

**Decoded Value:** `007b0e34`

### C-like Declaration

```c
// Global Variable: PTR_RemoveObjectsCB_0094ffe0
// Address:  0x94ffe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 0e 7b 00 00 00 00 00
// Decoded value:   007b0e34

pointer PTR_RemoveObjectsCB_0094ffe0 = 007b0e34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b0c5c` | CVehicle::RemoveReplacementUpgrade | CVehicle | READ | No |
| `0x7b0e5c` | RemoveObjectsCB | — | READ | No |
| `0x7b03d8` | CVehicle::AddReplacementUpgrade | CVehicle | READ | No |
| `0x7b0980` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |
| `0x7b07b4` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |
| `0x7b0830` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b0e34` | RemoveObjectsCB | — | — | DATA | No |
