# Function: `GetRandomPointInRange`

> **Qualified Name:** `CRange2D::GetRandomPointInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3968` |
| **Signature** | `CVector2D GetRandomPointInRange(CRange2D * this)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `CRange2D` |
| **Class** | `CRange2D` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x5f3968` .. `0x5f39e3` |

## Function Metadata

**Comment:**

Range2D.cpp:60
DWARF DIE: a6b90f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector2D GetRandomPointInRange(CRange2D * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3968
 * Qualified namespace: CRange2D
 * Class / struct (namespace): CRange2D
 * Signature: CVector2D GetRandomPointInRange(CRange2D * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CRange2D * | CRange2D
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: int | int
 */

/* Range2D.cpp:60
   DWARF DIE: a6b90f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector2D GetRandomPointInRange(CRange2D * this) */

CVector2D __thiscall CRange2D::GetRandomPointInRange(CRange2D *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  CVector2D CVar9;
  
                    /* Unresolved local var: int32 nRandomRangeX@[???]
                       Unresolved local var: int32 nRandomRangeY@[???]
                       Unresolved local var: CVector2D vec2DRandomPoint@[???] */
  fVar7 = (this->m_vec2DTopLeft).x;
  iVar5 = (int)ABS((this->m_vec2DBotRight).x - fVar7);
  iVar6 = (int)ABS((this->m_vec2DBotRight).y - (this->m_vec2DTopLeft).y);
  iVar3 = rand();
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = iVar3 / iVar5;
  }
  fVar8 = (this->m_vec2DTopLeft).y;
  iVar4 = rand();
  iVar2 = 0;
  if (iVar6 != 0) {
    iVar2 = iVar4 / iVar6;
  }
  CVar9.y = fVar8 + (float)(iVar4 - iVar2 * iVar6);
  CVar9.x = fVar7 + (float)(iVar3 - iVar1 * iVar5);
  return CVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3980` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 1 | `0x5f3980` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x5f3980` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f3980` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f3980` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f3980` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000002c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f3984` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 7 | `0x5f3984` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x5f3984` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f3984` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f3984` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f3984` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000044, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f3988` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 13 | `0x5f398c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 14 | `0x5f3990` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 15 | `0x5f3994` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 16 | `0x5f3998` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 17 | `0x5f399c` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 18 | `0x5f39a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 19 | `0x5f39a4` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5f39a4` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x5f39a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f39a4` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | Signed integer division |
| 23 | `0x5f39a4` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5f39a8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5f39a8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f39a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f39ac` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 28 | `0x5f39ac` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 29 | `0x5f39b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 30 | `0x5f39b4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 31 | `0x5f39b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 32 | `0x5f39bc` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x5f39bc` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x5f39bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5f39bc` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Signed integer division |
| 36 | `0x5f39bc` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5f39c0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x40a8, 4)` | Integer multiplication |
| 38 | `0x5f39c0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 39 | `0x5f39d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 40 | `0x5f39d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 41 | `0x5f39e0` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 42 | `0x5f39e0` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 43 | `0x5f39e0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| TRUNC | P-code operation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5120, 4) | ? | — | 82 | 129 | 47 |
| this | (register, 0x4000, 8) | ? | — | 335 | 342 | 7 |
| fVar7 | (register, 0x5100, 4) | ? | — | 39 | 95 | 56 |
| CVar9 | (VARIABLE, 0x0, 8) | ? | — | 149 | 156 | 7 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 72 | 107 | 35 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 70 | 87 | 17 |
| iVar4 | (register, 0x4000, 4) | ? | — | 101 | 108 | 7 |
| iVar3 | (register, 0x4000, 4) | ? | — | 75 | 88 | 13 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 107 | 161 | 54 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 102 | 161 | 59 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 105 | 161 | 56 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 87 | 162 | 75 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 76 | 162 | 86 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 79 | 162 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRange2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar9 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x6bf00, 4) | 0x5f39bc | INT_MULT@0x5f39c0 |
| iVar1 | (unique, 0x6bf00, 4) | 0x5f39a4 | INT_MULT@0x5f39ac |

### SSA Def-Use Graph

