# Function: `~CEvent`

> **Qualified Name:** `CEvent::~CEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320800` |
| **Signature** | `void ~CEvent(CEvent * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320800` .. `0x32080f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320800
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: void ~CEvent(CEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEvent @ 0x54c380 | CEvent
 * TYPE: CEvent * | CEvent
 */

void __thiscall CEvent::~CEvent(CEvent *this)

{
  ~CEvent(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32080c` | **CALL** | `` | `(ram, 0x54c380, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32080c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320800 | — |
| stmt_0 | StmtNode | call | 0x32080c | 0 |
| expr_1 | ExprNode | None (ram, 0x54c380, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32080c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32080c | (ram, 0x54c380, 8)((register, 0x4000, 8)) |  | (ram, 0x54c380, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32080c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320800\n0x32080c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320800 | 0x32080c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320800\n0x32080f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320800 | 0x32080f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54c380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEvent["~CEvent"]
    _CEventLeanOnVehicle_caller["~CEventLeanOnVehicle"]
    _CEventLeanOnVehicle_caller --> _CEvent
    _CEventEscalator_caller["~CEventEscalator"]
    _CEventEscalator_caller --> _CEvent
    _CEventNewGangMember_caller["~CEventNewGangMember"]
    _CEventNewGangMember_caller --> _CEvent
    _CEventInteriorUseInfo_caller["~CEventInteriorUseInfo"]
    _CEventInteriorUseInfo_caller --> _CEvent
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> _CEvent
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CEvent
    _CEventLeaderQuitEnteringCarAsDriver_caller["~CEventLeaderQuitEnteringCarAsDriver"]
    _CEventLeaderQuitEnteringCarAsDriver_caller --> _CEvent
    _CEventLeanOnVehicle_caller["~CEventLeanOnVehicle"]
    _CEventLeanOnVehicle_caller --> _CEvent
    ComputeDoDealResponse_caller["ComputeDoDealResponse"]
    ComputeDoDealResponse_caller --> _CEvent
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> _CEvent
    _CEventCreatePartnerTask_caller["~CEventCreatePartnerTask"]
    _CEventCreatePartnerTask_caller --> _CEvent
    _CEventOnFire_caller["~CEventOnFire"]
    _CEventOnFire_caller --> _CEvent
    _CEventDontJoinPlayerGroup_caller["~CEventDontJoinPlayerGroup"]
    _CEventDontJoinPlayerGroup_caller --> _CEvent
    _CEventDontJoinPlayerGroup_caller["~CEventDontJoinPlayerGroup"]
    _CEventDontJoinPlayerGroup_caller --> _CEvent
    _CEventNewGangMember_caller["~CEventNewGangMember"]
    _CEventNewGangMember_caller --> _CEvent
    _CEventPassObject_caller["~CEventPassObject"]
    _CEventPassObject_caller --> _CEvent
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> _CEvent
    _CEventPassObject_caller["~CEventPassObject"]
    _CEventPassObject_caller --> _CEvent
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> _CEvent
    _CEventCreatePartnerTask_caller["~CEventCreatePartnerTask"]
    _CEventCreatePartnerTask_caller --> _CEvent
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> _CEvent
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CEvent
    _CEvent_callee["~CEvent"]
    _CEvent -->|"call"| _CEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventLeanOnVehicle` | `CEventLeanOnVehicle` | `0x730f40` |
| `~CEventEscalator` | `CEventEscalator` | `0x6bf788` |
| `~CEventNewGangMember` | `CEventNewGangMember` | `0x6c9a34` |
| `~CEventInteriorUseInfo` | `CEventInteriorUseInfo` | `0x7437b8` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `~CEventLeaderQuitEnteringCarAsDriver` | `CEventLeaderQuitEnteringCarAsDriver` | `0x709c40` |
| `~CEventLeanOnVehicle` | `CEventLeanOnVehicle` | `0x730f00` |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `~CEventCreatePartnerTask` | `CEventCreatePartnerTask` | `0x6b4138` |
| `~CEventOnFire` | `CEventOnFire` | `0x6bf70c` |
| `~CEventDontJoinPlayerGroup` | `CEventDontJoinPlayerGroup` | `0x6c9aec` |
| `~CEventDontJoinPlayerGroup` | `CEventDontJoinPlayerGroup` | `0x6c99b4` |
| `~CEventNewGangMember` | `CEventNewGangMember` | `0x6c99f4` |
| `~CEventPassObject` | `CEventPassObject` | `0x730ec0` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `~CEventPassObject` | `CEventPassObject` | `0x731008` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `~CEventCreatePartnerTask` | `CEventCreatePartnerTask` | `0x6b40f8` |
| `ScanForStuff` | `CTaskInteriorBeInShop` | `0x7411e8` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEvent` | `CEvent` | `0x54c380` | `0x32080c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b416c` | CEventCreatePartnerTask::~CEventCreatePartnerTask | CEventCreatePartnerTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf71c` | CEventOnFire::~CEventOnFire | CEventOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf798` | CEventEscalator::~CEventEscalator | CEventEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9a68` | CEventNewGangMember::~CEventNewGangMember | CEventNewGangMember | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9b20` | CEventDontJoinPlayerGroup::~CEventDontJoinPlayerGroup | CEventDontJoinPlayerGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709c50` | CEventLeaderQuitEnteringCarAsDriver::~CEventLeaderQuitEnteringCarAsDriver | CEventLeaderQuitEnteringCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730f74` | CEventLeanOnVehicle::~CEventLeanOnVehicle | CEventLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73103c` | CEventPassObject::~CEventPassObject | CEventPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7437c8` | CEventInteriorUseInfo::~CEventInteriorUseInfo | CEventInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1210` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1504` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc1c8` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc2e8` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c82b4` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729194` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729874` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729894` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b0c8` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741364` | CTaskInteriorBeInShop::ScanForStuff | CTaskInteriorBeInShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4134` | CEventCreatePartnerTask::~CEventCreatePartnerTask | CEventCreatePartnerTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c99f0` | CEventDontJoinPlayerGroup::~CEventDontJoinPlayerGroup | CEventDontJoinPlayerGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9a30` | CEventNewGangMember::~CEventNewGangMember | CEventNewGangMember | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730efc` | CEventPassObject::~CEventPassObject | CEventPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730f3c` | CEventLeanOnVehicle::~CEventLeanOnVehicle | CEventLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEvent::~CEvent | CEvent | DATA | Yes | Yes |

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
