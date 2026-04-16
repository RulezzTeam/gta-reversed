# Global `PTR_~CTaskComplexWander_009394a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9394a8` |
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
// Global Variable: PTR_~CTaskComplexWander_009394a8
// Address:  0x9394a8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 50 e1 73 00 00 00 00 00
// Decoded value:   0073e150

pointer PTR_~CTaskComplexWander_009394a8 = 0073e150;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x73ad74` | CTaskComplexWanderProstitute::CTaskComplexWanderProstitute | CTaskComplexWanderProstitute | DATA | No |
| `0x736bd4` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | DATA | No |
| `0x73693c` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | DATA | No |
| `0x73e834` | CTaskComplexWanderProstitute::Clone | CTaskComplexWanderProstitute | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x73e150` | CTaskComplexWander::~CTaskComplexWander | — | — | DATA | No |
