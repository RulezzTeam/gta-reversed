# Function: `RemoveAllExplosionsInArea`

> **Qualified Name:** `CExplosion::RemoveAllExplosionsInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe3b8` |
| **Signature** | `void RemoveAllExplosionsInArea(CVector Centre, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CExplosion` |
| **Class** | `CExplosion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7fe3b8` .. `0x7fe40f` |

## Function Metadata

**Comment:**

Explosion.cpp:1355
DWARF DIE: 12ff008
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fe3b8
 * Qualified namespace: CExplosion
 * Class / struct (namespace): CExplosion
 * Signature: void RemoveAllExplosionsInArea(CVector Centre, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: long | long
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

/* Explosion.cpp:1355
   DWARF DIE: 12ff008
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CExplosion::RemoveAllExplosionsInArea(CVector Centre,float Radius)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: float DistSqr@[???] */
  lVar1 = 0;
  do {
    if ((*(UInt8 *)((long)(gaExplosion[0].m_fuelDir + -2) + lVar1) != '\0') &&
       (fVar3 = Centre.super_RwV3d.y - *(float *)((long)gaExplosion[0].m_fuelDir + lVar1 + -0x40),
       fVar2 = Centre.super_RwV3d.x - *(float *)((long)gaExplosion[0].m_fuelDir + lVar1 + -0x44),
       fVar4 = Centre.super_RwV3d.z - *(float *)((long)(gaExplosion[0].m_fuelDir + -5) + lVar1),
       fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4 < Radius * Radius)) {
      *(UInt8 *)((long)(gaExplosion[0].m_fuelDir + -2) + lVar1) = '\0';
    }
    lVar1 = lVar1 + 0x88;
  } while (lVar1 != 0x880);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fe3b8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7fe3b8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7fe3b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7fe3bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7fe3c0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 5 | `0x7fe3c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7fe3cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7fe3cc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fe3cc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7fe3cc` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000098, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7fe3cc` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (register, 0x4040, 8)` | Integer addition |
| 11 | `0x7fe3cc` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 12 | `0x7fe3cc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 13 | `0x7fe3d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x7fe3d0` | **CBRANCH** | `` | `(ram, 0x7fe400, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7fe3d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x7fe3d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x7fe3d4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fe3d4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fe3d4` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffbc, 8)` | Integer addition |
| 20 | `0x7fe3d4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000018, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fe3d4` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (unique, 0x100000a8, 8)` | Integer addition |
| 22 | `0x7fe3d4` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 23 | `0x7fe3d4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000028, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fe3d4` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (unique, 0x100000c0, 8)` | Integer addition |
| 25 | `0x7fe3d4` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 26 | `0x7fe3d4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 27 | `0x7fe3d4` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 28 | `0x7fe3d4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 29 | `0x7fe3d8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x7fe3d8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7fe3d8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000038, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fe3d8` | **PTRADD** | `(unique, 0x10000120, 8)` | `(unique, 0x100000e0, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7fe3d8` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (register, 0x4040, 8)` | Integer addition |
| 34 | `0x7fe3d8` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 35 | `0x7fe3d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 36 | `0x7fe3dc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 37 | `0x7fe3e0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 38 | `0x7fe3e4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 39 | `0x7fe3e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 40 | `0x7fe3e8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x7fe3ec` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 42 | `0x7fe3f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 43 | `0x7fe3f0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x7fe3f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 45 | `0x7fe3f8` | **CBRANCH** | `` | `(ram, 0x7fe400, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7fe3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x7fe3fc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7fe3fc` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000058, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7fe3fc` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x100000f8, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7fe3fc` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (register, 0x4040, 8)` | Integer addition |
| 51 | `0x7fe3fc` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 52 | `0x7fe3fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 53 | `0x7fe400` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer addition |
| 54 | `0x7fe404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x880, 8)` | Integer inequality comparison (!=) |
| 55 | `0x7fe408` | **CBRANCH** | `` | `(ram, 0x7fe3c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7fe40c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5060, 4) | ? | — | 2 | 2 | 0 |
| fVar2 | (register, 0x5080, 4) | ? | — | 49 | 59 | 10 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 89 | 159 | 70 |
| lVar1 | (register, 0x4040, 8) | ? | — | 89 | 241 | 152 |
| lVar1 | (register, 0x4040, 8) | ? | — | 1 | 159 | 158 |
| Centre | (VARIABLE, 0x0, 12) | ? | — | 107 | 110 | 3 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 61 | 66 | 5 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 44 | 54 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Centre | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x7fe3c8 | INT_ADD@0x7fe3cc, INT_ADD@0x7fe3d4, INT_ADD@0x7fe3d4, INT_ADD@0x7fe3d8, INT_ADD@0x7fe3f... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fe3b8 | — |
| block_1 | BlockNode | B1 | 0x7fe3c8 | — |
| block_2 | BlockNode | B2 | 0x7fe3d4 | — |
| block_3 | BlockNode | B3 | 0x7fe3fc | — |
| block_4 | BlockNode | B4 | 0x7fe400 | — |
| block_5 | BlockNode | B5 | 0x7fe40c | — |
| stmt_0 | StmtNode | assignment | 0x7fe3b8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fe3b8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fe3b8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fe3bc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fe3c0 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fe3c8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7fe3cc | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fe3cc | 7 |
| expr_15 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fe3cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000048, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fe3cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000098, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x7fe3cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fe3cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000108, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fe3cc | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fe3d0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7fe3d0 | 14 |
| expr_29 | ExprNode | None (ram, 0x7fe400, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7fe3d4 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7fe3d4 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fe3d4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fe3d4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fe3d4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fe3d4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000018, 8), (const, 0x48, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fe3d4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fe3d4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fe3d4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000028, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fe3d4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fe3d4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fe3d4 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000168, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fe3d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fe3d4 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000178, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7fe3d8 | 29 |
| expr_59 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fe3d8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fe3d8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000038, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fe3d8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000e0, 8), (const, 0xfffffffffffffffb, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x7fe3d8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fe3d8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000120, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fe3d8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fe3dc | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fe3e0 | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fe3e4 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fe3e8 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fe3e8 | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fe3ec | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fe3f0 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fe3f0 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fe3f4 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7fe3f8 | 45 |
| expr_91 | ExprNode | None (ram, 0x7fe400, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | store | 0x7fe3fc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fe3fc | 47 |
| expr_95 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fe3fc | 48 |
| expr_97 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000058, 8), (const, 0x48, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fe3fc | 49 |
| expr_99 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000f8, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_100 | StmtNode | assignment | 0x7fe3fc | 50 |
| expr_101 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fe3fc | 51 |
| expr_103 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000138, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fe3fc | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000198, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fe400 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fe404 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x880, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x7fe408 | 55 |
| expr_111 | ExprNode | None (ram, 0x7fe3c8, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | return | 0x7fe40c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fe3b8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7fe3b8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7fe3b8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7fe3bc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7fe3c0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x7fe3c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7fe3cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7fe3cc | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 8 | 0x7fe3cc | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x48, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000048, 8), (const, 0x48, 8) | inferred |
| 9 | 0x7fe3cc | (unique, 0x10000108, 8) = ptradd((unique, 0x10000098, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 10 | 0x7fe3cc | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (register, 0x4040, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (register, 0x4040, 8) | exact |
| 11 | 0x7fe3cc | (unique, 0x10000150, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000108, 8) | inferred |
| 12 | 0x7fe3cc | (unique, 0xbc00, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8) | inferred |
| 13 | 0x7fe3d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x7fe3d0 | if ((unique, 0x31500, 1)) goto (ram, 0x7fe400, 1) |  | (ram, 0x7fe400, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x7fe3d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x7fe3d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x7fe3d4 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 18 | 0x7fe3d4 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 19 | 0x7fe3d4 | (unique, 0x100000a8, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffbc, 8) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffbc, 8) | exact |
| 20 | 0x7fe3d4 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x48, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000018, 8), (const, 0x48, 8) | inferred |
| 21 | 0x7fe3d4 | (unique, 0x10000168, 8) = (unique, 0x10000160, 8) + (unique, 0x100000a8, 8) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (unique, 0x100000a8, 8) | exact |
| 22 | 0x7fe3d4 | (unique, 0x100000c0, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffc0, 8) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 23 | 0x7fe3d4 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x48, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000028, 8), (const, 0x48, 8) | inferred |
| 24 | 0x7fe3d4 | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (unique, 0x100000c0, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (unique, 0x100000c0, 8) | exact |
| 25 | 0x7fe3d4 | (unique, 0x10000160, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000b0, 8) | inferred |
| 26 | 0x7fe3d4 | (unique, 0xef00, 8) = cast((unique, 0x10000168, 8)) | (unique, 0xef00, 8) | (unique, 0x10000168, 8) | inferred |
| 27 | 0x7fe3d4 | (unique, 0x10000170, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000c8, 8) | inferred |
| 28 | 0x7fe3d4 | (unique, 0x1a2300, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000178, 8) | inferred |
| 29 | 0x7fe3d8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x7fe3d8 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 31 | 0x7fe3d8 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x48, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000038, 8), (const, 0x48, 8) | inferred |
| 32 | 0x7fe3d8 | (unique, 0x10000120, 8) = ptradd((unique, 0x100000e0, 8), (const, 0xfffffffffffffffb, 8), (const, 0xc, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000e0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x... | inferred |
| 33 | 0x7fe3d8 | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (register, 0x4040, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (register, 0x4040, 8) | exact |
| 34 | 0x7fe3d8 | (unique, 0x10000180, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000120, 8) | inferred |
| 35 | 0x7fe3d8 | (unique, 0xc000, 8) = cast((unique, 0x10000188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8) | inferred |
| 36 | 0x7fe3dc | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 37 | 0x7fe3e0 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 38 | 0x7fe3e4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 39 | 0x7fe3e8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 40 | 0x7fe3e8 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x7fe3ec | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 42 | 0x7fe3f0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 43 | 0x7fe3f0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x7fe3f4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x7fe3f8 | if ((register, 0x100, 1)) goto (ram, 0x7fe400, 1) |  | (ram, 0x7fe400, 1), (register, 0x100, 1) | inferred |
| 46 | 0x7fe3fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 47 | 0x7fe3fc | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 48 | 0x7fe3fc | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x48, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000058, 8), (const, 0x48, 8) | inferred |
| 49 | 0x7fe3fc | (unique, 0x10000138, 8) = ptradd((unique, 0x100000f8, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000f8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 50 | 0x7fe3fc | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (register, 0x4040, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (register, 0x4040, 8) | exact |
| 51 | 0x7fe3fc | (unique, 0x10000190, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000138, 8) | inferred |
| 52 | 0x7fe3fc | (unique, 0xbc00, 8) = cast((unique, 0x10000198, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000198, 8) | inferred |
| 53 | 0x7fe400 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x88, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | exact |
| 54 | 0x7fe404 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x880, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x880, 8) | inferred |
| 55 | 0x7fe408 | if ((register, 0x108, 1)) goto (ram, 0x7fe3c8, 1) |  | (ram, 0x7fe3c8, 1), (register, 0x108, 1) | inferred |
| 56 | 0x7fe40c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe3b8\n0x7fe3c4"]
    BB1["Block 1\n0x7fe3c8\n0x7fe3d0"]
    BB2["Block 2\n0x7fe3d4\n0x7fe3f8"]
    BB3["Block 3\n0x7fe3fc\n0x7fe3fc"]
    BB4["Block 4\n0x7fe400\n0x7fe408"]
    BB5["Block 5\n0x7fe40c\n0x7fe40c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fe3b8 | 0x7fe3c4 | 0 | 1 |
| 1 | 0x7fe3c8 | 0x7fe3d0 | 2 | 2 |
| 2 | 0x7fe3d4 | 0x7fe3f8 | 1 | 2 |
| 3 | 0x7fe3fc | 0x7fe3fc | 1 | 1 |
| 4 | 0x7fe400 | 0x7fe408 | 3 | 2 |
| 5 | 0x7fe40c | 0x7fe40c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe3b8\n0x7fe3c7"]
    BB1["Block 1\n0x7fe3c8\n0x7fe3d3"]
    BB2["Block 2\n0x7fe3d4\n0x7fe3fb"]
    BB3["Block 3\n0x7fe3fc\n0x7fe3ff"]
    BB4["Block 4\n0x7fe400\n0x7fe40b"]
    BB5["Block 5\n0x7fe40c\n0x7fe40f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fe3b8 | 0x7fe3c7 | 4 |
| 1 | 0x7fe3c8 | 0x7fe3d3 | 3 |
| 2 | 0x7fe3d4 | 0x7fe3fb | 10 |
| 3 | 0x7fe3fc | 0x7fe3ff | 1 |
| 4 | 0x7fe400 | 0x7fe40b | 3 |
| 5 | 0x7fe40c | 0x7fe40f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Centre | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllExplosionsInArea["RemoveAllExplosionsInArea"]
    RemoveAllExplosionsInArea_caller["RemoveAllExplosionsInArea"]
    RemoveAllExplosionsInArea_caller --> RemoveAllExplosionsInArea
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAllExplosionsInArea` | `CExplosion` | `0x322aa0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942600` | — | — | DATA | No | Yes |
| `0x322aac` | CExplosion::RemoveAllExplosionsInArea | CExplosion | COMPUTED_CALL | Yes | Yes |
| `0x887a08` | — | — | INDIRECTION | No | Yes |
| `0x90fbb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe28000` | — | CExplosion::RemoveAllExplosionsInArea | CExplosion | DATA | Yes | Yes |

## Class Context: `CExplosion`

```mermaid
classDiagram
    class CExplosion {
        eExplosionType m_eExplosionType
        CVector m_vecExplosionPosition
        float m_fExplosionRadius
        float m_fExplosionPropagationRate
        CEntity * m_pEntExplosionOwner
        AddExplosion()
        Update()
        RemoveAllExplosionsInArea()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

