# Global `PTR_vtable_0094d558`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d558` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 98 93 00 00 00 00 00`

**Decoded Value:** `009398e0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094d558
// Address:  0x94d558
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 98 93 00 00 00 00 00
// Decoded value:   009398e0

pointer PTR_vtable_0094d558 = 009398e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x752050` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | READ | No |
| `0x5217f8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x74f698` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | READ | No |
| `0x736a68` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | READ | No |
| `0x73e5bc` | CTaskComplexWanderStandard::Clone | CTaskComplexWanderStandard | READ | No |
| `0x7367d0` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | READ | No |
| `0x765ca8` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | READ | No |
| `0x5233f0` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9398e0` | — | — | — | DATA | No |
