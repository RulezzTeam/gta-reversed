# Function: `IsLeader`

> **Qualified Name:** `CPedGroupMembership::IsLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c650` |
| **Signature** | `bool IsLeader(CPedGroupMembership * this, CPed * pLeader)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c650` .. `0x32c65f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c650
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: bool IsLeader(CPedGroupMembership * this, CPed * pLeader)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLeader @ 0x6ab91c | CPedGroupMembership
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CPedGroupMembership::IsLeader(CPedGroupMembership *this,CPed *pLeader)

{
  bool bVar1;
  
  bVar1 = IsLeader(this,pLeader);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c65c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6ab91c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c65c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c65c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pLeader | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |
| pLeader | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c650 | — |
| stmt_0 | StmtNode | call | 0x32c65c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6ab91c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c65c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c65c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c65c | (register, 0x4000, 1) = (ram, 0x6ab91c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6ab91c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32c65c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c65c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c650\n0x32c65c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c650 | 0x32c65c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c650\n0x32c65f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c650 | 0x32c65f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |
| parameter | pLeader | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ab91c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsLeader["IsLeader"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsLeader
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> IsLeader
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsLeader
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> IsLeader
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsLeader
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsLeader
    SetCharCoordinates_caller["SetCharCoordinates"]
    SetCharCoordinates_caller --> IsLeader
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsLeader
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> IsLeader
    WarpGangWithPlayer_caller["WarpGangWithPlayer"]
    WarpGangWithPlayer_caller --> IsLeader
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsLeader
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> IsLeader
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLeader
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> IsLeader
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLeader
    IsLeader_callee["IsLeader"]
    IsLeader -->|"call"| IsLeader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexLeaveCar` | `0x7039b0` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `ControlSubTask` | `CTaskComplexEnterCar` | `0x6ffc18` |
| `AffectsPed` | `CEventPedCollisionWithPed` | `0x543228` |
| `SetCharCoordinates` | `CRunningScript` | `0x4f7330` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `WarpGangWithPlayer` | `CEntryExit` | `0x4cc900` |
| `AffectsPed` | `CEventVehicleOnFire` | `0x54a424` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLeader` | `CPedGroupMembership` | `0x6ab91c` | `0x32c65c` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc960` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f742c` | CRunningScript::SetCharCoordinates | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5432c8` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a488` | CEventVehicleOnFire::AffectsPed | CEventVehicleOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556d30` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556e70` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe03c` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe4dc` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffcb8` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffe8c` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7000b0` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70029c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7003c0` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700760` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703a2c` | CTaskComplexLeaveCar::CreateFirstSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704ef8` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711354` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff37c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff990` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c8b4` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a468` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a230` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPedGroupMembership::IsLeader | CPedGroupMembership | DATA | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

