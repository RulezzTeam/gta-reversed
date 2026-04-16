# Function: `Clone`

> **Qualified Name:** `CTaskSimpleArrestPed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75d9a8` |
| **Signature** | `CTask * Clone(CTaskSimpleArrestPed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleArrestPed` |
| **Class** | `CTaskSimpleArrestPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x75d9a8` .. `0x75da07` |

## Function Metadata

**Comment:**

TaskPolice.h:23
DWARF DIE: 1052fdd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleArrestPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75d9a8
 * Qualified namespace: CTaskSimpleArrestPed
 * Class / struct (namespace): CTaskSimpleArrestPed
 * Signature: CTask * Clone(CTaskSimpleArrestPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleArrestPed * | CTaskSimpleArrestPed
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.h:23
   DWARF DIE: 1052fdd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleArrestPed * this) */

CTask * __thiscall CTaskSimpleArrestPed::Clone(CTaskSimpleArrestPed *this)

{
  CTask *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x28);
  this_01 = this->m_pArrestedPed;
                    /* Begin: inline void CTaskSimpleArrestPed(CTaskSimpleArrestPed * this, CPed *
                       pArrestedPed) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleArrestPed_0093ad80;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(undefined1 *)&this_00[1].m_pParent = 0;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75d9bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x75d9c0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x75d9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75d9c8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 4 | `0x75d9c8` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x75d9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000008c, 8)` | Store value to memory address |
| 6 | `0x75d9dc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x93ad80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75d9dc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75d9dc` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75d9dc` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 10 | `0x75d9dc` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x75d9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x1000009c, 8)` | Store value to memory address |
| 12 | `0x75d9e0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x75d9e0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75d9e0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75d9e0` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 16 | `0x75d9e0` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 17 | `0x75d9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x75d9e4` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x75d9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75d9e4` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 21 | `0x75d9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x75d9e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x75d9e8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75d9e8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75d9e8` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 26 | `0x75d9ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x75d9ec` | **CBRANCH** | `` | `(ram, 0x75d9f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x75d9f4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 29 | `0x75d9f4` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 30 | `0x75d9f4` | **CAST** | `(unique, 0x100000bc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x75d9fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x75da04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 129 | 129 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 140 | 118 |
| this_01 | (register, 0x40a0, 8) | ? | — | 24 | 147 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleArrestPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleArrestPed * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75d9a8 | — |
| block_1 | BlockNode | B1 | 0x75d9f0 | — |
| block_2 | BlockNode | B2 | 0x75d9f8 | — |
| stmt_0 | StmtNode | call | 0x75d9bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x75d9c0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75d9c0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x75d9c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75d9c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x75d9dc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75d9dc | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x93ad80, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75d9dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75d9dc | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75d9dc | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000084, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75d9dc | 10 |
| expr_21 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x75d9e0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75d9e0 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75d9e0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75d9e0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75d9e0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000094, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75d9e0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009c, 8) (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x75d9e4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x75d9e4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75d9e4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75d9e4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | store | 0x75d9e8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75d9e8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75d9e8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75d9e8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75d9e8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75d9ec | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x75d9ec | 27 |
| expr_55 | ExprNode | None (ram, 0x75d9f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x75d9f4 | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75d9f4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75d9f4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75d9fc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x75da04 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75d9bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x75d9c0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x75d9c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x75d9c8 | (ram, 0x32b7f0, 8)((unique, 0x1000007c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000007c, 8) | inferred |
| 4 | 0x75d9c8 | (unique, 0x1000007c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x75d9dc | *((unique, 0x10000064, 8)) = (unique, 0x1000008c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000008c, 8) | exact |
| 6 | 0x75d9dc | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x93ad80, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x93ad80, 8) | inferred |
| 7 | 0x75d9dc | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75d9dc | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75d9dc | (unique, 0x1000002c, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000084, 8) | inferred |
| 10 | 0x75d9dc | (unique, 0x1000008c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x75d9e0 | *((unique, 0x1000006c, 8)) = (unique, 0x1000009c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x1000009c, 8) | exact |
| 12 | 0x75d9e0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x75d9e0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75d9e0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x75d9e0 | (unique, 0x1000003c, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000094, 8) | inferred |
| 16 | 0x75d9e0 | (unique, 0x1000009c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000009c, 8) | (register, 0x40a0, 8) | inferred |
| 17 | 0x75d9e4 | *((unique, 0x100000a4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 1) | exact |
| 18 | 0x75d9e4 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x75d9e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 20 | 0x75d9e4 | (unique, 0x100000a4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000a4, 8) | (unique, 0xbc00, 8) | inferred |
| 21 | 0x75d9e8 | *((unique, 0x10000074, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0x0, 8) | exact |
| 22 | 0x75d9e8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 23 | 0x75d9e8 | (unique, 0x100000ac, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 24 | 0x75d9e8 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x75d9e8 | (unique, 0x1000005c, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x1000005c, 8) | (unique, 0x100000ac, 8) | inferred |
| 26 | 0x75d9ec | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x75d9ec | if ((unique, 0x31600, 1)) goto (ram, 0x75d9f8, 1) |  | (ram, 0x75d9f8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x75d9f4 | (ram, 0x325aa0, 8)((unique, 0x100000b4, 8), (unique, 0x100000bc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | inferred |
| 29 | 0x75d9f4 | (unique, 0x100000b4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000b4, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x75d9f4 | (unique, 0x100000bc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bc, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x75d9fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x75da04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75d9a8\n0x75d9ec"]
    BB1["Block 1\n0x75d9f0\n0x75d9f4"]
    BB2["Block 2\n0x75d9f8\n0x75da04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75d9a8 | 0x75d9ec | 0 | 2 |
| 1 | 0x75d9f0 | 0x75d9f4 | 1 | 1 |
| 2 | 0x75d9f8 | 0x75da04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75d9a8\n0x75d9ef"]
    BB1["Block 1\n0x75d9f0\n0x75d9f7"]
    BB2["Block 2\n0x75d9f8\n0x75da07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75d9a8 | 0x75d9ef | 18 |
| 1 | 0x75d9f0 | 0x75d9f7 | 2 |
| 2 | 0x75d9f8 | 0x75da07 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleArrestPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x100000a4, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x75d9bc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75d9c8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75d9f4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883e28` | — | — | INDIRECTION | No | Yes |
| `0x8ffab8` | — | — | DATA | No | Yes |
| `0x93ad90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleArrestPed::Clone | CTaskSimpleArrestPed | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleArrestPed`

```mermaid
classDiagram
    class CTaskSimpleArrestPed {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual MakeAbortable()
        FinishAnimArrestPedCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad70`
