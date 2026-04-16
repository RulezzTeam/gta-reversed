# Function: `CEvent`

> **Qualified Name:** `CEvent::CEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e540` |
| **Signature** | `void CEvent(CEvent * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e540` .. `0x32e54f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e540
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: void CEvent(CEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEvent @ 0x541304 | CEvent
 * TYPE: CEvent * | CEvent
 */

void __thiscall CEvent::CEvent(CEvent *this)

{
  CEvent(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e54c` | **CALL** | `` | `(ram, 0x541304, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e54c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e540 | — |
| stmt_0 | StmtNode | call | 0x32e54c | 0 |
| expr_1 | ExprNode | None (ram, 0x541304, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e54c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e54c | (ram, 0x541304, 8)((register, 0x4000, 8)) |  | (ram, 0x541304, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e54c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e540\n0x32e54c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e540 | 0x32e54c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e540\n0x32e54f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e540 | 0x32e54f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541304, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEvent["CEvent"]
    Clone_caller["Clone"]
    Clone_caller --> CEvent
    Clone_caller["Clone"]
    Clone_caller --> CEvent
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> CEvent
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CEvent
    Clone_caller["Clone"]
    Clone_caller --> CEvent
    ComputeDoDealResponse_caller["ComputeDoDealResponse"]
    ComputeDoDealResponse_caller --> CEvent
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> CEvent
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CEvent
    Clone_caller["Clone"]
    Clone_caller --> CEvent
    Clone_caller["Clone"]
    Clone_caller --> CEvent
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CEvent
    Clone_caller["Clone"]
    Clone_caller --> CEvent
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> CEvent
    Clone_caller["Clone"]
    Clone_caller --> CEvent
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> CEvent
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> CEvent
    Clone_caller["Clone"]
    Clone_caller --> CEvent
    Clone_caller["Clone"]
    Clone_caller --> CEvent
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CEvent
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> CEvent
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CEvent
    CEvent_callee["CEvent"]
    CEvent -->|"call"| CEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clone` | `CEventLeanOnVehicle` | `0x730f98` |
| `Clone` | `CEventOnFire` | `0x6bf740` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `Clone` | `CEventEscalator` | `0x6bf7bc` |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `ControlSubTask` | `CTaskComplexEnterCar` | `0x6ffc18` |
| `Clone` | `CEventInteriorUseInfo` | `0x7437ec` |
| `Clone` | `CEventPassObject` | `0x731060` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `Clone` | `CEventCreatePartnerTask` | `0x6b4190` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `Clone` | `CEventDontJoinPlayerGroup` | `0x6c9b44` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `Clone` | `CEventNewGangMember` | `0x6c9a8c` |
| `Clone` | `CEventLeaderQuitEnteringCarAsDriver` | `0x709c74` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `ScanForStuff` | `CTaskInteriorBeInShop` | `0x7411e8` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEvent` | `CEvent` | `0x541304` | `0x32e54c` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b41c4` | CEventCreatePartnerTask::Clone | CEventCreatePartnerTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf758` | CEventOnFire::Clone | CEventOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf7d8` | CEventEscalator::Clone | CEventEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9aac` | CEventNewGangMember::Clone | CEventNewGangMember | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9b64` | CEventDontJoinPlayerGroup::Clone | CEventDontJoinPlayerGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709c8c` | CEventLeaderQuitEnteringCarAsDriver::Clone | CEventLeaderQuitEnteringCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730fc0` | CEventLeanOnVehicle::Clone | CEventLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731088` | CEventPassObject::Clone | CEventPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74381c` | CEventInteriorUseInfo::Clone | CEventInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b110c` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1408` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc16c` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc2bc` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c80bc` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8260` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe4f0` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffccc` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffea0` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7000c4` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7003d4` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7290fc` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729500` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7297c4` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729820` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b030` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74132c` | CTaskInteriorBeInShop::ScanForStuff | CTaskInteriorBeInShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff390` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEvent::CEvent | CEvent | DATA | Yes | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`
