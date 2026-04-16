# Function: `Clone`

> **Qualified Name:** `CTaskSimpleGiveCPR::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7247e8` |
| **Signature** | `CTask * Clone(CTaskSimpleGiveCPR * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleGiveCPR` |
| **Class** | `CTaskSimpleGiveCPR` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7247e8` .. `0x72483f` |

## Function Metadata

**Comment:**

TaskEmergencyServices.h:27
DWARF DIE: f6f939
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleGiveCPR * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7247e8
 * Qualified namespace: CTaskSimpleGiveCPR
 * Class / struct (namespace): CTaskSimpleGiveCPR
 * Signature: CTask * Clone(CTaskSimpleGiveCPR * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CAccident * | CAccident
 * TYPE: CTask * | CTask
 * TYPE: byte | byte
 * TYPE: CTaskSimpleGiveCPR * | CTaskSimpleGiveCPR
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.h:27
   DWARF DIE: f6f939
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleGiveCPR * this) */

CTask * __thiscall CTaskSimpleGiveCPR::Clone(CTaskSimpleGiveCPR *this)

{
  byte bVar1;
  CTask *this_00;
  CAccident *pCVar2;
  
  this_00 = CTask::operator_new(0x30);
  pCVar2 = this->m_pAccident;
                    /* Begin: inline void CTaskSimpleGiveCPR(CTaskSimpleGiveCPR * this, CAccident *
                       pAccident) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  bVar1 = *(byte *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask;
  this_00[1].m_pParent = (CTask *)pCVar2;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGiveCPR_00937fc0;
  *(byte *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = bVar1 & 0xfc | 1;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7247fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x724800` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x724800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x724808` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000008a, 8)` | Direct function call |
| 4 | `0x724808` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x72480c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 6 | `0x72480c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x72480c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72480c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72480c` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 10 | `0x72480c` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 11 | `0x724818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 12 | `0x724818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x724818` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x724818` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x724818` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x724818` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x724818` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x724818` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 19 | `0x724818` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 20 | `0x72481c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 21 | `0x724820` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 22 | `0x724828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000ba, 8)` | Store value to memory address |
| 23 | `0x724828` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x937fc0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x724828` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x724828` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x724828` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 27 | `0x724828` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 28 | `0x72482c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 29 | `0x72482c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x72482c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72482c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72482c` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 33 | `0x72482c` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 34 | `0x724834` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x72483c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 26 | 135 | 109 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 132 | 108 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 31 | 100 | 69 |
| this | (register, 0x4000, 8) | ? | — | 118 | 118 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGiveCPR * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleGiveCPR * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7247e8 | — |
| stmt_0 | StmtNode | call | 0x7247fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x724800 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x724800 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x724808 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x724808 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72480c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72480c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72480c | 7 |
| expr_15 | ExprNode | (unique, 0x10000092, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72480c | 8 |
| expr_17 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72480c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000092, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72480c | 10 |
| expr_21 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_22 | StmtNode | store | 0x724818 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_24 | StmtNode | store | 0x724818 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x724818 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x724818 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x724818 | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x724818 | 16 |
| expr_33 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x724818 | 17 |
| expr_35 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x724818 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a2, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x724818 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72481c | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x724820 | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | store | 0x724828 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x724828 | 23 |
| expr_47 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x937fc0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x724828 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x724828 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x724828 | 26 |
| expr_53 | ExprNode | (unique, 0x10000052, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x724828 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000012, 8) | — | — |
| stmt_56 | StmtNode | store | 0x72482c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x59b00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x72482c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72482c | 30 |
| expr_61 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72482c | 31 |
| expr_63 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72482c | 32 |
| expr_65 | ExprNode | (unique, 0x10000062, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72482c | 33 |
| expr_67 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000082, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x724834 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x72483c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7247fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x724800 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x724800 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x724808 | (ram, 0x32b7f0, 8)((unique, 0x1000008a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000008a, 8) | inferred |
| 4 | 0x724808 | (unique, 0x1000008a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x72480c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 6 | 0x72480c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x72480c | (unique, 0x10000092, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72480c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72480c | (unique, 0x1000002a, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000092, 8) | inferred |
| 10 | 0x72480c | (unique, 0x1000009a, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000006a, 8) | inferred |
| 11 | 0x724818 | *((unique, 0xef00, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a2, 8) | exact |
| 12 | 0x724818 | *((unique, 0x10000072, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | exact |
| 13 | 0x724818 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x724818 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 15 | 0x724818 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 16 | 0x724818 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 17 | 0x724818 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x724818 | (unique, 0x100000a2, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000a2, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x724818 | (unique, 0x1000004a, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100000aa, 8) | inferred |
| 20 | 0x72481c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 21 | 0x724820 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 22 | 0x724828 | *((unique, 0x1000007a, 8)) = (unique, 0x100000ba, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000ba, 8) | exact |
| 23 | 0x724828 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x937fc0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x937fc0, 8) | inferred |
| 24 | 0x724828 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x724828 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 26 | 0x724828 | (unique, 0x10000052, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x10000052, 8) | (unique, 0x100000b2, 8) | inferred |
| 27 | 0x724828 | (unique, 0x100000ba, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000012, 8) | inferred |
| 28 | 0x72482c | *((unique, 0x100000ca, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x59b00, 1) | exact |
| 29 | 0x72482c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x72482c | (unique, 0x100000c2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72482c | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72482c | (unique, 0x10000062, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000062, 8) | (unique, 0x100000c2, 8) | inferred |
| 33 | 0x72482c | (unique, 0x100000ca, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000082, 8) | inferred |
| 34 | 0x724834 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x72483c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7247e8\n0x72483c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7247e8 | 0x72483c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7247e8\n0x72483f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7247e8 | 0x72483f | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGiveCPR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x7247fc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x724808` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ff0` | — | — | INDIRECTION | No | Yes |
| `0x8f7b60` | — | — | DATA | No | Yes |
| `0x937fd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGiveCPR::Clone | CTaskSimpleGiveCPR | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGiveCPR`

```mermaid
classDiagram
    class CTaskSimpleGiveCPR {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleGiveCPR()
        CreateTask()
        CreateTask()
        CTaskSimpleGiveCPR()
        virtual ~CTaskSimpleGiveCPR()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937fb0`
