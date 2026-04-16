# Function: `Clone`

> **Qualified Name:** `CTaskSimpleAchieveHeading::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73edf0` |
| **Signature** | `CTask * Clone(CTaskSimpleAchieveHeading * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleAchieveHeading` |
| **Class** | `CTaskSimpleAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x73edf0` .. `0x73ee53` |

## Function Metadata

**Comment:**

TaskGoTo.h:182
DWARF DIE: fd003d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleAchieveHeading * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73edf0
 * Qualified namespace: CTaskSimpleAchieveHeading
 * Class / struct (namespace): CTaskSimpleAchieveHeading
 * Signature: CTask * Clone(CTaskSimpleAchieveHeading * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: _func_int * * | _func_int
 * TYPE: CTask * | CTask
 */

/* TaskGoTo.h:182
   DWARF DIE: fd003d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleAchieveHeading * this) */

CTask * __thiscall CTaskSimpleAchieveHeading::Clone(CTaskSimpleAchieveHeading *this)

{
  float fVar1;
  byte bVar2;
  CTask *this_00;
  _func_int **pp_Var3;
  
  this_00 = CTask::operator_new(0x20);
  pp_Var3 = *(_func_int ***)&this->m_fDesiredHeading;
  fVar1 = this->m_fHeadingTolerance;
                    /* Begin: inline void CTaskSimpleAchieveHeading(CTaskSimpleAchieveHeading *
                       this, float fDesiredHeading, float fHeadingChangeRateFrac, float
                       fHeadingTolerance) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  bVar2 = *(byte *)((long)&this_00[1].m_pParent + 4);
                    /* Begin: inline void SetHeading(CTaskSimpleAchieveHeading * this, float
                       fDesiredHeading, float fHeadingChangeRateFrac, float fHeadingTolerance, bool
                       bForce) */
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = pp_Var3;
  *(float *)&this_00[1].m_pParent = fVar1;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAchieveHeading_00938fe8;
  *(byte *)((long)&this_00[1].m_pParent + 4) = bVar2 & 0xfe;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73ee08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x73ee0c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 2 | `0x73ee0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73ee0c` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x73ee10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x73ee10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73ee18` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000009a, 8)` | Direct function call |
| 7 | `0x73ee18` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x73ee24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x73ee24` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x73ee24` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73ee24` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Integer addition |
| 12 | `0x73ee24` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 13 | `0x73ee24` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 14 | `0x73ee28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 15 | `0x73ee28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x73ee28` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73ee28` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73ee28` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 19 | `0x73ee2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x73ee2c` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x73ee2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73ee2c` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x73ee34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000ca, 8)` | Store value to memory address |
| 24 | `0x73ee34` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938fe8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73ee34` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73ee34` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73ee34` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 28 | `0x73ee34` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 29 | `0x73ee38` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 30 | `0x73ee3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 31 | `0x73ee3c` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x73ee3c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73ee3c` | **INT_ADD** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x73ee3c` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 35 | `0x73ee3c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 36 | `0x73ee40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x73ee50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 38 | 102 | 64 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 43 | 14 |
| this | (register, 0x4000, 8) | ? | — | 118 | 119 | 1 |
| pp_Var3 | (register, 0x40a0, 8) | ? | — | 27 | 41 | 14 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 134 | 109 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleAchieveHeading * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleAchieveHeading * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73edf0 | — |
| stmt_0 | StmtNode | call | 0x73ee08 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73ee0c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73ee0c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73ee0c | 3 |
| expr_7 | ExprNode | (unique, 0x10000092, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73ee10 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73ee10 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | call | 0x73ee18 | 6 |
| expr_13 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73ee18 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x73ee24 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73ee24 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73ee24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73ee24 | 11 |
| expr_23 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73ee24 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000032, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73ee24 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_28 | StmtNode | store | 0x73ee28 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73ee28 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73ee28 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73ee28 | 17 |
| expr_35 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73ee28 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_38 | StmtNode | store | 0x73ee2c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x73ee2c | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73ee2c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73ee2c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x73ee34 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73ee34 | 24 |
| expr_49 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938fe8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73ee34 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73ee34 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73ee34 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73ee34 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000012, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73ee38 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_60 | StmtNode | store | 0x73ee3c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x73ee3c | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73ee3c | 32 |
| expr_65 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73ee3c | 33 |
| expr_67 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73ee3c | 34 |
| expr_69 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000072, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73ee3c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000da, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73ee40 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x73ee50 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73ee08 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x73ee0c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 2 | 0x73ee0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x73ee0c | (unique, 0x10000092, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000092, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x73ee10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x73ee10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x73ee18 | (ram, 0x32b7f0, 8)((unique, 0x1000009a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000009a, 8) | inferred |
| 7 | 0x73ee18 | (unique, 0x1000009a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x73ee24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x73ee24 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x73ee24 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 11 | 0x73ee24 | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (const, 0x4, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | exact |
| 12 | 0x73ee24 | (unique, 0x100000a2, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000032, 8) | inferred |
| 13 | 0x73ee24 | (unique, 0xbc00, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8) | inferred |
| 14 | 0x73ee28 | *((unique, 0x10000082, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (register, 0x40a0, 8) | exact |
| 15 | 0x73ee28 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x73ee28 | (unique, 0x100000b2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73ee28 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73ee28 | (unique, 0x1000004a, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100000b2, 8) | inferred |
| 19 | 0x73ee2c | *((unique, 0x100000ba, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x73ee2c | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x73ee2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 22 | 0x73ee2c | (unique, 0x100000ba, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x73ee34 | *((unique, 0x1000008a, 8)) = (unique, 0x100000ca, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000ca, 8) | exact |
| 24 | 0x73ee34 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938fe8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938fe8, 8) | inferred |
| 25 | 0x73ee34 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x73ee34 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73ee34 | (unique, 0x10000062, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000062, 8) | (unique, 0x100000c2, 8) | inferred |
| 28 | 0x73ee34 | (unique, 0x100000ca, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000012, 8) | inferred |
| 29 | 0x73ee38 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 30 | 0x73ee3c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 31 | 0x73ee3c | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x73ee3c | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 33 | 0x73ee3c | (unique, 0x100000da, 8) = (unique, 0x100000d2, 8) + (const, 0x4, 8) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x4, 8) | exact |
| 34 | 0x73ee3c | (unique, 0x100000d2, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000072, 8) | inferred |
| 35 | 0x73ee3c | (unique, 0xbc00, 8) = cast((unique, 0x100000da, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000da, 8) | inferred |
| 36 | 0x73ee40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x73ee50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x73edf0\n0x73ee50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73edf0 | 0x73ee50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73edf0\n0x73ee53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73edf0 | 0x73ee53 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleAchieveHeading * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x73ee08` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x73ee18` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882f80` | — | — | INDIRECTION | No | Yes |
| `0x8fbc08` | — | — | DATA | No | Yes |
| `0x938ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleAchieveHeading::Clone | CTaskSimpleAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleAchieveHeading`

```mermaid
classDiagram
    class CTaskSimpleAchieveHeading {
        CTaskSimple super_CTaskSimple
        float m_fDesiredHeading
        float m_fHeadingChangeRateFrac
        float m_fHeadingTolerance
        uint8:1 m_bDoingIK
        CreateTask()
        CTaskSimpleAchieveHeading()
        CreateTask()
        CTaskSimpleAchieveHeading()
        virtual ~CTaskSimpleAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938fd8`
