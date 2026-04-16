# Global `PTR_~CTaskSimpleDrownInCar_00934758`

| Property | Value |
| -------- | ----- |
| **Address** | `0x934758` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `50 09 6f 00 00 00 00 00`

**Decoded Value:** `006f0950`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleDrownInCar_00934758
// Address:  0x934758
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 50 09 6f 00 00 00 00 00
// Decoded value:   006f0950

pointer PTR_~CTaskSimpleDrownInCar_00934758 = 006f0950;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fac74` | CTaskSimpleDrownInCar::Clone | CTaskSimpleDrownInCar | DATA | No |
| `0x6f0940` | CTaskSimpleDrownInCar::CTaskSimpleDrownInCar | CTaskSimpleDrownInCar | DATA | No |
| `0x6f0c8c` | CTaskComplexDie::CreateNextSubTask | CTaskComplexDie | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f0950` | CTaskSimpleDrownInCar::~CTaskSimpleDrownInCar | — | — | DATA | No |
