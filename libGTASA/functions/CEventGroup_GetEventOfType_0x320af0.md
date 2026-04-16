# Function: `GetEventOfType`

> **Qualified Name:** `CEventGroup::GetEventOfType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320af0` |
| **Signature** | `CEvent * GetEventOfType(CEventGroup * this, int iEventType)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320af0` .. `0x320aff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320af0
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: CEvent * GetEventOfType(CEventGroup * this, int iEventType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEventOfType @ 0x540ca4 | CEventGroup
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: CEventGroup * | CEventGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEvent * __thiscall CEventGroup::GetEventOfType(CEventGroup *this,int iEventType)

{
  CEvent *pCVar1;
  
  pCVar1 = GetEventOfType(this,iEventType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320afc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x540ca4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x320afc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iEventType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iEventType | int | 1 |
| this | CEventGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEvent * | (register, 0x4000, 8) |
| this | CEventGroup * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320af0 | — |
| stmt_0 | StmtNode | call | 0x320afc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x540ca4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320afc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320afc | (register, 0x4000, 8) = (ram, 0x540ca4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x540ca4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x320afc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320af0\n0x320afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320af0 | 0x320afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320af0\n0x320aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320af0 | 0x320aff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iEventType | int |
| parameter | this | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x540ca4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEventOfType["GetEventOfType"]
    CleanUpThisPed_caller["CleanUpThisPed"]
    CleanUpThisPed_caller --> GetEventOfType
    LookForChatPartners_caller["LookForChatPartners"]
    LookForChatPartners_caller --> GetEventOfType
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> GetEventOfType
    PedIsReadyForConversation_caller["PedIsReadyForConversation"]
    PedIsReadyForConversation_caller --> GetEventOfType
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> GetEventOfType
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> GetEventOfType
    CanPlayerStartMission_caller["CanPlayerStartMission"]
    CanPlayerStartMission_caller --> GetEventOfType
    GetEventOfType_callee["GetEventOfType"]
    GetEventOfType -->|"call"| GetEventOfType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CleanUpThisPed` | `CTheScripts` | `0x519fcc` |
| `LookForChatPartners` | `CTaskComplexWanderStandard` | `0x7399ec` |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x6c7718` |
| `PedIsReadyForConversation` | `CPed` | `0x4c5e2c` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |
| `CanPlayerStartMission` | `CPlayerPed` | `0x6c1fc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEventOfType` | `CEventGroup` | `0x540ca4` | `0x320afc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c5ec0` | CPed::PedIsReadyForConversation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a088` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a148` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556d60` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b58cc` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b58dc` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2078` | CPlayerPed::CanPlayerStartMission | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c77f0` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739b58` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739b6c` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEventGroup::GetEventOfType | CEventGroup | DATA | Yes | Yes |

## Class Context: `CEventGroup`

```mermaid
classDiagram
    class CEventGroup {
        _func_int * * _vptr$CEventGroup
        CPed * m_pPed
        int m_iNoOfEvents
        CEvent *[16] m_events
        Add()
        HasEvent()
        Remove()
        GetEventOfType()
        ~CEventGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb58`
