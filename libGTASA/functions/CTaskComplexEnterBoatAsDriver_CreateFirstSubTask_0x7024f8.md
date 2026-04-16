# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexEnterBoatAsDriver::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7024f8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexEnterBoatAsDriver * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterBoatAsDriver` |
| **Class** | `CTaskComplexEnterBoatAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7024f8` .. `0x702523` |

## Function Metadata

**Comment:**

TaskCar.cpp:4523
DWARF DIE: f02eea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterBoatAsDriver * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7024f8
 * Qualified namespace: CTaskComplexEnterBoatAsDriver
 * Class / struct (namespace): CTaskComplexEnterBoatAsDriver
 * Signature: CTask * CreateFirstSubTask(CTaskComplexEnterBoatAsDriver * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x702470 | CTaskComplexEnterBoatAsDriver
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexEnterBoatAsDriver * | CTaskComplexEnterBoatAsDriver
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4523
   DWARF DIE: f02eea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEnterBoatAsDriver * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexEnterBoatAsDriver::CreateFirstSubTask(CTaskComplexEnterBoatAsDriver *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
  iSubTaskType = 0x33e;
  if (((CVehicle *)pPed->m_pEntityStandingOn != this->m_pTargetVehicle) &&
     (iSubTaskType = 0x33e, (CVehicle *)pPed->m_pGroundPhysical != this->m_pTargetVehicle)) {
    iSubTaskType = 0x516;
  }
  pCVar1 = CreateSubTask(this,iSubTaskType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7024fc` | **LOAD** | `(unique, 0x10000033, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7024fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7024fc` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 3 | `0x702500` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x702500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x702504` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x33e, 4)` | Direct copy/assignment of a value |
| 6 | `0x702508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 7 | `0x70250c` | **CBRANCH** | `` | `(ram, 0x702520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x702510` | **LOAD** | `(unique, 0x1000003b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x702510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x702510` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 11 | `0x702514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 12 | `0x70251c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x70251c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x33e, 4)` | Direct copy/assignment of a value |
| 14 | `0x70251c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 15 | `0x702520` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x702470, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 16 | `0x702520` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x702520` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 72 | 74 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 32 | 68 | 36 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 68 | 69 | 1 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 56 | 68 | 12 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 60 | 68 | 8 |
| this | (register, 0x4000, 8) | ? | — | 32 | 73 | 41 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 32 | 33 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexEnterBoatAsDriver * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexEnterBoatAsDriver * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x702520 | CALL@0x702520 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7024f8 | — |
| block_1 | BlockNode | B1 | 0x702510 | — |
| block_2 | BlockNode | B2 | 0x70251c | — |
| block_3 | BlockNode | B3 | 0x702520 | — |
| stmt_0 | StmtNode | load | 0x7024fc | 0 |
| expr_1 | ExprNode | (unique, 0x10000033, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7024fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7024fc | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (unique, 0x10000033, 8) | — | — |
| stmt_6 | StmtNode | load | 0x702500 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x702500 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x702504 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 4) (const, 0x33e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x702508 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x70250c | 7 |
| expr_15 | ExprNode | None (ram, 0x702520, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x702510 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x702510 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x702510 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x702514 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x70251c | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x70251c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 4) (const, 0x33e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x70251c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x516, 4) | — | — |
| stmt_30 | StmtNode | call | 0x702520 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x702470, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | return | 0x702520 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x702520 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7024fc | (unique, 0x10000033, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000033, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7024fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 2 | 0x7024fc | (register, 0x4050, 8) = cast((unique, 0x10000033, 8)) | (register, 0x4050, 8) | (unique, 0x10000033, 8) | inferred |
| 3 | 0x702500 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x702500 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x702504 | (register, 0x4008, 4) = copy((const, 0x33e, 4)) | (register, 0x4008, 4) | (const, 0x33e, 4) | inferred |
| 6 | 0x702508 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 7 | 0x70250c | if ((register, 0x108, 1)) goto (ram, 0x702520, 1) |  | (ram, 0x702520, 1), (register, 0x108, 1) | inferred |
| 8 | 0x702510 | (unique, 0x1000003b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x702510 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 10 | 0x702510 | (register, 0x4040, 8) = cast((unique, 0x1000003b, 8)) | (register, 0x4040, 8) | (unique, 0x1000003b, 8) | inferred |
| 11 | 0x702514 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 12 | 0x70251c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x70251c | (register, 0x4008, 4) = copy((const, 0x33e, 4)) | (register, 0x4008, 4) | (const, 0x33e, 4) | inferred |
| 14 | 0x70251c | (register, 0x4040, 4) = copy((const, 0x516, 4)) | (register, 0x4040, 4) | (const, 0x516, 4) | inferred |
| 15 | 0x702520 | (register, 0x4000, 8) = (ram, 0x702470, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x702470, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 16 | 0x702520 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x702520 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7024f8\n0x70250c"]
    BB1["Block 1\n0x702510\n0x70251c"]
    BB2["Block 2\n0x70251c\n0x70251c"]
    BB3["Block 3\n0x702520\n0x702520"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7024f8 | 0x70250c | 0 | 2 |
| 1 | 0x702510 | 0x70251c | 1 | 2 |
| 2 | 0x70251c | 0x70251c | 1 | 1 |
| 3 | 0x702520 | 0x702520 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7024f8\n0x70250f"]
    BB1["Block 1\n0x702510\n0x70251f"]
    BB2["Block 2\n0x702520\n0x702523"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7024f8 | 0x70250f | 6 |
| 1 | 0x702510 | 0x70251f | 4 |
| 2 | 0x702520 | 0x702523 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexEnterBoatAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x702470, 8) |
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
| `CreateSubTask` | `CTaskComplexEnterBoatAsDriver` | `0x702470` | `0x702520` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8807a8` | — | — | INDIRECTION | No | Yes |
| `0x8f18d0` | — | — | DATA | No | Yes |
| `0x936330` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterBoatAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterBoatAsDriver {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskComplexEnterBoatAsDriver()
        CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9362c8`
