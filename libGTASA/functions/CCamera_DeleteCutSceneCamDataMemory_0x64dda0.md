# Function: `DeleteCutSceneCamDataMemory`

> **Qualified Name:** `CCamera::DeleteCutSceneCamDataMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64dda0` |
| **Signature** | `void DeleteCutSceneCamDataMemory(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x64dda0` .. `0x64ddfb` |

## Function Metadata

**Comment:**

cutscenecamera.cpp:486
DWARF DIE: bdd250
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteCutSceneCamDataMemory(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64dda0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void DeleteCutSceneCamDataMemory(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: float * | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cutscenecamera.cpp:486
   DWARF DIE: bdd250
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteCutSceneCamDataMemory(CCamera * this) */

void __thiscall CCamera::DeleteCutSceneCamDataMemory(CCamera *this)

{
  float *pfVar1;
  
                    /* Unresolved local var: int SplineType@[???] */
  pfVar1 = this->m_arrPathArray[0].m_arr_PathData;
  if (pfVar1 != (float *)0x0) {
    operator_delete__(pfVar1);
    this->m_arrPathArray[0].m_arr_PathData = (float *)0x0;
  }
  pfVar1 = this->m_arrPathArray[1].m_arr_PathData;
  if (pfVar1 != (float *)0x0) {
    operator_delete__(pfVar1);
    this->m_arrPathArray[1].m_arr_PathData = (float *)0x0;
  }
  pfVar1 = this->m_arrPathArray[2].m_arr_PathData;
  if (pfVar1 != (float *)0x0) {
    operator_delete__(pfVar1);
    this->m_arrPathArray[2].m_arr_PathData = (float *)0x0;
  }
  pfVar1 = this->m_arrPathArray[3].m_arr_PathData;
  if (pfVar1 != (float *)0x0) {
    operator_delete__(pfVar1);
    this->m_arrPathArray[3].m_arr_PathData = (float *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64ddb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 1 | `0x64ddb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x64ddb0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x64ddb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x64ddb4` | **CBRANCH** | `` | `(ram, 0x64ddc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x64ddb8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x64ddbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x64ddbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x64ddbc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x64ddc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 10 | `0x64ddc0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x64ddc0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x64ddc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x64ddc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x64ddc4` | **CBRANCH** | `` | `(ram, 0x64ddd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x64ddc8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x64ddcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x64ddcc` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x64ddcc` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x64ddcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x64ddd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 21 | `0x64ddd0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x64ddd0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x64ddd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x64ddd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x64ddd4` | **CBRANCH** | `` | `(ram, 0x64dde0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x64ddd8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x64dddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x64dddc` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x64dddc` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x64dddc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x64dde0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 32 | `0x64dde0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x64dde0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x64dde0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x64dde4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x64dde4` | **CBRANCH** | `` | `(ram, 0x64ddf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x64dde8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x64ddec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x64ddec` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x64ddec` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x64ddec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x64ddf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar1 | (register, 0x4000, 8) | ? | — | 18 | 22 | 4 |
| pfVar1 | (register, 0x4000, 8) | ? | — | 27 | 31 | 4 |
| pfVar1 | (register, 0x4000, 8) | ? | — | 36 | 40 | 4 |
| pfVar1 | (register, 0x4000, 8) | ? | — | 45 | 49 | 4 |
| this | (register, 0x4000, 8) | ? | — | 160 | 179 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64dda0 | — |
| block_1 | BlockNode | B1 | 0x64ddb8 | — |
| block_2 | BlockNode | B2 | 0x64ddc0 | — |
| block_3 | BlockNode | B3 | 0x64ddc8 | — |
| block_4 | BlockNode | B4 | 0x64ddd0 | — |
| block_5 | BlockNode | B5 | 0x64ddd8 | — |
| block_6 | BlockNode | B6 | 0x64dde0 | — |
| block_7 | BlockNode | B7 | 0x64dde8 | — |
| block_8 | BlockNode | B8 | 0x64ddf0 | — |
| stmt_0 | StmtNode | load | 0x64ddb0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64ddb0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x64ddb0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64ddb4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x64ddb4 | 4 |
| expr_9 | ExprNode | None (ram, 0x64ddc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x64ddb8 | 5 |
| expr_11 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x64ddbc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x64ddbc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x64ddbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x64ddc0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64ddc0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x64ddc0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x64ddc0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x64ddc4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x64ddc4 | 14 |
| expr_29 | ExprNode | None (ram, 0x64ddd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x64ddc8 | 15 |
| expr_31 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x64ddcc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x64ddcc | 17 |
| expr_35 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x64ddcc | 18 |
| expr_37 | ExprNode | (unique, 0x10000070, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x64ddcc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x64ddd0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x64ddd0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x64ddd0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000088, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x64ddd0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x64ddd4 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x64ddd4 | 25 |
| expr_51 | ExprNode | None (ram, 0x64dde0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x64ddd8 | 26 |
| expr_53 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | store | 0x64dddc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x64dddc | 28 |
| expr_57 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x64dddc | 29 |
| expr_59 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x64dddc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x64dde0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x64dde0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x64dde0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x64dde0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x64dde4 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x64dde4 | 36 |
| expr_73 | ExprNode | None (ram, 0x64ddf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x64dde8 | 37 |
| expr_75 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x64ddec | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x64ddec | 39 |
| expr_79 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x64ddec | 40 |
| expr_81 | ExprNode | (unique, 0x100000d0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x64ddec | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | return | 0x64ddf8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64ddb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 1 | 0x64ddb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 2 | 0x64ddb0 | (unique, 0x10000030, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x64ddb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x64ddb4 | if ((unique, 0x31600, 1)) goto (ram, 0x64ddc0, 1) |  | (ram, 0x64ddc0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x64ddb8 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x64ddbc | *((unique, 0x10000040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | exact |
| 7 | 0x64ddbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 8 | 0x64ddbc | (unique, 0x10000040, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x64ddc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 10 | 0x64ddc0 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 11 | 0x64ddc0 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 12 | 0x64ddc0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x64ddc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x64ddc4 | if ((unique, 0x31600, 1)) goto (ram, 0x64ddd0, 1) |  | (ram, 0x64ddd0, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x64ddc8 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x64ddcc | *((unique, 0x10000070, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | exact |
| 17 | 0x64ddcc | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 18 | 0x64ddcc | (unique, 0x10000070, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x64ddcc | (unique, 0xc200, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x64ddd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 21 | 0x64ddd0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 22 | 0x64ddd0 | (unique, 0x10000088, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x64ddd0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x64ddd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x64ddd4 | if ((unique, 0x31600, 1)) goto (ram, 0x64dde0, 1) |  | (ram, 0x64dde0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x64ddd8 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x64dddc | *((unique, 0x100000a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | exact |
| 28 | 0x64dddc | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 29 | 0x64dddc | (unique, 0x100000a0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x64dddc | (unique, 0xc200, 8) = ptradd((unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x64dde0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 32 | 0x64dde0 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 33 | 0x64dde0 | (unique, 0x100000b8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 34 | 0x64dde0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x64dde4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x64dde4 | if ((unique, 0x31600, 1)) goto (ram, 0x64ddf0, 1) |  | (ram, 0x64ddf0, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x64dde8 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x64ddec | *((unique, 0x100000d0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 8) | exact |
| 39 | 0x64ddec | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 40 | 0x64ddec | (unique, 0x100000d0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 41 | 0x64ddec | (unique, 0xc200, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 42 | 0x64ddf8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x64dda0\n0x64ddb4"]
    BB1["Block 1\n0x64ddb8\n0x64ddbc"]
    BB2["Block 2\n0x64ddc0\n0x64ddc4"]
    BB3["Block 3\n0x64ddc8\n0x64ddcc"]
    BB4["Block 4\n0x64ddd0\n0x64ddd4"]
    BB5["Block 5\n0x64ddd8\n0x64dddc"]
    BB6["Block 6\n0x64dde0\n0x64dde4"]
    BB7["Block 7\n0x64dde8\n0x64ddec"]
    BB8["Block 8\n0x64ddf0\n0x64ddf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64dda0 | 0x64ddb4 | 0 | 2 |
| 1 | 0x64ddb8 | 0x64ddbc | 1 | 1 |
| 2 | 0x64ddc0 | 0x64ddc4 | 2 | 2 |
| 3 | 0x64ddc8 | 0x64ddcc | 1 | 1 |
| 4 | 0x64ddd0 | 0x64ddd4 | 2 | 2 |
| 5 | 0x64ddd8 | 0x64dddc | 1 | 1 |
| 6 | 0x64dde0 | 0x64dde4 | 2 | 2 |
| 7 | 0x64dde8 | 0x64ddec | 1 | 1 |
| 8 | 0x64ddf0 | 0x64ddf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x64dda0\n0x64ddb7"]
    BB1["Block 1\n0x64ddb8\n0x64ddbf"]
    BB2["Block 2\n0x64ddc0\n0x64ddc7"]
    BB3["Block 3\n0x64ddc8\n0x64ddcf"]
    BB4["Block 4\n0x64ddd0\n0x64ddd7"]
    BB5["Block 5\n0x64ddd8\n0x64dddf"]
    BB6["Block 6\n0x64dde0\n0x64dde7"]
    BB7["Block 7\n0x64dde8\n0x64ddef"]
    BB8["Block 8\n0x64ddf0\n0x64ddfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64dda0 | 0x64ddb7 | 6 |
| 1 | 0x64ddb8 | 0x64ddbf | 2 |
| 2 | 0x64ddc0 | 0x64ddc7 | 2 |
| 3 | 0x64ddc8 | 0x64ddcf | 2 |
| 4 | 0x64ddd0 | 0x64ddd7 | 2 |
| 5 | 0x64ddd8 | 0x64dddf | 2 |
| 6 | 0x64dde0 | 0x64dde7 | 2 |
| 7 | 0x64dde8 | 0x64ddef | 2 |
| 8 | 0x64ddf0 | 0x64ddfb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteCutSceneCamDataMemory["DeleteCutSceneCamDataMemory"]
    DeleteCutSceneCamDataMemory_caller["DeleteCutSceneCamDataMemory"]
    DeleteCutSceneCamDataMemory_caller --> DeleteCutSceneCamDataMemory
    operator_delete___callee["operator.delete[]"]
    DeleteCutSceneCamDataMemory -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    DeleteCutSceneCamDataMemory -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    DeleteCutSceneCamDataMemory -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    DeleteCutSceneCamDataMemory -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteCutSceneCamDataMemory` | `CCamera` | `0x327fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x64ddb8` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x64ddc8` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x64ddd8` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x64dde8` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9450a0` | — | — | DATA | No | Yes |
| `0x327fec` | CCamera::DeleteCutSceneCamDataMemory | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x87b1f8` | — | — | INDIRECTION | No | Yes |
| `0x8db518` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::DeleteCutSceneCamDataMemory | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
