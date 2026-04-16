# Global `PTR_~CTaskComplexWander_009398f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9398f0` |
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
// Global Variable: PTR_~CTaskComplexWander_009398f0
// Address:  0x9398f0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 50 e1 73 00 00 00 00 00
// Decoded value:   0073e150

pointer PTR_~CTaskComplexWander_009398f0 = 0073e150;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x752064` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | DATA | No |
| `0x52180c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | DATA | No |
| `0x74f6bc` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | DATA | No |
| `0x736b38` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | DATA | No |
| `0x73e5d4` | CTaskComplexWanderStandard::Clone | CTaskComplexWanderStandard | DATA | No |
| `0x7368a0` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | DATA | No |
| `0x765cc4` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | DATA | No |
| `0x523480` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x73e150` | CTaskComplexWander::~CTaskComplexWander | — | — | DATA | No |
