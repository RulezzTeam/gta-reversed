# Function: `GetLookDirection`

> **Qualified Name:** `CCamera::GetLookDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9dc0` |
| **Signature** | `int GetLookDirection(CCamera * this)` |
| **Return Type** | `int` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5b9dc0` .. `0x5b9e17` |

## Function Metadata

**Comment:**

Camera.cpp:11374
DWARF DIE: 980948
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetLookDirection(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9dc0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: int GetLookDirection(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11374
   DWARF DIE: 980948
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetLookDirection(CCamera * this) */

int __thiscall CCamera::GetLookDirection(CCamera *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (ushort)this->Cams[this->ActiveCam].Mode - 4;
  uVar1 = uVar2 >> 1;
  if (((9 < (uVar2 * 0x8000 & 0xffff | uVar1 & 0x7fff)) ||
      ((1 << (ulong)(uVar1 & 0x1f) & 0x2c1U) == 0)) ||
     (iVar3 = this->Cams[this->ActiveCam].DirectionWasLooking, iVar3 == 3)) {
    iVar3 = 3;
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5b9dc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b9dc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5b9dc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5b9dcc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5b9dcc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b9dcc` | **PTRADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5b9dcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000069, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b9dd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Integer subtraction |
| 9 | `0x5b9dd0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000089, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5b9dd0` | **CAST** | `(unique, 0x10000089, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 11 | `0x5b9dd4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x78c00, 4), (const, 0x8000, 4)` | Integer multiplication |
| 12 | `0x5b9dd8` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x5b9dd8` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 14 | `0x5b9ddc` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x10000018, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 15 | `0x5b9ddc` | **INT_AND** | `(unique, 0x10000018, 4)` | `(unique, 0x4fd00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16 | `0x5b9de4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 17 | `0x5b9de4` | **CBRANCH** | `` | `(ram, 0x5b9e10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5b9dec` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x10000014, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5b9dec` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 20 | `0x5b9dec` | **INT_AND** | `(unique, 0x10000014, 4)` | `(unique, 0x2a200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 21 | `0x5b9df4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2c1, 4)` | Bitwise AND |
| 22 | `0x5b9df8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x5b9df8` | **CBRANCH** | `` | `(ram, 0x5b9e10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5b9e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5b9e04` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b9e04` | **PTRADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000059, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5b9e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b9e08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 29 | `0x5b9e0c` | **CBRANCH** | `` | `(ram, 0x5b9e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5b9e10` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 31 | `0x5b9e14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x5b9e14` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 33 | `0x5b9e14` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 152 | 159 | 7 |
| uVar1 | (unique, 0x2a200, 4) | ? | — | 15 | 148 | 133 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 9 | 15 | 6 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 50 | 144 | 94 |
| iVar3 | (register, 0x4000, 4) | ? | — | 112 | 144 | 32 |
| iVar3 | (register, 0x4000, 4) | ? | — | 144 | 145 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x5b9e14 | COPY@0x5b9e14 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9dc0 | — |
| block_1 | BlockNode | B1 | 0x5b9de8 | — |
| block_2 | BlockNode | B2 | 0x5b9dfc | — |
| block_3 | BlockNode | B3 | 0x5b9e10 | — |
| block_4 | BlockNode | B4 | 0x5b9e14 | — |
| stmt_0 | StmtNode | load | 0x5b9dc0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9dc0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b9dc0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b9dc0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5b9dcc | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b9dcc | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b9dcc | 6 |
| expr_13 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000039, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x5b9dcc | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000069, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b9dd0 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b9dd0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x10000089, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b9dd0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000089, 2) (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b9dd4 | 11 |
| expr_23 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x78c00, 4), (const, 0x8000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b9dd8 | 12 |
| expr_25 | ExprNode | (unique, 0x2a200, 4) (unique, 0x78c00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b9dd8 | 13 |
| expr_27 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0x7fff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b9ddc | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000018, 4), (unique, 0x2a400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b9ddc | 15 |
| expr_31 | ExprNode | (unique, 0x10000018, 4) (unique, 0x4fd00, 4), (const, 0xffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b9de4 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (const, 0x9, 4), (unique, 0x24300, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5b9de4 | 17 |
| expr_35 | ExprNode | None (ram, 0x5b9e10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b9dec | 18 |
| expr_37 | ExprNode | (unique, 0x4f000, 8) (unique, 0x10000014, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b9dec | 19 |
| expr_39 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b9dec | 20 |
| expr_41 | ExprNode | (unique, 0x10000014, 4) (unique, 0x2a200, 4), (const, 0x1f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b9df4 | 21 |
| expr_43 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2c1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b9df8 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5b9df8 | 23 |
| expr_47 | ExprNode | None (ram, 0x5b9e10, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x5b9e04 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b9e04 | 25 |
| expr_51 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b9e04 | 26 |
| expr_53 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000059, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x5b9e04 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b9e08 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5b9e0c | 29 |
| expr_59 | ExprNode | None (ram, 0x5b9e14, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b9e10 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | return | 0x5b9e14 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b9e14 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b9e14 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9dc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5b9dc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 2 | 0x5b9dc0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x5b9dc0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x5b9dcc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5b9dcc | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 6 | 0x5b9dcc | (unique, 0x10000069, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 7 | 0x5b9dcc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000069, 8), (const, 0xe, 8) | inferred |
| 8 | 0x5b9dd0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | exact |
| 9 | 0x5b9dd0 | (register, 0x4048, 4) = int_zext((unique, 0x10000089, 2)) | (register, 0x4048, 4) | (unique, 0x10000089, 2) | inferred |
| 10 | 0x5b9dd0 | (unique, 0x10000089, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000089, 2) | (unique, 0x4a500, 2) | inferred |
| 11 | 0x5b9dd4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x78c00, 4), (const, 0x8000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x78c00, 4), (const, 0x8000, 4) | inferred |
| 12 | 0x5b9dd8 | (unique, 0x2a200, 4) = int_right((unique, 0x78c00, 4), (const, 0x1, 4)) | (unique, 0x2a200, 4) | (unique, 0x78c00, 4), (const, 0x1, 4) | inferred |
| 13 | 0x5b9dd8 | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x7fff, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x7fff, 4) | inferred |
| 14 | 0x5b9ddc | (unique, 0x24300, 4) = int_or((unique, 0x10000018, 4), (unique, 0x2a400, 4)) | (unique, 0x24300, 4) | (unique, 0x10000018, 4), (unique, 0x2a400, 4) | inferred |
| 15 | 0x5b9ddc | (unique, 0x10000018, 4) = int_and((unique, 0x4fd00, 4), (const, 0xffff, 4)) | (unique, 0x10000018, 4) | (unique, 0x4fd00, 4), (const, 0xffff, 4) | inferred |
| 16 | 0x5b9de4 | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x24300, 4) | inferred |
| 17 | 0x5b9de4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5b9e10, 1) |  | (ram, 0x5b9e10, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x5b9dec | (unique, 0x4f000, 8) = int_zext((unique, 0x10000014, 4)) | (unique, 0x4f000, 8) | (unique, 0x10000014, 4) | inferred |
| 19 | 0x5b9dec | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 20 | 0x5b9dec | (unique, 0x10000014, 4) = int_and((unique, 0x2a200, 4), (const, 0x1f, 4)) | (unique, 0x10000014, 4) | (unique, 0x2a200, 4), (const, 0x1f, 4) | inferred |
| 21 | 0x5b9df4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2c1, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2c1, 4) | inferred |
| 22 | 0x5b9df8 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 23 | 0x5b9df8 | if ((unique, 0x31500, 1)) goto (ram, 0x5b9e10, 1) |  | (ram, 0x5b9e10, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x5b9e04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5b9e04 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 26 | 0x5b9e04 | (unique, 0x10000079, 8) = ptradd((unique, 0x10000059, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000059, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 27 | 0x5b9e04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x20, 8) | inferred |
| 28 | 0x5b9e08 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 29 | 0x5b9e0c | if ((register, 0x108, 1)) goto (ram, 0x5b9e14, 1) |  | (ram, 0x5b9e14, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5b9e10 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 31 | 0x5b9e14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x5b9e14 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 33 | 0x5b9e14 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9dc0\n0x5b9de4"]
    BB1["Block 1\n0x5b9de8\n0x5b9df8"]
    BB2["Block 2\n0x5b9dfc\n0x5b9e0c"]
    BB3["Block 3\n0x5b9e10\n0x5b9e10"]
    BB4["Block 4\n0x5b9e14\n0x5b9e14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9dc0 | 0x5b9de4 | 0 | 2 |
| 1 | 0x5b9de8 | 0x5b9df8 | 1 | 2 |
| 2 | 0x5b9dfc | 0x5b9e0c | 1 | 2 |
| 3 | 0x5b9e10 | 0x5b9e10 | 3 | 1 |
| 4 | 0x5b9e14 | 0x5b9e14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9dc0\n0x5b9de7"]
    BB1["Block 1\n0x5b9de8\n0x5b9dfb"]
    BB2["Block 2\n0x5b9dfc\n0x5b9e0f"]
    BB3["Block 3\n0x5b9e10\n0x5b9e13"]
    BB4["Block 4\n0x5b9e14\n0x5b9e17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9dc0 | 0x5b9de7 | 10 |
| 1 | 0x5b9de8 | 0x5b9dfb | 5 |
| 2 | 0x5b9dfc | 0x5b9e0f | 5 |
| 3 | 0x5b9e10 | 0x5b9e13 | 1 |
| 4 | 0x5b9e14 | 0x5b9e17 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookDirection["GetLookDirection"]
    GetLookDirection_caller["GetLookDirection"]
    GetLookDirection_caller --> GetLookDirection
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLookDirection` | `CCamera` | `0x321e40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941fd0` | — | — | DATA | No | Yes |
| `0x321e4c` | CCamera::GetLookDirection | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877cf8` | — | — | INDIRECTION | No | Yes |
| `0x8cd4e8` | — | — | DATA | No | Yes |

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
