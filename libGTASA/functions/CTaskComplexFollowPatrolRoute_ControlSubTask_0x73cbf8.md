# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFollowPatrolRoute::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73cbf8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFollowPatrolRoute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPatrolRoute` |
| **Class** | `CTaskComplexFollowPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x73cbf8` .. `0x73cc1b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6473
DWARF DIE: fcabe5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowPatrolRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73cbf8
 * Qualified namespace: CTaskComplexFollowPatrolRoute
 * Class / struct (namespace): CTaskComplexFollowPatrolRoute
 * Signature: CTask * ControlSubTask(CTaskComplexFollowPatrolRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: uint | uint
 * TYPE: CTaskComplexFollowPatrolRoute * | CTaskComplexFollowPatrolRoute
 * TYPE: CPed * | CPed
 * TYPE: _func_int * * | _func_int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6473
   DWARF DIE: fcabe5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowPatrolRoute * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFollowPatrolRoute::ControlSubTask(CTaskComplexFollowPatrolRoute *this,CPed *pPed)

{
  uint uVar1;
  _func_int **pp_Var2;
  
  if ((this->field_0x30 & 3) != 0) {
    pp_Var2 = (this->super_CTaskComplex).super_CTask._vptr_CTask;
    this->m_iProgress = 0;
                    /* WARNING: Could not recover jumptable at 0x0073cc10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pp_Var2[0xb])();
    return (CTask *)(ulong)uVar1;
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73cbf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73cbf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73cbfc` | **INT_AND** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 3 | `0x73cc00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000009, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x73cc00` | **CBRANCH** | `` | `(ram, 0x73cc14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x73cc04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 6 | `0x73cc04` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73cc04` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73cc04` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73cc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x73cc08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73cc0c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x73cc0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x73cc10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x73cc10` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x73cc10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x73cc10` | **INT_ZEXT** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x73cc10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 18 | `0x73cc14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x73cc14` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73cc14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73cc18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 16 | 29 | 13 |
| this | (register, 0x4000, 8) | ? | — | 39 | 42 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pp_Var2 | (register, 0x4040, 8) | ? | — | 8 | 47 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPatrolRoute * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFollowPatrolRoute * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73cbf8 | — |
| block_1 | BlockNode | B1 | 0x73cc14 | — |
| block_2 | BlockNode | B2 | 0x73cc04 | — |
| stmt_0 | StmtNode | load | 0x73cbf8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73cbf8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73cbfc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x73cc00 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000009, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x73cc00 | 4 |
| expr_9 | ExprNode | None (ram, 0x73cc14, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x73cc04 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73cc04 | 6 |
| expr_13 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73cc04 | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73cc04 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x73cc08 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x73cc08 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_22 | StmtNode | load | 0x73cc0c | 11 |
| expr_23 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73cc0c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x73cc10 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | return | 0x73cc10 | 14 |
| expr_29 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73cc10 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73cc10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x73cc10 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000053, 8) | — | — |
| stmt_36 | StmtNode | load | 0x73cc14 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73cc14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73cc14 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | return | 0x73cc18 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73cbf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73cbf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x73cbfc | (unique, 0x10000009, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 3 | 0x73cc00 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000009, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000009, 1), (const, 0x0, 1) | inferred |
| 4 | 0x73cc00 | if ((unique, 0x31500, 1)) goto (ram, 0x73cc14, 1) |  | (ram, 0x73cc14, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x73cc04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 6 | 0x73cc04 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73cc04 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73cc04 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73cc08 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 10 | 0x73cc08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 11 | 0x73cc0c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x73cc0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 13 | 0x73cc10 | (register, 0x4000, 4) = (register, 0x4010, 8)() | (register, 0x4000, 4) | (register, 0x4010, 8) | inferred |
| 14 | 0x73cc10 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 15 | 0x73cc10 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x73cc10 | (unique, 0x10000053, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000053, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x73cc10 | (register, 0x4000, 8) = cast((unique, 0x10000053, 8)) | (register, 0x4000, 8) | (unique, 0x10000053, 8) | inferred |
| 18 | 0x73cc14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x73cc14 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73cc14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x10, 8) | inferred |
| 21 | 0x73cc18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73cbf8\n0x73cc00"]
    BB1["Block 1\n0x73cc14\n0x73cc18"]
    BB2["Block 2\n0x73cc04\n0x73cc10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73cbf8 | 0x73cc00 | 0 | 2 |
| 1 | 0x73cc14 | 0x73cc18 | 1 | 0 |
| 2 | 0x73cc04 | 0x73cc10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73cbf8\n0x73cc03"]
    BB1["Block 1\n0x73cc04\n0x73cc13"]
    BB2["Block 2\n0x73cc14\n0x73cc1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73cbf8 | 0x73cc03 | 3 |
| 1 | 0x73cc04 | 0x73cc13 | 4 |
| 2 | 0x73cc14 | 0x73cc1b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPatrolRoute * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x73cc10` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d98` | — | — | INDIRECTION | No | Yes |
| `0x8fb4f8` | — | — | DATA | No | Yes |
| `0x939708` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPatrolRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPatrolRoute {
        CTaskComplex super_CTaskComplex
        int16 m_iMode
        int16 m_iRouteTraversals
        int16 m_iMoveState
        int16 m_iProgress
        CreateTask()
        CTaskComplexFollowPatrolRoute()
        CTaskComplexFollowPatrolRoute()
        CreateTask()
        CTaskComplexFollowPatrolRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939698`
