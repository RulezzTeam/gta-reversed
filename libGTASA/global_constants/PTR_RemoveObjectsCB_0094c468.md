# Global `PTR_RemoveObjectsCB_0094c468`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c468` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 0d 7b 00 00 00 00 00`

**Decoded Value:** `007b0da4`

### C-like Declaration

```c
// Global Variable: PTR_RemoveObjectsCB_0094c468
// Address:  0x94c468
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 0d 7b 00 00 00 00 00
// Decoded value:   007b0da4

pointer PTR_RemoveObjectsCB_0094c468 = 007b0da4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b0c48` | CVehicle::RemoveReplacementUpgrade | CVehicle | READ | No |
| `0x7b0e48` | RemoveObjectsCB | — | READ | No |
| `0x7b03c4` | CVehicle::AddReplacementUpgrade | CVehicle | READ | No |
| `0x7b096c` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |
| `0x7b07a0` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |
| `0x7b0818` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b0da4` | RemoveObjectsCB | — | — | DATA | No |
