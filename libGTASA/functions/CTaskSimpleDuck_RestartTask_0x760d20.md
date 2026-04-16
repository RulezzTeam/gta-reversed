# Function: `RestartTask`

> **Qualified Name:** `CTaskSimpleDuck::RestartTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x760d20` |
| **Signature** | `CTask * RestartTask(CTaskSimpleDuck * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x760d20` .. `0x760da3` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1797
DWARF DIE: 1068cfa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * RestartTask(CTaskSimpleDuck * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x760d20
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: CTask * RestartTask(CTaskSimpleDuck * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1797
   DWARF DIE: 1068cfa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * RestartTask(CTaskSimpleDuck * this, CPed * pPed) */

CTask * __thiscall CTaskSimpleDuck::RestartTask(CTaskSimpleDuck *this,CPed *pPed)

{
  uint uVar1;
  
  if (this->m_bNeedToSetDuckFlag != false) {
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x4000000;
    this->m_bNeedToSetDuckFlag = false;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_nStartTime = CTimer::m_snTimeInMilliseconds;
  if (-1 < this->m_nShotWhizzingCounter) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
    this->m_nShotWhizzingCounter =
         (short)(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 1500.0) + 1000;
  }
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x760d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x760d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x760d34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x760d34` | **CBRANCH** | `` | `(ram, 0x760d4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x760d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x760d3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 6 | `0x760d3c` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x760d40` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Bitwise OR |
| 8 | `0x760d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 9 | `0x760d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x760d44` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x760d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x760d48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x760d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x760d4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x760d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 16 | `0x760d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x760d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x760d5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x760d5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x760d60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 21 | `0x760d60` | **CBRANCH** | `` | `(ram, 0x760d94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x760d64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 23 | `0x760d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x760d78` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 25 | `0x760d7c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 26 | `0x760d80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 27 | `0x760d84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44bb8000, 4)` | Floating-point multiplication |
| 28 | `0x760d88` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 29 | `0x760d8c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000000d, 2), (const, 0x3e8, 2)` | Integer addition |
| 30 | `0x760d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 31 | `0x760d90` | **SUBPIECE** | `(unique, 0x1000000d, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x760d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x760d90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x760d94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x760d98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x760da0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000053, 8)` | Return from current function |
| 37 | `0x760da0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 38 | `0x760da0` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 105 | 232 | 127 |
| pPed | (register, 0x4008, 8) | ? | — | 228 | 228 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 55 | 70 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuck * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x760d20 | — |
| block_1 | BlockNode | B1 | 0x760d38 | — |
| block_2 | BlockNode | B2 | 0x760d4c | — |
| block_3 | BlockNode | B3 | 0x760d64 | — |
| block_4 | BlockNode | B4 | 0x760d94 | — |
| stmt_0 | StmtNode | load | 0x760d30 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x760d30 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x760d34 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x760d34 | 3 |
| expr_7 | ExprNode | None (ram, 0x760d4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x760d38 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_10 | StmtNode | load | 0x760d3c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x760d3c | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x760d40 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4000000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x760d44 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x760d44 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x760d44 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | store | 0x760d48 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x760d48 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x760d48 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x760d4c | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | store | 0x760d58 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x760d58 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x760d58 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x760d5c | 18 |
| expr_37 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x760d5c | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x760d60 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x760d60 | 21 |
| expr_43 | ExprNode | None (ram, 0x760d94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | call | 0x760d64 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x760d64 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x760d78 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x760d7c | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x760d80 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x760d84 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44bb8000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x760d88 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x760d8c | 29 |
| expr_59 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000000d, 2), (const, 0x3e8, 2) | — | — |
| stmt_60 | StmtNode | store | 0x760d90 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x760d90 | 31 |
| expr_63 | ExprNode | (unique, 0x1000000d, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x760d90 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x760d90 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x760d94 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x760d98 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x760da0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (unique, 0x10000053, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x760da0 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x760da0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x760d30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x760d30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 2 | 0x760d34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x760d34 | if ((unique, 0x31500, 1)) goto (ram, 0x760d4c, 1) |  | (ram, 0x760d4c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x760d38 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 5 | 0x760d3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 6 | 0x760d3c | (unique, 0x10000043, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000043, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x760d40 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x4000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4000000, 8) | inferred |
| 8 | 0x760d44 | *((unique, 0x1000004b, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x4048, 8) | exact |
| 9 | 0x760d44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 10 | 0x760d44 | (unique, 0x1000004b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000004b, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x760d48 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x760d48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 13 | 0x760d48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 14 | 0x760d4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 15 | 0x760d58 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 16 | 0x760d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x760d58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x760d5c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x760d5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 20 | 0x760d60 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 21 | 0x760d60 | if ((unique, 0x30c00, 1)) goto (ram, 0x760d94, 1) |  | (ram, 0x760d94, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x760d64 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 23 | 0x760d64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 24 | 0x760d78 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 25 | 0x760d7c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 26 | 0x760d80 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 27 | 0x760d84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44bb8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44bb8000, 4) | inferred |
| 28 | 0x760d88 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x760d8c | (unique, 0x74a00, 2) = (unique, 0x1000000d, 2) + (const, 0x3e8, 2) | (unique, 0x74a00, 2) | (unique, 0x1000000d, 2), (const, 0x3e8, 2) | exact |
| 30 | 0x760d90 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 31 | 0x760d90 | (unique, 0x1000000d, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x1000000d, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 32 | 0x760d90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 33 | 0x760d90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 34 | 0x760d94 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 35 | 0x760d98 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x760da0 | return (unique, 0x10000053, 8) |  | (const, 0x0, 8), (unique, 0x10000053, 8) | inferred |
| 37 | 0x760da0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 38 | 0x760da0 | (unique, 0x10000053, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x760d20\n0x760d34"]
    BB1["Block 1\n0x760d38\n0x760d48"]
    BB2["Block 2\n0x760d4c\n0x760d60"]
    BB3["Block 3\n0x760d64\n0x760d90"]
    BB4["Block 4\n0x760d94\n0x760da0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x760d20 | 0x760d34 | 0 | 2 |
| 1 | 0x760d38 | 0x760d48 | 1 | 1 |
| 2 | 0x760d4c | 0x760d60 | 2 | 2 |
| 3 | 0x760d64 | 0x760d90 | 1 | 1 |
| 4 | 0x760d94 | 0x760da0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x760d20\n0x760d37"]
    BB1["Block 1\n0x760d38\n0x760d4b"]
    BB2["Block 2\n0x760d4c\n0x760d63"]
    BB3["Block 3\n0x760d64\n0x760d93"]
    BB4["Block 4\n0x760d94\n0x760da3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x760d20 | 0x760d37 | 6 |
| 1 | 0x760d38 | 0x760d4b | 5 |
| 2 | 0x760d4c | 0x760d63 | 6 |
| 3 | 0x760d64 | 0x760d93 | 12 |
| 4 | 0x760d94 | 0x760da3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuck * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000053 |

## Call Graph

```mermaid
flowchart LR
    RestartTask["RestartTask"]
    RestartTask_caller["RestartTask"]
    RestartTask_caller --> RestartTask
    rand_callee["rand"]
    RestartTask -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestartTask` | `CTaskSimpleDuck` | `0x32c380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x760d64` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947270` | — | — | DATA | No | Yes |
| `0x32c38c` | CTaskSimpleDuck::RestartTask | CTaskSimpleDuck | COMPUTED_CALL | Yes | Yes |
| `0x884048` | — | — | INDIRECTION | No | Yes |
| `0x9003a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDuck::RestartTask | CTaskSimpleDuck | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
