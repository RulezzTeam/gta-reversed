# Function: `~CTaskSimpleJetPack`

> **Qualified Name:** `CTaskSimpleJetPack::~CTaskSimpleJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74aaa0` |
| **Signature** | `void ~CTaskSimpleJetPack(CTaskSimpleJetPack * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x74aaa0` .. `0x74ab47` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3564
DWARF DIE: 10002ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleJetPack(CTaskSimpleJetPack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74aaa0
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void ~CTaskSimpleJetPack(CTaskSimpleJetPack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClumpModelInfo @ 0x324650 | CVisibilityPlugins
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: RpClump * | RpClump
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CEntity * | CEntity
 */

/* TaskJumpFall.cpp:3564
   DWARF DIE: 10002ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleJetPack(CTaskSimpleJetPack * this) */

void __thiscall CTaskSimpleJetPack::~CTaskSimpleJetPack(CTaskSimpleJetPack *this)

{
  RpClump *pClump;
  CClumpModelInfo *this_00;
  RpAtomic *pRVar1;
  RpSkin *pRVar2;
  CEntity *this_01;
  
  pClump = this->m_pJetPackClump;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleJetPack_0093a6c0;
  if (pClump != (RpClump *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CClumpModelInfo * pModelInfo@[???] */
    this_00 = CVisibilityPlugins::GetClumpModelInfo(pClump);
    CBaseModelInfo::RemoveRef(&this_00->super_CBaseModelInfo);
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    pRVar1 = GetFirstAtomic(this->m_pJetPackClump);
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RpSkin * pSkin@[???] */
    if ((pRVar1 != (RpAtomic *)0x0) &&
       (pRVar2 = RpSkinGeometryGetSkin(pRVar1->geometry), pRVar2 != (RpSkin *)0x0)) {
      RpClumpForAllAtomics(this->m_pJetPackClump,AtomicRemoveAnimFromSkinCB,(void *)0x0);
    }
    RpClumpDestroy(this->m_pJetPackClump);
    this->m_pJetPackClump = (RpClump *)0x0;
  }
                    /* Begin: inline void StopJetPackEffect(CTaskSimpleJetPack * this) */
  if (this->m_pFxSysL != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_pFxSysL);
    this->m_pFxSysL = (FxSystem_c *)0x0;
  }
  if (this->m_pFxSysR != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_pFxSysR);
    this->m_pFxSysR = (FxSystem_c *)0x0;
  }
  this_01 = this->m_pTargetEnt;
  if (this_01 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_01,&this->m_pTargetEnt);
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74aab4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74aab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74aac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000e0, 8)` | Store value to memory address |
| 3 | `0x74aac0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x93a6c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74aac0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74aac0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74aac0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74aac0` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 8 | `0x74aac4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x74aac4` | **CBRANCH** | `` | `(ram, 0x74ab08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74aac8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324650, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x74aacc` | **CALL** | `` | `(ram, 0x31e630, 8), (unique, 0x100000e8, 8)` | Direct function call |
| 12 | `0x74aacc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x74aad0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x74aad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74aad4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x74aad8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x74aad8` | **CBRANCH** | `` | `(ram, 0x74aafc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x74aadc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x74aadc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74aae0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x74aae4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x74aae4` | **CBRANCH** | `` | `(ram, 0x74aafc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x74aaec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x74aaec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74aaf8` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000060, 8), (...` | Direct function call |
| 26 | `0x74aaf8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x7f5a3c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74aafc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x74aafc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74ab00` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x74ab04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x74ab04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74ab08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x74ab08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74ab0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x74ab0c` | **CBRANCH** | `` | `(ram, 0x74ab18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x74ab10` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x74ab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x74ab14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74ab18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x74ab18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x74ab1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x74ab1c` | **CBRANCH** | `` | `(ram, 0x74ab28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x74ab20` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x74ab24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x74ab24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74ab2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 47 | `0x74ab2c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74ab30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x74ab30` | **CBRANCH** | `` | `(ram, 0x74ab38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x74ab34` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x74ab44` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000f0, 8)` | Direct function call |
| 52 | `0x74ab44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x74ab44` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 46 | 47 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 40 | 311 | 271 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 323 | 289 |
| pClump | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |
| this | (register, 0x4000, 8) | ? | — | 308 | 324 | 16 |
| this_01 | (register, 0x4000, 8) | ? | — | 84 | 88 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJetPack * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 25

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74aaa0 | — |
| block_1 | BlockNode | B1 | 0x74aac8 | — |
| block_2 | BlockNode | B2 | 0x74aadc | — |
| block_3 | BlockNode | B3 | 0x74aae8 | — |
| block_4 | BlockNode | B4 | 0x74aafc | — |
| block_5 | BlockNode | B5 | 0x74ab08 | — |
| block_6 | BlockNode | B6 | 0x74ab10 | — |
| block_7 | BlockNode | B7 | 0x74ab18 | — |
| block_8 | BlockNode | B8 | 0x74ab20 | — |
| block_9 | BlockNode | B9 | 0x74ab28 | — |
| block_10 | BlockNode | B10 | 0x74ab34 | — |
| block_11 | BlockNode | B11 | 0x74ab38 | — |
| stmt_0 | StmtNode | load | 0x74aab4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74aab4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | store | 0x74aac0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74aac0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x93a6c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74aac0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74aac0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74aac0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74aac0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000068, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74aac4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x74aac4 | 9 |
| expr_19 | ExprNode | None (ram, 0x74ab08, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x74aac8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x324650, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x74aacc | 11 |
| expr_23 | ExprNode | None (ram, 0x31e630, 8), (unique, 0x100000e8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74aacc | 12 |
| expr_25 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x74aad0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74aad0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | call | 0x74aad4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74aad8 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x74aad8 | 17 |
| expr_35 | ExprNode | None (ram, 0x74aafc, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x74aadc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74aadc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | call | 0x74aae0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74aae4 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x74aae4 | 22 |
| expr_45 | ExprNode | None (ram, 0x74aafc, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x74aaec | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74aaec | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | call | 0x74aaf8 | 25 |
| expr_51 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000060, 8), (con... | — | — |
| stmt_52 | StmtNode | assignment | 0x74aaf8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x7f5a3c, 8) | — | — |
| stmt_54 | StmtNode | load | 0x74aafc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74aafc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_58 | StmtNode | call | 0x74ab00 | 29 |
| expr_59 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x74ab04 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74ab04 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | load | 0x74ab08 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74ab08 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74ab0c | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x74ab0c | 35 |
| expr_71 | ExprNode | None (ram, 0x74ab18, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x74ab10 | 36 |
| expr_73 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | store | 0x74ab14 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74ab14 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_78 | StmtNode | load | 0x74ab18 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74ab18 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74ab1c | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x74ab1c | 42 |
| expr_85 | ExprNode | None (ram, 0x74ab28, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | call | 0x74ab20 | 43 |
| expr_87 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | store | 0x74ab24 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74ab24 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_92 | StmtNode | load | 0x74ab2c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74ab2c | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74ab30 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x74ab30 | 49 |
| expr_99 | ExprNode | None (ram, 0x74ab38, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x74ab34 | 50 |
| expr_101 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | call | 0x74ab44 | 51 |
| expr_103 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_104 | StmtNode | return | 0x74ab44 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74ab44 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74aab4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74aab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x74aac0 | *((unique, 0x100000d8, 8)) = (unique, 0x100000e0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000e0, 8) | exact |
| 3 | 0x74aac0 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x93a6c0, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x93a6c0, 8) | inferred |
| 4 | 0x74aac0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74aac0 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74aac0 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74aac0 | (unique, 0x100000e0, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000068, 8) | inferred |
| 8 | 0x74aac4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74aac4 | if ((unique, 0x31600, 1)) goto (ram, 0x74ab08, 1) |  | (ram, 0x74ab08, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x74aac8 | (register, 0x4000, 8) = (ram, 0x324650, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324650, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x74aacc | (ram, 0x31e630, 8)((unique, 0x100000e8, 8)) |  | (ram, 0x31e630, 8), (unique, 0x100000e8, 8) | inferred |
| 12 | 0x74aacc | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x74aad0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x74aad0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 15 | 0x74aad4 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x74aad8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74aad8 | if ((unique, 0x31600, 1)) goto (ram, 0x74aafc, 1) |  | (ram, 0x74aafc, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x74aadc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x74aadc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x74aae0 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x74aae4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x74aae4 | if ((unique, 0x31600, 1)) goto (ram, 0x74aafc, 1) |  | (ram, 0x74aafc, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x74aaec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x74aaec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 25 | 0x74aaf8 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000060, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000060, 8),... | inferred |
| 26 | 0x74aaf8 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5a3c, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x7f5a3c, 8) | inferred |
| 27 | 0x74aafc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x74aafc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 29 | 0x74ab00 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x74ab04 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x74ab04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 32 | 0x74ab08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x74ab08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 34 | 0x74ab0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x74ab0c | if ((unique, 0x31600, 1)) goto (ram, 0x74ab18, 1) |  | (ram, 0x74ab18, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x74ab10 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x74ab14 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x74ab14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 39 | 0x74ab18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x74ab18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 41 | 0x74ab1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x74ab1c | if ((unique, 0x31600, 1)) goto (ram, 0x74ab28, 1) |  | (ram, 0x74ab28, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x74ab20 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x74ab24 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 45 | 0x74ab24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 46 | 0x74ab2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 47 | 0x74ab2c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 48 | 0x74ab30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x74ab30 | if ((unique, 0x31600, 1)) goto (ram, 0x74ab38, 1) |  | (ram, 0x74ab38, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x74ab34 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x74ab44 | (ram, 0x330470, 8)((unique, 0x100000f0, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000f0, 8) | inferred |
| 52 | 0x74ab44 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x74ab44 | (unique, 0x100000f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x74aaa0\n0x74aac4"]
    BB1["Block 1\n0x74aac8\n0x74aad8"]
    BB2["Block 2\n0x74aadc\n0x74aae4"]
    BB3["Block 3\n0x74aae8\n0x74aaf8"]
    BB4["Block 4\n0x74aafc\n0x74ab04"]
    BB5["Block 5\n0x74ab08\n0x74ab0c"]
    BB6["Block 6\n0x74ab10\n0x74ab14"]
    BB7["Block 7\n0x74ab18\n0x74ab1c"]
    BB8["Block 8\n0x74ab20\n0x74ab24"]
    BB9["Block 9\n0x74ab28\n0x74ab30"]
    BB10["Block 10\n0x74ab34\n0x74ab34"]
    BB11["Block 11\n0x74ab38\n0x74ab44"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74aaa0 | 0x74aac4 | 0 | 2 |
| 1 | 0x74aac8 | 0x74aad8 | 1 | 2 |
| 2 | 0x74aadc | 0x74aae4 | 1 | 2 |
| 3 | 0x74aae8 | 0x74aaf8 | 1 | 1 |
| 4 | 0x74aafc | 0x74ab04 | 3 | 1 |
| 5 | 0x74ab08 | 0x74ab0c | 2 | 2 |
| 6 | 0x74ab10 | 0x74ab14 | 1 | 1 |
| 7 | 0x74ab18 | 0x74ab1c | 2 | 2 |
| 8 | 0x74ab20 | 0x74ab24 | 1 | 1 |
| 9 | 0x74ab28 | 0x74ab30 | 2 | 2 |
| 10 | 0x74ab34 | 0x74ab34 | 1 | 1 |
| 11 | 0x74ab38 | 0x74ab44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x74aaa0\n0x74aac7"]
    BB1["Block 1\n0x74aac8\n0x74aadb"]
    BB2["Block 2\n0x74aadc\n0x74aae7"]
    BB3["Block 3\n0x74aae8\n0x74aafb"]
    BB4["Block 4\n0x74aafc\n0x74ab07"]
    BB5["Block 5\n0x74ab08\n0x74ab0f"]
    BB6["Block 6\n0x74ab10\n0x74ab17"]
    BB7["Block 7\n0x74ab18\n0x74ab1f"]
    BB8["Block 8\n0x74ab20\n0x74ab27"]
    BB9["Block 9\n0x74ab28\n0x74ab33"]
    BB10["Block 10\n0x74ab34\n0x74ab37"]
    BB11["Block 11\n0x74ab38\n0x74ab47"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74aaa0 | 0x74aac7 | 10 |
| 1 | 0x74aac8 | 0x74aadb | 5 |
| 2 | 0x74aadc | 0x74aae7 | 3 |
| 3 | 0x74aae8 | 0x74aafb | 5 |
| 4 | 0x74aafc | 0x74ab07 | 3 |
| 5 | 0x74ab08 | 0x74ab0f | 2 |
| 6 | 0x74ab10 | 0x74ab17 | 2 |
| 7 | 0x74ab18 | 0x74ab1f | 2 |
| 8 | 0x74ab20 | 0x74ab27 | 2 |
| 9 | 0x74ab28 | 0x74ab33 | 3 |
| 10 | 0x74ab34 | 0x74ab37 | 1 |
| 11 | 0x74ab38 | 0x74ab47 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleJetPack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000d8, 8) |
| call_arg | callee: (ram, 0x324650, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleJetPack["~CTaskSimpleJetPack"]
    _CTaskSimpleJetPack_caller["~CTaskSimpleJetPack"]
    _CTaskSimpleJetPack_caller --> _CTaskSimpleJetPack
    GetClumpModelInfo_callee["GetClumpModelInfo"]
    _CTaskSimpleJetPack -->|"call"| GetClumpModelInfo_callee
    RemoveRef_callee["RemoveRef"]
    _CTaskSimpleJetPack -->|"call"| RemoveRef_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    _CTaskSimpleJetPack -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    _CTaskSimpleJetPack -->|"call"| RpSkinGeometryGetSkin_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    _CTaskSimpleJetPack -->|"call"| RpClumpForAllAtomics_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    _CTaskSimpleJetPack -->|"call"| RpClumpDestroy_callee
    Kill_callee["Kill"]
    _CTaskSimpleJetPack -->|"call"| Kill_callee
    Kill_callee["Kill"]
    _CTaskSimpleJetPack -->|"call"| Kill_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleJetPack -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleJetPack -->|"call"| _CTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74ab84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClumpModelInfo` | `CVisibilityPlugins` | `0x324650` | `0x74aac8` | No | Yes | GetClumpModelInfo |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x74aacc` | No | Yes | RemoveRef |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x74aad4` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x74aae0` | No | Yes | RpSkinGeometryGetSkin |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x74aaf8` | No | Yes | RpClumpForAllAtomics |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x74ab00` | No | Yes | RpClumpDestroy |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x74ab10` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x74ab20` | No | Yes | Kill |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x74ab34` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x74ab44` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8836c8` | — | — | INDIRECTION | No | Yes |
| `0x8fdab8` | — | — | DATA | No | Yes |
| `0x74ab94` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93a6c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
