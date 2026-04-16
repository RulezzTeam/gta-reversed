# Function: `CTaskComplexBeInGroup`

> **Qualified Name:** `CTaskComplexBeInGroup::CTaskComplexBeInGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eac0` |
| **Signature** | `void CTaskComplexBeInGroup(CTaskComplexBeInGroup * this, int iGroupID, bool bIsLeader)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexBeInGroup` |
| **Class** | `CTaskComplexBeInGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eac0` .. `0x32eacf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eac0
 * Qualified namespace: CTaskComplexBeInGroup
 * Class / struct (namespace): CTaskComplexBeInGroup
 * Signature: void CTaskComplexBeInGroup(CTaskComplexBeInGroup * this, int iGroupID, bool bIsLeader)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexBeInGroup @ 0x6f5430 | CTaskComplexBeInGroup
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexBeInGroup::CTaskComplexBeInGroup
          (CTaskComplexBeInGroup *this,int iGroupID,bool bIsLeader)

{
  CTaskComplexBeInGroup(this,iGroupID,bIsLeader);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eacc` | **CALL** | `` | `(ram, 0x6f5430, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32eacc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iGroupID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bIsLeader | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iGroupID | int | 1 |
| bIsLeader | bool | 1 |
| this | CTaskComplexBeInGroup * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eac0 | — |
| stmt_0 | StmtNode | call | 0x32eacc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f5430, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32eacc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eacc | (ram, 0x6f5430, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x6f5430, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32eacc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eac0\n0x32eacc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eac0 | 0x32eacc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eac0\n0x32eacf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eac0 | 0x32eacf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iGroupID | int |
| parameter | bIsLeader | bool |
| parameter | this | CTaskComplexBeInGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f5430, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexBeInGroup["CTaskComplexBeInGroup"]
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> CTaskComplexBeInGroup
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexBeInGroup
    Load_caller["Load"]
    Load_caller --> CTaskComplexBeInGroup
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> CTaskComplexBeInGroup
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CTaskComplexBeInGroup
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> CTaskComplexBeInGroup
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> CTaskComplexBeInGroup
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> CTaskComplexBeInGroup
    CTaskComplexBeInGroup_callee["CTaskComplexBeInGroup"]
    CTaskComplexBeInGroup -->|"call"| CTaskComplexBeInGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `CreateTask` | `CTaskComplexBeInGroup` | `0x6851ec` |
| `Load` | `CPedGroups` | `0x67c0f0` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x6f5430` | `0x32eacc` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685290` | CTaskComplexBeInGroup::CreateTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c26c` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c330` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b31f4` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b325c` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3900` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3968` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4088` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8048` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7296a8` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522db0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522e2c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexBeInGroup::CTaskComplexBeInGroup | CTaskComplexBeInGroup | DATA | Yes | Yes |

## Class Context: `CTaskComplexBeInGroup`

```mermaid
classDiagram
    class CTaskComplexBeInGroup {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        bool m_bIsLeader
        CPed * m_pPed
        CTask * m_pTaskMainGroup
        CreateTask()
        CTaskComplexBeInGroup()
        CreateTask()
        CTaskComplexBeInGroup()
        virtual ~CTaskComplexBeInGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935180`
