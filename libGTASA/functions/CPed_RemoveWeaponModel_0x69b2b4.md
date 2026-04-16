# Function: `RemoveWeaponModel`

> **Qualified Name:** `CPed::RemoveWeaponModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b2b4` |
| **Signature** | `void RemoveWeaponModel(CPed * this, int32 weaponId)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x69b2b4` .. `0x69b38b` |

## Function Metadata

**Comment:**

Ped.cpp:6299
DWARF DIE: d56005
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveWeaponModel(CPed * this, int32 weaponId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b2b4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RemoveWeaponModel(CPed * this, int32 weaponId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * CALLEE: GetClumpModelInfo @ 0x324650 | CVisibilityPlugins
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkin * | RpSkin
 * TYPE: char | char
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6299
   DWARF DIE: d56005
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveWeaponModel(CPed * this, int32 weaponId) */

void __thiscall CPed::RemoveWeaponModel(CPed *this,int32 weaponId)

{
  RpClump **ppRVar1;
  char cVar2;
  RpClump *pClump;
  CClumpModelInfo *pCVar3;
  RpAtomic *pRVar4;
  RpSkin *pRVar5;
  FxSystem_c *fxSysPtr;
  
                    /* Begin: inline bool IsPlayer(CPed * this)
                       Begin: inline int32 GetPedType(CPed * this) */
  if ((uint)this->m_nPedType < 2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CWeapon * pWeapon@[???] */
    cVar2 = this->m_nCurrentWeapon;
    fxSysPtr = this->m_WeaponSlots[cVar2].m_pWeaponFxSys;
    if (fxSysPtr != (FxSystem_c *)0x0) {
      FxManager_c::DestroyFxSystem(&g_fxMan,fxSysPtr);
      this->m_WeaponSlots[cVar2].m_pWeaponFxSys = (FxSystem_c *)0x0;
    }
  }
  pClump = this->m_pWeaponClump;
  if (pClump != (RpClump *)0x0) {
    ppRVar1 = &this->m_pWeaponClump;
    if (weaponId != -1) {
      pCVar3 = CVisibilityPlugins::GetClumpModelInfo(pClump);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      if (pCVar3 != (CClumpModelInfo *)CModelInfo::ms_modelInfoPtrs[weaponId]) goto LAB_0069b36c;
      pClump = *ppRVar1;
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: CClumpModelInfo * pModelInfo@[???] */
    pCVar3 = CVisibilityPlugins::GetClumpModelInfo(pClump);
    CBaseModelInfo::RemoveRef(&pCVar3->super_CBaseModelInfo);
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    pRVar4 = GetFirstAtomic(*ppRVar1);
                    /* Begin: lexical_block_3_0_0
                       Unresolved local var: RpSkin * pSkin@[???] */
    if ((pRVar4 != (RpAtomic *)0x0) &&
       (pRVar5 = RpSkinGeometryGetSkin(pRVar4->geometry), pRVar5 != (RpSkin *)0x0)) {
      RpClumpForAllAtomics(*ppRVar1,AtomicRemoveAnimFromSkinCB,(void *)0x0);
    }
    RpClumpDestroy(*ppRVar1);
    *ppRVar1 = (RpClump *)0x0;
    this->m_pWeaponFlashFrame = (RwFrame *)0x0;
  }
LAB_0069b36c:
  this->m_nGunFlashBlendAmount = 0;
  this->WeaponModelInHand = -1;
  this->m_nGunFlashBlendAmount2 = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b2c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69b2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69b2d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000132, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 3 | `0x69b2d4` | **CBRANCH** | `` | `(ram, 0x69b2fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69b2d4` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 5 | `0x69b2d8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x69b2d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69b2d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x69b2d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x69b2e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x69b2e0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69b2e0` | **PTRADD** | `(unique, 0x10000112, 8)` | `(unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x69b2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69b2e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x69b2e4` | **CBRANCH** | `` | `(ram, 0x69b2fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x69b2f0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69b2f0` | **PTRADD** | `(unique, 0x10000122, 8)` | `(unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x69b2f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000122, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69b2f4` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000062, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x69b2f4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69b2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x69b2fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x69b2fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69b300` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x69b300` | **CBRANCH** | `` | `(ram, 0x69b36c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x69b304` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 26 | `0x69b308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x69b30c` | **CBRANCH** | `` | `(ram, 0x69b32c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x69b310` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324650, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x69b31c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x69b31c` | **LOAD** | `(unique, 0x10000136, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x69b31c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x69b31c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x69b31c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 34 | `0x69b320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 35 | `0x69b324` | **CBRANCH** | `` | `(ram, 0x69b36c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x69b328` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 37 | `0x69b32c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324650, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x69b32c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x69b330` | **CALL** | `` | `(ram, 0x31e630, 8), (unique, 0x1000013e, 8)` | Direct function call |
| 40 | `0x69b330` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x69b334` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 42 | `0x69b338` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x69b33c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x69b33c` | **CBRANCH** | `` | `(ram, 0x69b360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x69b340` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x69b340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69b344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x69b348` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x69b348` | **CBRANCH** | `` | `(ram, 0x69b360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x69b350` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 51 | `0x69b35c` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8), (...` | Direct function call |
| 52 | `0x69b35c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x7f5a3c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x69b360` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x69b364` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x69b368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x69b368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x69b368` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69b370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 59 | `0x69b370` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x670, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x69b374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 61 | `0x69b374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x91c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x69b378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 63 | `0x69b378` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x674, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x69b388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fxSysPtr | (register, 0x4008, 8) | ? | — | 52 | 66 | 14 |
| weaponId | (register, 0x4008, 4) | ? | — | 79 | 97 | 18 |
| pClump | (register, 0x4000, 8) | ? | — | 116 | 353 | 237 |
| pClump | (register, 0x4000, 8) | ? | — | 71 | 353 | 282 |
| pClump | (register, 0x4000, 8) | ? | — | 114 | 353 | 239 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 93 | 106 | 13 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 116 | 509 | 393 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 122 | 498 | 376 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 128 | 129 | 1 |
| ppRVar1 | (unique, 0x23700, 8) | ? | — | 114 | 496 | 382 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 41 | 488 | 447 |
| this | (register, 0x4000, 8) | ? | — | 481 | 502 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| weaponId | typedef int32 sdword | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | 0x69b32c | CALL@0x69b32c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 41

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b2b4 | — |
| block_1 | BlockNode | B1 | 0x69b2d8 | — |
| block_2 | BlockNode | B2 | 0x69b2e8 | — |
| block_3 | BlockNode | B3 | 0x69b2fc | — |
| block_4 | BlockNode | B4 | 0x69b304 | — |
| block_5 | BlockNode | B5 | 0x69b310 | — |
| block_6 | BlockNode | B6 | 0x69b328 | — |
| block_7 | BlockNode | B7 | 0x69b32c | — |
| block_8 | BlockNode | B8 | 0x69b340 | — |
| block_9 | BlockNode | B9 | 0x69b34c | — |
| block_10 | BlockNode | B10 | 0x69b360 | — |
| block_11 | BlockNode | B11 | 0x69b36c | — |
| stmt_0 | StmtNode | load | 0x69b2c8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69b2c8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b2d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000132, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x69b2d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x69b2fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x69b2d4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000132, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | load | 0x69b2d8 | 5 |
| expr_11 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b2d8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69b2d8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b2d8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x69b2e0 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69b2e0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69b2e0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000aa, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x69b2e0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69b2e4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x69b2e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x69b2fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x69b2f0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69b2f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000c2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x69b2f0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000122, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | call | 0x69b2f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000062, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69b2f4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_40 | StmtNode | store | 0x69b2f8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x69b2fc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69b2fc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x650, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69b300 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x69b300 | 24 |
| expr_49 | ExprNode | None (ram, 0x69b36c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x69b304 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x69b308 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x650, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x69b30c | 27 |
| expr_55 | ExprNode | None (ram, 0x69b32c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x69b310 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x324650, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69b31c | 29 |
| expr_59 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | load | 0x69b31c | 30 |
| expr_61 | ExprNode | (unique, 0x10000136, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69b31c | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69b31c | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_66 | StmtNode | assignment | 0x69b31c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x10000136, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69b320 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x69b324 | 35 |
| expr_71 | ExprNode | None (ram, 0x69b36c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x69b328 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | call | 0x69b32c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x324650, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69b32c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | call | 0x69b330 | 39 |
| expr_79 | ExprNode | None (ram, 0x31e630, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69b330 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | load | 0x69b334 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | call | 0x69b338 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69b33c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x69b33c | 44 |
| expr_89 | ExprNode | None (ram, 0x69b360, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x69b340 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69b340 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | call | 0x69b344 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69b348 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x69b348 | 49 |
| expr_99 | ExprNode | None (ram, 0x69b360, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x69b350 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | call | 0x69b35c | 51 |
| expr_103 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8), (con... | — | — |
| stmt_104 | StmtNode | assignment | 0x69b35c | 52 |
| expr_105 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x7f5a3c, 8) | — | — |
| stmt_106 | StmtNode | load | 0x69b360 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | call | 0x69b364 | 54 |
| expr_109 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | store | 0x69b368 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x69b368 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x69b368 | 57 |
| expr_115 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x658, 8) | — | — |
| stmt_116 | StmtNode | store | 0x69b370 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x69b370 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x670, 8) | — | — |
| stmt_120 | StmtNode | store | 0x69b374 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x69b374 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x91c, 8) | — | — |
| stmt_124 | StmtNode | store | 0x69b378 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x69b378 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x674, 8) | — | — |
| stmt_128 | StmtNode | return | 0x69b388 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b2c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69b2c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x69b2d4 | (unique, 0x1d00, 1) = int_less((unique, 0x10000132, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000132, 4), (const, 0x2, 4) | inferred |
| 3 | 0x69b2d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x69b2fc, 1) |  | (ram, 0x69b2fc, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x69b2d4 | (unique, 0x10000132, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000132, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x69b2d8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x69b2d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 7 | 0x69b2d8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 8 | 0x69b2d8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 9 | 0x69b2e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x69b2e0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 11 | 0x69b2e0 | (unique, 0x10000112, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x69b2e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8), (const, 0x18, 8) | inferred |
| 13 | 0x69b2e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x69b2e4 | if ((unique, 0x31600, 1)) goto (ram, 0x69b2fc, 1) |  | (ram, 0x69b2fc, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x69b2f0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 16 | 0x69b2f0 | (unique, 0x10000122, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x69b2f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000122, 8), (const, 0x18, 8) | inferred |
| 18 | 0x69b2f4 | (ram, 0x31d8d0, 8)((unique, 0x10000062, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000062, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x69b2f4 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 20 | 0x69b2f8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 21 | 0x69b2fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x69b2fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x650, 8) | inferred |
| 23 | 0x69b300 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x69b300 | if ((unique, 0x31600, 1)) goto (ram, 0x69b36c, 1) |  | (ram, 0x69b36c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x69b304 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 26 | 0x69b308 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x650, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x650, 8) | inferred |
| 27 | 0x69b30c | if ((register, 0x108, 1)) goto (ram, 0x69b32c, 1) |  | (ram, 0x69b32c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x69b310 | (register, 0x4000, 8) = (ram, 0x324650, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324650, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x69b31c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x69b31c | (unique, 0x10000136, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000136, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x69b31c | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 32 | 0x69b31c | (unique, 0xe300, 8) = ptradd((unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 33 | 0x69b31c | (register, 0x4040, 8) = cast((unique, 0x10000136, 8)) | (register, 0x4040, 8) | (unique, 0x10000136, 8) | inferred |
| 34 | 0x69b320 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x69b324 | if ((register, 0x108, 1)) goto (ram, 0x69b36c, 1) |  | (ram, 0x69b36c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x69b328 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 37 | 0x69b32c | (register, 0x4000, 8) = (ram, 0x324650, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324650, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x69b32c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x69b330 | (ram, 0x31e630, 8)((unique, 0x1000013e, 8)) |  | (ram, 0x31e630, 8), (unique, 0x1000013e, 8) | inferred |
| 40 | 0x69b330 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x69b334 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 42 | 0x69b338 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x69b33c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x69b33c | if ((unique, 0x31600, 1)) goto (ram, 0x69b360, 1) |  | (ram, 0x69b360, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x69b340 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x69b340 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 47 | 0x69b344 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x69b348 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x69b348 | if ((unique, 0x31600, 1)) goto (ram, 0x69b360, 1) |  | (ram, 0x69b360, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x69b350 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 51 | 0x69b35c | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000005a, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8),... | inferred |
| 52 | 0x69b35c | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5a3c, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x7f5a3c, 8) | inferred |
| 53 | 0x69b360 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x69b364 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x69b368 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 56 | 0x69b368 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 57 | 0x69b368 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 58 | 0x69b370 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 59 | 0x69b370 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x670, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x670, 8) | inferred |
| 60 | 0x69b374 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 61 | 0x69b374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x91c, 8) | inferred |
| 62 | 0x69b378 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 63 | 0x69b378 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x674, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x674, 8) | inferred |
| 64 | 0x69b388 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x69b2b4\n0x69b2d4"]
    BB1["Block 1\n0x69b2d8\n0x69b2e4"]
    BB2["Block 2\n0x69b2e8\n0x69b2f8"]
    BB3["Block 3\n0x69b2fc\n0x69b300"]
    BB4["Block 4\n0x69b304\n0x69b30c"]
    BB5["Block 5\n0x69b310\n0x69b324"]
    BB6["Block 6\n0x69b328\n0x69b328"]
    BB7["Block 7\n0x69b32c\n0x69b33c"]
    BB8["Block 8\n0x69b340\n0x69b348"]
    BB9["Block 9\n0x69b34c\n0x69b35c"]
    BB10["Block 10\n0x69b360\n0x69b368"]
    BB11["Block 11\n0x69b36c\n0x69b388"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b2b4 | 0x69b2d4 | 0 | 2 |
| 1 | 0x69b2d8 | 0x69b2e4 | 1 | 2 |
| 2 | 0x69b2e8 | 0x69b2f8 | 1 | 1 |
| 3 | 0x69b2fc | 0x69b300 | 3 | 2 |
| 4 | 0x69b304 | 0x69b30c | 1 | 2 |
| 5 | 0x69b310 | 0x69b324 | 1 | 2 |
| 6 | 0x69b328 | 0x69b328 | 1 | 1 |
| 7 | 0x69b32c | 0x69b33c | 2 | 2 |
| 8 | 0x69b340 | 0x69b348 | 1 | 2 |
| 9 | 0x69b34c | 0x69b35c | 1 | 1 |
| 10 | 0x69b360 | 0x69b368 | 3 | 1 |
| 11 | 0x69b36c | 0x69b388 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x69b2b4\n0x69b2d7"]
    BB1["Block 1\n0x69b2d8\n0x69b2e7"]
    BB2["Block 2\n0x69b2e8\n0x69b2fb"]
    BB3["Block 3\n0x69b2fc\n0x69b303"]
    BB4["Block 4\n0x69b304\n0x69b30f"]
    BB5["Block 5\n0x69b310\n0x69b327"]
    BB6["Block 6\n0x69b328\n0x69b32b"]
    BB7["Block 7\n0x69b32c\n0x69b33f"]
    BB8["Block 8\n0x69b340\n0x69b34b"]
    BB9["Block 9\n0x69b34c\n0x69b35f"]
    BB10["Block 10\n0x69b360\n0x69b36b"]
    BB11["Block 11\n0x69b36c\n0x69b38b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b2b4 | 0x69b2d7 | 9 |
| 1 | 0x69b2d8 | 0x69b2e7 | 4 |
| 2 | 0x69b2e8 | 0x69b2fb | 5 |
| 3 | 0x69b2fc | 0x69b303 | 2 |
| 4 | 0x69b304 | 0x69b30f | 3 |
| 5 | 0x69b310 | 0x69b327 | 6 |
| 6 | 0x69b328 | 0x69b32b | 1 |
| 7 | 0x69b32c | 0x69b33f | 5 |
| 8 | 0x69b340 | 0x69b34b | 3 |
| 9 | 0x69b34c | 0x69b35f | 5 |
| 10 | 0x69b360 | 0x69b36b | 3 |
| 11 | 0x69b36c | 0x69b38b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | weaponId | typedef int32 sdword |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x324650, 8) |
| call_arg | callee: (ram, 0x324650, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveWeaponModel["RemoveWeaponModel"]
    ClearWeapons_caller["ClearWeapons"]
    ClearWeapons_caller --> RemoveWeaponModel
    PutOnGoggles_caller["PutOnGoggles"]
    PutOnGoggles_caller --> RemoveWeaponModel
    SetCurrentWeapon_caller["SetCurrentWeapon"]
    SetCurrentWeapon_caller --> RemoveWeaponModel
    GiveWeapon_caller["GiveWeapon"]
    GiveWeapon_caller --> RemoveWeaponModel
    RemoveWeaponWhenEnteringVehicle_caller["RemoveWeaponWhenEnteringVehicle"]
    RemoveWeaponWhenEnteringVehicle_caller --> RemoveWeaponModel
    AddWeaponModel_caller["AddWeaponModel"]
    AddWeaponModel_caller --> RemoveWeaponModel
    RemoveWeaponModel_caller["RemoveWeaponModel"]
    RemoveWeaponModel_caller --> RemoveWeaponModel
    DestroyFxSystem_callee["DestroyFxSystem"]
    RemoveWeaponModel -->|"call"| DestroyFxSystem_callee
    GetClumpModelInfo_callee["GetClumpModelInfo"]
    RemoveWeaponModel -->|"call"| GetClumpModelInfo_callee
    GetClumpModelInfo_callee["GetClumpModelInfo"]
    RemoveWeaponModel -->|"call"| GetClumpModelInfo_callee
    RemoveRef_callee["RemoveRef"]
    RemoveWeaponModel -->|"call"| RemoveRef_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    RemoveWeaponModel -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    RemoveWeaponModel -->|"call"| RpSkinGeometryGetSkin_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RemoveWeaponModel -->|"call"| RpClumpForAllAtomics_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    RemoveWeaponModel -->|"call"| RpClumpDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearWeapons` | `CPed` | `0x695604` |
| `PutOnGoggles` | `CPed` | `0x69b474` |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` |
| `GiveWeapon` | `CPed` | `0x69525c` |
| `RemoveWeaponWhenEnteringVehicle` | `CPed` | `0x69ba8c` |
| `AddWeaponModel` | `CPed` | `0x69b174` |
| `RemoveWeaponModel` | `CPed` | `0x32caa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x69b2f4` | No | Yes | DestroyFxSystem |
| `GetClumpModelInfo` | `CVisibilityPlugins` | `0x324650` | `0x69b310` | No | Yes | GetClumpModelInfo |
| `GetClumpModelInfo` | `CVisibilityPlugins` | `0x324650` | `0x69b32c` | No | Yes | GetClumpModelInfo |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x69b330` | No | Yes | RemoveRef |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x69b338` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x69b344` | No | Yes | RpSkinGeometryGetSkin |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x69b35c` | No | Yes | RpClumpForAllAtomics |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x69b364` | No | Yes | RpClumpDestroy |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947600` | — | — | DATA | No | Yes |
| `0x32caac` | CPed::RemoveWeaponModel | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cc88` | — | — | INDIRECTION | No | Yes |
| `0x8e2788` | — | — | DATA | No | Yes |
| `0x6952f4` | CPed::GiveWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b1c4` | CPed::AddWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695618` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b7f0` | CPed::SetCurrentWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b814` | CPed::SetCurrentWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b594` | CPed::PutOnGoggles | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bbc0` | CPed::RemoveWeaponWhenEnteringVehicle | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::RemoveWeaponModel | CPed | WRITE | Yes | Yes |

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
