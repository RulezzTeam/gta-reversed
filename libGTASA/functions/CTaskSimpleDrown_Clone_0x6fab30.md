# Function: `Clone`

> **Qualified Name:** `CTaskSimpleDrown::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fab30` |
| **Signature** | `CTask * Clone(CTaskSimpleDrown * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleDrown` |
| **Class** | `CTaskSimpleDrown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x6fab30` .. `0x6fab97` |

## Function Metadata

**Comment:**

TaskBasic.h:523
DWARF DIE: ee7c1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleDrown * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fab30
 * Qualified namespace: CTaskSimpleDrown
 * Class / struct (namespace): CTaskSimpleDrown
 * Signature: CTask * Clone(CTaskSimpleDrown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleDrown * | CTaskSimpleDrown
 * TYPE: CTask * | CTask
 * TYPE: byte | byte
 */

/* TaskBasic.h:523
   DWARF DIE: ee7c1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleDrown * this) */

CTask * __thiscall CTaskSimpleDrown::Clone(CTaskSimpleDrown *this)

{
  byte bVar1;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleDrown(CTaskSimpleDrown * this)
                       Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x4080000000000000;
  bVar1 = *(byte *)((long)&this_00[2].m_pParent + 4);
  *(undefined4 *)&this_00[2].m_pParent = 0;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleDie_009346f0;
  *(byte *)((long)&this_00[2].m_pParent + 4) = bVar1 & 0xfc;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x8c00000000;
  this_00[1].m_pParent = (CTask *)0x0;
  *(undefined1 *)&this_00[3].m_pParent = 1;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fab40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x6fab48` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000d2, 8)` | Direct function call |
| 2 | `0x6fab48` | **CAST** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6fab50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x408000000000000...` | Store value to memory address |
| 4 | `0x6fab50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6fab50` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fab50` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fab50` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 8 | `0x6fab58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6fab58` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6fab58` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fab58` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Integer addition |
| 12 | `0x6fab58` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 13 | `0x6fab58` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 14 | `0x6fab60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x6fab60` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6fab60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6fab60` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 18 | `0x6fab64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6fab64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6fab64` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fab64` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fab64` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 23 | `0x6fab68` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 24 | `0x6fab70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x1000010a, 8)` | Store value to memory address |
| 25 | `0x6fab70` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9346f0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fab70` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fab70` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fab70` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 29 | `0x6fab70` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 30 | `0x6fab78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 31 | `0x6fab78` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6fab78` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fab78` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x6fab78` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 35 | `0x6fab78` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 36 | `0x6fab80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x8c00000000, 8)` | Store value to memory address |
| 37 | `0x6fab80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x6fab80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6fab80` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6fab80` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6fab80` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6fab80` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6fab80` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 44 | `0x6fab84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x1, 1)` | Store value to memory address |
| 45 | `0x6fab84` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6fab84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6fab84` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 48 | `0x6fab8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 49 | `0x6fab94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 139 | 121 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 101 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDrown * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleDrown * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fab30 | — |
| stmt_0 | StmtNode | call | 0x6fab40 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6fab48 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fab48 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6fab50 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x4080000000000000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fab50 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fab50 | 5 |
| expr_11 | ExprNode | (unique, 0x100000da, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fab50 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fab50 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0x100000da, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6fab58 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fab58 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fab58 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fab58 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fab58 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000032, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fab58 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6fab60 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fab60 | 15 |
| expr_31 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fab60 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fab60 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6fab64 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fab64 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fab64 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fab64 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fab64 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fab68 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_48 | StmtNode | store | 0x6fab70 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fab70 | 25 |
| expr_51 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9346f0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fab70 | 26 |
| expr_53 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fab70 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fab70 | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000102, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fab70 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6fab78 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fab78 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fab78 | 32 |
| expr_65 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fab78 | 33 |
| expr_67 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fab78 | 34 |
| expr_69 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000072, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fab78 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6fab80 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x8c00000000, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6fab80 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fab80 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fab80 | 39 |
| expr_79 | ExprNode | (unique, 0x10000122, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fab80 | 40 |
| expr_81 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fab80 | 41 |
| expr_83 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fab80 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fab80 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000122, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6fab84 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fab84 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fab84 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fab84 | 47 |
| expr_95 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fab8c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | return | 0x6fab94 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fab40 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x6fab48 | (ram, 0x32b7f0, 8)((unique, 0x100000d2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000d2, 8) | inferred |
| 2 | 0x6fab48 | (unique, 0x100000d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6fab50 | *((unique, 0x100000b2, 8)) = (const, 0x4080000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x4080000000000... | exact |
| 4 | 0x6fab50 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6fab50 | (unique, 0x100000da, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6fab50 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6fab50 | (unique, 0x10000022, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x10000022, 8) | (unique, 0x100000da, 8) | inferred |
| 8 | 0x6fab58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6fab58 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6fab58 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6fab58 | (unique, 0x100000ea, 8) = (unique, 0x100000e2, 8) + (const, 0x4, 8) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | exact |
| 12 | 0x6fab58 | (unique, 0x100000e2, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000032, 8) | inferred |
| 13 | 0x6fab58 | (unique, 0xbc00, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ea, 8) | inferred |
| 14 | 0x6fab60 | *((unique, 0x100000f2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 4) | exact |
| 15 | 0x6fab60 | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6fab60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6fab60 | (unique, 0x100000f2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000f2, 8) | (unique, 0xc000, 8) | inferred |
| 18 | 0x6fab64 | *((unique, 0x100000ba, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 8) | exact |
| 19 | 0x6fab64 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6fab64 | (unique, 0x100000fa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fab64 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6fab64 | (unique, 0x1000005a, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x1000005a, 8) | (unique, 0x100000fa, 8) | inferred |
| 23 | 0x6fab68 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 24 | 0x6fab70 | *((unique, 0x100000c2, 8)) = (unique, 0x1000010a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x1000010a, 8) | exact |
| 25 | 0x6fab70 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9346f0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9346f0, 8) | inferred |
| 26 | 0x6fab70 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6fab70 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6fab70 | (unique, 0x10000062, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000102, 8) | inferred |
| 29 | 0x6fab70 | (unique, 0x1000010a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000012, 8) | inferred |
| 30 | 0x6fab78 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 31 | 0x6fab78 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6fab78 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6fab78 | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0x4, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | exact |
| 34 | 0x6fab78 | (unique, 0x10000112, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000072, 8) | inferred |
| 35 | 0x6fab78 | (unique, 0xbc00, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011a, 8) | inferred |
| 36 | 0x6fab80 | *((unique, 0x100000ca, 8)) = (const, 0x8c00000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x8c00000000, 8) | exact |
| 37 | 0x6fab80 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 38 | 0x6fab80 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 39 | 0x6fab80 | (unique, 0x10000122, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6fab80 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6fab80 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6fab80 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6fab80 | (unique, 0x1000008a, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000122, 8) | inferred |
| 44 | 0x6fab84 | *((unique, 0x1000012a, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x1, 1) | exact |
| 45 | 0x6fab84 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6fab84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6fab84 | (unique, 0x1000012a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000012a, 8) | (unique, 0xbc00, 8) | inferred |
| 48 | 0x6fab8c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x6fab94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fab30\n0x6fab94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fab30 | 0x6fab94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fab30\n0x6fab97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fab30 | 0x6fab97 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDrown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6fab40` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fab48` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880188` | — | — | INDIRECTION | No | Yes |
| `0x8f00a0` | — | — | DATA | No | Yes |
| `0x934700` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDrown::Clone | CTaskSimpleDrown | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDrown`

```mermaid
classDiagram
    class CTaskSimpleDrown {
        CTaskSimpleDie super_CTaskSimpleDie
        bool m_bFirstTime
        CTaskSimpleDrown()
        CTaskSimpleDrown()
        virtual ~CTaskSimpleDrown()
        virtual ProcessPed()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9346e0`
