# Global `PTR_NumParkedCars_0094d598`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d598` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 68 a7 00 00 00 00 00`

**Decoded Value:** `00a7682c`

### C-like Declaration

```c
// Global Variable: PTR_NumParkedCars_0094d598
// Address:  0x94d598
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 68 a7 00 00 00 00 00
// Decoded value:   00a7682c

pointer PTR_NumParkedCars_0094d598 = 00a7682c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cc050` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x4aab3c` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aacd8` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x4bf948` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x4bf96c` | CCarCtrl::UpdateCarCount | CCarCtrl | READ | No |
| `0x78f5b0` | CCarGenerator::DoInternalProcessing | CCarGenerator | READ | No |
| `0x4adb14` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa7682c` | — | — | — | DATA | No |
