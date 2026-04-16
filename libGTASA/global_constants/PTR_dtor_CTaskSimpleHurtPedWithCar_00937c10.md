# Global `PTR_~CTaskSimpleHurtPedWithCar_00937c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x937c10` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `90 cd 71 00 00 00 00 00`

**Decoded Value:** `0071cd90`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleHurtPedWithCar_00937c10
// Address:  0x937c10
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 90 cd 71 00 00 00 00 00
// Decoded value:   0071cd90

pointer PTR_~CTaskSimpleHurtPedWithCar_00937c10 = 0071cd90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x721070` | CTaskSimpleHurtPedWithCar::Clone | CTaskSimpleHurtPedWithCar | DATA | No |
| `0x71cd58` | CTaskSimpleHurtPedWithCar::CTaskSimpleHurtPedWithCar | CTaskSimpleHurtPedWithCar | DATA | No |
| `0x71cdf0` | CTaskSimpleHurtPedWithCar::~CTaskSimpleHurtPedWithCar | CTaskSimpleHurtPedWithCar | DATA | No |
| `0x71cdb0` | CTaskSimpleHurtPedWithCar::~CTaskSimpleHurtPedWithCar | CTaskSimpleHurtPedWithCar | DATA | No |
| `0x71c27c` | CTaskComplexHitPedWithCar::CreateSubTask | CTaskComplexHitPedWithCar | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x71cd90` | CTaskSimpleHurtPedWithCar::~CTaskSimpleHurtPedWithCar | — | — | DATA | No |
