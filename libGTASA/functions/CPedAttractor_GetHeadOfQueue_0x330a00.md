# Function: `GetHeadOfQueue`

> **Qualified Name:** `CPedAttractor::GetHeadOfQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330a00` |
| **Signature** | `CPed * GetHeadOfQueue(CPedAttractor * this)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330a00` .. `0x330a0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330a00
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: CPed * GetHeadOfQueue(CPedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetHeadOfQueue @ 0x6a0444 | CPedAttractor
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * __thiscall CPedAttractor::GetHeadOfQueue(CPedAttractor *this)

{
  CPed *pCVar1;
  
  pCVar1 = GetHeadOfQueue(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330a0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6a0444, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedAttractor * | (register, 0x4000, 8) |
| pCVar1 | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330a00 | — |
| stmt_0 | StmtNode | call | 0x330a0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6a0444, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330a0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330a0c | (register, 0x4000, 8) = (ram, 0x6a0444, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6a0444, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330a0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a00\n0x330a0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330a00 | 0x330a0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a00\n0x330a0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330a00 | 0x330a0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0444, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHeadOfQueue["GetHeadOfQueue"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetHeadOfQueue
    GetHeadOfQueue_callee["GetHeadOfQueue"]
    GetHeadOfQueue -->|"call"| GetHeadOfQueue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexGoToAttractor` | `0x73b218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetHeadOfQueue` | `CPedAttractor` | `0x6a0444` | `0x330a0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73b248` | CTaskComplexGoToAttractor::CreateNextSubTask | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPedAttractor::GetHeadOfQueue | CPedAttractor | DATA | Yes | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
