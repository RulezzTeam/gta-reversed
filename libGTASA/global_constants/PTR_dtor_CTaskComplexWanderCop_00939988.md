# Global `PTR_~CTaskComplexWanderCop_00939988`

| Property | Value |
| -------- | ----- |
| **Address** | `0x939988` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `ac dd 52 00 00 00 00 00`

**Decoded Value:** `0052ddac`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexWanderCop_00939988
// Address:  0x939988
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): ac dd 52 00 00 00 00 00
// Decoded value:   0052ddac

pointer PTR_~CTaskComplexWanderCop_00939988 = 0052ddac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7369f0` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | DATA | No |
| `0x4eeeac` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | DATA | No |
| `0x4ef05c` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | DATA | No |
| `0x6cee78` | CPopulation::AddPed | CPopulation | DATA | No |
| `0x73e61c` | CTaskComplexWanderCop::~CTaskComplexWanderCop | CTaskComplexWanderCop | DATA | No |
| `0x73e6bc` | CTaskComplexWanderCop::Clone | CTaskComplexWanderCop | DATA | No |
| `0x736758` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | DATA | No |
| `0x52de10` | CTaskComplexBeCop::~CTaskComplexBeCop | CTaskComplexBeCop | DATA | No |
| `0x52ddcc` | CTaskComplexWanderCop::~CTaskComplexWanderCop | CTaskComplexWanderCop | DATA | No |
| `0x75d228` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | DATA | No |
| `0x75cf9c` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | DATA | No |
| `0x79457c` | CHeli::SendDownSwat | CHeli | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x52ddac` | CTaskComplexWanderCop::~CTaskComplexWanderCop | — | — | DATA | No |
