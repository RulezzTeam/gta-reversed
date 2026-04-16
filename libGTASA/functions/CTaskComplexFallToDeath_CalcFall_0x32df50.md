# Function: `CalcFall`

> **Qualified Name:** `CTaskComplexFallToDeath::CalcFall`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32df50` |
| **Signature** | `bool CalcFall(CPed * pPed, int * iFallDir, bool * bOverRailing)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFallToDeath` |
| **Class** | `CTaskComplexFallToDeath` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32df50` .. `0x32df5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32df50
 * Qualified namespace: CTaskComplexFallToDeath
 * Class / struct (namespace): CTaskComplexFallToDeath
 * Signature: bool CalcFall(CPed * pPed, int * iFallDir, bool * bOverRailing)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcFall @ 0x746744 | CTaskComplexFallToDeath
 * TYPE: int * | int
 * TYPE: CPed * | CPed
 * TYPE: bool * | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CTaskComplexFallToDeath::CalcFall(CPed *pPed,int *iFallDir,bool *bOverRailing)

{
  bool bVar1;
  
  bVar1 = CalcFall(pPed,iFallDir,bOverRailing);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32df5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x746744, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32df5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32df5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iFallDir | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bOverRailing | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iFallDir | int * | 1 |
| pPed | CPed * | 1 |
| bOverRailing | bool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32df50 | — |
| stmt_0 | StmtNode | call | 0x32df5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x746744, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32df5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32df5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32df5c | (register, 0x4000, 1) = (ram, 0x746744, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x746744, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32df5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32df5c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32df50\n0x32df5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32df50 | 0x32df5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32df50\n0x32df5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32df50 | 0x32df5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iFallDir | int * |
| parameter | pPed | CPed * |
| parameter | bOverRailing | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x746744, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CalcFall["CalcFall"]
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> CalcFall
    CalcFall_callee["CalcFall"]
    CalcFall -->|"call"| CalcFall_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcFall` | `CTaskComplexFallToDeath` | `0x746744` | `0x32df5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x554d5c` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexFallToDeath::CalcFall | CTaskComplexFallToDeath | DATA | Yes | Yes |

## Class Context: `CTaskComplexFallToDeath`

```mermaid
classDiagram
    class CTaskComplexFallToDeath {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexFallToDeath()
        CalcFall()
        CreateTask()
        CTaskComplexFallToDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a4f0`
