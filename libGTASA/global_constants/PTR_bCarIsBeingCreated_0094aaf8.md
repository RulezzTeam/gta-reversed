# Global `PTR_bCarIsBeingCreated_0094aaf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aaf8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76858`

### C-like Declaration

```c
// Global Variable: PTR_bCarIsBeingCreated_0094aaf8
// Address:  0x94aaf8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 68 a7 00 00 00 00 00
// Decoded value:   00a76858

pointer PTR_bCarIsBeingCreated_0094aaf8 = 00a76858;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ad9c4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x707220` | CTaskComplexCarDriveWander::SetUpCar | CTaskComplexCarDriveWander | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76858` | — | — | — | DATA | No |
