# Global `PTR_ms_taskSequence_0094e138`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e138` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 cb d9 00 00 00 00 00`

**Decoded Value:** `00d9cb90`

### C-like Declaration

```c
// Global Variable: PTR_ms_taskSequence_0094e138
// Address:  0x94e138
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 cb d9 00 00 00 00 00
// Decoded value:   00d9cb90

pointer PTR_ms_taskSequence_0094e138 = 00d9cb90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 30 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x503708` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x6f903c` | CTaskComplexUseSequence::~CTaskComplexUseSequence | CTaskComplexUseSequence | READ | No |
| `0x6f90ec` | CTaskComplexUseSequence::MakeAbortable | CTaskComplexUseSequence | READ | No |
| `0x6f9150` | CTaskComplexUseSequence::CreateNextSubTask | CTaskComplexUseSequence | READ | No |
| `0x6f922c` | CTaskComplexUseSequence::CreateFirstSubTask | CTaskComplexUseSequence | READ | No |
| `0x5221c0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x4f8c18` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | READ | No |
| `0x558e94` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | READ | No |
| `0x6f8f60` | CTaskComplexUseSequence::CTaskComplexUseSequence | CTaskComplexUseSequence | READ | No |
| `0x6f8fc8` | CTaskComplexUseSequence::~CTaskComplexUseSequence | CTaskComplexUseSequence | READ | No |
| `0x4f03cc` | FUN_004f0008 | — | READ | No |
| `0x557944` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x5289a0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x337570` | __cxx_global_array_dtor | — | READ | No |
| `0x3375dc` | _GLOBAL__sub_I_TaskBasic.cpp | — | READ | No |
| `0x5212d4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x6aef28` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | READ | No |
| `0x6f615c` | CTaskComplexAttractorPartnerWait::CreateFirstSubTask | CTaskComplexAttractorPartnerWait | READ | No |
| `0x6f6264` | CTaskComplexUseAttractorPartner::CreateFirstSubTask | CTaskComplexUseAttractorPartner | READ | No |
| `0x52868c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x6f6384` | CTaskComplexUseScriptedAttractor::CreateFirstSubTask | CTaskComplexUseScriptedAttractor | READ | No |
| `0x5263d4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | READ | No |
| `0x6f51b0` | CTaskSequences::Save | CTaskSequences | READ | No |
| `0x6fd180` | CTaskComplexUseSequence::Clone | CTaskComplexUseSequence | READ | No |
| `0x6f52a0` | CTaskSequences::Load | CTaskSequences | READ | No |
| `0x6f5340` | CTaskSequences::Init | CTaskSequences | READ | No |
| `0x6f53f0` | CTaskSequences::GetAvailableSlot | CTaskSequences | READ | No |
| `0x6f5398` | CTaskSequences::CleanUpForShutdown | CTaskSequences | READ | No |
| `0x4f42ac` | CRunningScript::GivePedScriptedTask | CRunningScript | READ | No |
| `0x5231dc` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9cb90` | — | — | — | DATA | No |
