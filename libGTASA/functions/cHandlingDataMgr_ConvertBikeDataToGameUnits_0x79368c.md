# Function: `ConvertBikeDataToGameUnits`

> **Qualified Name:** `cHandlingDataMgr::ConvertBikeDataToGameUnits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79368c` |
| **Signature** | `void ConvertBikeDataToGameUnits(cHandlingDataMgr * this, tBikeHandlingData * pBikeHand)` |
| **Return Type** | `void` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x79368c` .. `0x79370b` |

## Function Metadata

**Comment:**

handlingMgr.cpp:467
DWARF DIE: 113c6ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ConvertBikeDataToGameUnits(cHandlingDataMgr * this, tBikeHandlingData * pBikeHand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79368c
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: void ConvertBikeDataToGameUnits(cHandlingDataMgr * this, tBikeHandlingData * pBikeHand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: tBikeHandlingData * | tBikeHandlingData
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 */

/* handlingMgr.cpp:467
   DWARF DIE: 113c6ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ConvertBikeDataToGameUnits(cHandlingDataMgr * this,
   tBikeHandlingData * pBikeHand) */

void __thiscall
cHandlingDataMgr::ConvertBikeDataToGameUnits(cHandlingDataMgr *this,tBikeHandlingData *pBikeHand)

{
  float fVar1;
  
  fVar1 = sinf((pBikeHand->fMaxBankAngle * 3.1415927) / 180.0);
  pBikeHand->fMaxBankAngle = fVar1;
  pBikeHand->fFullAnimAngle = (pBikeHand->fFullAnimAngle * 3.1415927) / 180.0;
  fVar1 = sinf((pBikeHand->fWheelieBalancePoint * 3.1415927) / 180.0);
  pBikeHand->fWheelieBalancePoint = fVar1;
  fVar1 = sinf((pBikeHand->fStoppieBalancePoint * 3.1415927) / 180.0);
  pBikeHand->fStoppieBalancePoint = fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7936a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7936a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7936b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 3 | `0x7936b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 4 | `0x7936bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 5 | `0x7936c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7936c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7936c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7936c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7936c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x7936c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7936cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 12 | `0x7936d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 13 | `0x7936d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 14 | `0x7936d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x7936d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7936dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43340000, 4)` | Floating-point division |
| 17 | `0x7936e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 18 | `0x7936e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7936e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7936e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 21 | `0x7936e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7936ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 23 | `0x7936f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 24 | `0x7936f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 25 | `0x7936f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 26 | `0x7936f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x793708` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 51 | 65 | 14 |
| fVar1 | (register, 0x5000, 4) | ? | — | 89 | 97 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 109 | 111 | 2 |
| pBikeHand | (register, 0x4008, 8) | ? | — | 258 | 265 | 7 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBikeHand | tBikeHandlingData * | 1 |
| this | cHandlingDataMgr * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79368c | — |
| stmt_0 | StmtNode | load | 0x7936a4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7936a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7936b4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7936b8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7936bc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x7936c0 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7936c0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7936c4 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7936c4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7936c8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7936c8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7936cc | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7936d0 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7936d4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x7936d8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7936d8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7936dc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x43340000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7936e0 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | load | 0x7936e4 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7936e4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7936e8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7936e8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7936ec | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7936f0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7936f4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x7936f8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7936f8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | return | 0x793708 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7936a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7936a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 2 | 0x7936b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 3 | 0x7936b8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 4 | 0x7936bc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 5 | 0x7936c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7936c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 7 | 0x7936c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7936c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x7936c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x7936c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 11 | 0x7936cc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 12 | 0x7936d0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 13 | 0x7936d4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 14 | 0x7936d8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 15 | 0x7936d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 16 | 0x7936dc | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43340000, 4) | inferred |
| 17 | 0x7936e0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 18 | 0x7936e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7936e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 20 | 0x7936e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 21 | 0x7936e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x7936ec | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 23 | 0x7936f0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 24 | 0x7936f4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 25 | 0x7936f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 26 | 0x7936f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 27 | 0x793708 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x79368c\n0x793708"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79368c | 0x793708 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79368c\n0x79370b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79368c | 0x79370b | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBikeHand | tBikeHandlingData * |
| parameter | this | cHandlingDataMgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertBikeDataToGameUnits["ConvertBikeDataToGameUnits"]
    ConvertBikeDataToGameUnits_caller["ConvertBikeDataToGameUnits"]
    ConvertBikeDataToGameUnits_caller --> ConvertBikeDataToGameUnits
    sinf_callee["sinf"]
    ConvertBikeDataToGameUnits -->|"call"| sinf_callee
    sinf_callee["sinf"]
    ConvertBikeDataToGameUnits -->|"call"| sinf_callee
    sinf_callee["sinf"]
    ConvertBikeDataToGameUnits -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertBikeDataToGameUnits` | `cHandlingDataMgr` | `0x32d200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7936bc` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7936e0` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7936f4` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9479b0` | — | — | DATA | No | Yes |
| `0x32d20c` | cHandlingDataMgr::ConvertBikeDataToGameUnits | cHandlingDataMgr | COMPUTED_CALL | Yes | Yes |
| `0x885270` | — | — | INDIRECTION | No | Yes |
| `0x9050a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | cHandlingDataMgr::ConvertBikeDataToGameUnits | cHandlingDataMgr | WRITE | Yes | Yes |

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

