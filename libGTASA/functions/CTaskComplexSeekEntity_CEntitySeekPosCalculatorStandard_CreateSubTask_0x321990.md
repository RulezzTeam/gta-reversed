# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321990` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321990` .. `0x32199f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321990
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Signature: CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x4fed20 | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *this,int iSubTaskType,
          CPed *pPed)

{
  CTask *pCVar1;
  
  pCVar1 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32199c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4fed20, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32199c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321990 | — |
| stmt_0 | StmtNode | call | 0x32199c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4fed20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32199c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32199c | (register, 0x4000, 8) = (ram, 0x4fed20, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x4fed20, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32199c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321990\n0x32199c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321990 | 0x32199c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321990\n0x32199f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321990 | 0x32199f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4fed20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateSubTask_callee["CreateSubTask"]
    CreateSubTask -->|"call"| CreateSubTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe470` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe268` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fed20` | `0x32199c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe46c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe5b8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | DATA | Yes | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
        Clone()
    }
    note "No inheritance relations found"
```

