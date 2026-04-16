# Function: `CTaskComplexFollowLeaderAnyMeans`

> **Qualified Name:** `CTaskComplexFollowLeaderAnyMeans::CTaskComplexFollowLeaderAnyMeans`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3205d0` |
| **Signature** | `void CTaskComplexFollowLeaderAnyMeans(CTaskComplexFollowLeaderAnyMeans * this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowLeaderAnyMeans` |
| **Class** | `CTaskComplexFollowLeaderAnyMeans` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3205d0` .. `0x3205df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3205d0
 * Qualified namespace: CTaskComplexFollowLeaderAnyMeans
 * Class / struct (namespace): CTaskComplexFollowLeaderAnyMeans
 * Signature: void CTaskComplexFollowLeaderAnyMeans(CTaskComplexFollowLeaderAnyMeans * this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFollowLeaderAnyMeans @ 0x7635b4 | CTaskComplexFollowLeaderAnyMeans
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskComplexFollowLeaderAnyMeans * | CTaskComplexFollowLeaderAnyMeans
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexFollowLeaderAnyMeans::CTaskComplexFollowLeaderAnyMeans
          (CTaskComplexFollowLeaderAnyMeans *this,CPedGroup *pPedGroup,CPed *pLeader,
          CVector *vOffset)

{
  CTaskComplexFollowLeaderAnyMeans(this,pPedGroup,pLeader,vOffset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3205dc` | **CALL** | `` | `(ram, 0x7635b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3205dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vOffset | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pLeader | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| this | CTaskComplexFollowLeaderAnyMeans * | 1 |
| vOffset | CVector * | 1 |
| pLeader | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3205d0 | — |
| stmt_0 | StmtNode | call | 0x3205dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7635b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3205dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3205dc | (ram, 0x7635b4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x7635b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3205dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3205d0\n0x3205dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3205d0 | 0x3205dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3205d0\n0x3205df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3205d0 | 0x3205df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | this | CTaskComplexFollowLeaderAnyMeans * |
| parameter | vOffset | CVector * |
| parameter | pLeader | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7635b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowLeaderAnyMeans["CTaskComplexFollowLeaderAnyMeans"]
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskComplexFollowLeaderAnyMeans
    CTaskComplexFollowLeaderAnyMeans_callee["CTaskComplexFollowLeaderAnyMeans"]
    CTaskComplexFollowLeaderAnyMeans -->|"call"| CTaskComplexFollowLeaderAnyMeans_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorFollowAnyMeans` | `0x6abc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFollowLeaderAnyMeans` | `CTaskComplexFollowLeaderAnyMeans` | `0x7635b4` | `0x3205dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6abcf8` | CPedGroupDefaultTaskAllocatorFollowAnyMeans::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorFollowAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexFollowLeaderAnyMeans::CTaskComplexFollowLeaderAnyMeans | CTaskComplexFollowLeaderAnyMeans | DATA | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderAnyMeans {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pLeader
        CVector m_vOffset
        bool m_bUseAnyMeans
        CTaskComplexFollowLeaderAnyMeans()
        CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b460`
