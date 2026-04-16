# Function: `GetTaskForPed`

> **Qualified Name:** `CPedAttractor::GetTaskForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dbf0` |
| **Signature** | `CTask * GetTaskForPed(CPedAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dbf0` .. `0x32dbff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dbf0
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: CTask * GetTaskForPed(CPedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskForPed @ 0x69fa7c | CPedAttractor
 * TYPE: CTask * | CTask
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall CPedAttractor::GetTaskForPed(CPedAttractor *this,CPed *pPed)

{
  CTask *pCVar1;
  
  pCVar1 = GetTaskForPed(this,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dbfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x69fa7c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32dbfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CPedAttractor * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dbf0 | — |
| stmt_0 | StmtNode | call | 0x32dbfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x69fa7c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32dbfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dbfc | (register, 0x4000, 8) = (ram, 0x69fa7c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x69fa7c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32dbfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dbf0\n0x32dbfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dbf0 | 0x32dbfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dbf0\n0x32dbff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dbf0 | 0x32dbff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69fa7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskForPed["GetTaskForPed"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskForPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetTaskForPed
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetTaskForPed
    GetTaskForPed_callee["GetTaskForPed"]
    GetTaskForPed -->|"call"| GetTaskForPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexUseEffect` | `0x6f41a8` |
| `CreateNextSubTask` | `CTaskComplexUseEffect` | `0x6f4070` |
| `CreateFirstSubTask` | `CTaskComplexUseEffect` | `0x6f40c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskForPed` | `CPedAttractor` | `0x69fa7c` | `0x32dbfc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f40c4` | CTaskComplexUseEffect::CreateNextSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4180` | CTaskComplexUseEffect::CreateFirstSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4240` | CTaskComplexUseEffect::ControlSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPedAttractor::GetTaskForPed | CPedAttractor | DATA | Yes | Yes |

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
