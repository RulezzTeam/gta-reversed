# Function: `Clone`

> **Qualified Name:** `CTaskComplexInAirAndLand::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d008` |
| **Signature** | `CTask * Clone(CTaskComplexInAirAndLand * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInAirAndLand` |
| **Class** | `CTaskComplexInAirAndLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x74d008` .. `0x74d073` |

## Function Metadata

**Comment:**

TaskJumpFall.h:257
DWARF DIE: 1005206
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexInAirAndLand * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d008
 * Qualified namespace: CTaskComplexInAirAndLand
 * Class / struct (namespace): CTaskComplexInAirAndLand
 * Signature: CTask * Clone(CTaskComplexInAirAndLand * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexInAirAndLand * | CTaskComplexInAirAndLand
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskJumpFall.h:257
   DWARF DIE: 1005206
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexInAirAndLand * this) */

CTask * __thiscall CTaskComplexInAirAndLand::Clone(CTaskComplexInAirAndLand *this)

{
  uint8 uVar1;
  uint8 uVar2;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x20);
  uVar1 = this->m_bIsJumping;
  uVar2 = this->m_bIsFallingToDeath;
                    /* Begin: inline void CTaskComplexInAirAndLand(CTaskComplexInAirAndLand * this,
                       bool bJump, bool bToDeath) */
  CTaskComplex::CTaskComplex(this_00);
  *(bool *)&this_00[1].super_CTask._vptr_CTask = uVar1 != '\0';
  *(bool *)((long)&this_00[1].super_CTask._vptr_CTask + 1) = uVar2 != '\0';
  *(undefined1 *)((long)&this_00[1].super_CTask._vptr_CTask + 2) = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexInAirAndLand_0093a3b8;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x74d024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x74d024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74d028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x74d028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74d030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x74d038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x74d040` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x74d04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x108, 1)` | Store value to memory address |
| 9 | `0x74d04c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x74d04c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74d04c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74d04c` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 13 | `0x74d050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 14 | `0x74d050` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x74d050` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74d050` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74d050` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x74d050` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 19 | `0x74d050` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 20 | `0x74d054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x74d054` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x74d054` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74d054` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74d054` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x2, 8)` | Integer addition |
| 25 | `0x74d054` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 26 | `0x74d054` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 27 | `0x74d05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000d2, 8)` | Store value to memory address |
| 28 | `0x74d05c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x93a3b8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74d05c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74d05c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74d05c` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 32 | `0x74d060` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x74d070` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000da, 8)` | Return from current function |
| 34 | `0x74d070` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 156 | 157 | 1 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 38 | 11 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 30 | 50 | 20 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 166 | 141 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexInAirAndLand * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d008 | — |
| stmt_0 | StmtNode | call | 0x74d020 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74d024 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74d024 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x74d028 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74d028 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74d030 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x74d038 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | call | 0x74d040 | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x74d04c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x74d04c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74d04c | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74d04c | 11 |
| expr_23 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74d04c | 12 |
| expr_25 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_26 | StmtNode | store | 0x74d050 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x74d050 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74d050 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74d050 | 16 |
| expr_33 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74d050 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74d050 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000082, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74d050 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_40 | StmtNode | store | 0x74d054 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x74d054 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74d054 | 22 |
| expr_45 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74d054 | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74d054 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74d054 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000092, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74d054 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_54 | StmtNode | store | 0x74d05c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74d05c | 28 |
| expr_57 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x93a3b8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74d05c | 29 |
| expr_59 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74d05c | 30 |
| expr_61 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74d05c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74d060 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x74d070 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (unique, 0x100000da, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74d070 | 34 |
| expr_69 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d020 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x74d024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x74d024 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x74d028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x74d028 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 5 | 0x74d030 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x74d038 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x74d040 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x74d04c | *((unique, 0x100000aa, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x108, 1) | exact |
| 9 | 0x74d04c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 10 | 0x74d04c | (unique, 0x1000003a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74d04c | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74d04c | (unique, 0x100000aa, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000007a, 8) | inferred |
| 13 | 0x74d050 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 14 | 0x74d050 | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x74d050 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74d050 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74d050 | (unique, 0x100000ba, 8) = (unique, 0x100000b2, 8) + (const, 0x1, 8) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x1, 8) | exact |
| 18 | 0x74d050 | (unique, 0x100000b2, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000082, 8) | inferred |
| 19 | 0x74d050 | (unique, 0xbc00, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ba, 8) | inferred |
| 20 | 0x74d054 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x74d054 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x74d054 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74d054 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 24 | 0x74d054 | (unique, 0x100000ca, 8) = (unique, 0x100000c2, 8) + (const, 0x2, 8) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x2, 8) | exact |
| 25 | 0x74d054 | (unique, 0x100000c2, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000092, 8) | inferred |
| 26 | 0x74d054 | (unique, 0xbc00, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ca, 8) | inferred |
| 27 | 0x74d05c | *((unique, 0x100000a2, 8)) = (unique, 0x100000d2, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000d2, 8) | exact |
| 28 | 0x74d05c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x93a3b8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x93a3b8, 8) | inferred |
| 29 | 0x74d05c | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x74d05c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74d05c | (unique, 0x100000d2, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000001a, 8) | inferred |
| 32 | 0x74d060 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x74d070 | return (unique, 0x100000da, 8) |  | (const, 0x0, 8), (unique, 0x100000da, 8) | inferred |
| 34 | 0x74d070 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x74d008\n0x74d070"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d008 | 0x74d070 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d008\n0x74d073"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74d008 | 0x74d073 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInAirAndLand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000da |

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
| `operator_new` | `CTask` | `0x32c460` | `0x74d020` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74d040` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8837d8` | — | — | INDIRECTION | No | Yes |
| `0x8fdf48` | — | — | DATA | No | Yes |
| `0x93a3c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexInAirAndLand::Clone | CTaskComplexInAirAndLand | WRITE | Yes | Yes |

## Class Context: `CTaskComplexInAirAndLand`

```mermaid
classDiagram
    class CTaskComplexInAirAndLand {
        CTaskComplex super_CTaskComplex
        uint8 m_bIsJumping
        uint8 m_bIsFallingToDeath
        uint8 m_bDisableClimb
        CTaskComplexInAirAndLand()
        CreateTask()
        CreateTask()
        CTaskComplexInAirAndLand()
        virtual ~CTaskComplexInAirAndLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a3a8`
