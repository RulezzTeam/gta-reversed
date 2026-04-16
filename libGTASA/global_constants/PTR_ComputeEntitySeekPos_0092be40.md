# Global `PTR_ComputeEntitySeekPos_0092be40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92be40` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `f8 ec 4f 00 00 00 00 00`

**Decoded Value:** `004fecf8`

### C-like Declaration

```c
// Global Variable: PTR_ComputeEntitySeekPos_0092be40
// Address:  0x92be40
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): f8 ec 4f 00 00 00 00 00
// Decoded value:   004fecf8

pointer PTR_ComputeEntitySeekPos_0092be40 = 004fecf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 30 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x763bf8` | CTaskComplexSeekEntityAiming::CreateNextSubTask | CTaskComplexSeekEntityAiming | DATA | No |
| `0x763cc0` | CTaskComplexSeekEntityAiming::CreateFirstSubTask | CTaskComplexSeekEntityAiming | DATA | No |
| `0x6ebe80` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | DATA | No |
| `0x6eb2b8` | CTaskComplexDestroyCarArmed::CreateNextSubTask | CTaskComplexDestroyCarArmed | DATA | No |
| `0x6eb638` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | DATA | No |
| `0x6eaae0` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | DATA | No |
| `0x6eadf4` | CTaskComplexDestroyCarMelee::ControlSubTask | CTaskComplexDestroyCarMelee | DATA | No |
| `0x75a2e0` | CTaskComplexPolicePursuit::CreateSubTask | CTaskComplexPolicePursuit | DATA | No |
| `0x6ea7b0` | CTaskComplexDestroyCarMelee::CreateSubTask | CTaskComplexDestroyCarMelee | DATA | No |
| `0x6b193c` | CGroupEventHandler::ComputeResponseGather | CGroupEventHandler | DATA | No |
| `0x68919c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | DATA | No |
| `0x7592ec` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | DATA | No |
| `0x7596e0` | CTaskComplexArrestPed::CreateSubTask | CTaskComplexArrestPed | DATA | No |
| `0x5511cc` | CEventHandler::ComputeEventResponseTask | CEventHandler | DATA | No |
| `0x52a1a0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | DATA | No |
| `0x520f80` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | DATA | No |
| `0x6e6c14` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | DATA | No |
| `0x6e71e0` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | DATA | No |
| `0x6e6ef4` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | DATA | No |
| `0x6e65c8` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | DATA | No |
| `0x6e66c0` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | DATA | No |
| `0x556288` | CEventHandler::ComputePedToChaseResponse | CEventHandler | DATA | No |
| `0x4fdfac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | DATA | No |
| `0x6e53a0` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | DATA | No |
| `0x72d3ec` | CTaskGangHasslePed::CreateNextSubTask | CTaskGangHasslePed | DATA | No |
| `0x72d518` | CTaskGangHasslePed::CreateFirstSubTask | CTaskGangHasslePed | DATA | No |
| `0x6e5998` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | DATA | No |
| `0x6e5000` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | DATA | No |
| `0x764118` | CTaskComplexFollowPedFootsteps::CreateSubTask | CTaskComplexFollowPedFootsteps | DATA | No |
| `0x4fd770` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4fecf8` | CEntitySeekPosCalculatorStandard::ComputeEntitySeekPos | — | — | DATA | No |
