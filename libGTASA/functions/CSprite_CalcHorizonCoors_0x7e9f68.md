# Function: `CalcHorizonCoors`

> **Qualified Name:** `CSprite::CalcHorizonCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9f68` |
| **Signature** | `float CalcHorizonCoors(void)` |
| **Return Type** | `float` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x7e9f68` .. `0x7e9fe7` |

## Function Metadata

**Comment:**

Sprite.cpp:208
DWARF DIE: 12994e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e9f68
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: float CalcHorizonCoors(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Sprite.cpp:208
   DWARF DIE: 12994e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CSprite::CalcHorizonCoors(void)

{
  CSimpleTransform *pCVar1;
  CVector CVar2;
  CVector local_20;
  
                    /* Unresolved local var: CVector In@[???]
                       Unresolved local var: float recipZ@[???]
                       Unresolved local var: CVector Result@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  local_20.super_RwV3d.z = 0.0;
  local_20.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + TheCamera.CamFrontXNorm * 3000.0;
  local_20.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + TheCamera.CamFrontYNorm * 3000.0;
  CVar2 = operator*(&TheCamera.m_viewMatrix,&local_20);
  return CVar2.super_RwV3d.y * (1.0 / CVar2.super_RwV3d.z) * (float)RsGlobal.screenHeight;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e9f68` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e9f8c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e9f8c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e9f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e9f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e9f9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x7e9fa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7e9fa0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000b2, 8), (unique, 0x100000ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7e9fa0` | **COPY** | `(unique, 0x100000b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x7e9fa0` | **COPY** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000c2, 8)` | Direct copy/assignment of a value |
| 10 | `0x7e9fa0` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x7e9fa4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 12 | `0x7e9fa4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x7e9fa4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7e9fa4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7e9fa4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e9fa4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7e9fa4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e9fa4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000092, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e9fa8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7e9fac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcba9b0, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 21 | `0x7e9fac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x7e9fb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcba9b4, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 23 | `0x7e9fb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x7e9fb8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000032, 8), (register, 0x8, 8)` | Direct function call |
| 25 | `0x7e9fb8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x7e9fb8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x7e9fb8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5020, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e9fb8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e9fb8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e9fb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e9fb8` | **INDIRECT** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e9fb8` | **INDIRECT** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e9fb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e9fb8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7e9fb8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7e9fcc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 37 | `0x7e9fd4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 38 | `0x7e9fd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x7e9fdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x7e9fe4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 41 | `0x7e9fe4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 42 | `0x7e9fe4` | **COPY** | `(ram, 0xcba9b0, 4)` | `(ram, 0xcba9b0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7e9fe4` | **COPY** | `(ram, 0xcba9b4, 4)` | `(ram, 0xcba9b4, 4)` | Direct copy/assignment of a value |
| 44 | `0x7e9fe4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 98 | 152 | 54 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 154 | 222 | 68 |
| pCVar1 | (unique, 0x100000b2, 8) | ? | — | 154 | 229 | 75 |
| pCVar1 | (unique, 0x100000ba, 8) | ? | — | 154 | 230 | 76 |
| local_20 | (register, 0x5000, 4) | ? | — | 92 | 198 | 106 |
| local_20 | (stack, 0xffffffffffffffe4, 4) | ? | — | 198 | 198 | 0 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_20 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7e9fa0 | PTRSUB@0x7e9fa4, PTRSUB@0x7e9fa4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e9f68 | — |
| block_1 | BlockNode | B1 | 0x7e9fa0 | — |
| block_2 | BlockNode | B2 | 0x7e9fa0 | — |
| stmt_0 | StmtNode | assignment | 0x7e9f68 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e9f8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e9f8c | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e9f8c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e9f98 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e9f9c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7e9fa0 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e9fa0 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000b2, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e9fa0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e9fa0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e9fa0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7e9fa4 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7e9fa4 | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e9fa4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000072, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e9fa4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e9fa4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e9fa4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e9fa4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e9fa4 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000092, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e9fa8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e9fac | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (ram, 0xcba9b0, 4), (const, 0x453b8000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e9fac | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e9fb0 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (ram, 0xcba9b4, 4), (const, 0x453b8000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e9fb0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7e9fb8 | 24 |
| expr_49 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x10000032, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x7e9fb8 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e9fb8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e9fb8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5020, 4), (const, 0x62, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e9fb8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5000, 4), (const, 0x62, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e9fb8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x62, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e9fb8 | 30 |
| expr_61 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e9fb8 | 31 |
| expr_63 | ExprNode | (ram, 0xcba9b0, 4) (ram, 0xcba9b0, 4), (const, 0x62, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e9fb8 | 32 |
| expr_65 | ExprNode | (ram, 0xcba9b4, 4) (ram, 0xcba9b4, 4), (const, 0x62, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e9fb8 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x62, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e9fb8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e9fb8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0xa10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e9fcc | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e9fd4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e9fd8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e9fdc | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | return | 0x7e9fe4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e9fe4 | 41 |
| expr_83 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e9fe4 | 42 |
| expr_85 | ExprNode | (ram, 0xcba9b0, 4) (ram, 0xcba9b0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e9fe4 | 43 |
| expr_87 | ExprNode | (ram, 0xcba9b4, 4) (ram, 0xcba9b4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e9fe4 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e9f68 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x7e9f8c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 2 | 0x7e9f8c | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7e9f8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7e9f98 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 5 | 0x7e9f9c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7e9fa0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7e9fa0 | (unique, 0x3b500, 8) = phi((unique, 0x100000b2, 8), (unique, 0x100000ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000b2, 8), (unique, 0x100000ba, 8) | inferred |
| 8 | 0x7e9fa0 | (unique, 0x100000b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b2, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x7e9fa0 | (unique, 0x100000ba, 8) = copy((unique, 0x100000c2, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000c2, 8) | inferred |
| 10 | 0x7e9fa0 | (unique, 0x100000c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c2, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x7e9fa4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 12 | 0x7e9fa4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x7e9fa4 | (unique, 0x10000072, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7e9fa4 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7e9fa4 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7e9fa4 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7e9fa4 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7e9fa4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000092, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7e9fa8 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7e9fac | (unique, 0x176400, 4) = float_mult((ram, 0xcba9b0, 4), (const, 0x453b8000, 4)) | (unique, 0x176400, 4) | (ram, 0xcba9b0, 4), (const, 0x453b8000, 4) | inferred |
| 21 | 0x7e9fac | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x7e9fb0 | (unique, 0x176400, 4) = float_mult((ram, 0xcba9b4, 4), (const, 0x453b8000, 4)) | (unique, 0x176400, 4) | (ram, 0xcba9b4, 4), (const, 0x453b8000, 4) | inferred |
| 23 | 0x7e9fb0 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x7e9fb8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000032, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000032, 8), (register, 0x8, 8) | inferred |
| 25 | 0x7e9fb8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 26 | 0x7e9fb8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 27 | 0x7e9fb8 | (stack, 0xffffffffffffffe0, 4) = indirect((register, 0x5020, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5020, 4), (const, 0x62, 4) | inferred |
| 28 | 0x7e9fb8 | (stack, 0xffffffffffffffe4, 4) = indirect((register, 0x5000, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5000, 4), (const, 0x62, 4) | inferred |
| 29 | 0x7e9fb8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x62, 4) | inferred |
| 30 | 0x7e9fb8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x62, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x62, 4) | inferred |
| 31 | 0x7e9fb8 | (ram, 0xcba9b0, 4) = indirect((ram, 0xcba9b0, 4), (const, 0x62, 4)) | (ram, 0xcba9b0, 4) | (ram, 0xcba9b0, 4), (const, 0x62, 4) | inferred |
| 32 | 0x7e9fb8 | (ram, 0xcba9b4, 4) = indirect((ram, 0xcba9b4, 4), (const, 0x62, 4)) | (ram, 0xcba9b4, 4) | (ram, 0xcba9b4, 4), (const, 0x62, 4) | inferred |
| 33 | 0x7e9fb8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x62, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x62, 4) | inferred |
| 34 | 0x7e9fb8 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 35 | 0x7e9fb8 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0xa10, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0xa10, 8) | inferred |
| 36 | 0x7e9fcc | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x7e9fd4 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 38 | 0x7e9fd8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x7e9fdc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x7e9fe4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 41 | 0x7e9fe4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 42 | 0x7e9fe4 | (ram, 0xcba9b0, 4) = copy((ram, 0xcba9b0, 4)) | (ram, 0xcba9b0, 4) | (ram, 0xcba9b0, 4) | inferred |
| 43 | 0x7e9fe4 | (ram, 0xcba9b4, 4) = copy((ram, 0xcba9b4, 4)) | (ram, 0xcba9b4, 4) | (ram, 0xcba9b4, 4) | inferred |
| 44 | 0x7e9fe4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9f68\n0x7e9fa0"]
    BB1["Block 1\n0x7e9fa0\n0x7e9fa0"]
    BB2["Block 2\n0x7e9fa0\n0x7e9fe4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9f68 | 0x7e9fa0 | 0 | 2 |
| 1 | 0x7e9fa0 | 0x7e9fa0 | 1 | 1 |
| 2 | 0x7e9fa0 | 0x7e9fe4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9f68\n0x7e9fe7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e9f68 | 0x7e9fe7 | 32 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcHorizonCoors["CalcHorizonCoors"]
    CalcHorizonCoors_caller["CalcHorizonCoors"]
    CalcHorizonCoors_caller --> CalcHorizonCoors
    operator__callee["operator*"]
    CalcHorizonCoors -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcHorizonCoors` | `CSprite` | `0x328620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x7e9fb8` | No | Yes | operator* |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9453c0` | — | — | DATA | No | Yes |
| `0x32862c` | CSprite::CalcHorizonCoors | CSprite | COMPUTED_CALL | Yes | Yes |
| `0x886d80` | — | — | INDIRECTION | No | Yes |
| `0x90cad0` | — | — | DATA | No | Yes |

## Class Context: `CSprite`

```mermaid
classDiagram
    class CSprite {
        undefined ?
        RenderOneXLUSprite_Triangle()
        FlushSpriteBuffer()
        RenderOneXLUSprite()
        RenderBufferedOneXLUSprite_Rotate_Dimension()
        InitSpriteBuffer()
    }
    note "No inheritance relations found"
```

