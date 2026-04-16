# Function: `RestoreInfoForMatrix`

> **Qualified Name:** `CVehicleRecording::RestoreInfoForMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec2f4` |
| **Signature** | `void RestoreInfoForMatrix(CMatrix * mat, CVehicleStateEachFrame * pCarState)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x4ec2f4` .. `0x4ec3a3` |

## Function Metadata

**Comment:**

record.cpp:900
DWARF DIE: 5ca63c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ec2f4
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void RestoreInfoForMatrix(CMatrix * mat, CVehicleStateEachFrame * pCarState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: CVehicleStateEachFrame * | CVehicleStateEachFrame
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 */

/* record.cpp:900
   DWARF DIE: 5ca63c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::RestoreInfoForMatrix(CMatrix *mat,CVehicleStateEachFrame *pCarState)

{
  CVector CVar1;
  
                    /* Unresolved local var: CVector ThirdVec@[???] */
  mat->xx = (float)(int)pCarState->Matrix_xx / 127.0;
  mat->yx = (float)(int)pCarState->Matrix_yx / 127.0;
  mat->zx = (float)(int)pCarState->Matrix_zx / 127.0;
  mat->xy = (float)(int)pCarState->Matrix_xy / 127.0;
  mat->yy = (float)(int)pCarState->Matrix_yy / 127.0;
  mat->zy = (float)(int)pCarState->Matrix_zy / 127.0;
  CVar1 = CrossProduct((CVector *)mat,(CVector *)&mat->xy);
  mat->xz = CVar1.super_RwV3d.x;
  mat->yz = CVar1.super_RwV3d.y;
  mat->zz = CVar1.super_RwV3d.z;
  mat->tx = pCarState->CoorsX;
  mat->ty = pCarState->CoorsY;
  mat->tz = pCarState->CoorsZ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec304` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4ec304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ec314` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 3 | `0x4ec314` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4ec318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ec31c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 6 | `0x4ec320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5020, 4)` | Store value to memory address |
| 7 | `0x4ec320` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ec324` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x4ec324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ec328` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 11 | `0x4ec328` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4ec32c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 13 | `0x4ec330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 14 | `0x4ec330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4ec334` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x4ec334` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4ec338` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 18 | `0x4ec338` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4ec33c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 20 | `0x4ec340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 21 | `0x4ec340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ec344` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x4ec344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ec348` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 25 | `0x4ec348` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4ec34c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 27 | `0x4ec350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 28 | `0x4ec350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4ec354` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x4ec354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4ec358` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 32 | `0x4ec358` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 33 | `0x4ec35c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 34 | `0x4ec360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 35 | `0x4ec360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ec364` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x4ec364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ec368` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 39 | `0x4ec368` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4ec36c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 41 | `0x4ec370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 42 | `0x4ec370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ec374` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9, 8)` | Direct function call |
| 44 | `0x4ec374` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x4ec374` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x4ec374` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x4ec374` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x4ec374` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x4ec378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x4ec378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 51 | `0x4ec378` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4ec378` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4ec37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 54 | `0x4ec37c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ec380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4ec380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4ec384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x4ec384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4ec388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x4ec388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4ec38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x4ec38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ec390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x4ec390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4ec394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 66 | `0x4ec394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4ec3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCarState | (register, 0x4008, 8) | ? | — | 205 | 225 | 20 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 126 | 168 | 42 |
| mat | (register, 0x4000, 8) | ? | — | 206 | 227 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCarState | CVehicleStateEachFrame * | 1 |
| mat | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 27

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ec2f4 | — |
| stmt_0 | StmtNode | load | 0x4ec304 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ec304 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xa, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ec314 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ec314 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ec318 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ec31c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_12 | StmtNode | store | 0x4ec320 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ec320 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4ec324 | 8 |
| expr_17 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ec324 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xb, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ec328 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ec328 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ec32c | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_26 | StmtNode | store | 0x4ec330 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ec330 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4ec334 | 15 |
| expr_31 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ec334 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ec338 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ec338 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ec33c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x4ec340 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ec340 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4ec344 | 22 |
| expr_45 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ec344 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ec348 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ec348 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ec34c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_54 | StmtNode | store | 0x4ec350 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ec350 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4ec354 | 29 |
| expr_59 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ec354 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ec358 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ec358 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ec35c | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_68 | StmtNode | store | 0x4ec360 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ec360 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4ec364 | 36 |
| expr_73 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ec364 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xf, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ec368 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ec368 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ec36c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_82 | StmtNode | store | 0x4ec370 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ec370 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | call | 0x4ec374 | 43 |
| expr_87 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x100000c1, 8), (unique, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x4ec374 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ec374 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ec374 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ec374 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ec374 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | store | 0x4ec378 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | store | 0x4ec378 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ec378 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ec378 | 52 |
| expr_105 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_106 | StmtNode | store | 0x4ec37c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ec37c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4ec380 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ec380 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4ec384 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ec384 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4ec388 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ec388 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | store | 0x4ec38c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ec38c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4ec390 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ec390 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_130 | StmtNode | store | 0x4ec394 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ec394 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | return | 0x4ec3a0 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ec304 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4ec304 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xa, 8) | inferred |
| 2 | 0x4ec314 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 3 | 0x4ec314 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 4 | 0x4ec318 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x4ec31c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 6 | 0x4ec320 | *((unique, 0x10000021, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5020, 4) | exact |
| 7 | 0x4ec320 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4ec324 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x4ec324 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xb, 8) | inferred |
| 10 | 0x4ec328 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 11 | 0x4ec328 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 12 | 0x4ec32c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 13 | 0x4ec330 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 14 | 0x4ec330 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4ec334 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x4ec334 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 17 | 0x4ec338 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 18 | 0x4ec338 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 19 | 0x4ec33c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 20 | 0x4ec340 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 21 | 0x4ec340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4ec344 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x4ec344 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8) | inferred |
| 24 | 0x4ec348 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 25 | 0x4ec348 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 26 | 0x4ec34c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 27 | 0x4ec350 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 28 | 0x4ec350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x4ec354 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x4ec354 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 31 | 0x4ec358 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x4ec358 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 33 | 0x4ec35c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 34 | 0x4ec360 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 35 | 0x4ec360 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 36 | 0x4ec364 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x4ec364 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xf, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xf, 8) | inferred |
| 38 | 0x4ec368 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 39 | 0x4ec368 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 40 | 0x4ec36c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 41 | 0x4ec370 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 42 | 0x4ec370 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x4ec374 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x100000c1, 8), (unique, 0x100000c9, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9, 8) | inferred |
| 44 | 0x4ec374 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 45 | 0x4ec374 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 46 | 0x4ec374 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 47 | 0x4ec374 | (unique, 0x100000c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x4ec374 | (unique, 0x100000c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c9, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x4ec378 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 50 | 0x4ec378 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 51 | 0x4ec378 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x4ec378 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 53 | 0x4ec37c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 54 | 0x4ec37c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 55 | 0x4ec380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4ec380 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 57 | 0x4ec384 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x4ec384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 59 | 0x4ec388 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x4ec388 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 61 | 0x4ec38c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x4ec38c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 63 | 0x4ec390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x4ec390 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 65 | 0x4ec394 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 66 | 0x4ec394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 67 | 0x4ec3a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec2f4\n0x4ec3a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec2f4 | 0x4ec3a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec2f4\n0x4ec3a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ec2f4 | 0x4ec3a3 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCarState | CVehicleStateEachFrame * |
| parameter | mat | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestoreInfoForMatrix["RestoreInfoForMatrix"]
    CrossProduct_callee["CrossProduct"]
    RestoreInfoForMatrix -->|"call"| CrossProduct_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x4ec374` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872748` | — | — | INDIRECTION | No | Yes |
| `0x8b7ed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleRecording::RestoreInfoForMatrix | CVehicleRecording | WRITE | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

