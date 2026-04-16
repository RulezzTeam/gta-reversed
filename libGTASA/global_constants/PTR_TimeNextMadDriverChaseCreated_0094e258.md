# Global `PTR_TimeNextMadDriverChaseCreated_0094e258`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e258` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76848`

### C-like Declaration

```c
// Global Variable: PTR_TimeNextMadDriverChaseCreated_0094e258
// Address:  0x94e258
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 68 a7 00 00 00 00 00
// Decoded value:   00a76848

pointer PTR_TimeNextMadDriverChaseCreated_0094e258 = 00a76848;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abb94` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x4ad6cc` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x4aabcc` | CCarCtrl::Init | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76848` | — | — | — | DATA | No |
