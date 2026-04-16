# Function: `IsInPlayersGroup`

> **Qualified Name:** `CPedGroups::IsInPlayersGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3213b0` |
| **Signature** | `bool IsInPlayersGroup(CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3213b0` .. `0x3213bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3213b0
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: bool IsInPlayersGroup(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsInPlayersGroup @ 0x6b2b48 | CPedGroups
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CPedGroups::IsInPlayersGroup(CPed *pPed)

{
  bool bVar1;
  
  bVar1 = IsInPlayersGroup(pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3213bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b2b48, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3213bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3213bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3213b0 | — |
| stmt_0 | StmtNode | call | 0x3213bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6b2b48, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3213bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3213bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3213bc | (register, 0x4000, 1) = (ram, 0x6b2b48, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6b2b48, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3213bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3213bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3213b0\n0x3213bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3213b0 | 0x3213bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3213b0\n0x3213bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3213b0 | 0x3213bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b2b48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsInPlayersGroup["IsInPlayersGroup"]
    CanPedJumpObstacle_caller["CanPedJumpObstacle"]
    CanPedJumpObstacle_caller --> IsInPlayersGroup
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> IsInPlayersGroup
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> IsInPlayersGroup
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsInPlayersGroup
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> IsInPlayersGroup
    IsInPlayersGroup_callee["IsInPlayersGroup"]
    IsInPlayersGroup -->|"call"| IsInPlayersGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPedJumpObstacle` | `CPedGeometryAnalyser` | `0x6a9ef8` |
| `SetMoveAnim` | `CPed` | `0x696cb4` |
| `CreateSubTask` | `CTaskComplexJump` | `0x74789c` |
| `CreateFirstSubTask` | `CTaskComplexJump` | `0x747b28` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsInPlayersGroup` | `CPedGroups` | `0x6b2b48` | `0x3213bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553d08` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa040` | CPedGeometryAnalyser::CanPedJumpObstacle | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747ac8` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747b8c` | CTaskComplexJump::CreateFirstSubTask | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696f68` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPedGroups::IsInPlayersGroup | CPedGroups | DATA | Yes | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

