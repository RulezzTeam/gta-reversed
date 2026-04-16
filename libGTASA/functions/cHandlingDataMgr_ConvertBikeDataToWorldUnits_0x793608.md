# Function: `ConvertBikeDataToWorldUnits`

> **Qualified Name:** `cHandlingDataMgr::ConvertBikeDataToWorldUnits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793608` |
| **Signature** | `void ConvertBikeDataToWorldUnits(cHandlingDataMgr * this, tBikeHandlingData * pBikeHand)` |
| **Return Type** | `void` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x793608` .. `0x79368b` |

## Function Metadata

**Comment:**

handlingMgr.cpp:459
DWARF DIE: 113c60a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ConvertBikeDataToWorldUnits(cHandlingDataMgr * this, tBikeHandlingData * pBikeHand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x793608
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: void ConvertBikeDataToWorldUnits(cHandlingDataMgr * this, tBikeHandlingData * pBikeHand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 * TYPE: float | float
 * TYPE: tBikeHandlingData * | tBikeHandlingData
 */

/* handlingMgr.cpp:459
   DWARF DIE: 113c60a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ConvertBikeDataToWorldUnits(cHandlingDataMgr * this,
   tBikeHandlingData * pBikeHand) */

void __thiscall
cHandlingDataMgr::ConvertBikeDataToWorldUnits(cHandlingDataMgr *this,tBikeHandlingData *pBikeHand)

{
  float fVar1;
  
                    /* Begin: inline float ASin(float f) */
  fVar1 = asinf(pBikeHand->fMaxBankAngle);
  pBikeHand->fMaxBankAngle = (fVar1 * 180.0) / 3.1415927;
  pBikeHand->fFullAnimAngle = (pBikeHand->fFullAnimAngle * 180.0) / 3.1415927;
                    /* Begin: inline float ASin(float f) */
  fVar1 = asinf(pBikeHand->fWheelieBalancePoint);
  pBikeHand->fWheelieBalancePoint = (fVar1 * 180.0) / 3.1415927;
                    /* Begin: inline float ASin(float f) */
  fVar1 = asinf(pBikeHand->fStoppieBalancePoint);
  pBikeHand->fStoppieBalancePoint = (fVar1 * 180.0) / 3.1415927;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79361c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x79361c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x793620` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 3 | `0x793630` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x793630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x793638` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x793638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79363c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 8 | `0x793640` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 9 | `0x793644` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 10 | `0x793648` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 11 | `0x79364c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x79364c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 13 | `0x79364c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79364c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x793654` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5020, 4)` | Direct function call |
| 16 | `0x793658` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x793658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79365c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 19 | `0x793660` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 20 | `0x793664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 21 | `0x793664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79366c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5020, 4)` | Direct function call |
| 23 | `0x793670` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 24 | `0x793674` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 25 | `0x793678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 26 | `0x793678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x793688` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar1 | (register, 0x5000, 4) | ? | — | 27 | 54 | 27 |
| fVar1 | (register, 0x5000, 4) | ? | — | 82 | 89 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 105 | 106 | 1 |
| pBikeHand | (register, 0x4008, 8) | ? | — | 340 | 347 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cHandlingDataMgr * | 1 |
| pBikeHand | tBikeHandlingData * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x793608 | — |
| stmt_0 | StmtNode | load | 0x79361c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79361c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | call | 0x793620 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x32a830, 8), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x793630 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x793630 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x793638 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x793638 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79363c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x793640 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43340000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x793644 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x793648 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_22 | StmtNode | store | 0x79364c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x79364c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x79364c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79364c | 14 |
| expr_29 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | call | 0x793654 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x32a830, 8), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | load | 0x793658 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x793658 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79365c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x793660 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_40 | StmtNode | store | 0x793664 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x793664 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | call | 0x79366c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x32a830, 8), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x793670 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x793674 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_50 | StmtNode | store | 0x793678 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x793678 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | return | 0x793688 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79361c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x79361c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 2 | 0x793620 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5000, 4) | inferred |
| 3 | 0x793630 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x793630 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 5 | 0x793638 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x793638 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 7 | 0x79363c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 8 | 0x793640 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x43340000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43340000, 4) | inferred |
| 9 | 0x793644 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 10 | 0x793648 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 11 | 0x79364c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 12 | 0x79364c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 13 | 0x79364c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 14 | 0x79364c | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 15 | 0x793654 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5020, 4) | inferred |
| 16 | 0x793658 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x793658 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 18 | 0x79365c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 19 | 0x793660 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 20 | 0x793664 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 21 | 0x793664 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x79366c | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5020, 4) | inferred |
| 23 | 0x793670 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 24 | 0x793674 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 25 | 0x793678 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 26 | 0x793678 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 27 | 0x793688 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x793608\n0x793688"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793608 | 0x793688 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x793608\n0x79368b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x793608 | 0x79368b | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cHandlingDataMgr * |
| parameter | pBikeHand | tBikeHandlingData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a830, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertBikeDataToWorldUnits["ConvertBikeDataToWorldUnits"]
    asinf_callee["asinf"]
    ConvertBikeDataToWorldUnits -->|"call"| asinf_callee
    asinf_callee["asinf"]
    ConvertBikeDataToWorldUnits -->|"call"| asinf_callee
    asinf_callee["asinf"]
    ConvertBikeDataToWorldUnits -->|"call"| asinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x793620` | No | Yes | asinf |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x793654` | No | Yes | asinf |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x79366c` | No | Yes | asinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885268` | — | — | INDIRECTION | No | Yes |
| `0x905080` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | cHandlingDataMgr::ConvertBikeDataToWorldUnits | cHandlingDataMgr | WRITE | Yes | Yes |

## Class Context: `cHandlingDataMgr`

```mermaid
classDiagram
    class cHandlingDataMgr {
        float m_fCoefficientOfRestitution
        float m_fWheelFriction
        float[3] m_aResistanceTable
        tHandlingData[210] m_aHandlingData
        tBikeHandlingData[13] m_aBikeHandlingData
        FindExactWord()
        ConvertDataToGameUnits()
        GetHandlingId()
        GetBoatPointer()
        ConvertBikeDataToGameUnits()
    }
    note "No inheritance relations found"
```

