# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d280` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d280` .. `0x32d28f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d280
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Signature: CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x68df1c | CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculator> *this,int iSubTaskType,CPed *pPed)

{
  CTask *pCVar1;
  
  pCVar1 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d28c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x68df1c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32d28c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | 1 |
| iSubTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d280 | — |
| stmt_0 | StmtNode | call | 0x32d28c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x68df1c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d28c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d28c | (register, 0x4000, 8) = (ram, 0x68df1c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x68df1c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32d28c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d280\n0x32d28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d280 | 0x32d28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d280\n0x32d28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d280 | 0x32d28f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x68df1c, 8) |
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
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d760` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d574` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68df1c` | `0x32d28c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68d75c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d890` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | DATA | Yes | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculator>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculator_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateTask()
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

