# Global `PTR_~CTaskSimpleDie_00934610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x934610` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `ac fe 6e 00 00 00 00 00`

**Decoded Value:** `006efeac`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleDie_00934610
// Address:  0x934610
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): ac fe 6e 00 00 00 00 00
// Decoded value:   006efeac

pointer PTR_~CTaskSimpleDie_00934610 = 006efeac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fa8bc` | CTaskSimpleDieInCar::Clone | CTaskSimpleDieInCar | DATA | No |
| `0x6f020c` | CTaskSimpleDieInCar::CTaskSimpleDieInCar | CTaskSimpleDieInCar | DATA | No |
| `0x6f061c` | CTaskComplexDieInCar::CreateSubTask | CTaskComplexDieInCar | DATA | No |
| `0x6f0774` | CTaskComplexDieInCar::ControlSubTask | CTaskComplexDieInCar | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6efeac` | CTaskSimpleDie::~CTaskSimpleDie | — | — | DATA | No |
