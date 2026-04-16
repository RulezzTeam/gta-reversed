# Function: `Clone`

> **Qualified Name:** `CTaskComplexSeekEntityAiming::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764a9c` |
| **Signature** | `CTask * Clone(CTaskComplexSeekEntityAiming * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntityAiming` |
| **Class** | `CTaskComplexSeekEntityAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x764a9c` .. `0x764b03` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:1167
DWARF DIE: 107ddeb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSeekEntityAiming * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764a9c
 * Qualified namespace: CTaskComplexSeekEntityAiming
 * Class / struct (namespace): CTaskComplexSeekEntityAiming
 * Signature: CTask * Clone(CTaskComplexSeekEntityAiming * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexSeekEntityAiming * | CTaskComplexSeekEntityAiming
 */

/* TaskSeekEntity.h:1167
   DWARF DIE: 107ddeb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexSeekEntityAiming * this) */

CTask * __thiscall CTaskComplexSeekEntityAiming::Clone(CTaskComplexSeekEntityAiming *this)

{
  float fVar1;
  float fVar2;
  CTaskComplex *this_00;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x28);
  this_01 = this->m_pTargetEntity;
  fVar1 = this->m_fSeekRadius;
  fVar2 = this->m_fAimRadius;
                    /* Begin: inline void CTaskComplexSeekEntityAiming(CTaskComplexSeekEntityAiming
                       * this, CEntity * pEntity, float fSeekRadius, float fAimRadius) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntityAiming_0093b4e8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(float *)&this_00[1].super_CTask.m_pParent = fVar1;
  *(float *)((long)&this_00[1].super_CTask.m_pParent + 4) = fVar2;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x764ab8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x764ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x764abc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x764abc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x764abc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x764abc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x764ac4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x764ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000ac, 8)` | Store value to memory address |
| 9 | `0x764ad8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x93b4e8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x764ad8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x764ad8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x764ad8` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 13 | `0x764adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x100000b4, 8)` | Store value to memory address |
| 14 | `0x764adc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x764adc` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x764adc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x764adc` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 18 | `0x764ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 19 | `0x764ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 20 | `0x764ae0` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x764ae0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x764ae0` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x764ae0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x764ae0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x764ae0` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x764ae0` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x764ae0` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 28 | `0x764ae0` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 29 | `0x764ae0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 30 | `0x764ae4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x764ae4` | **CBRANCH** | `` | `(ram, 0x764af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x764aec` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100000d4, 8)` | Direct function call |
| 33 | `0x764aec` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x764af0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x764b00` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000dc, 8)` | Return from current function |
| 36 | `0x764b00` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 170 | 142 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 35 | 63 | 28 |
| this_01 | (register, 0x40a0, 8) | ? | — | 30 | 179 | 149 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 32 | 61 | 29 |
| this | (register, 0x4000, 8) | ? | — | 161 | 163 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntityAiming * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764a9c | — |
| block_1 | BlockNode | B1 | 0x764ae8 | — |
| block_2 | BlockNode | B2 | 0x764af0 | — |
| stmt_0 | StmtNode | call | 0x764ab4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x764ab8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x764ab8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x764abc | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x764abc | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x764abc | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x764abc | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | call | 0x764ac4 | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x764ad8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x764ad8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x93b4e8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x764ad8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x764ad8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x764ad8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x764adc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x764adc | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x764adc | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x764adc | 16 |
| expr_33 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x764adc | 17 |
| expr_35 | ExprNode | (unique, 0x100000b4, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x764ae0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x47c00, 4) | — | — |
| stmt_38 | StmtNode | store | 0x764ae0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x764ae0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x764ae0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x764ae0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x764ae0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x764ae0 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x764ae0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x764ae0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x764ae0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x764ae0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x764ae0 | 29 |
| expr_59 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x764ae4 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x764ae4 | 31 |
| expr_63 | ExprNode | None (ram, 0x764af0, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x764aec | 32 |
| expr_65 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x764aec | 33 |
| expr_67 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x764af0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x764b00 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x764b00 | 36 |
| expr_73 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764ab4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x764ab8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x764ab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x764abc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x764abc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x764abc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x764abc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x764ac4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x764ad8 | *((unique, 0x10000084, 8)) = (unique, 0x100000ac, 8) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000ac, 8) | exact |
| 9 | 0x764ad8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x93b4e8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x93b4e8, 8) | inferred |
| 10 | 0x764ad8 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x764ad8 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x764ad8 | (unique, 0x100000ac, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000001c, 8) | inferred |
| 13 | 0x764adc | *((unique, 0x1000008c, 8)) = (unique, 0x100000b4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x100000b4, 8) | exact |
| 14 | 0x764adc | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x764adc | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x764adc | (unique, 0x1000008c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x764adc | (unique, 0x100000b4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000b4, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x764ae0 | *((unique, 0x100000bc, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x47c00, 4) | exact |
| 19 | 0x764ae0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 20 | 0x764ae0 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x764ae0 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 22 | 0x764ae0 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x764ae0 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x764ae0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 25 | 0x764ae0 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 26 | 0x764ae0 | (unique, 0x100000cc, 8) = (unique, 0x100000c4, 8) + (const, 0x4, 8) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x4, 8) | exact |
| 27 | 0x764ae0 | (unique, 0x100000bc, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000bc, 8) | (unique, 0xef00, 8) | inferred |
| 28 | 0x764ae0 | (unique, 0x100000c4, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000009c, 8) | inferred |
| 29 | 0x764ae0 | (unique, 0x73e00, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000cc, 8) | inferred |
| 30 | 0x764ae4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x764ae4 | if ((unique, 0x31600, 1)) goto (ram, 0x764af0, 1) |  | (ram, 0x764af0, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x764aec | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x100000d4, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100000d4, 8) | inferred |
| 33 | 0x764aec | (unique, 0x100000d4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d4, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x764af0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x764b00 | return (unique, 0x100000dc, 8) |  | (const, 0x0, 8), (unique, 0x100000dc, 8) | inferred |
| 36 | 0x764b00 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x764a9c\n0x764ae4"]
    BB1["Block 1\n0x764ae8\n0x764aec"]
    BB2["Block 2\n0x764af0\n0x764b00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764a9c | 0x764ae4 | 0 | 2 |
| 1 | 0x764ae8 | 0x764aec | 1 | 1 |
| 2 | 0x764af0 | 0x764b00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x764a9c\n0x764ae7"]
    BB1["Block 1\n0x764ae8\n0x764aef"]
    BB2["Block 2\n0x764af0\n0x764b03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764a9c | 0x764ae7 | 19 |
| 1 | 0x764ae8 | 0x764aef | 2 |
| 2 | 0x764af0 | 0x764b03 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntityAiming * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000dc |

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
| `operator_new` | `CTask` | `0x32c460` | `0x764ab4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x764ac4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x764aec` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8842e8` | — | — | INDIRECTION | No | Yes |
| `0x900e68` | — | — | DATA | No | Yes |
| `0x93b4f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekEntityAiming::Clone | CTaskComplexSeekEntityAiming | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntityAiming`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAiming {
        CTaskComplex super_CTaskComplex
        CEntity * m_pTargetEntity
        float m_fSeekRadius
        float m_fAimRadius
        CTaskComplexSeekEntityAiming()
        CreateTask()
        CreateTask()
        CTaskComplexSeekEntityAiming()
        virtual ~CTaskComplexSeekEntityAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b4d8`
