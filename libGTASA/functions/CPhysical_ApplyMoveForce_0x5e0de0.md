# Function: `ApplyMoveForce`

> **Qualified Name:** `CPhysical::ApplyMoveForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0de0` |
| **Signature** | `void ApplyMoveForce(CPhysical * this, CVector vecForce)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5e0de0` .. `0x5e0e27` |

## Function Metadata

**Comment:**

Physical.cpp:472
DWARF DIE: a282c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ApplyMoveForce(CPhysical * this, CVector vecForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0de0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyMoveForce(CPhysical * this, CVector vecForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:472
   DWARF DIE: a282c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ApplyMoveForce(CPhysical * this, CVector vecForce) */

void __thiscall CPhysical::ApplyMoveForce(CPhysical *this,CVector vecForce)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = vecForce.super_RwV3d.z;
  if (((uint)this->m_nPhysicalFlags & 0x60) != 0) {
    return;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar3 = (this->m_vecMoveSpeed).super_RwV3d.y;
  fVar4 = (this->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
  if (((uint)this->m_nPhysicalFlags & 0x80) != 0) {
    fVar1 = 0.0;
  }
  fVar2 = 1.0 / this->m_fMass;
  (this->m_vecMoveSpeed).super_RwV3d.x =
       (this->m_vecMoveSpeed).super_RwV3d.x + fVar2 * vecForce.super_RwV3d.x;
  (this->m_vecMoveSpeed).super_RwV3d.y = fVar3 + fVar2 * vecForce.super_RwV3d.y;
  (this->m_vecMoveSpeed).super_RwV3d.z = fVar4 + fVar2 * fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0de0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5e0de0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5e0de0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5e0de0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5e0de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e0de4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100000ea, 4), (const, 0x60, 4)` | Bitwise AND |
| 6 | `0x5e0de4` | **CAST** | `(unique, 0x100000ea, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x5e0de8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x5e0de8` | **CBRANCH** | `` | `(ram, 0x5e0df0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5e0dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x5e0df0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x5e0df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5e0df4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 13 | `0x5e0df4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x5e0df4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e0df4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e0df4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e0df4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e0df4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e0df4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e0df8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x5e0df8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e0df8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e0df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e0dfc` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100000ee, 4), (const, 0x80, 4)` | Bitwise AND |
| 25 | `0x5e0dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x5e0dfc` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 27 | `0x5e0e08` | **CBRANCH** | `` | `(ram, 0x5e0e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5e0e08` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x5e0e0c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 30 | `0x5e0e0c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5e0e10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x5e0e10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x5e0e14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x5e0e14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x5e0e18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x5e0e18` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x5e0e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x5e0e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 39 | `0x5e0e1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e0e1c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e0e1c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e0e1c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e0e1c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e0e1c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e0e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 46 | `0x5e0e20` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e0e20` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e0e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5e0e24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5200, 4) | ? | — | 28 | 73 | 45 |
| fVar1 | (register, 0x5040, 4) | ? | — | 72 | 89 | 17 |
| fVar1 | (register, 0x5040, 4) | ? | — | 82 | 89 | 7 |
| fVar1 | (register, 0x5040, 4) | ? | — | 58 | 89 | 31 |
| this | (register, 0x4000, 8) | ? | — | 98 | 110 | 12 |
| fVar3 | (register, 0x50e0, 4) | ? | — | 22 | 71 | 49 |
| fVar2 | (register, 0x5060, 4) | ? | — | 63 | 72 | 9 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 82 | 85 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| vecForce | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5040, 4) | 0x5e0e0c | FLOAT_MULT@0x5e0e18 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0de0 | — |
| block_1 | BlockNode | B1 | 0x5e0df0 | — |
| block_2 | BlockNode | B2 | 0x5e0e08 | — |
| block_3 | BlockNode | B3 | 0x5e0e0c | — |
| block_4 | BlockNode | B4 | 0x5e0dec | — |
| stmt_0 | StmtNode | load | 0x5e0de0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e0de0 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e0de0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e0de0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e0de0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e0de4 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000ea, 4), (const, 0x60, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e0de4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e0de8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5e0de8 | 8 |
| expr_17 | ExprNode | None (ram, 0x5e0df0, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | return | 0x5e0dec | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5e0df0 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e0df0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5e0df4 | 12 |
| expr_25 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5e0df4 | 13 |
| expr_27 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e0df4 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e0df4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000022, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e0df4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e0df4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e0df4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e0df4 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5e0df8 | 20 |
| expr_41 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e0df8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e0df8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e0df8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e0dfc | 24 |
| expr_49 | ExprNode | (unique, 0x7e200, 4) (unique, 0x100000ee, 4), (const, 0x80, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e0dfc | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e0dfc | 26 |
| expr_53 | ExprNode | (unique, 0x100000ee, 4) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5e0e08 | 27 |
| expr_55 | ExprNode | None (ram, 0x5e0e0c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e0e08 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e0e0c | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e0e0c | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e0e10 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e0e10 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e0e14 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e0e14 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e0e18 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e0e18 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | store | 0x5e0e1c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | store | 0x5e0e1c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e0e1c | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e0e1c | 40 |
| expr_81 | ExprNode | (unique, 0x10000052, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e0e1c | 41 |
| expr_83 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e0e1c | 42 |
| expr_85 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e0e1c | 43 |
| expr_87 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e0e1c | 44 |
| expr_89 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000aa, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x5e0e20 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e0e20 | 46 |
| expr_93 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e0e20 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e0e20 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | return | 0x5e0e24 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e0de0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5e0de0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x5e0de0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x5e0de0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x5e0de0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 5 | 0x5e0de4 | (unique, 0x24300, 4) = int_and((unique, 0x100000ea, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x100000ea, 4), (const, 0x60, 4) | inferred |
| 6 | 0x5e0de4 | (unique, 0x100000ea, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000ea, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x5e0de8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 8 | 0x5e0de8 | if ((unique, 0x31500, 1)) goto (ram, 0x5e0df0, 1) |  | (ram, 0x5e0df0, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x5e0dec | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x5e0df0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x5e0df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 12 | 0x5e0df4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 13 | 0x5e0df4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x5e0df4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 15 | 0x5e0df4 | (unique, 0x10000022, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e0df4 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 17 | 0x5e0df4 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5e0df4 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5e0df4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5e0df8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x5e0df8 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 22 | 0x5e0df8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5e0df8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5e0dfc | (unique, 0x7e200, 4) = int_and((unique, 0x100000ee, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (unique, 0x100000ee, 4), (const, 0x80, 4) | inferred |
| 25 | 0x5e0dfc | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 26 | 0x5e0dfc | (unique, 0x100000ee, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000ee, 4) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x5e0e08 | if ((register, 0x108, 1)) goto (ram, 0x5e0e0c, 1) |  | (ram, 0x5e0e0c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x5e0e08 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x5e0e0c | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 30 | 0x5e0e0c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x5e0e10 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x5e0e10 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x5e0e14 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x5e0e14 | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x5e0e18 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x5e0e18 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x5e0e1c | *((unique, 0x100000a2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5000, 4) | exact |
| 38 | 0x5e0e1c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 39 | 0x5e0e1c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 40 | 0x5e0e1c | (unique, 0x10000052, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5e0e1c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 42 | 0x5e0e1c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5e0e1c | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5e0e1c | (unique, 0x282500, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | inferred |
| 45 | 0x5e0e20 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 46 | 0x5e0e20 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 47 | 0x5e0e20 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5e0e20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 49 | 0x5e0e24 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0de0\n0x5e0de8"]
    BB1["Block 1\n0x5e0df0\n0x5e0e08"]
    BB2["Block 2\n0x5e0e08\n0x5e0e08"]
    BB3["Block 3\n0x5e0e0c\n0x5e0e24"]
    BB4["Block 4\n0x5e0dec\n0x5e0dec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0de0 | 0x5e0de8 | 0 | 2 |
| 1 | 0x5e0df0 | 0x5e0e08 | 1 | 2 |
| 2 | 0x5e0e08 | 0x5e0e08 | 1 | 1 |
| 3 | 0x5e0e0c | 0x5e0e24 | 2 | 0 |
| 4 | 0x5e0dec | 0x5e0dec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0de0\n0x5e0deb"]
    BB1["Block 1\n0x5e0dec\n0x5e0def"]
    BB2["Block 2\n0x5e0df0\n0x5e0e27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0de0 | 0x5e0deb | 3 |
| 1 | 0x5e0dec | 0x5e0def | 1 |
| 2 | 0x5e0df0 | 0x5e0e27 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | vecForce | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyMoveForce["ApplyMoveForce"]
    ApplyMoveForce_caller["ApplyMoveForce"]
    ApplyMoveForce_caller --> ApplyMoveForce
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942590` | — | — | DATA | No | Yes |
| `0x3229cc` | CPhysical::ApplyMoveForce | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878da8` | — | — | INDIRECTION | No | Yes |
| `0x8d1750` | — | — | DATA | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
