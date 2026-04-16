# Function: `CTaskComplexFollowLeaderInFormation`

> **Qualified Name:** `CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322a60` |
| **Signature** | `void CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation * this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset, float fMaxDistanceToLeader)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowLeaderInFormation` |
| **Class** | `CTaskComplexFollowLeaderInFormation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322a60` .. `0x322a6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322a60
 * Qualified namespace: CTaskComplexFollowLeaderInFormation
 * Class / struct (namespace): CTaskComplexFollowLeaderInFormation
 * Signature: void CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation * this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset, float fMaxDistanceToLeader)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFollowLeaderInFormation @ 0x762ac8 | CTaskComplexFollowLeaderInFormation
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskComplexFollowLeaderInFormation * | CTaskComplexFollowLeaderInFormation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation
          (CTaskComplexFollowLeaderInFormation *this,CPedGroup *pPedGroup,CPed *pLeader,
          CVector *vOffset,float fMaxDistanceToLeader)

{
  CTaskComplexFollowLeaderInFormation(this,pPedGroup,pLeader,vOffset,fMaxDistanceToLeader);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322a6c` | **CALL** | `` | `(ram, 0x762ac8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322a6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vOffset | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pLeader | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fMaxDistanceToLeader | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| vOffset | CVector * | 1 |
| pLeader | CPed * | 1 |
| fMaxDistanceToLeader | float | 1 |
| this | CTaskComplexFollowLeaderInFormation * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322a60 | — |
| stmt_0 | StmtNode | call | 0x322a6c | 0 |
| expr_1 | ExprNode | None (ram, 0x762ac8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322a6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322a6c | (ram, 0x762ac8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4)) |  | (ram, 0x762ac8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322a6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a60\n0x322a6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322a60 | 0x322a6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a60\n0x322a6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322a60 | 0x322a6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | vOffset | CVector * |
| parameter | pLeader | CPed * |
| parameter | fMaxDistanceToLeader | float |
| parameter | this | CTaskComplexFollowLeaderInFormation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x762ac8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowLeaderInFormation["CTaskComplexFollowLeaderInFormation"]
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskComplexFollowLeaderInFormation
    CTaskComplexFollowLeaderInFormation_callee["CTaskComplexFollowLeaderInFormation"]
    CTaskComplexFollowLeaderInFormation -->|"call"| CTaskComplexFollowLeaderInFormation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorFollowLimited` | `0x6abd98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFollowLeaderInFormation` | `CTaskComplexFollowLeaderInFormation` | `0x762ac8` | `0x322a6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6abe1c` | CPedGroupDefaultTaskAllocatorFollowLimited::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorFollowLimited | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation | CTaskComplexFollowLeaderInFormation | DATA | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderInFormation`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderInFormation {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b3e8`
