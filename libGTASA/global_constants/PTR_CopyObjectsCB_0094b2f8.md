# Global `PTR_CopyObjectsCB_0094b2f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b2f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 0e 7b 00 00 00 00 00`

**Decoded Value:** `007b0e7c`

### C-like Declaration

```c
// Global Variable: PTR_CopyObjectsCB_0094b2f8
// Address:  0x94b2f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 0e 7b 00 00 00 00 00
// Decoded value:   007b0e7c

pointer PTR_CopyObjectsCB_0094b2f8 = 007b0e7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b0c9c` | CVehicle::RemoveReplacementUpgrade | CVehicle | READ | No |
| `0x7b09b8` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |
| `0x7b07ec` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |
| `0x7b0868` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b0e7c` | CopyObjectsCB | — | — | DATA | No |
