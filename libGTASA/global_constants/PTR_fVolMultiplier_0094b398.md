# Global `PTR_fVolMultiplier_0094b398`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b398` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 cf 98 00 00 00 00 00`

**Decoded Value:** `0098cfc8`

### C-like Declaration

```c
// Global Variable: PTR_fVolMultiplier_0094b398
// Address:  0x94b398
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 cf 98 00 00 00 00 00
// Decoded value:   0098cfc8

pointer PTR_fVolMultiplier_0094b398 = 0098cfc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x792d84` | cBuoyancy::SimpleSumBuoyancyData | cBuoyancy | READ | No |
| `0x792f50` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | READ | No |
| `0x792768` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cfc8` | — | — | — | DATA | No |
