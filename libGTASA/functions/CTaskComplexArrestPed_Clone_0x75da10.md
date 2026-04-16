# Function: `Clone`

> **Qualified Name:** `CTaskComplexArrestPed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75da10` |
| **Signature** | `CTask * Clone(CTaskComplexArrestPed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexArrestPed` |
| **Class** | `CTaskComplexArrestPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x75da10` .. `0x75da6b` |

## Function Metadata

**Comment:**

TaskPolice.h:61
DWARF DIE: 105310c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexArrestPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75da10
 * Qualified namespace: CTaskComplexArrestPed
 * Class / struct (namespace): CTaskComplexArrestPed
 * Signature: CTask * Clone(CTaskComplexArrestPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexArrestPed * | CTaskComplexArrestPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.h:61
   DWARF DIE: 105310c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexArrestPed * this) */

CTask * __thiscall CTaskComplexArrestPed::Clone(CTaskComplexArrestPed *this)

{
  CTaskComplex *this_00;
  CTask **ppAddress;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pTargetPed;
                    /* Begin: inline void CTaskComplexArrestPed(CTaskComplexArrestPed * this, CPed *
                       pTargetPed) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexArrestPed_0093ade8;
  ppAddress = &this_00[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_01;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75da24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x75da28` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x75da28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75da30` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x75da44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000007c, 8)` | Store value to memory address |
| 5 | `0x75da44` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x93ade8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75da44` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75da44` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75da44` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 9 | `0x75da48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000084, 8)` | Store value to memory address |
| 10 | `0x75da48` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x75da48` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75da48` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75da48` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x75da4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x75da4c` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x75da4c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75da4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75da50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x75da50` | **CBRANCH** | `` | `(ram, 0x75da5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x75da58` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000008c, 8), (unique, 0x10000094, 8)` | Direct function call |
| 21 | `0x75da58` | **CAST** | `(unique, 0x1000008c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 22 | `0x75da58` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x75da60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x75da68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000009c, 8)` | Return from current function |
| 25 | `0x75da68` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 124 | 124 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 129 | 107 |
| ppAddress | (register, 0x4008, 8) | ? | — | 43 | 138 | 95 |
| this_01 | (register, 0x40a0, 8) | ? | — | 24 | 137 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexArrestPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75da10 | — |
| block_1 | BlockNode | B1 | 0x75da54 | — |
| block_2 | BlockNode | B2 | 0x75da5c | — |
| stmt_0 | StmtNode | call | 0x75da24 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x75da28 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75da28 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | call | 0x75da30 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x75da44 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75da44 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x93ade8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75da44 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75da44 | 7 |
| expr_15 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75da44 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x75da48 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000084, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75da48 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75da48 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75da48 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75da48 | 13 |
| expr_27 | ExprNode | (unique, 0x10000084, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x75da4c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75da4c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75da4c | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75da4c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75da50 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x75da50 | 19 |
| expr_39 | ExprNode | None (ram, 0x75da5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x75da58 | 20 |
| expr_41 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75da58 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75da58 | 22 |
| expr_45 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75da60 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x75da68 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75da68 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75da24 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x75da28 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x75da28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x75da30 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x75da44 | *((unique, 0x10000064, 8)) = (unique, 0x1000007c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000007c, 8) | exact |
| 5 | 0x75da44 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x93ade8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x93ade8, 8) | inferred |
| 6 | 0x75da44 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75da44 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75da44 | (unique, 0x1000007c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000001c, 8) | inferred |
| 9 | 0x75da48 | *((register, 0x4008, 8)) = (unique, 0x10000084, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000084, 8) | exact |
| 10 | 0x75da48 | (unique, 0x10000034, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x75da48 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75da48 | (register, 0x4008, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | inferred |
| 13 | 0x75da48 | (unique, 0x10000084, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000084, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x75da4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x75da4c | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 16 | 0x75da4c | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x75da4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 18 | 0x75da50 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x75da50 | if ((unique, 0x31600, 1)) goto (ram, 0x75da5c, 1) |  | (ram, 0x75da5c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x75da58 | (ram, 0x325aa0, 8)((unique, 0x1000008c, 8), (unique, 0x10000094, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | inferred |
| 21 | 0x75da58 | (unique, 0x1000008c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000008c, 8) | (register, 0x40a0, 8) | inferred |
| 22 | 0x75da58 | (unique, 0x10000094, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x75da60 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x75da68 | return (unique, 0x1000009c, 8) |  | (const, 0x0, 8), (unique, 0x1000009c, 8) | inferred |
| 25 | 0x75da68 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75da10\n0x75da50"]
    BB1["Block 1\n0x75da54\n0x75da58"]
    BB2["Block 2\n0x75da5c\n0x75da68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75da10 | 0x75da50 | 0 | 2 |
| 1 | 0x75da54 | 0x75da58 | 1 | 1 |
| 2 | 0x75da5c | 0x75da68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75da10\n0x75da53"]
    BB1["Block 1\n0x75da54\n0x75da5b"]
    BB2["Block 2\n0x75da5c\n0x75da6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75da10 | 0x75da53 | 17 |
| 1 | 0x75da54 | 0x75da5b | 2 |
| 2 | 0x75da5c | 0x75da6b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexArrestPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000009c |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x75da24` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75da30` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75da58` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883e38` | — | — | INDIRECTION | No | Yes |
| `0x8ffaf0` | — | — | DATA | No | Yes |
| `0x93adf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexArrestPed::Clone | CTaskComplexArrestPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexArrestPed`

```mermaid
classDiagram
    class CTaskComplexArrestPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexArrestPed()
        CTaskComplexArrestPed()
        virtual ~CTaskComplexArrestPed()
        virtual ~CTaskComplexArrestPed()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93add8`
