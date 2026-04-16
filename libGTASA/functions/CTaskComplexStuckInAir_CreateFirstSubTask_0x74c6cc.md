# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexStuckInAir::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c6cc` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexStuckInAir * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStuckInAir` |
| **Class** | `CTaskComplexStuckInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x74c6cc` .. `0x74c6ef` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:4400
DWARF DIE: 10042d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexStuckInAir * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74c6cc
 * Qualified namespace: CTaskComplexStuckInAir
 * Class / struct (namespace): CTaskComplexStuckInAir
 * Signature: CTask * CreateFirstSubTask(CTaskComplexStuckInAir * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x74c42c | CTaskComplexStuckInAir
 * TYPE: int | int
 * TYPE: CTaskComplexStuckInAir * | CTaskComplexStuckInAir
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:4400
   DWARF DIE: 10042d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexStuckInAir * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexStuckInAir::CreateFirstSubTask(CTaskComplexStuckInAir *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
  iSubTaskType = 0xd0;
  if ((pPed->m_pPedIntelligence->m_stuckChecker).m_nStuck != 2) {
    iSubTaskType = 0xcb;
  }
  pCVar1 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74c6d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74c6d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74c6dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x74c6dc` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4048, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74c6dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000016, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74c6e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 6 | `0x74c6e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x74c6e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x74c6e8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xd0, 4)` | Direct copy/assignment of a value |
| 9 | `0x74c6e8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 10 | `0x74c6ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x74c42c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (reg...` | Direct function call |
| 11 | `0x74c6ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 23 | 27 | 4 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 27 | 43 | 16 |
| iSubTaskType | (register, 0x4050, 4) | ? | — | 27 | 45 | 18 |
| this | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 23 | 24 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 50 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexStuckInAir * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexStuckInAir * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (unique, 0x3b200, 4) | 0x74c6e8 | CALL@0x74c6ec |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74c6cc | — |
| block_1 | BlockNode | B1 | 0x74c6e8 | — |
| block_2 | BlockNode | B2 | 0x74c6e8 | — |
| stmt_0 | StmtNode | load | 0x74c6d0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74c6d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | load | 0x74c6dc | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74c6dc | 3 |
| expr_7 | ExprNode | (unique, 0x10000016, 8) (register, 0x4048, 8), (const, 0x404, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74c6dc | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000016, 8), (const, 0xe, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74c6e0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x74c6e8 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x74c6e8 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x74c6e8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0xd0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x74c6e8 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (const, 0xcb, 4) | — | — |
| stmt_20 | StmtNode | call | 0x74c6ec | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x74c42c, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_22 | StmtNode | return | 0x74c6ec | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74c6d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74c6d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x74c6dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x74c6dc | (unique, 0x10000016, 8) = ptrsub((register, 0x4048, 8), (const, 0x404, 8)) | (unique, 0x10000016, 8) | (register, 0x4048, 8), (const, 0x404, 8) | inferred |
| 4 | 0x74c6dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000016, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000016, 8), (const, 0xe, 8) | inferred |
| 5 | 0x74c6e0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 6 | 0x74c6e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x74c6e8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x74c6e8 | (register, 0x4048, 4) = copy((const, 0xd0, 4)) | (register, 0x4048, 4) | (const, 0xd0, 4) | inferred |
| 9 | 0x74c6e8 | (register, 0x4050, 4) = copy((const, 0xcb, 4)) | (register, 0x4050, 4) | (const, 0xcb, 4) | inferred |
| 10 | 0x74c6ec | (register, 0x4000, 8) = (ram, 0x74c42c, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x74c42c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (r... | inferred |
| 11 | 0x74c6ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74c6cc\n0x74c6e8"]
    BB1["Block 1\n0x74c6e8\n0x74c6e8"]
    BB2["Block 2\n0x74c6e8\n0x74c6ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c6cc | 0x74c6e8 | 0 | 2 |
| 1 | 0x74c6e8 | 0x74c6e8 | 1 | 1 |
| 2 | 0x74c6e8 | 0x74c6ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74c6cc\n0x74c6ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74c6cc | 0x74c6ef | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexStuckInAir * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74c42c, 8) |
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
| `CreateSubTask` | `CTaskComplexStuckInAir` | `0x74c42c` | `0x74c6ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883758` | — | — | INDIRECTION | No | Yes |
| `0x8fdd58` | — | — | DATA | No | Yes |
| `0x93a780` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexStuckInAir`

```mermaid
classDiagram
    class CTaskComplexStuckInAir {
        CTaskComplex super_CTaskComplex
        CTaskComplexStuckInAir()
        CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a718`
