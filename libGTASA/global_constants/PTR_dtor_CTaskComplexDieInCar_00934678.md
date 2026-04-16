# Global `PTR_~CTaskComplexDieInCar_00934678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x934678` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `c8 02 6f 00 00 00 00 00`

**Decoded Value:** `006f02c8`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexDieInCar_00934678
// Address:  0x934678
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): c8 02 6f 00 00 00 00 00
// Decoded value:   006f02c8

pointer PTR_~CTaskComplexDieInCar_00934678 = 006f02c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6faa1c` | CTaskComplexDieInCar::Clone | CTaskComplexDieInCar | DATA | No |
| `0x6f0db4` | CTaskComplexDie::CreateFirstSubTask | CTaskComplexDie | DATA | No |
| `0x6f02b8` | CTaskComplexDieInCar::CTaskComplexDieInCar | CTaskComplexDieInCar | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f02c8` | CTaskComplexDieInCar::~CTaskComplexDieInCar | — | — | DATA | No |
