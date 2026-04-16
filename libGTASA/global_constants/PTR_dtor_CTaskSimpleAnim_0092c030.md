# Global `PTR_~CTaskSimpleAnim_0092c030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c030` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `6c 8e 6d 00 00 00 00 00`

**Decoded Value:** `006d8e6c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleAnim_0092c030
// Address:  0x92c030
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 6c 8e 6d 00 00 00 00 00
// Decoded value:   006d8e6c

undefined * PTR_~CTaskSimpleAnim_0092c030 = 006d8e6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x557a50` | CEventHandler::ComputePedThreatResponse | CEventHandler | DATA | No |
| `0x71fc70` | CTaskComplexEvasiveCower::CreateSubTask | CTaskComplexEvasiveCower | DATA | No |
| `0x5205f4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | DATA | No |
| `0x557354` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | DATA | No |
| `0x765df4` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | DATA | No |
| `0x524cfc` | CTaskSimpleCower::Clone | CTaskSimpleCower | DATA | No |
| `0x678ec0` | CTask::CreateTask | CTask | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d8e6c` | CTaskSimpleAnim::~CTaskSimpleAnim | — | — | DATA | No |
