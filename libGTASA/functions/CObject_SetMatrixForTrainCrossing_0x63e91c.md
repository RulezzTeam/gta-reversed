# Function: `SetMatrixForTrainCrossing`

> **Qualified Name:** `CObject::SetMatrixForTrainCrossing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63e91c` |
| **Signature** | `void SetMatrixForTrainCrossing(CMatrix * pMatr, float Angle)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x63e91c` .. `0x63e9db` |

## Function Metadata

**Comment:**

Object.cpp:1471
DWARF DIE: bac38d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63e91c
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void SetMatrixForTrainCrossing(CMatrix * pMatr, float Angle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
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
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* Object.cpp:1471
   DWARF DIE: bac38d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CObject::SetMatrixForTrainCrossing(CMatrix *pMatr,float Angle)

{
  float fVar1;
  float fVar2;
  CVector CVar3;
  RwV3d local_60;
  
                    /* Unresolved local var: CVector Forward@[???]
                       Unresolved local var: CVector TempUp@[???]
                       Unresolved local var: CVector TempForward@[???] */
  local_60.x = 0.0;
  local_60.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_60.z = 1.0;
  CVar3 = CrossProduct((CVector *)&local_60,(CVector *)pMatr);
                    /* Begin: inline float Sin(float f) */
  fVar1 = sinf(Angle);
                    /* Begin: inline float Cos(float f) */
  fVar2 = cosf(Angle);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_60.x = fVar1 * 0.0 + fVar2 * CVar3.super_RwV3d.x;
  local_60.y = fVar1 * 0.0 + fVar2 * CVar3.super_RwV3d.y;
  local_60.z = fVar1 + fVar2 * CVar3.super_RwV3d.z;
  CVar3 = CrossProduct((CVector *)pMatr,(CVector *)&local_60);
  pMatr->xz = CVar3.super_RwV3d.x;
  pMatr->yz = CVar3.super_RwV3d.y;
  pMatr->zz = CVar3.super_RwV3d.z;
  pMatr->xy = local_60.x;
  pMatr->yy = local_60.y;
  pMatr->zy = local_60.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63e91c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63e91c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63e94c` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 3 | `0x63e94c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x63e94c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x63e950` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 6 | `0x63e954` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x1000009c, 8), (unique, 0x100000a4, 8)` | Direct function call |
| 7 | `0x63e954` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x63e954` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x63e954` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x63e954` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x63e954` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x63e954` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 13 | `0x63e954` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x63e968` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 15 | `0x63e968` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x63e968` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x63e974` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 18 | `0x63e97c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 19 | `0x63e97c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x63e97c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x63e980` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x63e980` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x63e984` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 24 | `0x63e984` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x63e988` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 26 | `0x63e988` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x63e99c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 28 | `0x63e99c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x63e99c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x63e99c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x63e99c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x63e99c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x63e99c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x63e99c` | **CAST** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x63e99c` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 36 | `0x63e9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x63e9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 38 | `0x63e9a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63e9a0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63e9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 41 | `0x63e9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63e9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 43 | `0x63e9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63e9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 45 | `0x63e9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63e9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 47 | `0x63e9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63e9d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 43 | 172 | 129 |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 92 | 176 | 84 |
| fVar2 | (register, 0x5000, 4) | ? | — | 76 | 81 | 5 |
| fVar1 | (register, 0x5000, 4) | ? | — | 57 | 82 | 25 |
| Angle | (register, 0x5000, 4) | ? | — | 57 | 76 | 19 |
| pMatr | (register, 0x4000, 8) | ? | — | 455 | 466 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 402 | 461 | 59 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 402 | 403 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 403 | 404 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 404 | 404 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Angle | float | 1 |
| pMatr | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63e91c | — |
| stmt_0 | StmtNode | assignment | 0x63e91c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63e91c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63e94c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x63e94c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x63e94c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x63e950 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x63e954 | 6 |
| expr_13 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x1000009c, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x63e954 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63e954 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63e954 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63e954 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63e954 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63e954 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009c, 8) (register, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63e954 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x63e968 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x63e968 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63e968 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x63e974 | 17 |
| expr_35 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x63e97c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63e97c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63e97c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63e980 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x63e980 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63e984 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x63e984 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63e988 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63e988 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | call | 0x63e99c | 27 |
| expr_55 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x100000ac, 8), (unique, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x63e99c | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x63e99c | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63e99c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x63e99c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63e99c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5020, 4), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63e99c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5040, 4), (const, 0x5c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63e99c | 34 |
| expr_69 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63e99c | 35 |
| expr_71 | ExprNode | (unique, 0x100000b4, 8) (register, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x63e9a0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | store | 0x63e9a0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x63e9a0 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63e9a0 | 39 |
| expr_79 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_80 | StmtNode | store | 0x63e9a4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63e9a4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | store | 0x63e9ac | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x63e9ac | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | store | 0x63e9b4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63e9b4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | store | 0x63e9bc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x63e9bc | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | return | 0x63e9d8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63e91c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x63e91c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x63e94c | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 3 | 0x63e94c | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x63e94c | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x63e950 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x3f800000, 4) | inferred |
| 6 | 0x63e954 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x1000009c, 8), (unique, 0x100000a4, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x1000009c, 8), (unique, 0x100000a4, 8) | inferred |
| 7 | 0x63e954 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 8 | 0x63e954 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 9 | 0x63e954 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 10 | 0x63e954 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x63e954 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x63e954 | (unique, 0x1000009c, 8) = cast((register, 0x8, 8)) | (unique, 0x1000009c, 8) | (register, 0x8, 8) | inferred |
| 13 | 0x63e954 | (unique, 0x100000a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x63e968 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 15 | 0x63e968 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x39, 4) | inferred |
| 16 | 0x63e968 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x39, 4) | inferred |
| 17 | 0x63e974 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x63e97c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 19 | 0x63e97c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x4c, 4) | inferred |
| 20 | 0x63e97c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4c, 4) | inferred |
| 21 | 0x63e980 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x63e980 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x63e984 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x63e984 | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x63e988 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x63e988 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x63e99c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x100000ac, 8), (unique, 0x100000b4, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | inferred |
| 28 | 0x63e99c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 29 | 0x63e99c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 30 | 0x63e99c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 31 | 0x63e99c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x5c, 4) | inferred |
| 32 | 0x63e99c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0x5c, 4) | inferred |
| 33 | 0x63e99c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5040, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5040, 4), (const, 0x5c, 4) | inferred |
| 34 | 0x63e99c | (unique, 0x100000ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x63e99c | (unique, 0x100000b4, 8) = cast((register, 0x8, 8)) | (unique, 0x100000b4, 8) | (register, 0x8, 8) | inferred |
| 36 | 0x63e9a0 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 37 | 0x63e9a0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 38 | 0x63e9a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x63e9a0 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 40 | 0x63e9a4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 41 | 0x63e9a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x63e9ac | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 43 | 0x63e9ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x63e9b4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 45 | 0x63e9b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 46 | 0x63e9bc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 47 | 0x63e9bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 48 | 0x63e9d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63e91c\n0x63e9d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63e91c | 0x63e9d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63e91c\n0x63e9db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63e91c | 0x63e9db | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Angle | float |
| parameter | pMatr | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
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
    SetMatrixForTrainCrossing["SetMatrixForTrainCrossing"]
    SetMatrixForTrainCrossing_caller["SetMatrixForTrainCrossing"]
    SetMatrixForTrainCrossing_caller --> SetMatrixForTrainCrossing
    CrossProduct_callee["CrossProduct"]
    SetMatrixForTrainCrossing -->|"call"| CrossProduct_callee
    sinf_callee["sinf"]
    SetMatrixForTrainCrossing -->|"call"| sinf_callee
    cosf_callee["cosf"]
    SetMatrixForTrainCrossing -->|"call"| cosf_callee
    CrossProduct_callee["CrossProduct"]
    SetMatrixForTrainCrossing -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMatrixForTrainCrossing` | `CObject` | `0x32bfb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x63e954` | No | Yes | CrossProduct |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x63e968` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x63e97c` | No | Yes | cosf |
| `CrossProduct` | `—` | `0x31aad0` | `0x63e99c` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947088` | — | — | DATA | No | Yes |
| `0x32bfbc` | CObject::SetMatrixForTrainCrossing | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87adf8` | — | — | INDIRECTION | No | Yes |
| `0x8da2b0` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
