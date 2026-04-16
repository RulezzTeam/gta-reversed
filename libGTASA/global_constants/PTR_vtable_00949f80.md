# Global `PTR_vtable_00949f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949f80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 99 93 00 00 00 00 00`

**Decoded Value:** `00939978`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00949f80
// Address:  0x949f80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 99 93 00 00 00 00 00
// Decoded value:   00939978

pointer PTR_vtable_00949f80 = 00939978;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7369dc` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | READ | No |
| `0x4eee14` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x6cee4c` | CPopulation::AddPed | CPopulation | READ | No |
| `0x73e614` | CTaskComplexWanderCop::~CTaskComplexWanderCop | CTaskComplexWanderCop | READ | No |
| `0x73e69c` | CTaskComplexWanderCop::Clone | CTaskComplexWanderCop | READ | No |
| `0x736744` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | READ | No |
| `0x52de08` | CTaskComplexBeCop::~CTaskComplexBeCop | CTaskComplexBeCop | READ | No |
| `0x52ddc4` | CTaskComplexWanderCop::~CTaskComplexWanderCop | CTaskComplexWanderCop | READ | No |
| `0x75d210` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | READ | No |
| `0x75cf84` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | READ | No |
| `0x79455c` | CHeli::SendDownSwat | CHeli | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x939978` | — | — | — | DATA | No |
