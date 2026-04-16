# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexLeaveCarAndWander::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7040c4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndWander * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndWander` |
| **Class** | `CTaskComplexLeaveCarAndWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7040c4` .. `0x7040df` |

## Function Metadata

**Comment:**

TaskCar.cpp:5887
DWARF DIE: f05045
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndWander * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7040c4
 * Qualified namespace: CTaskComplexLeaveCarAndWander
 * Class / struct (namespace): CTaskComplexLeaveCarAndWander
 * Signature: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndWander * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x703fec | CTaskComplexLeaveCarAndWander
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexLeaveCarAndWander * | CTaskComplexLeaveCarAndWander
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5887
   DWARF DIE: f05045
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndWander * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexLeaveCarAndWander::CreateFirstSubTask(CTaskComplexLeaveCarAndWander *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
  iSubTaskType = 200;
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
| 0 | `0x7040c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7040c8` | **LOAD** | `(unique, 0x10000012, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2 | `0x7040d0` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000022, 16), (const, 0x100, 16)` | Bitwise AND |
| 3 | `0x7040d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 4 | `0x7040d0` | **CAST** | `(unique, 0x10000022, 16)` | `(unique, 0x10000012, 16)` | Type cast without changing bit representation |
| 5 | `0x7040d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7040d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7040d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 8 | `0x7040d8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7040dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x703fec, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 10 | `0x7040dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 22 | 23 | 1 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 22 | 26 | 4 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 26 | 37 | 11 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 26 | 39 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCarAndWander * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAndWander * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (unique, 0x3b200, 4) | 0x7040d8 | CALL@0x7040dc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7040c4 | — |
| block_1 | BlockNode | B1 | 0x7040d8 | — |
| block_2 | BlockNode | B2 | 0x7040d8 | — |
| stmt_0 | StmtNode | assignment | 0x7040c4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7040c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7040d0 | 2 |
| expr_5 | ExprNode | (unique, 0x7e500, 8) (unique, 0x10000022, 16), (const, 0x100, 16) | — | — |
| stmt_6 | StmtNode | assignment | 0x7040d0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 16) | — | — |
| stmt_8 | StmtNode | assignment | 0x7040d0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 16) (unique, 0x10000012, 16) | — | — |
| stmt_10 | StmtNode | branch | 0x7040d8 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7040d8 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7040d8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (const, 0xc8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7040d8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x2c0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x7040dc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x703fec, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_20 | StmtNode | return | 0x7040dc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7040c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x7040c8 | (unique, 0x10000012, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000012, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 2 | 0x7040d0 | (unique, 0x7e500, 8) = int_and((unique, 0x10000022, 16), (const, 0x100, 16)) | (unique, 0x7e500, 8) | (unique, 0x10000022, 16), (const, 0x100, 16) | inferred |
| 3 | 0x7040d0 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 16)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 16) | inferred |
| 4 | 0x7040d0 | (unique, 0x10000022, 16) = cast((unique, 0x10000012, 16)) | (unique, 0x10000022, 16) | (unique, 0x10000012, 16) | inferred |
| 5 | 0x7040d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7040d8 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 7 | 0x7040d8 | (register, 0x4040, 4) = copy((const, 0xc8, 4)) | (register, 0x4040, 4) | (const, 0xc8, 4) | inferred |
| 8 | 0x7040d8 | (register, 0x4048, 4) = copy((const, 0x2c0, 4)) | (register, 0x4048, 4) | (const, 0x2c0, 4) | inferred |
| 9 | 0x7040dc | (register, 0x4000, 8) = (ram, 0x703fec, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (ram, 0x703fec, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 10 | 0x7040dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7040c4\n0x7040d8"]
    BB1["Block 1\n0x7040d8\n0x7040d8"]
    BB2["Block 2\n0x7040d8\n0x7040dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7040c4 | 0x7040d8 | 0 | 2 |
| 1 | 0x7040d8 | 0x7040d8 | 1 | 1 |
| 2 | 0x7040d8 | 0x7040dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7040c4\n0x7040df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7040c4 | 0x7040df | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexLeaveCarAndWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x703fec, 8) |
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
| `CreateSubTask` | `CTaskComplexLeaveCarAndWander` | `0x703fec` | `0x7040dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8808c8` | — | — | INDIRECTION | No | Yes |
| `0x8f1d48` | — | — | DATA | No | Yes |
| `0x936510` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCarAndWander`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndWander {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        virtual ~CTaskComplexLeaveCarAndWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9364a8`