Nodes: 14 | Edges: 38

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3968 | — |
| block_1 | BlockNode | B1 | 0x5f39a4 | — |
| block_2 | BlockNode | B2 | 0x5f39a4 | — |
| block_3 | BlockNode | B3 | 0x5f39bc | — |
| block_4 | BlockNode | B4 | 0x5f39bc | — |
| stmt_0 | StmtNode | load | 0x5f3980 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f3980 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3980 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f3980 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3980 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f3980 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000002c, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5f3984 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5f3984 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f3984 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f3984 | 9 |
| expr_19 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f3984 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f3984 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000044, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f3988 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f398c | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f3990 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f3994 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f3998 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f399c | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 4) (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | call | 0x5f39a0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f39a4 | 19 |
| expr_39 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f39a4 | 20 |
| expr_41 | ExprNode | (unique, 0x6c000, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5f39a4 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f39a4 | 22 |
| expr_45 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (register, 0x40a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f39a4 | 23 |
| expr_47 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_48 | StmtNode | load | 0x5f39a8 | 24 |
| expr_49 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f39a8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f39a8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f39ac | 27 |
| expr_55 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x40a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f39ac | 28 |
| expr_57 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f39b0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f39b4 | 30 |
| expr_61 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x5f39b8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f39bc | 32 |
| expr_65 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f39bc | 33 |
| expr_67 | ExprNode | (unique, 0x6c000, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5f39bc | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f39bc | 35 |
| expr_71 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f39bc | 36 |
| expr_73 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f39c0 | 37 |
| expr_75 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x40a8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f39c0 | 38 |
| expr_77 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f39d0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f39d4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | return | 0x5f39e0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f39e0 | 42 |
| expr_85 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f39e0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3980 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 1 | 0x5f3980 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x5f3980 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5f3980 | (unique, 0x10000024, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f3980 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5f3980 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000002c, 8), (const, 0x4, 8) | inferred |
| 6 | 0x5f3984 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 7 | 0x5f3984 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x5f3984 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f3984 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f3984 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f3984 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000044, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5f3988 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 13 | 0x5f398c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x5f3990 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x5f3994 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 16 | 0x5f3998 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x5f399c | (register, 0x40a8, 4) = trunc((register, 0x5020, 4)) | (register, 0x40a8, 4) | (register, 0x5020, 4) | inferred |
| 18 | 0x5f39a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 19 | 0x5f39a4 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x5f39a4 | (unique, 0x6c000, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 21 | 0x5f39a4 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 22 | 0x5f39a4 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (register, 0x40a0, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 23 | 0x5f39a4 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 24 | 0x5f39a8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5f39a8 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5f39a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5f39ac | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x40a0, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x40a0, 4) | inferred |
| 28 | 0x5f39ac | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 29 | 0x5f39b0 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 30 | 0x5f39b4 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x5f39b8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 32 | 0x5f39bc | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x5f39bc | (unique, 0x6c000, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 34 | 0x5f39bc | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 35 | 0x5f39bc | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (register, 0x40a8, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | inferred |
| 36 | 0x5f39bc | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 37 | 0x5f39c0 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x40a8, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x40a8, 4) | inferred |
| 38 | 0x5f39c0 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 39 | 0x5f39d0 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 40 | 0x5f39d4 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x5f39e0 | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 42 | 0x5f39e0 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x5f39e0 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3968\n0x5f39a4"]
    BB1["Block 1\n0x5f39a4\n0x5f39a4"]
    BB2["Block 2\n0x5f39a4\n0x5f39bc"]
    BB3["Block 3\n0x5f39bc\n0x5f39bc"]
    BB4["Block 4\n0x5f39bc\n0x5f39e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3968 | 0x5f39a4 | 0 | 2 |
| 1 | 0x5f39a4 | 0x5f39a4 | 1 | 1 |
| 2 | 0x5f39a4 | 0x5f39bc | 2 | 2 |
| 3 | 0x5f39bc | 0x5f39bc | 1 | 1 |
| 4 | 0x5f39bc | 0x5f39e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3968\n0x5f39e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3968 | 0x5f39e3 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRange2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    GetRandomPointInRange["GetRandomPointInRange"]
    rand_callee["rand"]
    GetRandomPointInRange -->|"call"| rand_callee
    rand_callee["rand"]
    GetRandomPointInRange -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5f39a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5f39b8` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879338` | — | — | INDIRECTION | No | Yes |
| `0x8d2f68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRange2D::GetRandomPointInRange | CRange2D | WRITE | Yes | Yes |

## Class Context: `CRange2D`

```mermaid
classDiagram
    class CRange2D {
        CVector2D m_vec2DTopLeft
        CVector2D m_vec2DBotRight
        CRange2D()
        ~CRange2D()
        IsInRange()
        GetRandomPointInRange()
        DebugShowRange()
    }
    note "No inheritance relations found"
```

