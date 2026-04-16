# Function: `Clone`

> **Qualified Name:** `CTaskSimpleEvasiveDive::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72092c` |
| **Signature** | `CTask * Clone(CTaskSimpleEvasiveDive * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleEvasiveDive` |
| **Class** | `CTaskSimpleEvasiveDive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x72092c` .. `0x72098b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:165
DWARF DIE: f5b1d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleEvasiveDive * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72092c
 * Qualified namespace: CTaskSimpleEvasiveDive
 * Class / struct (namespace): CTaskSimpleEvasiveDive
 * Signature: CTask * Clone(CTaskSimpleEvasiveDive * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleEvasiveDive * | CTaskSimpleEvasiveDive
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:165
   DWARF DIE: f5b1d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleEvasiveDive * this) */

CTask * __thiscall CTaskSimpleEvasiveDive::Clone(CTaskSimpleEvasiveDive *this)

{
  CTask *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x28);
  this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskSimpleEvasiveDive(CTaskSimpleEvasiveDive * this,
                       CVehicle * pTargetVehicle) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleEvasiveDive_00937a50;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(undefined1 *)&this_00[1].m_pParent = 0;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x720944` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x720944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72094c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 4 | `0x72094c` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x720960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000008c, 8)` | Store value to memory address |
| 6 | `0x720960` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937a50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x720960` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x720960` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x720960` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 10 | `0x720960` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x720964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x1000009c, 8)` | Store value to memory address |
| 12 | `0x720964` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x720964` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x720964` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x720964` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 16 | `0x720964` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 17 | `0x720968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x720968` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x720968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x720968` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 21 | `0x72096c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x72096c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x72096c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72096c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72096c` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 26 | `0x720970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x720970` | **CBRANCH** | `` | `(ram, 0x72097c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x720978` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 29 | `0x720978` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 30 | `0x720978` | **CAST** | `(unique, 0x100000bc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x720980` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x720988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CTaskSimpleEvasiveDive * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleEvasiveDive * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72092c | — |
| block_1 | BlockNode | B1 | 0x720974 | — |
| block_2 | BlockNode | B2 | 0x72097c | — |
| stmt_0 | StmtNode | call | 0x720940 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x720944 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x720944 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x72094c | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72094c | 4 |
| expr_9 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x720960 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x720960 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937a50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x720960 | 7 |
| expr_15 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x720960 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x720960 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000084, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x720960 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x720964 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x720964 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x720964 | 13 |
| expr_27 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x720964 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x720964 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000094, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x720964 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009c, 8) (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x720968 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x720968 | 18 |
| expr_37 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x720968 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x720968 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | store | 0x72096c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72096c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72096c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72096c | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72096c | 25 |
| expr_51 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x720970 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x720970 | 27 |
| expr_55 | ExprNode | None (ram, 0x72097c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x720978 | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x720978 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x720978 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x720980 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x720988 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x720940 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x720944 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x720944 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x72094c | (ram, 0x32b7f0, 8)((unique, 0x1000007c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000007c, 8) | inferred |
| 4 | 0x72094c | (unique, 0x1000007c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x720960 | *((unique, 0x10000064, 8)) = (unique, 0x1000008c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000008c, 8) | exact |
| 6 | 0x720960 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937a50, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937a50, 8) | inferred |
| 7 | 0x720960 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x720960 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x720960 | (unique, 0x1000002c, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000084, 8) | inferred |
| 10 | 0x720960 | (unique, 0x1000008c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x720964 | *((unique, 0x1000006c, 8)) = (unique, 0x1000009c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x1000009c, 8) | exact |
| 12 | 0x720964 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x720964 | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x720964 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x720964 | (unique, 0x1000003c, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000094, 8) | inferred |
| 16 | 0x720964 | (unique, 0x1000009c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000009c, 8) | (register, 0x40a0, 8) | inferred |
| 17 | 0x720968 | *((unique, 0x100000a4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 1) | exact |
| 18 | 0x720968 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x720968 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 20 | 0x720968 | (unique, 0x100000a4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000a4, 8) | (unique, 0xbc00, 8) | inferred |
| 21 | 0x72096c | *((unique, 0x10000074, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0x0, 8) | exact |
| 22 | 0x72096c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 23 | 0x72096c | (unique, 0x100000ac, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72096c | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72096c | (unique, 0x1000005c, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x1000005c, 8) | (unique, 0x100000ac, 8) | inferred |
| 26 | 0x720970 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x720970 | if ((unique, 0x31600, 1)) goto (ram, 0x72097c, 1) |  | (ram, 0x72097c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x720978 | (ram, 0x325aa0, 8)((unique, 0x100000b4, 8), (unique, 0x100000bc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | inferred |
| 29 | 0x720978 | (unique, 0x100000b4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000b4, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x720978 | (unique, 0x100000bc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bc, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x720980 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x720988 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x72092c\n0x720970"]
    BB1["Block 1\n0x720974\n0x720978"]
    BB2["Block 2\n0x72097c\n0x720988"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72092c | 0x720970 | 0 | 2 |
| 1 | 0x720974 | 0x720978 | 1 | 1 |
| 2 | 0x72097c | 0x720988 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x72092c\n0x720973"]
    BB1["Block 1\n0x720974\n0x72097b"]
    BB2["Block 2\n0x72097c\n0x72098b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72092c | 0x720973 | 18 |
| 1 | 0x720974 | 0x72097b | 2 |
| 2 | 0x72097c | 0x72098b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleEvasiveDive * |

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
| `operator_new` | `CTask` | `0x32c460` | `0x720940` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x72094c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x720978` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881cd0` | — | — | INDIRECTION | No | Yes |
| `0x8f6ed8` | — | — | DATA | No | Yes |
| `0x937a60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleEvasiveDive::Clone | CTaskSimpleEvasiveDive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleEvasiveDive`

```mermaid
classDiagram
    class CTaskSimpleEvasiveDive {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleEvasiveDive()
        CTaskSimpleEvasiveDive()
        virtual ~CTaskSimpleEvasiveDive()
        virtual ~CTaskSimpleEvasiveDive()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937a40`
