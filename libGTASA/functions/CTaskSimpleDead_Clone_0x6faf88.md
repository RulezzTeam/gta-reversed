# Function: `Clone`

> **Qualified Name:** `CTaskSimpleDead::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6faf88` |
| **Signature** | `CTask * Clone(CTaskSimpleDead * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleDead` |
| **Class** | `CTaskSimpleDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6faf88` .. `0x6faff3` |

## Function Metadata

**Comment:**

TaskBasic.h:799
DWARF DIE: ee8048
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleDead * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6faf88
 * Qualified namespace: CTaskSimpleDead
 * Class / struct (namespace): CTaskSimpleDead
 * Signature: CTask * Clone(CTaskSimpleDead * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleDead * | CTaskSimpleDead
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 */

/* TaskBasic.h:799
   DWARF DIE: ee8048
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleDead * this) */

CTask * __thiscall CTaskSimpleDead::Clone(CTaskSimpleDead *this)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x18);
  bVar2 = this->field_0x14;
  iVar1 = this->m_iTimeOfDeath;
                    /* Begin: inline void CTaskSimpleDead(CTaskSimpleDead * this, int iTimeOfDeath,
                       bool bHasDrowned) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  bVar3 = *(byte *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4);
  *(int *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar1;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleDead_00934838;
  *(byte *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) =
       bVar2 & 2 | bVar3 & 0xf8 | 1;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fafa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x6fafa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6fafa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fafa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6fafa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fafb0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 6 | `0x6fafb4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 7 | `0x6fafb4` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x6fafc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6fafc0` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6fafc0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fafc0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fafc0` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8)` | Integer addition |
| 13 | `0x6fafc0` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 14 | `0x6fafc0` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 15 | `0x6fafc0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 16 | `0x6fafc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x6fafc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6fafc4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6fafc4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6fafc4` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 21 | `0x6fafc4` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 22 | `0x6fafc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x6fafd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000da, 8)` | Store value to memory address |
| 24 | `0x6fafd0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934838, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fafd0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fafd0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fafd0` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 28 | `0x6fafd0` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 29 | `0x6fafd4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 30 | `0x6fafd8` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 31 | `0x6fafdc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x5a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 32 | `0x6fafe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 33 | `0x6fafe0` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6fafe0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6fafe0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6fafe0` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x6fafe0` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 38 | `0x6fafe0` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 39 | `0x6fafe0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 40 | `0x6faff0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 143 | 144 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 46 | 14 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 29 | 112 | 83 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 43 | 124 | 81 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 160 | 133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDead * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleDead * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6faf88 | — |
| stmt_0 | StmtNode | call | 0x6fafa0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fafa4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fafa4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6fafa8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fafa8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fafb0 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6fafb4 | 6 |
| expr_13 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fafb4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6fafc0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fafc0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fafc0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fafc0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fafc0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fafc0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fafc0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000072, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fafc0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6fafc4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fafc4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fafc4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fafc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fafc4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fafc4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000082, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fafc8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6fafd0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000da, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fafd0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934838, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fafd0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fafd0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fafd0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000052, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fafd0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000012, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fafd4 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fafd8 | 30 |
| expr_61 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x24300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fafdc | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 1) (unique, 0x5a100, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | store | 0x6fafe0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fafe0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fafe0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fafe0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fafe0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fafe0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000062, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fafe0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000092, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fafe0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6faff0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fafa0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 1 | 0x6fafa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6fafa4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x6fafa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6fafa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6fafb0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 6 | 0x6fafb4 | (ram, 0x32b7f0, 8)((unique, 0x100000a2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000a2, 8) | inferred |
| 7 | 0x6fafb4 | (unique, 0x100000a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x6fafc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6fafc0 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6fafc0 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6fafc0 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6fafc0 | (unique, 0x100000ba, 8) = (unique, 0x100000b2, 8) + (const, 0x4, 8) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8) | exact |
| 13 | 0x6fafc0 | (unique, 0x10000032, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x10000032, 8) | (unique, 0x100000aa, 8) | inferred |
| 14 | 0x6fafc0 | (unique, 0x100000b2, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000072, 8) | inferred |
| 15 | 0x6fafc0 | (unique, 0xbc00, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ba, 8) | inferred |
| 16 | 0x6fafc4 | *((unique, 0x100000ca, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x6fafc4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6fafc4 | (unique, 0x100000c2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6fafc4 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6fafc4 | (unique, 0x1000004a, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100000c2, 8) | inferred |
| 21 | 0x6fafc4 | (unique, 0x100000ca, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000082, 8) | inferred |
| 22 | 0x6fafc8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x6fafd0 | *((unique, 0x1000008a, 8)) = (unique, 0x100000da, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000da, 8) | exact |
| 24 | 0x6fafd0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934838, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934838, 8) | inferred |
| 25 | 0x6fafd0 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6fafd0 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6fafd0 | (unique, 0x10000052, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x10000052, 8) | (unique, 0x100000d2, 8) | inferred |
| 28 | 0x6fafd0 | (unique, 0x100000da, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000012, 8) | inferred |
| 29 | 0x6fafd4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 30 | 0x6fafd8 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x24300, 1) | inferred |
| 31 | 0x6fafdc | (unique, 0x59b00, 1) = int_or((unique, 0x5a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x5a100, 1), (const, 0x1, 1) | inferred |
| 32 | 0x6fafe0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 33 | 0x6fafe0 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6fafe0 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6fafe0 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6fafe0 | (unique, 0x100000f2, 8) = (unique, 0x100000ea, 8) + (const, 0x4, 8) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8) | exact |
| 37 | 0x6fafe0 | (unique, 0x10000062, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x10000062, 8) | (unique, 0x100000e2, 8) | inferred |
| 38 | 0x6fafe0 | (unique, 0x100000ea, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000092, 8) | inferred |
| 39 | 0x6fafe0 | (unique, 0xbc00, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f2, 8) | inferred |
| 40 | 0x6faff0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6faf88\n0x6faff0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6faf88 | 0x6faff0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6faf88\n0x6faff3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6faf88 | 0x6faff3 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDead * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6fafa0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fafb4` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8801d8` | — | — | INDIRECTION | No | Yes |
| `0x8f01d0` | — | — | DATA | No | Yes |
| `0x934848` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDead::Clone | CTaskSimpleDead | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDead`

```mermaid
classDiagram
    class CTaskSimpleDead {
        CTaskSimple super_CTaskSimple
        int m_iTimeOfDeath
        uint8:1 m_bFirstTime
        uint8:1 m_bHasDrowned
        uint8:1 m_bBloodPuddleCreated
        CTaskSimpleDead()
        CreateTask()
        CreateTask()
        CTaskSimpleDead()
        virtual ~CTaskSimpleDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934828`
