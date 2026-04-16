# Function: `Clone`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758910` |
| **Signature** | `CTask * Clone(CTaskSimplePlayerOnFoot * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x758910` .. `0x758973` |

## Function Metadata

**Comment:**

TaskPlayer.h:25
DWARF DIE: 103ccc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimplePlayerOnFoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x758910
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: CTask * Clone(CTaskSimplePlayerOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CTask * | CTask
 */

/* TaskPlayer.h:25
   DWARF DIE: 103ccc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimplePlayerOnFoot * this) */

CTask * __thiscall CTaskSimplePlayerOnFoot::Clone(CTaskSimplePlayerOnFoot *this)

{
  UInt32 UVar1;
  int32 iVar2;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x48);
                    /* Begin: inline void CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot * this) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimplePlayerOnFoot_0093acb0;
  iVar2 = CAnimManager::GetAnimationBlockIndex("playidles");
  *(int32 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = iVar2;
  *(undefined4 *)((long)&this_00[3].m_pParent + 4) = 0;
  UVar1 = CTimer::m_FrameCounter;
  ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(UInt32 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = UVar1;
  *(undefined4 *)&this_00[3].m_pParent = 0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758920` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x758920` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x758928` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000bf, 8)` | Direct function call |
| 3 | `0x758928` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x758928` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x758940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x100000cf, 8)` | Store value to memory address |
| 6 | `0x758940` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x758940` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x93acb0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x758940` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x758940` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x758940` | **CAST** | `(unique, 0x1000002b, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 11 | `0x758940` | **CAST** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 12 | `0x758944` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 13 | `0x758944` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x758944` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x85db08, 8)` | Direct copy/assignment of a value |
| 15 | `0x758948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000df, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x758948` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x758948` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x758948` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x758948` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x758948` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 21 | `0x758948` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 22 | `0x75894c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x75894c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x75894c` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x75894c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75894c` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x75894c` | **COPY** | `(unique, 0x100000bb, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 28 | `0x75894c` | **CAST** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 29 | `0x75894c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 30 | `0x758958` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x758960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x758960` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x758960` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x758960` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x758960` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x758960` | **CAST** | `(unique, 0x10000063, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 37 | `0x758964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000bb, 4)` | Store value to memory address |
| 38 | `0x758964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x758964` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x758964` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x758964` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x758964` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x758964` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x758964` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000083, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x758964` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x758964` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x758964` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 48 | `0x758964` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 49 | `0x758964` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 50 | `0x758964` | **CAST** | `(unique, 0x10000117, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 51 | `0x758970` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 52 | `0x758970` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar2 | (register, 0x4000, 4) | ? | — | 43 | 45 | 2 |
| UVar1 | (unique, 0x100000bb, 4) | ? | — | 63 | 151 | 88 |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 152 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayerOnFoot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimplePlayerOnFoot * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x758910 | — |
| stmt_0 | StmtNode | call | 0x758920 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x758920 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | call | 0x758928 | 2 |
| expr_5 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x758928 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x758928 | 4 |
| expr_9 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x758940 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x758940 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x758940 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x93acb0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x758940 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x758940 | 9 |
| expr_19 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x758940 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x758940 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000023, 8) | — | — |
| stmt_24 | StmtNode | call | 0x758944 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x758944 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x758944 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001b, 8) (const, 0x85db08, 8) | — | — |
| stmt_30 | StmtNode | store | 0x758948 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000df, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x758948 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x758948 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x758948 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x758948 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x758948 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x758948 | 21 |
| expr_43 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_44 | StmtNode | store | 0x75894c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x75894c | 23 |
| expr_47 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x75894c | 24 |
| expr_49 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75894c | 25 |
| expr_51 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75894c | 26 |
| expr_53 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75894c | 27 |
| expr_55 | ExprNode | (unique, 0x100000bb, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x75894c | 28 |
| expr_57 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75894c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x758958 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | store | 0x758960 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x758960 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x758960 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x758960 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x758960 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x758960 | 36 |
| expr_73 | ExprNode | (unique, 0x10000063, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_74 | StmtNode | store | 0x758964 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000bb, 4) | — | — |
| stmt_76 | StmtNode | store | 0x758964 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x758964 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x758964 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x41, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x758964 | 41 |
| expr_83 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x758964 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x758964 | 43 |
| expr_87 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x758964 | 44 |
| expr_89 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000083, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x758964 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x758964 | 46 |
| expr_93 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x758964 | 47 |
| expr_95 | ExprNode | (unique, 0x10000073, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x758964 | 48 |
| expr_97 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x758964 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x758964 | 50 |
| expr_101 | ExprNode | (unique, 0x10000117, 8) (unique, 0x73e00, 8) | — | — |
| stmt_102 | StmtNode | return | 0x758970 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x758970 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x758920 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x758920 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x12, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x12, 4) | inferred |
| 2 | 0x758928 | (ram, 0x32b7f0, 8)((unique, 0x100000bf, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000bf, 8) | inferred |
| 3 | 0x758928 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x15, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x15, 4) | inferred |
| 4 | 0x758928 | (unique, 0x100000bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x758940 | *((unique, 0x10000093, 8)) = (unique, 0x100000cf, 8) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x100000cf, 8) | exact |
| 6 | 0x758940 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x29, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x29, 4) | inferred |
| 7 | 0x758940 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x93acb0, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x93acb0, 8) | inferred |
| 8 | 0x758940 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x758940 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x758940 | (unique, 0x1000002b, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x1000002b, 8) | (unique, 0x100000c7, 8) | inferred |
| 11 | 0x758940 | (unique, 0x100000cf, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000023, 8) | inferred |
| 12 | 0x758944 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000001b, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000001b, 8) | inferred |
| 13 | 0x758944 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2b, 4) | inferred |
| 14 | 0x758944 | (unique, 0x1000001b, 8) = copy((const, 0x85db08, 8)) | (unique, 0x1000001b, 8) | (const, 0x85db08, 8) | inferred |
| 15 | 0x758948 | *((unique, 0x100000df, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000df, 8), (register, 0x4000, 4) | exact |
| 16 | 0x758948 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x758948 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 18 | 0x758948 | (unique, 0x100000d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x758948 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x758948 | (unique, 0x1000003b, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x1000003b, 8) | (unique, 0x100000d7, 8) | inferred |
| 21 | 0x758948 | (unique, 0x100000df, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000df, 8) | (unique, 0x1000009b, 8) | inferred |
| 22 | 0x75894c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 23 | 0x75894c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x30, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x30, 4) | inferred |
| 24 | 0x75894c | (unique, 0x10000043, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 25 | 0x75894c | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 26 | 0x75894c | (unique, 0x100000ef, 8) = (unique, 0x100000e7, 8) + (const, 0x4, 8) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x4, 8) | exact |
| 27 | 0x75894c | (unique, 0x100000bb, 4) = copy((ram, 0xcdc590, 4)) | (unique, 0x100000bb, 4) | (ram, 0xcdc590, 4) | inferred |
| 28 | 0x75894c | (unique, 0x100000e7, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000004b, 8) | inferred |
| 29 | 0x75894c | (unique, 0xc000, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8) | inferred |
| 30 | 0x758958 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x758960 | *((unique, 0x100000a3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 8) | exact |
| 32 | 0x758960 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3a, 4) | inferred |
| 33 | 0x758960 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 34 | 0x758960 | (unique, 0x100000f7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 35 | 0x758960 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 36 | 0x758960 | (unique, 0x10000063, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0x10000063, 8) | (unique, 0x100000f7, 8) | inferred |
| 37 | 0x758964 | *((unique, 0xef00, 8)) = (unique, 0x100000bb, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000bb, 4) | exact |
| 38 | 0x758964 | *((unique, 0x10000117, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 4) | exact |
| 39 | 0x758964 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3f, 4) | inferred |
| 40 | 0x758964 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x41, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x41, 4) | inferred |
| 41 | 0x758964 | (unique, 0x1000006b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 42 | 0x758964 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x758964 | (unique, 0x10000083, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 44 | 0x758964 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000083, 8), (const, 0x8, 8) | inferred |
| 45 | 0x758964 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 46 | 0x758964 | (unique, 0x1000010f, 8) = (unique, 0x10000107, 8) + (const, 0x4, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x4, 8) | exact |
| 47 | 0x758964 | (unique, 0x10000073, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x10000073, 8) | (unique, 0x100000ff, 8) | inferred |
| 48 | 0x758964 | (unique, 0x10000107, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ab, 8) | inferred |
| 49 | 0x758964 | (unique, 0xef00, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010f, 8) | inferred |
| 50 | 0x758964 | (unique, 0x10000117, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000117, 8) | (unique, 0x73e00, 8) | inferred |
| 51 | 0x758970 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x758970 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x758910\n0x758970"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758910 | 0x758970 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x758910\n0x758973"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x758910 | 0x758973 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| global_write | addr: (unique, 0x100000df, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    Clone -->|"call"| GetAnimationBlockIndex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x758920` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x758928` | No | Yes | CTaskSimple |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x758944` | No | Yes | GetAnimationBlockIndex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c90` | — | — | INDIRECTION | No | Yes |
| `0x8ff410` | — | — | DATA | No | Yes |
| `0x93acc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePlayerOnFoot::Clone | CTaskSimplePlayerOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFoot`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFoot {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ProcessPlayerWeapon()
        PlayerControlZelda()
        CTaskSimplePlayerOnFoot()
        CTaskSimplePlayerOnFoot()
        virtual ~CTaskSimplePlayerOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aca0`
