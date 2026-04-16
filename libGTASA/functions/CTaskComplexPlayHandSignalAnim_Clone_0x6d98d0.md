# Function: `Clone`

> **Qualified Name:** `CTaskComplexPlayHandSignalAnim::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d98d0` |
| **Signature** | `CTask * Clone(CTaskComplexPlayHandSignalAnim * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPlayHandSignalAnim` |
| **Class** | `CTaskComplexPlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6d98d0` .. `0x6d992b` |

## Function Metadata

**Comment:**

TaskAnims.h:531
DWARF DIE: e8cefb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexPlayHandSignalAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d98d0
 * Qualified namespace: CTaskComplexPlayHandSignalAnim
 * Class / struct (namespace): CTaskComplexPlayHandSignalAnim
 * Signature: CTask * Clone(CTaskComplexPlayHandSignalAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 * TYPE: float | float
 * TYPE: AnimationId | AnimationId
 */

/* TaskAnims.h:531
   DWARF DIE: e8cefb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexPlayHandSignalAnim * this) */

CTask * __thiscall CTaskComplexPlayHandSignalAnim::Clone(CTaskComplexPlayHandSignalAnim *this)

{
  AnimationId AVar1;
  float fVar2;
  byte bVar3;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x28);
  AVar1 = this->m_animId;
  fVar2 = this->m_fBlendDelta;
                    /* Begin: inline void
                       CTaskComplexPlayHandSignalAnim(CTaskComplexPlayHandSignalAnim * this,
                       AnimationId animId, float fBlendDelta) */
  CTaskComplex::CTaskComplex(this_00);
  bVar3 = *(byte *)&this_00[1].super_CTask.m_pParent;
  *(AnimationId *)&this_00[1].super_CTask._vptr_CTask = AVar1;
  *(float *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = fVar2;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPlayHandSignalAnim_00933790;
  *(byte *)&this_00[1].super_CTask.m_pParent = bVar3 & 0xf8;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d98e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6d98ec` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x6d98ec` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x6d98ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d98ec` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d98f4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6d9900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 7 | `0x6d9900` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6d9900` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d9900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d9900` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 11 | `0x6d9904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 12 | `0x6d9904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 13 | `0x6d9904` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6d9904` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d9904` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6d9904` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d9904` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d9904` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d9904` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x6d9904` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 21 | `0x6d9904` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 22 | `0x6d9904` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 23 | `0x6d9908` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x6d9910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100000da, 8)` | Store value to memory address |
| 25 | `0x6d9910` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x933790, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d9910` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d9910` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d9910` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 29 | `0x6d9914` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 30 | `0x6d9918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 31 | `0x6d9918` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6d9918` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d9918` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d9918` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 35 | `0x6d9928` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000ea, 8)` | Return from current function |
| 36 | `0x6d9928` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 138 | 113 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 41 | 111 | 70 |
| this | (register, 0x4000, 8) | ? | — | 127 | 128 | 1 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 30 | 48 | 18 |
| AVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 46 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPlayHandSignalAnim * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d98d0 | — |
| stmt_0 | StmtNode | call | 0x6d98e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d98ec | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d98ec | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d98ec | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d98ec | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6d98f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d9900 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d9900 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d9900 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d9900 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d9900 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6d9904 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x47c00, 4) | — | — |
| stmt_24 | StmtNode | store | 0x6d9904 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d9904 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d9904 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d9904 | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d9904 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d9904 | 17 |
| expr_35 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d9904 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d9904 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d9904 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000092, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d9904 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d9904 | 22 |
| expr_45 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d9908 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6d9910 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100000da, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d9910 | 25 |
| expr_51 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x933790, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d9910 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d9910 | 27 |
| expr_55 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d9910 | 28 |
| expr_57 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000012, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d9914 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_60 | StmtNode | store | 0x6d9918 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x24300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d9918 | 31 |
| expr_63 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d9918 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d9918 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d9918 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e2, 8) (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | return | 0x6d9928 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d9928 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d98e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6d98ec | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x6d98ec | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x6d98ec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6d98ec | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x6d98f4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6d9900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 7 | 0x6d9900 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6d9900 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d9900 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6d9900 | (unique, 0x100000ba, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000ba, 8) | (unique, 0xbc00, 8) | inferred |
| 11 | 0x6d9904 | *((unique, 0x100000c2, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x47c00, 4) | exact |
| 12 | 0x6d9904 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 13 | 0x6d9904 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6d9904 | (unique, 0x1000004a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d9904 | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6d9904 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d9904 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d9904 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d9904 | (unique, 0x100000d2, 8) = (unique, 0x100000ca, 8) + (const, 0x4, 8) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x4, 8) | exact |
| 20 | 0x6d9904 | (unique, 0x100000c2, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000092, 8) | inferred |
| 21 | 0x6d9904 | (unique, 0x100000ca, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000009a, 8) | inferred |
| 22 | 0x6d9904 | (unique, 0x73e00, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000d2, 8) | inferred |
| 23 | 0x6d9908 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x6d9910 | *((unique, 0x100000aa, 8)) = (unique, 0x100000da, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x100000da, 8) | exact |
| 25 | 0x6d9910 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x933790, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x933790, 8) | inferred |
| 26 | 0x6d9910 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d9910 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d9910 | (unique, 0x100000da, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000012, 8) | inferred |
| 29 | 0x6d9914 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 30 | 0x6d9918 | *((unique, 0x100000e2, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x24300, 1) | exact |
| 31 | 0x6d9918 | (unique, 0x10000072, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6d9918 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d9918 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6d9918 | (unique, 0x100000e2, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000e2, 8) | (unique, 0xbc00, 8) | inferred |
| 35 | 0x6d9928 | return (unique, 0x100000ea, 8) |  | (const, 0x0, 8), (unique, 0x100000ea, 8) | inferred |
| 36 | 0x6d9928 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d98d0\n0x6d9928"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d98d0 | 0x6d9928 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d98d0\n0x6d992b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d98d0 | 0x6d992b | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPlayHandSignalAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000ea |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6d98e8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6d98f4` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec10` | — | — | INDIRECTION | No | Yes |
| `0x8ea908` | — | — | DATA | No | Yes |
| `0x9337a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexPlayHandSignalAnim::Clone | CTaskComplexPlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskComplexPlayHandSignalAnim {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexPlayHandSignalAnim()
        CreateTask()
        CreateTask()
        CTaskComplexPlayHandSignalAnim()
        virtual ~CTaskComplexPlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933780`
