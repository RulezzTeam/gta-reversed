# Function: `SetMatrix`

> **Qualified Name:** `CPlaceable::SetMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebf5c` |
| **Signature** | `void SetMatrix(CPlaceable * this, CMatrix * mat)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x5ebf5c` .. `0x5ebfd7` |

## Function Metadata

**Comment:**

Placeable.cpp:412
DWARF DIE: a36b9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetMatrix(CPlaceable * this, CMatrix * mat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ebf5c
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void SetMatrix(CPlaceable * this, CMatrix * mat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: AllocateMatrix @ 0x5ebfd8 | CPlaceable
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 */

/* Placeable.cpp:412
   DWARF DIE: a36b9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetMatrix(CPlaceable * this, CMatrix * mat) */

void __thiscall CPlaceable::SetMatrix(CPlaceable *this,CMatrix *mat)

{
  RwReal RVar1;
  float fVar2;
  float fVar3;
  CMatrix *this_00;
  float fVar4;
  
  this_00 = this->m_pMat;
  if (this_00 == (CMatrix *)0x0) {
    if (mat->zz == 1.0) {
                    /* Begin: inline void CSimpleTransform(CSimpleTransform * this, CMatrix * m) */
      fVar2 = mat->tx;
      fVar3 = mat->ty;
      RVar1 = mat->tz;
      fVar4 = atan2f(-mat->xy,mat->yy);
      (this->m_transform).m_translate.super_RwV3d.x = fVar2;
      (this->m_transform).m_translate.super_RwV3d.y = fVar3;
      (this->m_transform).m_translate.super_RwV3d.z = RVar1;
      (this->m_transform).m_heading = fVar4;
      return;
    }
    AllocateMatrix(this);
    this_00 = this->m_pMat;
  }
  CMatrix::operator=(this_00,mat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebf70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ebf70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ebf78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5ebf78` | **CBRANCH** | `` | `(ram, 0x5ebf88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ebf7c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5ebf80` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x5ebf88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x5ebf88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ebf90` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 9 | `0x5ebf94` | **CBRANCH** | `` | `(ram, 0x5ebfc8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5ebf98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x5ebf98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x5ebf98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ebf98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ebf9c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ebf9c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ebf9c` | **LOAD** | `(unique, 0x100000d0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 17 | `0x5ebf9c` | **LOAD** | `(unique, 0x100000d4, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 18 | `0x5ebfa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5ebfa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ebfa4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 21 | `0x5ebfa8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 22 | `0x5ebfac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x100000d0, 4)` | Store value to memory address |
| 23 | `0x5ebfac` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ebfac` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5ebfac` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ebfac` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ebfac` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ebfac` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ebfac` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5ebfac` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5ebfac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x100000d4, 4)` | Store value to memory address |
| 32 | `0x5ebfb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x5ebfb0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5ebfb0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ebfb0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5ebfb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5ebfb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x5ebfb4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5ebfb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5ebfc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x5ebfc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x5ebfcc` | **CALL** | `` | `(ram, 0x5ebfd8, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x5ebfd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x5ebfd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5ebfd4` | **BRANCH** | `` | `(ram, 0x5ebf7c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mat | (register, 0x4008, 8) | ? | — | 33 | 309 | 276 |
| this | (register, 0x4000, 8) | ? | — | 113 | 316 | 203 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 96 | 108 | 12 |
| fVar2 | (unique, 0x100000d0, 4) | ? | — | 106 | 310 | 204 |
| fVar3 | (unique, 0x100000d4, 4) | ? | — | 311 | 320 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 190 | 157 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 190 | 163 |
| this_00 | (register, 0x4000, 8) | ? | — | 115 | 190 | 75 |
| fVar4 | (register, 0x5000, 4) | ? | — | 104 | 110 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mat | CMatrix * | 1 |
| this | CPlaceable * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x5ebf7c | CALL@0x5ebf80 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 29

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ebf5c | — |
| block_1 | BlockNode | B1 | 0x5ebf88 | — |
| block_2 | BlockNode | B2 | 0x5ebf98 | — |
| block_3 | BlockNode | B3 | 0x5ebfc8 | — |
| block_4 | BlockNode | B4 | 0x5ebf7c | — |
| stmt_0 | StmtNode | load | 0x5ebf70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ebf70 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ebf78 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5ebf78 | 3 |
| expr_7 | ExprNode | None (ram, 0x5ebf88, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ebf7c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5ebf80 | 5 |
| expr_11 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5ebf88 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ebf88 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ebf90 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5ebf94 | 9 |
| expr_19 | ExprNode | None (ram, 0x5ebfc8, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5ebf98 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5ebf98 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ebf98 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ebf98 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ebf9c | 14 |
| expr_29 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ebf9c | 15 |
| expr_31 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5ebf9c | 16 |
| expr_33 | ExprNode | (unique, 0x100000d0, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5ebf9c | 17 |
| expr_35 | ExprNode | (unique, 0x100000d4, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5ebfa0 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ebfa0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ebfa4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x5ebfa8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_44 | StmtNode | store | 0x5ebfac | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x100000d0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ebfac | 23 |
| expr_47 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ebfac | 24 |
| expr_49 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ebfac | 25 |
| expr_51 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ebfac | 26 |
| expr_53 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ebfac | 27 |
| expr_55 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ebfac | 28 |
| expr_57 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ebfac | 29 |
| expr_59 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ebfac | 30 |
| expr_61 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5ebfac | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x100000d4, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5ebfb0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ebfb0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ebfb0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ebfb0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ebfb0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x5ebfb4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ebfb4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ebfb4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | return | 0x5ebfc4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x5ebfc4 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x5ebfcc | 42 |
| expr_85 | ExprNode | None (ram, 0x5ebfd8, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5ebfd0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ebfd0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x5ebfd4 | 45 |
| expr_91 | ExprNode | None (ram, 0x5ebf7c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ebf70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ebf70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5ebf78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5ebf78 | if ((unique, 0x31600, 1)) goto (ram, 0x5ebf88, 1) |  | (ram, 0x5ebf88, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5ebf7c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x5ebf80 | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x5ebf88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x5ebf88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 8 | 0x5ebf90 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 9 | 0x5ebf94 | if ((register, 0x101, 1)) goto (ram, 0x5ebfc8, 1) |  | (ram, 0x5ebfc8, 1), (register, 0x101, 1) | inferred |
| 10 | 0x5ebf98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x5ebf98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x5ebf98 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 13 | 0x5ebf98 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 14 | 0x5ebf9c | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 15 | 0x5ebf9c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 16 | 0x5ebf9c | (unique, 0x100000d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d0, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 17 | 0x5ebf9c | (unique, 0x100000d4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d4, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 18 | 0x5ebfa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5ebfa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 20 | 0x5ebfa4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x5ebfa8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x5ebfac | *((unique, 0x100000f0, 8)) = (unique, 0x100000d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x100000d0, 4) | exact |
| 23 | 0x5ebfac | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5ebfac | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5ebfac | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5ebfac | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5ebfac | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5ebfac | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5ebfac | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5ebfac | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5ebfac | *((unique, 0x10000110, 8)) = (unique, 0x100000d4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x100000d4, 4) | exact |
| 32 | 0x5ebfb0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x5ebfb0 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5ebfb0 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5ebfb0 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5ebfb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5ebfb4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 38 | 0x5ebfb4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5ebfb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0xc, 8) | inferred |
| 40 | 0x5ebfc4 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x5ebfc4 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x5ebfcc | (ram, 0x5ebfd8, 8)((register, 0x4000, 8)) |  | (ram, 0x5ebfd8, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x5ebfd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x5ebfd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x5ebfd4 | branch((ram, 0x5ebf7c, 1)) |  | (ram, 0x5ebf7c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebf5c\n0x5ebf78"]
    BB1["Block 1\n0x5ebf88\n0x5ebf94"]
    BB2["Block 2\n0x5ebf98\n0x5ebfc4"]
    BB3["Block 3\n0x5ebfc8\n0x5ebfd4"]
    BB4["Block 4\n0x5ebf7c\n0x5ebfc4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebf5c | 0x5ebf78 | 0 | 2 |
| 1 | 0x5ebf88 | 0x5ebf94 | 1 | 2 |
| 2 | 0x5ebf98 | 0x5ebfc4 | 1 | 0 |
| 3 | 0x5ebfc8 | 0x5ebfd4 | 1 | 1 |
| 4 | 0x5ebf7c | 0x5ebfc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebf5c\n0x5ebf7b"]
    BB1["Block 1\n0x5ebf7c\n0x5ebf87"]
    BB2["Block 2\n0x5ebf88\n0x5ebf97"]
    BB3["Block 3\n0x5ebf98\n0x5ebfb7"]
    BB4["Block 4\n0x5ebfb8\n0x5ebfc7"]
    BB5["Block 5\n0x5ebfc8\n0x5ebfd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ebf5c | 0x5ebf7b | 8 |
| 1 | 0x5ebf7c | 0x5ebf87 | 3 |
| 2 | 0x5ebf88 | 0x5ebf97 | 4 |
| 3 | 0x5ebf98 | 0x5ebfb7 | 8 |
| 4 | 0x5ebfb8 | 0x5ebfc7 | 4 |
| 5 | 0x5ebfc8 | 0x5ebfd7 | 4 |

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
| parameter | mat | CMatrix * |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5ebfd8, 8) |

## Call Graph

```mermaid
flowchart LR
    SetMatrix["SetMatrix"]
    SetMatrix_caller["SetMatrix"]
    SetMatrix_caller --> SetMatrix
    operator__callee["operator="]
    SetMatrix -->|"call"| operator__callee
    atan2f_callee["atan2f"]
    SetMatrix -->|"call"| atan2f_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SetMatrix -->|"call"| AllocateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMatrix` | `CPlaceable` | `0x31e300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CMatrix` | `0x323730` | `0x5ebf80` | No | Yes | operator= |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5ebfa8` | No | Yes | atan2f |
| `AllocateMatrix` | `CPlaceable` | `0x5ebfd8` | `0x5ebfcc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940230` | — | — | DATA | No | Yes |
| `0x31e30c` | CPlaceable::SetMatrix | CPlaceable | COMPUTED_CALL | Yes | Yes |
| `0x879018` | — | — | INDIRECTION | No | Yes |
| `0x8d2360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlaceable::SetMatrix | CPlaceable | WRITE | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
