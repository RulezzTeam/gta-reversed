# Function: `FindSwatPositionRelativeToHeli`

> **Qualified Name:** `CHeli::FindSwatPositionRelativeToHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7945ec` |
| **Signature** | `CVector FindSwatPositionRelativeToHeli(CHeli * this, Int32 SwatNumber)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7945ec` .. `0x794623` |

## Function Metadata

**Comment:**

Heli.cpp:1771
DWARF DIE: 114c287
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector FindSwatPositionRelativeToHeli(CHeli * this, Int32 SwatNumber)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7945ec
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: CVector FindSwatPositionRelativeToHeli(CHeli * this, Int32 SwatNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: CHeli * | CHeli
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
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:1771
   DWARF DIE: 114c287
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector FindSwatPositionRelativeToHeli(CHeli * this, Int32 SwatNumber)
    */

CVector __thiscall CHeli::FindSwatPositionRelativeToHeli(CHeli *this,Int32 SwatNumber)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  RwReal RVar4;
  CVector CVar5;
  
  RVar4 = 0.0;
  uVar3 = 0;
  uVar2 = 0;
  if ((uint)SwatNumber < 4) {
    uVar1 = -(ulong)((uint)SwatNumber >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)SwatNumber << 2;
    uVar3 = *(undefined4 *)((long)&DAT_00861c70 + uVar1);
    uVar2 = *(undefined4 *)((long)&DAT_00861c80 + uVar1);
    RVar4 = -0.5;
  }
  CVar5.super_RwV3d.y = (RwReal)uVar3;
  CVar5.super_RwV3d.x = (RwReal)uVar2;
  CVar5.super_RwV3d.z = RVar4;
  return (CVector)CVar5.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7945ec` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7945ec` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000045, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7945ec` | **CAST** | `(unique, 0x10000045, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x7945f4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7945f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7945fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000049, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 6 | `0x7945fc` | **CBRANCH** | `` | `(ram, 0x794620, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7945fc` | **CAST** | `(unique, 0x10000049, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 8 | `0x794608` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Left bit shift |
| 9 | `0x794608` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000020, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x794608` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 11 | `0x794608` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 12 | `0x794608` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 13 | `0x794608` | **INT_RIGHT** | `(unique, 0x10000020, 4)` | `(unique, 0x1000004d, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 14 | `0x794608` | **CAST** | `(unique, 0x1000004d, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 15 | `0x794614` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (register, 0x4040, 8)` | Integer addition |
| 16 | `0x794614` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 17 | `0x794614` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x861c70, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x794614` | **CAST** | `(unique, 0x10000051, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 19 | `0x794614` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 20 | `0x794618` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8)` | Integer addition |
| 21 | `0x794618` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 22 | `0x794618` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x861c80, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x794618` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 24 | `0x794618` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 25 | `0x79461c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 26 | `0x794620` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000079, 12)` | Return from current function |
| 27 | `0x794620` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 28 | `0x794620` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 29 | `0x794620` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x794620` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x794620` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x794620` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 33 | `0x794620` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000071, 4)` | Direct copy/assignment of a value |
| 34 | `0x794620` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000075, 4)` | Direct copy/assignment of a value |
| 35 | `0x794620` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 36 | `0x794620` | **CAST** | `(unique, 0x10000075, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 37 | `0x794620` | **CAST** | `(unique, 0x10000079, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | ? | — | 47 | 70 | 23 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 84 | 155 | 71 |
| uVar2 | (register, 0x5000, 4) | ? | — | 119 | 154 | 35 |
| uVar2 | (register, 0x5000, 4) | ? | — | 23 | 119 | 96 |
| uVar2 | (register, 0x5000, 4) | ? | — | 71 | 119 | 48 |
| RVar4 | (register, 0x5040, 4) | ? | — | 129 | 143 | 14 |
| RVar4 | (register, 0x5040, 4) | ? | — | 1 | 129 | 128 |
| RVar4 | (register, 0x5040, 4) | ? | — | 76 | 129 | 53 |
| uVar3 | (register, 0x5020, 4) | ? | — | 124 | 153 | 29 |
| uVar3 | (register, 0x5020, 4) | ? | — | 17 | 124 | 107 |
| uVar3 | (register, 0x5020, 4) | ? | — | 64 | 124 | 60 |
| SwatNumber | (register, 0x4008, 4) | ? | — | 146 | 148 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHeli * | 1 |
| SwatNumber | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x5000, 4) | 0x794620 | CAST@0x794620 |
| RVar4 | (register, 0x5040, 4) | 0x794620 | COPY@0x794620 |
| uVar3 | (register, 0x5020, 4) | 0x794620 | CAST@0x794620 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 26

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7945ec | — |
| block_1 | BlockNode | B1 | 0x794600 | — |
| block_2 | BlockNode | B2 | 0x794620 | — |
| stmt_0 | StmtNode | assignment | 0x7945ec | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7945ec | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (unique, 0x10000045, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7945ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000045, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7945f4 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7945f8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7945fc | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000049, 4), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7945fc | 6 |
| expr_13 | ExprNode | None (ram, 0x794620, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7945fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000049, 4) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x794608 | 8 |
| expr_17 | ExprNode | (unique, 0x67500, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x794608 | 9 |
| expr_19 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x794608 | 10 |
| expr_21 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x794608 | 11 |
| expr_23 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x794608 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x794608 | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 4) (unique, 0x1000004d, 4), (const, 0x1f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x794608 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004d, 4) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x794614 | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | load | 0x794614 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x794614 | 17 |
| expr_35 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x861c70, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x794614 | 18 |
| expr_37 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000035, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x794614 | 19 |
| expr_39 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000059, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x794618 | 20 |
| expr_41 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | load | 0x794618 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x794618 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x861c80, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x794618 | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x794618 | 24 |
| expr_49 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000069, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79461c | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0xbf000000, 4) | — | — |
| stmt_52 | StmtNode | return | 0x794620 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (unique, 0x10000079, 12) | — | — |
| stmt_54 | StmtNode | assignment | 0x794620 | 27 |
| expr_55 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x794620 | 28 |
| expr_57 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x794620 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x794620 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x794620 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x794620 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x794620 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x10000071, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x794620 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x10000075, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x794620 | 35 |
| expr_71 | ExprNode | (unique, 0x10000071, 4) (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x794620 | 36 |
| expr_73 | ExprNode | (unique, 0x10000075, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x794620 | 37 |
| expr_75 | ExprNode | (unique, 0x10000079, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7945ec | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7945ec | (register, 0x4008, 8) = int_zext((unique, 0x10000045, 4)) | (register, 0x4008, 8) | (unique, 0x10000045, 4) | inferred |
| 2 | 0x7945ec | (unique, 0x10000045, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000045, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x7945f4 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7945f8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7945fc | (unique, 0x1d00, 1) = int_less((unique, 0x10000049, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000049, 4), (const, 0x4, 4) | inferred |
| 6 | 0x7945fc | if ((unique, 0x1d00, 1)) goto (ram, 0x794620, 1) |  | (ram, 0x794620, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x7945fc | (unique, 0x10000049, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000049, 4) | (register, 0x4008, 4) | inferred |
| 8 | 0x794608 | (unique, 0x67500, 8) = int_left((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 9 | 0x794608 | (unique, 0x67600, 8) = int_zext((unique, 0x10000020, 4)) | (unique, 0x67600, 8) | (unique, 0x10000020, 4) | inferred |
| 10 | 0x794608 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 11 | 0x794608 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 12 | 0x794608 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 13 | 0x794608 | (unique, 0x10000020, 4) = int_right((unique, 0x1000004d, 4), (const, 0x1f, 8)) | (unique, 0x10000020, 4) | (unique, 0x1000004d, 4), (const, 0x1f, 8) | inferred |
| 14 | 0x794608 | (unique, 0x1000004d, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000004d, 4) | (register, 0x4008, 4) | inferred |
| 15 | 0x794614 | (unique, 0x10000059, 8) = (unique, 0x10000051, 8) + (register, 0x4040, 8) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (register, 0x4040, 8) | exact |
| 16 | 0x794614 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 17 | 0x794614 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x861c70, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x861c70, 8) | inferred |
| 18 | 0x794614 | (unique, 0x10000051, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000035, 8) | inferred |
| 19 | 0x794614 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000059, 8) | inferred |
| 20 | 0x794618 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (register, 0x4040, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8) | exact |
| 21 | 0x794618 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 22 | 0x794618 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x861c80, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x861c80, 8) | inferred |
| 23 | 0x794618 | (unique, 0x10000061, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x10000061, 8) | (unique, 0x1000003d, 8) | inferred |
| 24 | 0x794618 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000069, 8) | inferred |
| 25 | 0x79461c | (register, 0x5040, 4) = copy((const, 0xbf000000, 4)) | (register, 0x5040, 4) | (const, 0xbf000000, 4) | inferred |
| 26 | 0x794620 | return (unique, 0x10000079, 12) |  | (const, 0x0, 8), (unique, 0x10000079, 12) | inferred |
| 27 | 0x794620 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 28 | 0x794620 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x794620 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x794620 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x794620 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x794620 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 33 | 0x794620 | (register, 0x5020, 4) = copy((unique, 0x10000071, 4)) | (register, 0x5020, 4) | (unique, 0x10000071, 4) | inferred |
| 34 | 0x794620 | (register, 0x5000, 4) = copy((unique, 0x10000075, 4)) | (register, 0x5000, 4) | (unique, 0x10000075, 4) | inferred |
| 35 | 0x794620 | (unique, 0x10000071, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000071, 4) | (register, 0x5020, 4) | inferred |
| 36 | 0x794620 | (unique, 0x10000075, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000075, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x794620 | (unique, 0x10000079, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000079, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7945ec\n0x7945fc"]
    BB1["Block 1\n0x794600\n0x79461c"]
    BB2["Block 2\n0x794620\n0x794620"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7945ec | 0x7945fc | 0 | 2 |
| 1 | 0x794600 | 0x79461c | 1 | 1 |
| 2 | 0x794620 | 0x794620 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7945ec\n0x7945ff"]
    BB1["Block 1\n0x794600\n0x79461f"]
    BB2["Block 2\n0x794620\n0x794623"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7945ec | 0x7945ff | 5 |
| 1 | 0x794600 | 0x79461f | 8 |
| 2 | 0x794620 | 0x794623 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeli * |
| parameter | SwatNumber | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000079 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8852b0` | — | — | INDIRECTION | No | Yes |
| `0x9051f0` | — | — | DATA | No | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
