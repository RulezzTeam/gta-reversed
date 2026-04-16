# Function: `RenderEffects`

> **Qualified Name:** `CEntity::RenderEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cce98` |
| **Signature** | `void RenderEffects(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5cce98` .. `0x5ccf23` |

## Function Metadata

**Comment:**

Entity.cpp:1375
DWARF DIE: 9b3d69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderEffects(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cce98
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void RenderEffects(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: RenderRoadsignAtomic @ 0x31c510 | CCustomRoadsignMgr
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Entity.cpp:1375
   DWARF DIE: 9b3d69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderEffects(CEntity * this) */

void __thiscall CEntity::RenderEffects(CEntity *this)

{
  CSimpleTransform *camPos;
  C2dEffect *pCVar1;
  CBaseModelInfo *this_00;
  uint i;
  uint uVar2;
  
  if (((this->m_nFlags).field_0x3 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: int32 numEffects@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    this_00 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex];
    uVar2 = (uint)this_00->m_num2dEffects;
    if (uVar2 != 0) {
      i = 0;
      do {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_2_0
                       Unresolved local var: C2dEffect * pEffect@[???] */
        pCVar1 = CBaseModelInfo::Get2dEffect(this_00,i);
        if (pCVar1->m_type == '\a') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          camPos = &TheCamera.super_CPlaceable.m_transform;
          if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
            camPos = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
          }
          CCustomRoadsignMgr::RenderRoadsignAtomic
                    ((pCVar1->attr).rs.m_rsAtomic,&camPos->m_translate);
        }
        i = i + 1;
      } while (uVar2 != i);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ccea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5ccea8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ccea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5cceac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x5cceac` | **CBRANCH** | `` | `(ram, 0x5ccf14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5cceac` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x5cceb4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x5cceb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5cceb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ccebc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x5ccebc` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ccebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5ccec0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5ccec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ccec4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x5ccec4` | **CBRANCH** | `` | `(ram, 0x5ccf14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5ccec4` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x5cced0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x5cced4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5cced4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5ccedc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x4098, 8), (register, 0x40a0, 4)` | Direct function call |
| 21 | `0x5ccedc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5ccee0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x5ccee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ccee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 25 | `0x5ccee8` | **CBRANCH** | `` | `(ram, 0x5ccf08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5ccef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x5ccef0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ccef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ccef0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x5ccef4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5ccef4` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5ccef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ccef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5ccefc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x5ccf00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5ccf00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000af, 8), (unique, 0x100000b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5ccf00` | **COPY** | `(unique, 0x100000af, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x5ccf00` | **COPY** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000c7, 8)` | Direct copy/assignment of a value |
| 39 | `0x5ccf00` | **CAST** | `(unique, 0x100000c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x5ccf04` | **CALL** | `` | `(ram, 0x31c510, 8), (register, 0x4000, 8), (unique, 0x100000cf, 8)` | Direct function call |
| 41 | `0x5ccf04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5ccf04` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x5ccf08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x5ccf08` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5ccf0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 46 | `0x5ccf10` | **CBRANCH** | `` | `(ram, 0x5cced4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5ccf14` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5ccf20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x5ccf20` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camPos | (unique, 0x3b500, 8) | ? | — | 185 | 352 | 167 |
| camPos | (unique, 0x100000af, 8) | ? | — | 185 | 348 | 163 |
| camPos | (unique, 0x100000b7, 8) | ? | — | 185 | 349 | 164 |
| this | (register, 0x4000, 8) | ? | — | 334 | 336 | 2 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 57 | 340 | 283 |
| this_00 | (register, 0x4098, 8) | ? | — | 43 | 338 | 295 |
| i | (unique, 0x22f00, 4) | ? | — | 110 | 286 | 176 |
| i | (register, 0x40a0, 4) | ? | — | 57 | 286 | 229 |
| i | (register, 0x40a0, 4) | ? | — | 285 | 286 | 1 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 47 | 275 | 228 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| camPos | (unique, 0x3b500, 8) | 0x5ccf00 | PTRSUB@0x5ccf04 |
| i | (register, 0x40a0, 4) | 0x5cced4 | CALL@0x5ccedc, INT_ADD@0x5ccf08 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cce98 | — |
| block_1 | BlockNode | B1 | 0x5cceb0 | — |
| block_2 | BlockNode | B2 | 0x5ccec8 | — |
| block_3 | BlockNode | B3 | 0x5cced4 | — |
| block_4 | BlockNode | B4 | 0x5cceec | — |
| block_5 | BlockNode | B5 | 0x5ccf00 | — |
| block_6 | BlockNode | B6 | 0x5ccf00 | — |
| block_7 | BlockNode | B7 | 0x5ccf08 | — |
| block_8 | BlockNode | B8 | 0x5ccf14 | — |
| stmt_0 | StmtNode | load | 0x5ccea8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ccea8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ccea8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003f, 8), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cceac | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002a, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5cceac | 4 |
| expr_9 | ExprNode | None (ram, 0x5ccf14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cceac | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5cceb4 | 6 |
| expr_13 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cceb4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cceb4 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5ccebc | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ccebc | 10 |
| expr_21 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ccebc | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x5ccec0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ccec0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x27, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ccec4 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5ccec4 | 15 |
| expr_31 | ExprNode | None (ram, 0x5ccf14, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ccec4 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cced0 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cced4 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cced4 | 19 |
| expr_39 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x5ccedc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x4098, 8), (register, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x5ccedc | 21 |
| expr_43 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | load | 0x5ccee0 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ccee0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ccee4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x5ccee8 | 25 |
| expr_51 | ExprNode | None (ram, 0x5ccf08, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5ccef0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ccef0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ccef0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ccef0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000006f, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ccef4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ccef4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ccef4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007f, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ccef8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ccefc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5ccf00 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ccf00 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000af, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ccf00 | 37 |
| expr_75 | ExprNode | (unique, 0x100000af, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ccf00 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ccf00 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | call | 0x5ccf04 | 40 |
| expr_81 | ExprNode | None (ram, 0x31c510, 8), (register, 0x4000, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ccf04 | 41 |
| expr_83 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ccf04 | 42 |
| expr_85 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ccf08 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ccf08 | 44 |
| expr_89 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ccf0c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5ccf10 | 46 |
| expr_93 | ExprNode | None (ram, 0x5cced4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ccf14 | 47 |
| expr_95 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_96 | StmtNode | return | 0x5ccf20 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ccf20 | 49 |
| expr_99 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ccea8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5ccea8 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x5ccea8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003f, 8), (const, 0x3, 8) | inferred |
| 3 | 0x5cceac | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002a, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5cceac | if ((unique, 0x30c00, 1)) goto (ram, 0x5ccf14, 1) |  | (ram, 0x5ccf14, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x5cceac | (unique, 0x1000002a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x5cceb4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x5cceb4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 8 | 0x5cceb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 9 | 0x5ccebc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x5ccebc | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 11 | 0x5ccebc | (unique, 0xe300, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5ccec0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5ccec0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x27, 8) | inferred |
| 14 | 0x5ccec4 | (unique, 0x31500, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 15 | 0x5ccec4 | if ((unique, 0x31500, 1)) goto (ram, 0x5ccf14, 1) |  | (ram, 0x5ccf14, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5ccec4 | (register, 0x40a8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 4) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x5cced0 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x5cced4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x5cced4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 20 | 0x5ccedc | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x4098, 8), (register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x4098, 8), (register, 0x40a0, 4) | inferred |
| 21 | 0x5ccedc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x39, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x39, 4) | inferred |
| 22 | 0x5ccee0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x5ccee0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 24 | 0x5ccee4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 25 | 0x5ccee8 | if ((register, 0x108, 1)) goto (ram, 0x5ccf08, 1) |  | (ram, 0x5ccf08, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5ccef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x5ccef0 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x5ccef0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x20, 8) | inferred |
| 29 | 0x5ccef0 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 4)) | (unique, 0x100000bf, 8) | (unique, 0x1000006f, 8), (const, 0x0, 4) | inferred |
| 30 | 0x5ccef4 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 31 | 0x5ccef4 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5ccef4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007f, 8), (const, 0x8, 8) | inferred |
| 33 | 0x5ccef8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 34 | 0x5ccefc | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5ccf00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x5ccf00 | (unique, 0x3b500, 8) = phi((unique, 0x100000af, 8), (unique, 0x100000b7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000af, 8), (unique, 0x100000b7, 8) | inferred |
| 37 | 0x5ccf00 | (unique, 0x100000af, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000af, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x5ccf00 | (unique, 0x100000b7, 8) = copy((unique, 0x100000c7, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000c7, 8) | inferred |
| 39 | 0x5ccf00 | (unique, 0x100000c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c7, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x5ccf04 | (ram, 0x31c510, 8)((register, 0x4000, 8), (unique, 0x100000cf, 8)) |  | (ram, 0x31c510, 8), (register, 0x4000, 8), (unique, 0x100000cf, 8) | inferred |
| 41 | 0x5ccf04 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6a, 4) | inferred |
| 42 | 0x5ccf04 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100000cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 43 | 0x5ccf08 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 44 | 0x5ccf08 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 45 | 0x5ccf0c | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 46 | 0x5ccf10 | if ((register, 0x108, 1)) goto (ram, 0x5cced4, 1) |  | (ram, 0x5cced4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x5ccf14 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 48 | 0x5ccf20 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x5ccf20 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5cce98\n0x5cceac"]
    BB1["Block 1\n0x5cceb0\n0x5ccec4"]
    BB2["Block 2\n0x5ccec8\n0x5cced0"]
    BB3["Block 3\n0x5cced4\n0x5ccee8"]
    BB4["Block 4\n0x5cceec\n0x5ccf00"]
    BB5["Block 5\n0x5ccf00\n0x5ccf00"]
    BB6["Block 6\n0x5ccf00\n0x5ccf04"]
    BB7["Block 7\n0x5ccf08\n0x5ccf10"]
    BB8["Block 8\n0x5ccf14\n0x5ccf20"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cce98 | 0x5cceac | 0 | 2 |
| 1 | 0x5cceb0 | 0x5ccec4 | 1 | 2 |
| 2 | 0x5ccec8 | 0x5cced0 | 1 | 1 |
| 3 | 0x5cced4 | 0x5ccee8 | 2 | 2 |
| 4 | 0x5cceec | 0x5ccf00 | 1 | 2 |
| 5 | 0x5ccf00 | 0x5ccf00 | 1 | 1 |
| 6 | 0x5ccf00 | 0x5ccf04 | 2 | 1 |
| 7 | 0x5ccf08 | 0x5ccf10 | 2 | 2 |
| 8 | 0x5ccf14 | 0x5ccf20 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5cce98\n0x5cceaf"]
    BB1["Block 1\n0x5cceb0\n0x5ccec7"]
    BB2["Block 2\n0x5ccec8\n0x5cced3"]
    BB3["Block 3\n0x5cced4\n0x5cceeb"]
    BB4["Block 4\n0x5cceec\n0x5ccf07"]
    BB5["Block 5\n0x5ccf08\n0x5ccf13"]
    BB6["Block 6\n0x5ccf14\n0x5ccf23"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cce98 | 0x5cceaf | 6 |
| 1 | 0x5cceb0 | 0x5ccec7 | 6 |
| 2 | 0x5ccec8 | 0x5cced3 | 3 |
| 3 | 0x5cced4 | 0x5cceeb | 6 |
| 4 | 0x5cceec | 0x5ccf07 | 7 |
| 5 | 0x5ccf08 | 0x5ccf13 | 3 |
| 6 | 0x5ccf14 | 0x5ccf23 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b050, 8) |
| call_arg | callee: (ram, 0x31c510, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderEffects["RenderEffects"]
    Get2dEffect_callee["Get2dEffect"]
    RenderEffects -->|"call"| Get2dEffect_callee
    RenderRoadsignAtomic_callee["RenderRoadsignAtomic"]
    RenderEffects -->|"call"| RenderRoadsignAtomic_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x5ccedc` | No | Yes | Get2dEffect |
| `RenderRoadsignAtomic` | `CCustomRoadsignMgr` | `0x31c510` | `0x5ccf04` | No | Yes | RenderRoadsignAtomic |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878330` | — | — | INDIRECTION | No | Yes |
| `0x8ced80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEntity::RenderEffects | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
