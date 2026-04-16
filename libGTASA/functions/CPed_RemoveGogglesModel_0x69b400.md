# Function: `RemoveGogglesModel`

> **Qualified Name:** `CPed::RemoveGogglesModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b400` |
| **Signature** | `void RemoveGogglesModel(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x69b400` .. `0x69b473` |

## Function Metadata

**Comment:**

Ped.cpp:6371
DWARF DIE: d5617e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveGogglesModel(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b400
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RemoveGogglesModel(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClumpModelInfo @ 0x324650 | CVisibilityPlugins
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * TYPE: CPed * | CPed
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkin * | RpSkin
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6371
   DWARF DIE: d5617e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveGogglesModel(CPed * this) */

void __thiscall CPed::RemoveGogglesModel(CPed *this)

{
  CClumpModelInfo *this_00;
  RpAtomic *pRVar1;
  RpSkin *pRVar2;
  
  if (this->m_pGogglesClump != (RpClump *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CClumpModelInfo * pModelInfo@[???] */
    this_00 = CVisibilityPlugins::GetClumpModelInfo(this->m_pGogglesClump);
    CBaseModelInfo::RemoveRef(&this_00->super_CBaseModelInfo);
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    pRVar1 = GetFirstAtomic(this->m_pGogglesClump);
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RpSkin * pSkin@[???] */
    if ((pRVar1 != (RpAtomic *)0x0) &&
       (pRVar2 = RpSkinGeometryGetSkin(pRVar1->geometry), pRVar2 != (RpSkin *)0x0)) {
      RpClumpForAllAtomics(this->m_pGogglesClump,AtomicRemoveAnimFromSkinCB,(void *)0x0);
    }
    RpClumpDestroy(this->m_pGogglesClump);
    this->m_pGogglesClump = (RpClump *)0x0;
    if (this->m_pbGogglesEffect != (bool *)0x0) {
      *this->m_pbGogglesEffect = false;
      this->m_pbGogglesEffect = (bool *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b410` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69b410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69b414` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x69b414` | **CBRANCH** | `` | `(ram, 0x69b468, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69b418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324650, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x69b41c` | **CALL** | `` | `(ram, 0x31e630, 8), (unique, 0x10000082, 8)` | Direct function call |
| 6 | `0x69b41c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x69b420` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x69b420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69b424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x69b428` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x69b428` | **CBRANCH** | `` | `(ram, 0x69b44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x69b42c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x69b42c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69b430` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x69b434` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x69b434` | **CBRANCH** | `` | `(ram, 0x69b44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x69b43c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x69b43c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69b448` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8), (...` | Direct function call |
| 20 | `0x69b448` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x7f5a3c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x69b44c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x69b44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69b450` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x69b454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x69b454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69b458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x69b458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x69b45c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x69b45c` | **CBRANCH** | `` | `(ram, 0x69b468, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x69b460` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x69b464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x69b464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x69b470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 198 | 205 | 7 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 206 | 184 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 28 | 200 | 172 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b400 | — |
| block_1 | BlockNode | B1 | 0x69b418 | — |
| block_2 | BlockNode | B2 | 0x69b42c | — |
| block_3 | BlockNode | B3 | 0x69b438 | — |
| block_4 | BlockNode | B4 | 0x69b44c | — |
| block_5 | BlockNode | B5 | 0x69b460 | — |
| block_6 | BlockNode | B6 | 0x69b468 | — |
| stmt_0 | StmtNode | load | 0x69b410 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69b410 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b414 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x69b414 | 3 |
| expr_7 | ExprNode | None (ram, 0x69b468, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x69b418 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x324650, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | call | 0x69b41c | 5 |
| expr_11 | ExprNode | None (ram, 0x31e630, 8), (unique, 0x10000082, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b41c | 6 |
| expr_13 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x69b420 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b420 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_18 | StmtNode | call | 0x69b424 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69b428 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x69b428 | 11 |
| expr_23 | ExprNode | None (ram, 0x69b44c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x69b42c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69b42c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | call | 0x69b430 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69b434 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x69b434 | 16 |
| expr_33 | ExprNode | None (ram, 0x69b44c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x69b43c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69b43c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_38 | StmtNode | call | 0x69b448 | 19 |
| expr_39 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8), (con... | — | — |
| stmt_40 | StmtNode | assignment | 0x69b448 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x7f5a3c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x69b44c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69b44c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_46 | StmtNode | call | 0x69b450 | 23 |
| expr_47 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x69b454 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69b454 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x668, 8) | — | — |
| stmt_52 | StmtNode | store | 0x69b458 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69b458 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69b45c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x69b45c | 29 |
| expr_59 | ExprNode | None (ram, 0x69b468, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | store | 0x69b460 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x69b464 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69b464 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x668, 8) | — | — |
| stmt_66 | StmtNode | return | 0x69b470 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b410 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69b410 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 2 | 0x69b414 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69b414 | if ((unique, 0x31600, 1)) goto (ram, 0x69b468, 1) |  | (ram, 0x69b468, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x69b418 | (register, 0x4000, 8) = (ram, 0x324650, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324650, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x69b41c | (ram, 0x31e630, 8)((unique, 0x10000082, 8)) |  | (ram, 0x31e630, 8), (unique, 0x10000082, 8) | inferred |
| 6 | 0x69b41c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x69b420 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x69b420 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 9 | 0x69b424 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x69b428 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x69b428 | if ((unique, 0x31600, 1)) goto (ram, 0x69b44c, 1) |  | (ram, 0x69b44c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x69b42c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x69b42c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x69b430 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x69b434 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x69b434 | if ((unique, 0x31600, 1)) goto (ram, 0x69b44c, 1) |  | (ram, 0x69b44c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x69b43c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x69b43c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 19 | 0x69b448 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000003a, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8),... | inferred |
| 20 | 0x69b448 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5a3c, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x7f5a3c, 8) | inferred |
| 21 | 0x69b44c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x69b44c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 23 | 0x69b450 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x69b454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x69b454 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x668, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x668, 8) | inferred |
| 26 | 0x69b458 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x69b458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 28 | 0x69b45c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x69b45c | if ((unique, 0x31600, 1)) goto (ram, 0x69b468, 1) |  | (ram, 0x69b468, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x69b460 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 31 | 0x69b464 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 32 | 0x69b464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x668, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x668, 8) | inferred |
| 33 | 0x69b470 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69b400\n0x69b414"]
    BB1["Block 1\n0x69b418\n0x69b428"]
    BB2["Block 2\n0x69b42c\n0x69b434"]
    BB3["Block 3\n0x69b438\n0x69b448"]
    BB4["Block 4\n0x69b44c\n0x69b45c"]
    BB5["Block 5\n0x69b460\n0x69b464"]
    BB6["Block 6\n0x69b468\n0x69b470"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b400 | 0x69b414 | 0 | 2 |
| 1 | 0x69b418 | 0x69b428 | 1 | 2 |
| 2 | 0x69b42c | 0x69b434 | 1 | 2 |
| 3 | 0x69b438 | 0x69b448 | 1 | 1 |
| 4 | 0x69b44c | 0x69b45c | 3 | 2 |
| 5 | 0x69b460 | 0x69b464 | 1 | 1 |
| 6 | 0x69b468 | 0x69b470 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69b400\n0x69b417"]
    BB1["Block 1\n0x69b418\n0x69b42b"]
    BB2["Block 2\n0x69b42c\n0x69b437"]
    BB3["Block 3\n0x69b438\n0x69b44b"]
    BB4["Block 4\n0x69b44c\n0x69b45f"]
    BB5["Block 5\n0x69b460\n0x69b467"]
    BB6["Block 6\n0x69b468\n0x69b473"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b400 | 0x69b417 | 6 |
| 1 | 0x69b418 | 0x69b42b | 5 |
| 2 | 0x69b42c | 0x69b437 | 3 |
| 3 | 0x69b438 | 0x69b44b | 5 |
| 4 | 0x69b44c | 0x69b45f | 5 |
| 5 | 0x69b460 | 0x69b467 | 2 |
| 6 | 0x69b468 | 0x69b473 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324650, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveGogglesModel["RemoveGogglesModel"]
    ClearWeapons_caller["ClearWeapons"]
    ClearWeapons_caller --> RemoveGogglesModel
    PutOnGoggles_caller["PutOnGoggles"]
    PutOnGoggles_caller --> RemoveGogglesModel
    GiveWeapon_caller["GiveWeapon"]
    GiveWeapon_caller --> RemoveGogglesModel
    AddGogglesModel_caller["AddGogglesModel"]
    AddGogglesModel_caller --> RemoveGogglesModel
    ClearWeapon_caller["ClearWeapon"]
    ClearWeapon_caller --> RemoveGogglesModel
    TakeOffGoggles_caller["TakeOffGoggles"]
    TakeOffGoggles_caller --> RemoveGogglesModel
    GetClumpModelInfo_callee["GetClumpModelInfo"]
    RemoveGogglesModel -->|"call"| GetClumpModelInfo_callee
    RemoveRef_callee["RemoveRef"]
    RemoveGogglesModel -->|"call"| RemoveRef_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    RemoveGogglesModel -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    RemoveGogglesModel -->|"call"| RpSkinGeometryGetSkin_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RemoveGogglesModel -->|"call"| RpClumpForAllAtomics_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    RemoveGogglesModel -->|"call"| RpClumpDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearWeapons` | `CPed` | `0x695604` |
| `PutOnGoggles` | `CPed` | `0x69b474` |
| `GiveWeapon` | `CPed` | `0x69525c` |
| `AddGogglesModel` | `CPed` | `0x69b38c` |
| `ClearWeapon` | `CPed` | `0x69b998` |
| `TakeOffGoggles` | `CPed` | `0x69b5a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClumpModelInfo` | `CVisibilityPlugins` | `0x324650` | `0x69b418` | No | Yes | GetClumpModelInfo |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x69b41c` | No | Yes | RemoveRef |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x69b424` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x69b430` | No | Yes | RpSkinGeometryGetSkin |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x69b448` | No | Yes | RpClumpForAllAtomics |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x69b450` | No | Yes | RpClumpDestroy |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cc98` | — | — | INDIRECTION | No | Yes |
| `0x8e27c8` | — | — | DATA | No | Yes |
| `0x695324` | CPed::GiveWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695620` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b3c4` | CPed::AddGogglesModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b4e8` | CPed::PutOnGoggles | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b534` | CPed::PutOnGoggles | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b5f0` | CPed::TakeOffGoggles | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ba24` | CPed::ClearWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::RemoveGogglesModel | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
