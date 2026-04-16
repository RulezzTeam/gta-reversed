# Function: `CTaskComplexWanderGang`

> **Qualified Name:** `CTaskComplexWanderGang::CTaskComplexWanderGang`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323930` |
| **Signature** | `void CTaskComplexWanderGang(CTaskComplexWanderGang * this, int iMoveState, UINT8 iDir, int32 minWanderTime, bool bWanderSensibly, float targetRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderGang` |
| **Class** | `CTaskComplexWanderGang` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323930` .. `0x32393f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323930
 * Qualified namespace: CTaskComplexWanderGang
 * Class / struct (namespace): CTaskComplexWanderGang
 * Signature: void CTaskComplexWanderGang(CTaskComplexWanderGang * this, int iMoveState, UINT8 iDir, int32 minWanderTime, bool bWanderSensibly, float targetRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWanderGang @ 0x737c08 | CTaskComplexWanderGang
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 * TYPE: int | int
 */

/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */

void __thiscall
CTaskComplexWanderGang::CTaskComplexWanderGang
          (CTaskComplexWanderGang *this,int iMoveState,UINT8 iDir,int32 minWanderTime,
          bool bWanderSensibly,float targetRadius)

{
  CTaskComplexWanderGang(this,iMoveState,iDir,minWanderTime,bWanderSensibly,targetRadius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32393c` | **CALL** | `` | `(ram, 0x737c08, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32393c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| minWanderTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| iDir | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| targetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bWanderSensibly | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| minWanderTime | typedef int32 sdword | 1 |
| iDir | typedef UINT8 uchar | 1 |
| targetRadius | float | 1 |
| bWanderSensibly | bool | 1 |
| this | CTaskComplexWanderGang * | 1 |
| iMoveState | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323930 | — |
| stmt_0 | StmtNode | call | 0x32393c | 0 |
| expr_1 | ExprNode | None (ram, 0x737c08, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32393c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32393c | (ram, 0x737c08, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x5000, 4)) |  | (ram, 0x737c08, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32393c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323930\n0x32393c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323930 | 0x32393c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323930\n0x32393f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323930 | 0x32393f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | minWanderTime | typedef int32 sdword |
| parameter | iDir | typedef UINT8 uchar |
| parameter | targetRadius | float |
| parameter | bWanderSensibly | bool |
| parameter | this | CTaskComplexWanderGang * |
| parameter | iMoveState | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x737c08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWanderGang["CTaskComplexWanderGang"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexWanderGang
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexWanderGang
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> CTaskComplexWanderGang
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskComplexWanderGang
    TellGangMembersTo_caller["TellGangMembersTo"]
    TellGangMembersTo_caller --> CTaskComplexWanderGang
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexWanderGang
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskComplexWanderGang
    CTaskComplexWanderGang_callee["CTaskComplexWanderGang"]
    CTaskComplexWanderGang -->|"call"| CTaskComplexWanderGang_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorFollowAnyMeans` | `0x6abc80` |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` |
| `CreateNextSubTask` | `CTaskComplexGangLeader` | `0x7286f8` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorFollowLimited` | `0x6abd98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWanderGang` | `CTaskComplexWanderGang` | `0x737c08` | `0x32393c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0500` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abd78` | CPedGroupDefaultTaskAllocatorFollowAnyMeans::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorFollowAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abe9c` | CPedGroupDefaultTaskAllocatorFollowLimited::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorFollowLimited | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4058` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728894` | CTaskComplexGangLeader::CreateNextSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728e74` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729ea8` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexWanderGang::CTaskComplexWanderGang | CTaskComplexWanderGang | DATA | Yes | Yes |

## Class Context: `CTaskComplexWanderGang`

```mermaid
classDiagram
    class CTaskComplexWanderGang {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int32 m_minWanderTime
        undefined ?
        undefined ?
        CanJoinGang()
        CTaskComplexWanderGang()
        GetDistanceSqToNode()
        CTaskComplexWanderGang()
        CanJoinGang()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939c10`
