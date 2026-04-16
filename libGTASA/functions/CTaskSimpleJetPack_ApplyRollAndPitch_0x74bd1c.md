# Function: `ApplyRollAndPitch`

> **Qualified Name:** `CTaskSimpleJetPack::ApplyRollAndPitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74bd1c` |
| **Signature** | `void ApplyRollAndPitch(CTaskSimpleJetPack * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x74bd1c` .. `0x74be0f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:4068
DWARF DIE: 1003b08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyRollAndPitch(CTaskSimpleJetPack * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74bd1c
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void ApplyRollAndPitch(CTaskSimpleJetPack * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtQuatRotate @ 0x31d160 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:4068
   DWARF DIE: 1003b08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyRollAndPitch(CTaskSimpleJetPack * this, CPed * pPed) */

void __thiscall CTaskSimpleJetPack::ApplyRollAndPitch(CTaskSimpleJetPack *this,CPed *pPed)

{
  RwFrame *pRVar1;
  
  if ((undefined1  [16])((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x3) ==
      (undefined1  [16])0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpHAnimBlendInterpFrame * iFrame@[???] */
    pRVar1 = (pPed->m_aPedFrames[7]->field_2).pFrame;
    RtQuatRotate((RtQuat *)pRVar1,&CPedIK::ZaxisIK,(this->m_fLegSwingFwd * 180.0) / 3.1415927,
                 rwCOMBINEPOSTCONCAT);
    RtQuatRotate((RtQuat *)pRVar1,&CPedIK::YaxisIK,(this->m_fLegSwingSide * 180.0) / 3.1415927,
                 rwCOMBINEPOSTCONCAT);
    pRVar1 = (pPed->m_aPedFrames[8]->field_2).pFrame;
    RtQuatRotate((RtQuat *)pRVar1,&CPedIK::ZaxisIK,(this->m_fLegSwingFwd * 180.0) / 3.1415927,
                 rwCOMBINEPOSTCONCAT);
    RtQuatRotate((RtQuat *)pRVar1,&CPedIK::YaxisIK,(this->m_fLegSwingSide * 180.0) / 3.1415927,
                 rwCOMBINEPOSTCONCAT);
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x400000000000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74bd38` | **LOAD** | `(unique, 0x100000b6, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x74bd38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74bd40` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x100000c6, 16), (const, 0x3, 16)` | Bitwise AND |
| 3 | `0x74bd40` | **CAST** | `(unique, 0x100000c6, 16)` | `(unique, 0x100000b6, 16)` | Type cast without changing bit representation |
| 4 | `0x74bd44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000d6, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 5 | `0x74bd44` | **CBRANCH** | `` | `(ram, 0x74bdf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74bd44` | **CAST** | `(unique, 0x100000d6, 1)` | `(unique, 0x10000024, 1)` | Type cast without changing bit representation |
| 7 | `0x74bd48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x74bd48` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74bd48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004e, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x74bd50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x74bd50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74bd64` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 13 | `0x74bd64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74bd64` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x74bd6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 16 | `0x74bd70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 17 | `0x74bd80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74bd84` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x100000df, 8), (unique, 0x10000036, 8),...` | Direct function call |
| 19 | `0x74bd84` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x98c244, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74bd84` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 21 | `0x74bd88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x74bd88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74bd98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 24 | `0x74bd9c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 25 | `0x74bda8` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x100000e7, 8), (unique, 0x10000026, 8),...` | Direct function call |
| 26 | `0x74bda8` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x98c238, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74bda8` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 28 | `0x74bdac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x74bdac` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74bdac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x74bdb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x74bdb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74bdbc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 34 | `0x74bdbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x74bdbc` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x74bdc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 37 | `0x74bdc4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 38 | `0x74bdcc` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x100000f7, 8), (unique, 0x1000003e, 8),...` | Direct function call |
| 39 | `0x74bdcc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x98c244, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74bdcc` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 41 | `0x74bdd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x74bdd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x74bde0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 44 | `0x74bde4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 45 | `0x74bde8` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x100000ff, 8), (unique, 0x1000002e, 8),...` | Direct function call |
| 46 | `0x74bde8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x98c238, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74bde8` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 48 | `0x74bdec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 49 | `0x74bdec` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x74bdf0` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x400000000000, 8)` | Bitwise OR |
| 51 | `0x74bdf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x4040, 8)` | Store value to memory address |
| 52 | `0x74bdf4` | **CAST** | `(unique, 0x1000010f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x74be0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 128 | 431 | 303 |
| pRVar1 | (register, 0x40a8, 8) | ? | — | 68 | 428 | 360 |
| pPed | (register, 0x4008, 8) | ? | — | 410 | 417 | 7 |
| this | (register, 0x4000, 8) | ? | — | 413 | 421 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleJetPack * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74bd1c | — |
| block_1 | BlockNode | B1 | 0x74bd48 | — |
| block_2 | BlockNode | B2 | 0x74bdf8 | — |
| stmt_0 | StmtNode | load | 0x74bd38 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b6, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74bd38 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74bd40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 1) (unique, 0x100000c6, 16), (const, 0x3, 16) | — | — |
| stmt_6 | StmtNode | assignment | 0x74bd40 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c6, 16) (unique, 0x100000b6, 16) | — | — |
| stmt_8 | StmtNode | assignment | 0x74bd44 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000d6, 1), (const, 0x0, 16) | — | — |
| stmt_10 | StmtNode | branch | 0x74bd44 | 5 |
| expr_11 | ExprNode | None (ram, 0x74bdf8, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x74bd44 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x10000024, 1) | — | — |
| stmt_14 | StmtNode | load | 0x74bd48 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74bd48 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x598, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74bd48 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004e, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x74bd50 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74bd50 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x74bd64 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74bd64 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74bd64 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x74bd6c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x74bd70 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x74bd80 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_36 | StmtNode | call | 0x74bd84 | 18 |
| expr_37 | ExprNode | None (ram, 0x31d160, 8), (unique, 0x100000df, 8), (unique, 0x10000036, 8), (r... | — | — |
| stmt_38 | StmtNode | assignment | 0x74bd84 | 19 |
| expr_39 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x98c244, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74bd84 | 20 |
| expr_41 | ExprNode | (unique, 0x100000df, 8) (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x74bd88 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74bd88 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74bd98 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x74bd9c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_50 | StmtNode | call | 0x74bda8 | 25 |
| expr_51 | ExprNode | None (ram, 0x31d160, 8), (unique, 0x100000e7, 8), (unique, 0x10000026, 8), (r... | — | — |
| stmt_52 | StmtNode | assignment | 0x74bda8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x98c238, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74bda8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e7, 8) (register, 0x40a8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x74bdac | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74bdac | 29 |
| expr_59 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8), (const, 0x598, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74bdac | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x74bdb0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74bdb0 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | load | 0x74bdbc | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74bdbc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74bdbc | 35 |
| expr_71 | ExprNode | (unique, 0x100000ef, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x74bdc0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x74bdc4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_76 | StmtNode | call | 0x74bdcc | 38 |
| expr_77 | ExprNode | None (ram, 0x31d160, 8), (unique, 0x100000f7, 8), (unique, 0x1000003e, 8), (r... | — | — |
| stmt_78 | StmtNode | assignment | 0x74bdcc | 39 |
| expr_79 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x98c244, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74bdcc | 40 |
| expr_81 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40a0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x74bdd0 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74bdd0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74bde0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x74bde4 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_90 | StmtNode | call | 0x74bde8 | 45 |
| expr_91 | ExprNode | None (ram, 0x31d160, 8), (unique, 0x100000ff, 8), (unique, 0x1000002e, 8), (r... | — | — |
| stmt_92 | StmtNode | assignment | 0x74bde8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x98c238, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74bde8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ff, 8) (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x74bdec | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74bdec | 49 |
| expr_99 | ExprNode | (unique, 0x10000107, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74bdf0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x400000000000, 8) | — | — |
| stmt_102 | StmtNode | store | 0x74bdf4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74bdf4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | return | 0x74be0c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74bd38 | (unique, 0x100000b6, 16) = *((const, 0x1b1, 4)) | (unique, 0x100000b6, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x74bd38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x74bd40 | (unique, 0x10000024, 1) = int_and((unique, 0x100000c6, 16), (const, 0x3, 16)) | (unique, 0x10000024, 1) | (unique, 0x100000c6, 16), (const, 0x3, 16) | inferred |
| 3 | 0x74bd40 | (unique, 0x100000c6, 16) = cast((unique, 0x100000b6, 16)) | (unique, 0x100000c6, 16) | (unique, 0x100000b6, 16) | inferred |
| 4 | 0x74bd44 | (unique, 0x31300, 1) = int_equal((unique, 0x100000d6, 1), (const, 0x0, 16)) | (unique, 0x31300, 1) | (unique, 0x100000d6, 1), (const, 0x0, 16) | inferred |
| 5 | 0x74bd44 | if ((unique, 0x31300, 1)) goto (ram, 0x74bdf8, 1) |  | (ram, 0x74bdf8, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x74bd44 | (unique, 0x100000d6, 1) = cast((unique, 0x10000024, 1)) | (unique, 0x100000d6, 1) | (unique, 0x10000024, 1) | inferred |
| 7 | 0x74bd48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x74bd48 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 9 | 0x74bd48 | (unique, 0xc200, 8) = ptradd((unique, 0x1000004e, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004e, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 10 | 0x74bd50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x74bd50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x74bd64 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 13 | 0x74bd64 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 14 | 0x74bd64 | (unique, 0x100000d7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100000d7, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 15 | 0x74bd6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 16 | 0x74bd70 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 17 | 0x74bd80 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 18 | 0x74bd84 | (ram, 0x31d160, 8)((unique, 0x100000df, 8), (unique, 0x10000036, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31d160, 8), (unique, 0x100000df, 8), (unique, 0x10000036, 8... | inferred |
| 19 | 0x74bd84 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x98c244, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x98c244, 8) | inferred |
| 20 | 0x74bd84 | (unique, 0x100000df, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000df, 8) | (register, 0x40a8, 8) | inferred |
| 21 | 0x74bd88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x74bd88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 23 | 0x74bd98 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 24 | 0x74bd9c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 25 | 0x74bda8 | (ram, 0x31d160, 8)((unique, 0x100000e7, 8), (unique, 0x10000026, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31d160, 8), (unique, 0x100000e7, 8), (unique, 0x10000026, 8... | inferred |
| 26 | 0x74bda8 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x98c238, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x98c238, 8) | inferred |
| 27 | 0x74bda8 | (unique, 0x100000e7, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000e7, 8) | (register, 0x40a8, 8) | inferred |
| 28 | 0x74bdac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x74bdac | (unique, 0x1000007e, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 30 | 0x74bdac | (unique, 0xc200, 8) = ptradd((unique, 0x1000007e, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 31 | 0x74bdb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x74bdb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x74bdbc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 34 | 0x74bdbc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 35 | 0x74bdbc | (unique, 0x100000ef, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100000ef, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 36 | 0x74bdc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 37 | 0x74bdc4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 38 | 0x74bdcc | (ram, 0x31d160, 8)((unique, 0x100000f7, 8), (unique, 0x1000003e, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31d160, 8), (unique, 0x100000f7, 8), (unique, 0x1000003e, 8... | inferred |
| 39 | 0x74bdcc | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x98c244, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x98c244, 8) | inferred |
| 40 | 0x74bdcc | (unique, 0x100000f7, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000f7, 8) | (register, 0x40a0, 8) | inferred |
| 41 | 0x74bdd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x74bdd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 43 | 0x74bde0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 44 | 0x74bde4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 45 | 0x74bde8 | (ram, 0x31d160, 8)((unique, 0x100000ff, 8), (unique, 0x1000002e, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31d160, 8), (unique, 0x100000ff, 8), (unique, 0x1000002e, 8... | inferred |
| 46 | 0x74bde8 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x98c238, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x98c238, 8) | inferred |
| 47 | 0x74bde8 | (unique, 0x100000ff, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ff, 8) | (register, 0x40a0, 8) | inferred |
| 48 | 0x74bdec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 49 | 0x74bdec | (unique, 0x10000107, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000107, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x74bdf0 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x400000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x400000000000, 8) | inferred |
| 51 | 0x74bdf4 | *((unique, 0x1000010f, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x4040, 8) | exact |
| 52 | 0x74bdf4 | (unique, 0x1000010f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010f, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x74be0c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74bd1c\n0x74bd44"]
    BB1["Block 1\n0x74bd48\n0x74bdf4"]
    BB2["Block 2\n0x74bdf8\n0x74be0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74bd1c | 0x74bd44 | 0 | 2 |
| 1 | 0x74bd48 | 0x74bdf4 | 1 | 1 |
| 2 | 0x74bdf8 | 0x74be0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74bd1c\n0x74bd47"]
    BB1["Block 1\n0x74bd48\n0x74bdf7"]
    BB2["Block 2\n0x74bdf8\n0x74be0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74bd1c | 0x74bd47 | 11 |
| 1 | 0x74bd48 | 0x74bdf7 | 44 |
| 2 | 0x74bdf8 | 0x74be0f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleJetPack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d160, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyRollAndPitch["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> ApplyRollAndPitch
    RtQuatRotate_callee["RtQuatRotate"]
    ApplyRollAndPitch -->|"call"| RtQuatRotate_callee
    RtQuatRotate_callee["RtQuatRotate"]
    ApplyRollAndPitch -->|"call"| RtQuatRotate_callee
    RtQuatRotate_callee["RtQuatRotate"]
    ApplyRollAndPitch -->|"call"| RtQuatRotate_callee
    RtQuatRotate_callee["RtQuatRotate"]
    ApplyRollAndPitch -->|"call"| RtQuatRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyRollAndPitch` | `CTaskSimpleJetPack` | `0x31d0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtQuatRotate` | `—` | `0x31d160` | `0x74bd84` | No | Yes | RtQuatRotate |
| `RtQuatRotate` | `—` | `0x31d160` | `0x74bda8` | No | Yes | RtQuatRotate |
| `RtQuatRotate` | `—` | `0x31d160` | `0x74bdcc` | No | Yes | RtQuatRotate |
| `RtQuatRotate` | `—` | `0x31d160` | `0x74bde8` | No | Yes | RtQuatRotate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f918` | — | — | DATA | No | Yes |
| `0x31d0dc` | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | COMPUTED_CALL | Yes | Yes |
| `0x883718` | — | — | INDIRECTION | No | Yes |
| `0x8fdc28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
