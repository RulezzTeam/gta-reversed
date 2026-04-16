# Function: `CountMembers`

> **Qualified Name:** `CPedGroupMembership::CountMembers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3293b0` |
| **Signature** | `int CountMembers(CPedGroupMembership * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3293b0` .. `0x3293bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3293b0
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: int CountMembers(CPedGroupMembership * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembers @ 0x6ab938 | CPedGroupMembership
 * TYPE: int | int
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int __thiscall CPedGroupMembership::CountMembers(CPedGroupMembership *this)

{
  int iVar1;
  
  iVar1 = CountMembers(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3293bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6ab938, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3293bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3293bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3293b0 | — |
| stmt_0 | StmtNode | call | 0x3293bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6ab938, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3293bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3293bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3293bc | (register, 0x4000, 4) = (ram, 0x6ab938, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6ab938, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3293bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3293bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3293b0\n0x3293bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3293b0 | 0x3293bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3293b0\n0x3293bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3293b0 | 0x3293bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ab938, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CountMembers["CountMembers"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CountMembers
    ComputePedCollisionWithPlayerResponse_caller["ComputePedCollisionWithPlayerResponse"]
    ComputePedCollisionWithPlayerResponse_caller --> CountMembers
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CountMembers
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CountMembers
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CountMembers
    CountMembers_callee["CountMembers"]
    CountMembers -->|"call"| CountMembers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `CreateNextSubTask` | `CTaskComplexGangLeader` | `0x7286f8` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembers` | `CPedGroupMembership` | `0x6ab938` | `0x3293bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x552dfc` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728718` | CTaskComplexGangLeader::CreateNextSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729ff4` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a888` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762f78` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedGroupMembership::CountMembers | CPedGroupMembership | DATA | Yes | Yes |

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

