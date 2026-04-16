# Function: `Clone`

> **Qualified Name:** `CTaskSimpleTired::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fb10c` |
| **Signature** | `CTask * Clone(CTaskSimpleTired * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleTired` |
| **Class** | `CTaskSimpleTired` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6fb10c` .. `0x6fb15f` |

## Function Metadata

**Comment:**

TaskBasic.h:847
DWARF DIE: ee821d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleTired * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fb10c
 * Qualified namespace: CTaskSimpleTired
 * Class / struct (namespace): CTaskSimpleTired
 * Signature: CTask * Clone(CTaskSimpleTired * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 */

/* TaskBasic.h:847
   DWARF DIE: ee821d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleTired * this) */

CTask * __thiscall CTaskSimpleTired::Clone(CTaskSimpleTired *this)

{
  int iVar1;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x28);
  iVar1 = this->m_iDuration;
                    /* Begin: inline void CTaskSimpleTired(CTaskSimpleTired * this, int iDuration)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(int *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar1;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[1].m_pParent + 4) = 0;
  *(undefined8 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleTired_009348a0;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fb120` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6fb124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6fb124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fb12c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 4 | `0x6fb12c` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x6fb138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x6fb138` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6fb138` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fb138` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fb138` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 10 | `0x6fb138` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 11 | `0x6fb13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 12 | `0x6fb13c` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6fb13c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fb13c` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x6fb13c` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 16 | `0x6fb13c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 17 | `0x6fb140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x6fb140` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6fb140` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6fb140` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fb140` | **INT_ADD** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x4, 8)` | Integer addition |
| 22 | `0x6fb140` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 23 | `0x6fb140` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 24 | `0x6fb140` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 25 | `0x6fb148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000ea, 8)` | Store value to memory address |
| 26 | `0x6fb148` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9348a0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fb148` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fb148` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fb148` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 30 | `0x6fb148` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 31 | `0x6fb14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x6fb14c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6fb14c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6fb14c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6fb14c` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 36 | `0x6fb154` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x6fb15c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 116 | 94 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 33 | 9 |
| this | (register, 0x4000, 8) | ? | — | 99 | 99 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleTired * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleTired * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fb10c | — |
| stmt_0 | StmtNode | call | 0x6fb120 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fb124 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fb124 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6fb12c | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fb12c | 4 |
| expr_9 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6fb138 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fb138 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fb138 | 7 |
| expr_15 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fb138 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fb138 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fb138 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6fb13c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fb13c | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fb13c | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fb13c | 14 |
| expr_29 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fb13c | 15 |
| expr_31 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fb13c | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6fb140 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fb140 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fb140 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fb140 | 20 |
| expr_41 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fb140 | 21 |
| expr_43 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fb140 | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fb140 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000082, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fb140 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000da, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6fb148 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fb148 | 26 |
| expr_53 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9348a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fb148 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fb148 | 28 |
| expr_57 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fb148 | 29 |
| expr_59 | ExprNode | (unique, 0x10000062, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fb148 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000012, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6fb14c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fb14c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fb14c | 33 |
| expr_67 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fb14c | 34 |
| expr_69 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fb14c | 35 |
| expr_71 | ExprNode | (unique, 0x10000072, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fb154 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6fb15c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fb120 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6fb124 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6fb124 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6fb12c | (ram, 0x32b7f0, 8)((unique, 0x100000a2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000a2, 8) | inferred |
| 4 | 0x6fb12c | (unique, 0x100000a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x6fb138 | *((unique, 0x100000b2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x6fb138 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6fb138 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6fb138 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fb138 | (unique, 0x1000002a, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x1000002a, 8) | (unique, 0x100000aa, 8) | inferred |
| 10 | 0x6fb138 | (unique, 0x100000b2, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000007a, 8) | inferred |
| 11 | 0x6fb13c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 12 | 0x6fb13c | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6fb13c | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6fb13c | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (const, 0x4, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | exact |
| 15 | 0x6fb13c | (unique, 0x100000ba, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000003a, 8) | inferred |
| 16 | 0x6fb13c | (unique, 0xbe00, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c2, 8) | inferred |
| 17 | 0x6fb140 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 18 | 0x6fb140 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6fb140 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6fb140 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fb140 | (unique, 0x100000da, 8) = (unique, 0x100000d2, 8) + (const, 0x4, 8) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x4, 8) | exact |
| 22 | 0x6fb140 | (unique, 0x10000052, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x10000052, 8) | (unique, 0x100000ca, 8) | inferred |
| 23 | 0x6fb140 | (unique, 0x100000d2, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000082, 8) | inferred |
| 24 | 0x6fb140 | (unique, 0xcb00, 8) = cast((unique, 0x100000da, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000da, 8) | inferred |
| 25 | 0x6fb148 | *((unique, 0x10000092, 8)) = (unique, 0x100000ea, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000ea, 8) | exact |
| 26 | 0x6fb148 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9348a0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9348a0, 8) | inferred |
| 27 | 0x6fb148 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6fb148 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6fb148 | (unique, 0x10000062, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x10000062, 8) | (unique, 0x100000e2, 8) | inferred |
| 30 | 0x6fb148 | (unique, 0x100000ea, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000012, 8) | inferred |
| 31 | 0x6fb14c | *((unique, 0x1000009a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 8) | exact |
| 32 | 0x6fb14c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6fb14c | (unique, 0x100000f2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6fb14c | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6fb14c | (unique, 0x10000072, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x10000072, 8) | (unique, 0x100000f2, 8) | inferred |
| 36 | 0x6fb154 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x6fb15c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb10c\n0x6fb15c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fb10c | 0x6fb15c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb10c\n0x6fb15f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fb10c | 0x6fb15f | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTired * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6fb120` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fb12c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8801f8` | — | — | INDIRECTION | No | Yes |
| `0x8f0248` | — | — | DATA | No | Yes |
| `0x9348b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleTired::Clone | CTaskSimpleTired | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTired`

```mermaid
classDiagram
    class CTaskSimpleTired {
        CTaskSimple super_CTaskSimple
        int m_iDuration
        CTaskTimer m_timer
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleTired()
        CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934890`
