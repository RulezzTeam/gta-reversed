# Global `PTR_~CTaskComplexWander_00939a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x939a20` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `50 e1 73 00 00 00 00 00`

**Decoded Value:** `0073e150`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexWander_00939a20
// Address:  0x939a20
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 50 e1 73 00 00 00 00 00
// Decoded value:   0073e150

pointer PTR_~CTaskComplexWander_00939a20 = 0073e150;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cc594` | CPopulation::AddToPopulation | CPopulation | DATA | No |
| `0x6ccc78` | CPopulation::AddToPopulation | CPopulation | DATA | No |
| `0x736b38` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | DATA | No |
| `0x7368a0` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | DATA | No |
| `0x73e770` | CTaskComplexWanderCriminal::Clone | CTaskComplexWanderCriminal | DATA | No |
| `0x523480` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x73e150` | CTaskComplexWander::~CTaskComplexWander | — | — | DATA | No |
