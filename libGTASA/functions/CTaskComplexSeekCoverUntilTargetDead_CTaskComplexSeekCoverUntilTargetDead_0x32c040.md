# Function: `CTaskComplexSeekCoverUntilTargetDead`

> **Qualified Name:** `CTaskComplexSeekCoverUntilTargetDead::CTaskComplexSeekCoverUntilTargetDead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c040` |
| **Signature** | `void CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Class** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c040` .. `0x32c04f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c040
 * Qualified namespace: CTaskComplexSeekCoverUntilTargetDead
 * Class / struct (namespace): CTaskComplexSeekCoverUntilTargetDead
 * Signature: void CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexSeekCoverUntilTargetDead @ 0x6ed4a4 | CTaskComplexSeekCoverUntilTargetDead
 * TYPE: CTaskComplexSeekCoverUntilTargetDead * | CTaskComplexSeekCoverUntilTargetDead
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexSeekCoverUntilTargetDead::CTaskComplexSeekCoverUntilTargetDead
          (CTaskComplexSeekCoverUntilTargetDead *this,CPed *pTargetPed)

{
  CTaskComplexSeekCoverUntilTargetDead(this,pTargetPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c04c` | **CALL** | `` | `(ram, 0x6ed4a4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c04c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekCoverUntilTargetDead * | 1 |
| pTargetPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c040 | — |
| stmt_0 | StmtNode | call | 0x32c04c | 0 |
| expr_1 | ExprNode | None (ram, 0x6ed4a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c04c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c04c | (ram, 0x6ed4a4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6ed4a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32c04c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c040\n0x32c04c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c040 | 0x32c04c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c040\n0x32c04f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c040 | 0x32c04f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekCoverUntilTargetDead * |
| parameter | pTargetPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ed4a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSeekCoverUntilTargetDead["CTaskComplexSeekCoverUntilTargetDead"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexSeekCoverUntilTargetDead
    CTaskComplexSeekCoverUntilTargetDead_callee["CTaskComplexSeekCoverUntilTargetDead"]
    CTaskComplexSeekCoverUntilTargetDead -->|"call"| CTaskComplexSeekCoverUntilTargetDead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexSeekCoverUntilTargetDead` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed4a4` | `0x32c04c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76a6b0` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexSeekCoverUntilTargetDead::CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | DATA | Yes | Yes |

## Class Context: `CTaskComplexSeekCoverUntilTargetDead`

```mermaid
classDiagram
    class CTaskComplexSeekCoverUntilTargetDead {
        CTaskComplex super_CTaskComplex
        int m_iGroupId
        CPed * m_pTargetPed
        CPed * m_pCoverPed
        ~CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934278`
