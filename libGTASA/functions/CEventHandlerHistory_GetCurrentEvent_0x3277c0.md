# Function: `GetCurrentEvent`

> **Qualified Name:** `CEventHandlerHistory::GetCurrentEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3277c0` |
| **Signature** | `CEvent * GetCurrentEvent(CEventHandlerHistory * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventHandlerHistory` |
| **Class** | `CEventHandlerHistory` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3277c0` .. `0x3277cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3277c0
 * Qualified namespace: CEventHandlerHistory
 * Class / struct (namespace): CEventHandlerHistory
 * Signature: CEvent * GetCurrentEvent(CEventHandlerHistory * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentEvent @ 0x550504 | CEventHandlerHistory
 * TYPE: CEventHandlerHistory * | CEventHandlerHistory
 * TYPE: CEvent * | CEvent
 */

CEvent * __thiscall CEventHandlerHistory::GetCurrentEvent(CEventHandlerHistory *this)

{
  CEvent *pCVar1;
  
  pCVar1 = GetCurrentEvent(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3277cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x550504, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3277cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandlerHistory * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventHandlerHistory * | (register, 0x4000, 8) |
| pCVar1 | CEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3277c0 | — |
| stmt_0 | StmtNode | call | 0x3277cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x550504, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3277cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3277cc | (register, 0x4000, 8) = (ram, 0x550504, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x550504, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3277cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3277c0\n0x3277cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3277c0 | 0x3277cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3277c0\n0x3277cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3277c0 | 0x3277cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandlerHistory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x550504, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentEvent["GetCurrentEvent"]
    TestForStealthKill_caller["TestForStealthKill"]
    TestForStealthKill_caller --> GetCurrentEvent
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> GetCurrentEvent
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetCurrentEvent
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetCurrentEvent
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetCurrentEvent
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> GetCurrentEvent
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetCurrentEvent
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetCurrentEvent
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetCurrentEvent
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetCurrentEvent
    IsScanPermitted_caller["IsScanPermitted"]
    IsScanPermitted_caller --> GetCurrentEvent
    GetCurrentEvent_callee["GetCurrentEvent"]
    GetCurrentEvent -->|"call"| GetCurrentEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestForStealthKill` | `CPedIntelligence` | `0x6be214` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `CreateFirstSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73dc30` |
| `AffectsPed` | `CEventAcquaintancePedHateBadlyLit` | `0x548398` |
| `AffectsPed` | `CEventSoundQuiet` | `0x54b754` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `CreateFirstSubTask` | `CTaskComplexDieInCar` | `0x6f0344` |
| `AffectsPed` | `CEventPotentialWalkIntoBuilding` | `0x54a51c` |
| `AffectsPed` | `CEventBuildingCollision` | `0x543720` |
| `AffectsPed` | `CEventSeenPanickedPed` | `0x54ba30` |
| `IsScanPermitted` | `CPedAcquaintanceScanner` | `0x6b7ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x550504` | `0x3277cc` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54380c` | CEventBuildingCollision::AffectsPed | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543848` | CEventBuildingCollision::AffectsPed | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54609c` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548404` | CEventAcquaintancePedHateBadlyLit::AffectsPed | CEventAcquaintancePedHateBadlyLit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a588` | CEventPotentialWalkIntoBuilding::AffectsPed | CEventPotentialWalkIntoBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a5b8` | CEventPotentialWalkIntoBuilding::AffectsPed | CEventPotentialWalkIntoBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b7f4` | CEventSoundQuiet::AffectsPed | CEventSoundQuiet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ba7c` | CEventSeenPanickedPed::AffectsPed | CEventSeenPanickedPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7f20` | CPedAcquaintanceScanner::IsScanPermitted | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc130` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc13c` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be360` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be370` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0374` | CTaskComplexDieInCar::CreateFirstSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dc54` | CTaskComplexInvestigateDisturbance::CreateFirstSubTask | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEventHandlerHistory::GetCurrentEvent | CEventHandlerHistory | DATA | Yes | Yes |

## Class Context: `CEventHandlerHistory`

```mermaid
classDiagram
    class CEventHandlerHistory {
        CTask * m_pAbortedTask
        CEvent * m_pCurrentEventActive
        CEvent * m_pCurrentEventPassive
        CEvent * m_pStoredEventActive
        CTaskTimer m_storeTimer
        IsRespondingToEvent()
        GetCurrentEvent()
        ClearAllEvents()
        ~CEventHandlerHistory()
        Flush()
    }
    note "No inheritance relations found"
```

