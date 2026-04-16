# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexLeaveCarAndFlee::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7044fc` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndFlee * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndFlee` |
| **Class** | `CTaskComplexLeaveCarAndFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7044fc` .. `0x704517` |

## Function Metadata

**Comment:**

TaskCar.cpp:5990
DWARF DIE: f056d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndFlee * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7044fc
 * Qualified namespace: CTaskComplexLeaveCarAndFlee
 * Class / struct (namespace): CTaskComplexLeaveCarAndFlee
 * Signature: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndFlee * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x704394 | CTaskComplexLeaveCarAndFlee
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexLeaveCarAndFlee * | CTaskComplexLeaveCarAndFlee
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5990
   DWARF DIE: f056d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndFlee * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexLeaveCarAndFlee::CreateFirstSubTask(CTaskComplexLeaveCarAndFlee *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
  iSubTaskType = 0x38e;
  if (((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x100) != (undefined1  [16])0x0) {
    iSubTaskType = 0x2c0;
  }
  pCVar1 = CreateSubTask(this,iSubTaskType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7044fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x704500` | **LOAD** | `(unique, 0x10000012, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2 | `0x704508` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000022, 16), (const, 0x100, 16)` | Bitwise AND |
| 3 | `0x704508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 4 | `0x704508` | **CAST** | `(unique, 0x10000022, 16)` | `(unique, 0x10000012, 16)` | Type cast without changing bit representation |
| 5 | `0x704510` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x704510` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x704510` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x38e, 4)` | Direct copy/assignment of a value |
| 8 | `0x704510` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 9 | `0x704514` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x704394, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 10 | `0x704514` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 43 | 43 | 0 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 22 | 26 | 4 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 26 | 37 | 11 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 26 | 39 | 13 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 22 | 23 | 1 |
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCarAndFlee * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexLeaveCarAndFlee * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (unique, 0x3b200, 4) | 0x704510 | CALL@0x704514 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7044fc | — |
| block_1 | BlockNode | B1 | 0x704510 | — |
| block_2 | BlockNode | B2 | 0x704510 | — |
| stmt_0 | StmtNode | assignment | 0x7044fc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | load | 0x704500 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x704508 | 2 |
| expr_5 | ExprNode | (unique, 0x7e500, 8) (unique, 0x10000022, 16), (const, 0x100, 16) | — | — |
| stmt_6 | StmtNode | assignment | 0x704508 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 16) | — | — |
| stmt_8 | StmtNode | assignment | 0x704508 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 16) (unique, 0x10000012, 16) | — | — |
| stmt_10 | StmtNode | branch | 0x704510 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x704510 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x704510 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (const, 0x38e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x704510 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x2c0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x704514 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x704394, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_20 | StmtNode | return | 0x704514 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7044fc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x704500 | (unique, 0x10000012, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000012, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 2 | 0x704508 | (unique, 0x7e500, 8) = int_and((unique, 0x10000022, 16), (const, 0x100, 16)) | (unique, 0x7e500, 8) | (unique, 0x10000022, 16), (const, 0x100, 16) | inferred |
| 3 | 0x704508 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 16)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 16) | inferred |
| 4 | 0x704508 | (unique, 0x10000022, 16) = cast((unique, 0x10000012, 16)) | (unique, 0x10000022, 16) | (unique, 0x10000012, 16) | inferred |
| 5 | 0x704510 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x704510 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 7 | 0x704510 | (register, 0x4040, 4) = copy((const, 0x38e, 4)) | (register, 0x4040, 4) | (const, 0x38e, 4) | inferred |
| 8 | 0x704510 | (register, 0x4048, 4) = copy((const, 0x2c0, 4)) | (register, 0x4048, 4) | (const, 0x2c0, 4) | inferred |
| 9 | 0x704514 | (register, 0x4000, 8) = (ram, 0x704394, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (ram, 0x704394, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 10 | 0x704514 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7044fc\n0x704510"]
    BB1["Block 1\n0x704510\n0x704510"]
    BB2["Block 2\n0x704510\n0x704514"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7044fc | 0x704510 | 0 | 2 |
| 1 | 0x704510 | 0x704510 | 1 | 1 |
| 2 | 0x704510 | 0x704514 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7044fc\n0x704517"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7044fc | 0x704517 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexLeaveCarAndFlee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x704394, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x704394` | `0x704514` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880900` | — | — | INDIRECTION | No | Yes |
| `0x8f1e28` | — | — | DATA | No | Yes |
| `0x936588` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCarAndFlee`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndFlee {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CVector m_vFleePoint
        int m_iDelayTime
        CTaskComplexLeaveCarAndFlee()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveCarAndFlee()
        virtual ~CTaskComplexLeaveCarAndFlee()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936520`
