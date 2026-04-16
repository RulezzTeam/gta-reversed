# Function: `IsWithinArea`

> **Qualified Name:** `CPlaceable::IsWithinArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec0fc` |
| **Signature** | `Bool8 IsWithinArea(CPlaceable * this, float x1, float y1, float x2, float y2)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5ec0fc` .. `0x5ec157` |

## Function Metadata

**Comment:**

Placeable.cpp:426
DWARF DIE: a36e6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsWithinArea(CPlaceable * this, float x1, float y1, float x2, float y2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ec0fc
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: Bool8 IsWithinArea(CPlaceable * this, float x1, float y1, float x2, float y2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlaceable * | CPlaceable
 */

/* Placeable.cpp:426
   DWARF DIE: a36e6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsWithinArea(CPlaceable * this, float x1, float y1, float x2,
   float y2) */

Bool8 __thiscall CPlaceable::IsWithinArea(CPlaceable *this,float x1,float y1,float x2,float y2)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float temp_float;
  
                    /* Unresolved local var: CVector posn@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  fVar6 = x1;
  if (x1 <= x2) {
    fVar6 = x2;
  }
  fVar2 = (float)NEON_fminnm(x1,x2);
  pCVar1 = &this->m_transform;
  if (this->m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&this->m_pMat->tx;
  }
  fVar4 = (pCVar1->m_translate).super_RwV3d.x;
  fVar7 = y1;
  if (y1 <= y2) {
    fVar7 = y2;
  }
  fVar3 = (float)NEON_fminnm(y1,y2);
  fVar5 = (pCVar1->m_translate).super_RwV3d.y;
  return fVar5 <= fVar7 && ((fVar2 <= fVar4 && fVar4 <= fVar6) && fVar3 <= fVar5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ec0fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ec0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ec100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ec104` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 4 | `0x5ec104` | **CBRANCH** | `` | `(ram, 0x5ec108, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ec104` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 6 | `0x5ec104` | **COPY** | `(unique, 0x10000097, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 7 | `0x5ec108` | **CALLOTHER** | `(unique, 0x100000a3, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x5ec108` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000097, 4), (unique, 0x10000093, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5ec108` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| 10 | `0x5ec10c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ec110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5ec114` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5ec114` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000083, 8), (unique, 0x1000008b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5ec114` | **COPY** | `(unique, 0x10000083, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x5ec114` | **COPY** | `(unique, 0x1000008b, 8)` | `(unique, 0x100000a7, 8)` | Direct copy/assignment of a value |
| 16 | `0x5ec114` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x5ec118` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 18 | `0x5ec118` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ec118` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ec118` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ec11c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 22 | `0x5ec11c` | **CBRANCH** | `` | `(ram, 0x5ec120, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5ec11c` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 24 | `0x5ec11c` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 25 | `0x5ec120` | **CALLOTHER** | `(unique, 0x100000af, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x5ec120` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x1000009f, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5ec120` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| 28 | `0x5ec124` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5ec124` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5ec124` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5ec124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000063, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5ec128` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 33 | `0x5ec134` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 34 | `0x5ec138` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 35 | `0x5ec13c` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 36 | `0x5ec148` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x24900, 1), (register, 0x100, 1)` | Boolean AND |
| 37 | `0x5ec14c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 38 | `0x5ec150` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (unique, 0x24900, 1)` | Boolean AND |
| 39 | `0x5ec154` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x5ec154` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y1 | (register, 0x5020, 4) | ? | — | 54 | 244 | 190 |
| x1 | (register, 0x5000, 4) | ? | — | 14 | 242 | 228 |
| y2 | (register, 0x5060, 4) | ? | — | 54 | 243 | 189 |
| x2 | (register, 0x5040, 4) | ? | — | 14 | 241 | 227 |
| fVar5 | (register, 0x5060, 4) | ? | — | 63 | 199 | 136 |
| fVar4 | (register, 0x5040, 4) | ? | — | 44 | 186 | 142 |
| fVar7 | (unique, 0x1000009b, 4) | ? | — | 163 | 243 | 80 |
| fVar7 | (unique, 0x1000009f, 4) | ? | — | 163 | 244 | 81 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 128 | 163 | 35 |
| fVar6 | (unique, 0x10000093, 4) | ? | — | 158 | 241 | 83 |
| fVar6 | (unique, 0x10000097, 4) | ? | — | 158 | 242 | 84 |
| fVar6 | (register, 0x5080, 4) | ? | — | 95 | 158 | 63 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 134 | 232 | 98 |
| pCVar1 | (unique, 0x10000083, 8) | ? | — | 134 | 239 | 105 |
| pCVar1 | (unique, 0x1000008b, 8) | ? | — | 134 | 240 | 106 |
| this | (register, 0x4000, 8) | ? | — | 228 | 229 | 1 |
| fVar3 | (register, 0x5020, 4) | ? | — | 199 | 247 | 48 |
| fVar2 | (register, 0x5000, 4) | ? | — | 186 | 245 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y1 | float | 1 |
| x1 | float | 1 |
| y2 | float | 1 |
| x2 | float | 1 |
| this | CPlaceable * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x50a0, 4) | 0x5ec120 | FLOAT_LESSEQUAL@0x5ec14c |
| fVar6 | (register, 0x5080, 4) | 0x5ec108 | FLOAT_LESSEQUAL@0x5ec134 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5ec114 | PTRSUB@0x5ec118, PTRSUB@0x5ec124 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 43

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ec0fc | — |
| block_1 | BlockNode | B1 | 0x5ec104 | — |
| block_2 | BlockNode | B2 | 0x5ec108 | — |
| block_3 | BlockNode | B3 | 0x5ec114 | — |
| block_4 | BlockNode | B4 | 0x5ec114 | — |
| block_5 | BlockNode | B5 | 0x5ec11c | — |
| block_6 | BlockNode | B6 | 0x5ec120 | — |
| stmt_0 | StmtNode | load | 0x5ec0fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ec0fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ec100 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ec104 | 3 |
| expr_7 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5ec104 | 4 |
| expr_9 | ExprNode | None (ram, 0x5ec108, 1), (unique, 0x177b00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ec104 | 5 |
| expr_11 | ExprNode | (unique, 0x10000093, 4) (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ec104 | 6 |
| expr_13 | ExprNode | (unique, 0x10000097, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x5ec108 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a3, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x5ec108 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (unique, 0x10000097, 4), (unique, 0x10000093, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ec108 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ec10c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ec110 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5ec114 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ec114 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000083, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ec114 | 14 |
| expr_29 | ExprNode | (unique, 0x10000083, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ec114 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ec114 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5ec118 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ec118 | 18 |
| expr_37 | ExprNode | (unique, 0x10000043, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ec118 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ec118 | 20 |
| expr_41 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ec11c | 21 |
| expr_43 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5ec11c | 22 |
| expr_45 | ExprNode | None (ram, 0x5ec120, 1), (unique, 0x177b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ec11c | 23 |
| expr_47 | ExprNode | (unique, 0x1000009b, 4) (register, 0x5060, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ec11c | 24 |
| expr_49 | ExprNode | (unique, 0x1000009f, 4) (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5ec120 | 25 |
| expr_51 | ExprNode | (unique, 0x100000af, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x5ec120 | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000009f, 4), (unique, 0x1000009b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ec120 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (unique, 0x100000af, 4) | — | — |
| stmt_56 | StmtNode | load | 0x5ec124 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ec124 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ec124 | 30 |
| expr_61 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ec124 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000063, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ec128 | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ec134 | 33 |
| expr_67 | ExprNode | (unique, 0x5d00, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ec138 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ec13c | 35 |
| expr_71 | ExprNode | (unique, 0x24900, 1) (register, 0x100, 1), (unique, 0x5d00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ec148 | 36 |
| expr_73 | ExprNode | (unique, 0x24900, 1) (unique, 0x24900, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ec14c | 37 |
| expr_75 | ExprNode | (unique, 0x5d00, 1) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ec150 | 38 |
| expr_77 | ExprNode | (unique, 0x24900, 1) (unique, 0x5d00, 1), (unique, 0x24900, 1) | — | — |
| stmt_78 | StmtNode | return | 0x5ec154 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ec154 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ec0fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ec0fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5ec100 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5ec104 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 4 | 0x5ec104 | if ((unique, 0x177b00, 1)) goto (ram, 0x5ec108, 1) |  | (ram, 0x5ec108, 1), (unique, 0x177b00, 1) | inferred |
| 5 | 0x5ec104 | (unique, 0x10000093, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000093, 4) | (register, 0x5040, 4) | inferred |
| 6 | 0x5ec104 | (unique, 0x10000097, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000097, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x5ec108 | (unique, 0x100000a3, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x100000a3, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 8 | 0x5ec108 | (register, 0x5080, 4) = phi((unique, 0x10000097, 4), (unique, 0x10000093, 4)) | (register, 0x5080, 4) | (unique, 0x10000097, 4), (unique, 0x10000093, 4) | inferred |
| 9 | 0x5ec108 | (register, 0x5000, 4) = cast((unique, 0x100000a3, 4)) | (register, 0x5000, 4) | (unique, 0x100000a3, 4) | inferred |
| 10 | 0x5ec10c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x5ec110 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5ec114 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5ec114 | (unique, 0x3b500, 8) = phi((unique, 0x10000083, 8), (unique, 0x1000008b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000083, 8), (unique, 0x1000008b, 8) | inferred |
| 14 | 0x5ec114 | (unique, 0x10000083, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000083, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x5ec114 | (unique, 0x1000008b, 8) = copy((unique, 0x100000a7, 8)) | (unique, 0x1000008b, 8) | (unique, 0x100000a7, 8) | inferred |
| 16 | 0x5ec114 | (unique, 0x100000a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000a7, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x5ec118 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 18 | 0x5ec118 | (unique, 0x10000043, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5ec118 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5ec118 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5ec11c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x5ec11c | if ((unique, 0x177b00, 1)) goto (ram, 0x5ec120, 1) |  | (ram, 0x5ec120, 1), (unique, 0x177b00, 1) | inferred |
| 23 | 0x5ec11c | (unique, 0x1000009b, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000009b, 4) | (register, 0x5060, 4) | inferred |
| 24 | 0x5ec11c | (unique, 0x1000009f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000009f, 4) | (register, 0x5020, 4) | inferred |
| 25 | 0x5ec120 | (unique, 0x100000af, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x100000af, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x5ec120 | (register, 0x50a0, 4) = phi((unique, 0x1000009f, 4), (unique, 0x1000009b, 4)) | (register, 0x50a0, 4) | (unique, 0x1000009f, 4), (unique, 0x1000009b, 4) | inferred |
| 27 | 0x5ec120 | (register, 0x5020, 4) = cast((unique, 0x100000af, 4)) | (register, 0x5020, 4) | (unique, 0x100000af, 4) | inferred |
| 28 | 0x5ec124 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5ec124 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5ec124 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5ec124 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000063, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5ec128 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x5ec134 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x5d00, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x5ec138 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x5ec13c | (unique, 0x24900, 1) = bool_and((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x24900, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 36 | 0x5ec148 | (unique, 0x24900, 1) = bool_and((unique, 0x24900, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (unique, 0x24900, 1), (register, 0x100, 1) | inferred |
| 37 | 0x5ec14c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x5d00, 1) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 38 | 0x5ec150 | (unique, 0x24900, 1) = bool_and((unique, 0x5d00, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (unique, 0x24900, 1) | inferred |
| 39 | 0x5ec154 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x5ec154 | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec0fc\n0x5ec104"]
    BB1["Block 1\n0x5ec104\n0x5ec104"]
    BB2["Block 2\n0x5ec108\n0x5ec114"]
    BB3["Block 3\n0x5ec114\n0x5ec114"]
    BB4["Block 4\n0x5ec114\n0x5ec11c"]
    BB5["Block 5\n0x5ec11c\n0x5ec11c"]
    BB6["Block 6\n0x5ec120\n0x5ec154"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec0fc | 0x5ec104 | 0 | 2 |
| 1 | 0x5ec104 | 0x5ec104 | 1 | 1 |
| 2 | 0x5ec108 | 0x5ec114 | 2 | 2 |
| 3 | 0x5ec114 | 0x5ec114 | 1 | 1 |
| 4 | 0x5ec114 | 0x5ec11c | 2 | 2 |
| 5 | 0x5ec11c | 0x5ec11c | 1 | 1 |
| 6 | 0x5ec120 | 0x5ec154 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec0fc\n0x5ec157"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ec0fc | 0x5ec157 | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y1 | float |
| parameter | x1 | float |
| parameter | y2 | float |
| parameter | x2 | float |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsWithinArea["IsWithinArea"]
    IsWithinArea_caller["IsWithinArea"]
    IsWithinArea_caller --> IsWithinArea
    None_callee[""]
    IsWithinArea -->|"call"| None_callee
    None_callee[""]
    IsWithinArea -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsWithinArea` | `CPlaceable` | `0x31c650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ec108` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ec120` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f3d8` | — | — | DATA | No | Yes |
| `0x31c65c` | CPlaceable::IsWithinArea | CPlaceable | COMPUTED_CALL | Yes | Yes |
| `0x879028` | — | — | INDIRECTION | No | Yes |
| `0x8d23b0` | — | — | DATA | No | Yes |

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
