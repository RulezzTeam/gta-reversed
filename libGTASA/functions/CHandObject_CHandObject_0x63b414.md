# Function: `CHandObject`

> **Qualified Name:** `CHandObject::CHandObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b414` |
| **Signature** | `void CHandObject(CHandObject * this, int32 modelId, CPed * pPed, bool bLeft)` |
| **Return Type** | `void` |
| **Namespace** | `CHandObject` |
| **Class** | `CHandObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x63b414` .. `0x63b5a3` |

## Function Metadata

**Comment:**

HandObject.cpp:17
DWARF DIE: b9b035
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHandObject(CHandObject * this, int32 modelId, CPed * pPed, bool bLeft)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b414
 * Qualified namespace: CHandObject
 * Class / struct (namespace): CHandObject
 * Signature: void CHandObject(CHandObject * this, int32 modelId, CPed * pPed, bool bLeft)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CObject @ 0x31d3a0 | CObject
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpInit @ 0x32bd80 | (global)
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CHandObject * | CHandObject
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwTexture * | RwTexture
 * TYPE: _func_int * * | _func_int
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* HandObject.cpp:17
   DWARF DIE: b9b035
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHandObject(CHandObject * this, int32 modelId, CPed * pPed, bool
   bLeft) */

void __thiscall CHandObject::CHandObject(CHandObject *this,int32 modelId,CPed *pPed,bool bLeft)

{
  long lVar1;
  RwInt32 RVar2;
  int iVar3;
  RpHAnimHierarchy *hierarchy;
  RwTexture *pRVar4;
  _func_int **pp_Var5;
  CFlags CVar6;
  RwChar aRStack_88 [64];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  CObject::CObject(&this->super_CObject);
  (this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CObject_009302e0;
                    /* Begin: lexical_block_0
                       Unresolved local var: char[64] buff@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
  this->m_pOwner = pPed;
  CEntity::UpdateRpHAnim((CEntity *)pPed);
  RVar2 = 0x21;
  if (!bLeft) {
    RVar2 = 0x17;
  }
  RVar2 = RpHAnimIDGetIndex(hierarchy,RVar2);
  pp_Var5 = (this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable;
  this->m_boneIndex = RVar2;
  (*pp_Var5[6])(this,(ulong)(uint)modelId);
  RpAnimBlendClumpInit((RpClump *)(this->super_CObject).super_CPhysical.super_CEntity.m_pRwObject);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  CTxdStore::SetCurrentTxd
            ((int)CModelInfo::ms_modelInfoPtrs[(pPed->super_CPhysical).super_CEntity.m_nModelIndex]
                  ->m_txdIndex,(char *)0x0);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  strcpy((char *)aRStack_88,
         CModelInfo::ms_modelInfoPtrs[(pPed->super_CPhysical).super_CEntity.m_nModelIndex]->
         m_modelName);
  pRVar4 = RwTextureRead(aRStack_88,(RwChar *)0x0);
  this->m_pTexture = pRVar4;
  if (pRVar4 == (RwTexture *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x230))(aRStack_88);
    pRVar4 = RwTextureRead(aRStack_88,(RwChar *)0x0);
    this->m_pTexture = pRVar4;
  }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  CVar6 = (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags;
  pp_Var5 = (this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable;
  (this->super_CObject).super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)((byte)(this->super_CObject).super_CPhysical.super_CEntity.m_info & 7 | 0x10);
  (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)CVar6 & 0xffffffffeffffbfe | 0x10000400);
  (this->super_CObject).ObjectCreatedBy = '\x05';
  iVar3 = (*pp_Var5[5])(this,0);
                    /* Begin: inline void SetAlpha(CBaseModelInfo * this, uint8 alpha) */
  CModelInfo::ms_modelInfoPtrs[modelId]->m_alpha = 0xff;
  this->m_firstFrame = '\x01';
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b42c` | **CALLOTHER** | `(unique, 0x10000075, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x63b430` | **INT_ADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x63b430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x63b430` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000036c, 8)` | Type cast without changing bit representation |
| 4 | `0x63b43c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000374, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x63b43c` | **CAST** | `(unique, 0x10000374, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 6 | `0x63b448` | **CALL** | `` | `(ram, 0x31d3a0, 8), (unique, 0x10000378, 8)` | Direct function call |
| 7 | `0x63b448` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x63b448` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x63b448` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x63b458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000344, 8), (unique, 0x10000380, 8)` | Store value to memory address |
| 11 | `0x63b458` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x63b458` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0x9302e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63b458` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63b458` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63b458` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63b458` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63b458` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63b458` | **CAST** | `(unique, 0x10000380, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 19 | `0x63b45c` | **LOAD** | `(unique, 0x10000388, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x63b45c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63b45c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63b45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x63b45c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000388, 8)` | Type cast without changing bit representation |
| 24 | `0x63b460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x63b460` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x63b460` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x63b46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 28 | `0x63b46c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x63b46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63b470` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x10000390, 8)` | Direct function call |
| 31 | `0x63b470` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x63b470` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x63b470` | **CAST** | `(unique, 0x10000390, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 34 | `0x63b480` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000a1, 1)` | Conditional branch based on boolean condition |
| 35 | `0x63b480` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x63b480` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 37 | `0x63b480` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 38 | `0x63b480` | **BOOL_NEGATE** | `(unique, 0x100000a1, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 39 | `0x63b488` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 40 | `0x63b488` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x63b488` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x63b48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8)` | Load value from memory address |
| 43 | `0x63b48c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63b48c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63b48c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63b48c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63b48c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63b490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 49 | `0x63b490` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x63b490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63b49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x63b49c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x63b4a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x63b4a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x63b4a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x63b4a4` | **LOAD** | `(unique, 0x10000398, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x63b4a4` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63b4a4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63b4a4` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63b4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x63b4a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000398, 8)` | Type cast without changing bit representation |
| 62 | `0x63b4a8` | **CALL** | `` | `(ram, 0x32bd80, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x63b4a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x63b4a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x63b4b0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x63b4b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x63b4b0` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63b4b0` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x63b4b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000154, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x63b4bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x63b4bc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x63b4bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ac, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x63b4c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x63b4c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x63b4c4` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 76 | `0x63b4c4` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x63b4c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x63b4c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x63b4c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x63b4c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x63b4c8` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x63b4c8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63b4c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000184, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x63b4cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x63b4d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x63b4d0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x63b4d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x63b4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x63b4d8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100003a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 90 | `0x63b4d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x63b4d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x63b4d8` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x63b4dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x63b4e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 95 | `0x63b4e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x63b4e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x63b4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 98 | `0x63b4e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x63b4e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x63b4ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x63b4ec` | **CBRANCH** | `` | `(ram, 0x63b518, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x63b4f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x63b500` | **INT_ADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x230, 8)` | Integer addition |
| 104 | `0x63b500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x63b500` | **CAST** | `(unique, 0x100003a8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 106 | `0x63b500` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 107 | `0x63b504` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x63b504` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x63b504` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x63b508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x63b510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 112 | `0x63b510` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x63b510` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x63b514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 115 | `0x63b514` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x63b514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63b518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x63b518` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x63b518` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x63b518` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x63b518` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x63b518` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x63b518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x63b51c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x63b51c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x63b51c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x63b51c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x63b51c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x63b530` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000354, 8)` | Load value from memory address |
| 130 | `0x63b530` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x63b530` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x63b530` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x63b530` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x63b530` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x63b538` | **INT_AND** | `(unique, 0x1000009b, 1)` | `(unique, 0x100003b8, 1), (const, 0x7, 1)` | Bitwise AND |
| 136 | `0x63b538` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000009b, 1), (const, 0x10, 1)` | Bitwise OR |
| 137 | `0x63b538` | **CAST** | `(unique, 0x100003b8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 138 | `0x63b53c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100003b9, 8), (const, 0xffffffffeffffbfe, 8)` | Bitwise AND |
| 139 | `0x63b53c` | **CAST** | `(unique, 0x100003b9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 140 | `0x63b544` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10000400, 8)` | Bitwise OR |
| 141 | `0x63b548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003c1, 1)` | Store value to memory address |
| 142 | `0x63b548` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x63b548` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x63b548` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x63b548` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x63b548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x63b548` | **CAST** | `(unique, 0x100003c1, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 148 | `0x63b54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003c2, 8)` | Store value to memory address |
| 149 | `0x63b54c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x63b54c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x63b54c` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x63b54c` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x63b54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x63b54c` | **CAST** | `(unique, 0x100003c2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 155 | `0x63b550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 156 | `0x63b550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x63b550` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x63b550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bc, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x63b554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x63b554` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x63b560` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 162 | `0x63b560` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x63b560` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x63b564` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x63b564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 166 | `0x63b564` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x63b564` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x63b570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 169 | `0x63b570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x63b570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x63b574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 172 | `0x63b574` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x63b574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x63b578` | **INT_ADD** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 175 | `0x63b578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x63b578` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003ca, 8)` | Type cast without changing bit representation |
| 177 | `0x63b580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 178 | `0x63b584` | **CBRANCH** | `` | `(ram, 0x63b5a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x63b59c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x63b59c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 181 | `0x63b5a0` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 182 | `0x63b5a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 183 | `0x63b5a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x63b5a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x63b5a0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 93 | 908 | 815 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 661 | 627 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 661 | 662 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 662 | 663 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 663 | 664 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 664 | 665 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 665 | 666 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 666 | 667 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 667 | 668 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 668 | 669 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 669 | 674 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 670 | 671 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 671 | 674 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 672 | 674 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 247 | 673 | 426 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 673 | 673 | 0 |
| lVar1 | (unique, 0x10000075, 8) | ? | — | 33 | 322 | 289 |
| RVar2 | (unique, 0x3b200, 4) | ? | — | 82 | 327 | 245 |
| RVar2 | (register, 0x4000, 4) | ? | — | 82 | 86 | 4 |
| RVar2 | (register, 0x4040, 4) | ? | — | 327 | 526 | 199 |
| RVar2 | (register, 0x4048, 4) | ? | — | 327 | 542 | 215 |
| iVar3 | (register, 0x4000, 4) | ? | — | 223 | 288 | 65 |
| hierarchy | (register, 0x4000, 8) | ? | — | 59 | 82 | 23 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 148 | 151 | 3 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 179 | 181 | 2 |
| pp_Var5 | (register, 0x4040, 8) | ? | — | 84 | 904 | 820 |
| pp_Var5 | (register, 0x4070, 8) | ? | — | 193 | 905 | 712 |
| CVar6 | (register, 0x4050, 8) | ? | — | 186 | 917 | 731 |
| pPed | (register, 0x4010, 8) | ? | — | 63 | 911 | 848 |
| modelId | (register, 0x4008, 4) | ? | — | 224 | 907 | 683 |
| bLeft | (register, 0x4018, 1) | ? | — | 787 | 787 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHandObject * | 1 |
| pPed | CPed * | 1 |
| modelId | typedef int32 sdword | 1 |
| bLeft | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x63b518 | INDIRECT@0x63b560 |
| RVar2 | (unique, 0x3b200, 4) | 0x63b480 | CALL@0x63b488 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 82

## Decompiler AST

Nodes: 380 | Edges: 379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b414 | — |
| block_1 | BlockNode | B1 | 0x63b480 | — |
| block_2 | BlockNode | B2 | 0x63b480 | — |
| block_3 | BlockNode | B3 | 0x63b4f0 | — |
| block_4 | BlockNode | B4 | 0x63b518 | — |
| block_5 | BlockNode | B5 | 0x63b5a0 | — |
| block_6 | BlockNode | B6 | 0x63b588 | — |
| stmt_0 | StmtNode | call | 0x63b42c | 0 |
| expr_1 | ExprNode | (unique, 0x10000075, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x63b430 | 1 |
| expr_3 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x63b430 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63b430 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63b43c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000374, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x63b43c | 5 |
| expr_11 | ExprNode | (unique, 0x10000374, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | call | 0x63b448 | 6 |
| expr_13 | ExprNode | None (ram, 0x31d3a0, 8), (unique, 0x10000378, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63b448 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b448 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b448 | 9 |
| expr_19 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x63b458 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000344, 8), (unique, 0x10000380, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63b458 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63b458 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0x9302e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63b458 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63b458 | 14 |
| expr_29 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63b458 | 15 |
| expr_31 | ExprNode | (unique, 0x10000314, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63b458 | 16 |
| expr_33 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63b458 | 17 |
| expr_35 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63b458 | 18 |
| expr_37 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x63b45c | 19 |
| expr_39 | ExprNode | (unique, 0x10000388, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63b45c | 20 |
| expr_41 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63b45c | 21 |
| expr_43 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63b45c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63b45c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000388, 8) | — | — |
| stmt_48 | StmtNode | call | 0x63b460 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63b460 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63b460 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | store | 0x63b46c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63b46c | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x63b46c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x63b470 | 30 |
| expr_61 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x10000390, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63b470 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63b470 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63b470 | 33 |
| expr_67 | ExprNode | (unique, 0x10000390, 8) (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x63b480 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x100000a1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x63b480 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x63b480 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (const, 0x17, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x63b480 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (const, 0x21, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x63b480 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a1, 1) (register, 0x4018, 1) | — | — |
| stmt_78 | StmtNode | call | 0x63b488 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_80 | StmtNode | assignment | 0x63b488 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x52, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63b488 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_84 | StmtNode | load | 0x63b48c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000034c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63b48c | 43 |
| expr_87 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63b48c | 44 |
| expr_89 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63b48c | 45 |
| expr_91 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63b48c | 46 |
| expr_93 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63b48c | 47 |
| expr_95 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x63b490 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63b490 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x63b490 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_102 | StmtNode | load | 0x63b49c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63b49c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x63b4a0 | 53 |
| expr_107 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63b4a0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x63b4a0 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_112 | StmtNode | load | 0x63b4a4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000398, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63b4a4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63b4a4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63b4a4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63b4a4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x63b4a4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (unique, 0x10000398, 8) | — | — |
| stmt_124 | StmtNode | call | 0x63b4a8 | 62 |
| expr_125 | ExprNode | None (ram, 0x32bd80, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x63b4a8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x61, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63b4a8 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_130 | StmtNode | load | 0x63b4b0 | 65 |
| expr_131 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63b4b0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x63b4b0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000144, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x63b4b0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63b4b0 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000154, 8), (const, 0x32, 8) | — | — |
| stmt_140 | StmtNode | load | 0x63b4bc | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63b4bc | 71 |
| expr_143 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63b4bc | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ac, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | load | 0x63b4c0 | 73 |
| expr_147 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63b4c0 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | call | 0x63b4c4 | 75 |
| expr_151 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x63b4c4 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x63b4c4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x72, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x63b4c4 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_158 | StmtNode | load | 0x63b4c8 | 79 |
| expr_159 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63b4c8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x63b4c8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000174, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63b4c8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63b4c8 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000184, 8), (const, 0x32, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63b4cc | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_170 | StmtNode | load | 0x63b4d0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63b4d0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63b4d0 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x63b4d4 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | call | 0x63b4d8 | 89 |
| expr_179 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100003a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63b4d8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63b4d8 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x63b4d8 | 92 |
| expr_185 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63b4dc | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_188 | StmtNode | call | 0x63b4e4 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63b4e4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x94, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x63b4e4 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x94, 4) | — | — |
| stmt_194 | StmtNode | store | 0x63b4e8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63b4e8 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63b4e8 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63b4ec | 100 |
| expr_201 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x63b4ec | 101 |
| expr_203 | ExprNode | None (ram, 0x63b518, 1), (unique, 0x31400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x63b4f8 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x63b500 | 103 |
| expr_207 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x230, 8) | — | — |
| stmt_208 | StmtNode | load | 0x63b500 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63b500 | 105 |
| expr_211 | ExprNode | (unique, 0x100003a8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63b500 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_214 | StmtNode | call | 0x63b504 | 107 |
| expr_215 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63b504 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63b504 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63b508 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_222 | StmtNode | call | 0x63b510 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x63b510 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x63b510 | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb3, 4) | — | — |
| stmt_228 | StmtNode | store | 0x63b514 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63b514 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x63b514 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_234 | StmtNode | load | 0x63b518 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63b518 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x63b518 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63b518 | 120 |
| expr_241 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63b518 | 121 |
| expr_243 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63b518 | 122 |
| expr_245 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63b518 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8), (const, 0x5a, 8) | — | — |
| stmt_248 | StmtNode | load | 0x63b51c | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63b51c | 125 |
| expr_251 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x63b51c | 126 |
| expr_253 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63b51c | 127 |
| expr_255 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x63b51c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022c, 8), (const, 0x28, 8) | — | — |
| stmt_258 | StmtNode | load | 0x63b530 | 129 |
| expr_259 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000354, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63b530 | 130 |
| expr_261 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63b530 | 131 |
| expr_263 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63b530 | 132 |
| expr_265 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63b530 | 133 |
| expr_267 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63b530 | 134 |
| expr_269 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x63b538 | 135 |
| expr_271 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x100003b8, 1), (const, 0x7, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x63b538 | 136 |
| expr_273 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000009b, 1), (const, 0x10, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x63b538 | 137 |
| expr_275 | ExprNode | (unique, 0x100003b8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x63b53c | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x100003b9, 8), (const, 0xffffffffeffffbfe, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63b53c | 139 |
| expr_279 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4050, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63b544 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x10000400, 8) | — | — |
| stmt_282 | StmtNode | store | 0x63b548 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003c1, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x63b548 | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x63b548 | 143 |
| expr_287 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63b548 | 144 |
| expr_289 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63b548 | 145 |
| expr_291 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x63b548 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026c, 8), (const, 0x5a, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63b548 | 147 |
| expr_295 | ExprNode | (unique, 0x100003c1, 1) (unique, 0x74700, 1) | — | — |
| stmt_296 | StmtNode | store | 0x63b54c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003c2, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x63b54c | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63b54c | 150 |
| expr_301 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x63b54c | 151 |
| expr_303 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x63b54c | 152 |
| expr_305 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x10000294, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x63b54c | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a4, 8), (const, 0x28, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63b54c | 154 |
| expr_309 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4040, 8) | — | — |
| stmt_310 | StmtNode | store | 0x63b550 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x63b550 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x63b550 | 157 |
| expr_315 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63b550 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002bc, 8), (const, 0x1a0, 8) | — | — |
| stmt_318 | StmtNode | load | 0x63b554 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63b554 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | call | 0x63b560 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_324 | StmtNode | assignment | 0x63b560 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xdf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x63b560 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdf, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x63b564 | 164 |
| expr_329 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_330 | StmtNode | load | 0x63b564 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x63b564 | 166 |
| expr_333 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x63b564 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_336 | StmtNode | store | 0x63b570 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x63b570 | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xeb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x63b570 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x26, 8) | — | — |
| stmt_342 | StmtNode | store | 0x63b574 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x63b574 | 172 |
| expr_345 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xee, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x63b574 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x63b578 | 174 |
| expr_349 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_350 | StmtNode | load | 0x63b578 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x63b578 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ca, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x63b580 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x63b584 | 178 |
| expr_357 | ExprNode | None (ram, 0x63b5a0, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | return | 0x63b59c | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x63b59c | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_362 | StmtNode | call | 0x63b5a0 | 181 |
| expr_363 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_364 | StmtNode | return | 0x63b5a0 | 182 |
| expr_365 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x63b5a0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x120, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x63b5a0 | 184 |
| expr_369 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x63b5a0 | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b42c | (unique, 0x10000075, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000075, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x63b430 | (unique, 0x1000036c, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x1000036c, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 2 | 0x63b430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x63b430 | (unique, 0xc200, 8) = cast((unique, 0x1000036c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036c, 8) | inferred |
| 4 | 0x63b43c | (register, 0x40a0, 8) = int_zext((unique, 0x10000374, 4)) | (register, 0x40a0, 8) | (unique, 0x10000374, 4) | inferred |
| 5 | 0x63b43c | (unique, 0x10000374, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000374, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x63b448 | (ram, 0x31d3a0, 8)((unique, 0x10000378, 8)) |  | (ram, 0x31d3a0, 8), (unique, 0x10000378, 8) | inferred |
| 7 | 0x63b448 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x63b448 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 9 | 0x63b448 | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x63b458 | *((unique, 0x10000344, 8)) = (unique, 0x10000380, 8) |  | (const, 0x1b1, 4), (unique, 0x10000344, 8), (unique, 0x10000380, 8) | exact |
| 11 | 0x63b458 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 12 | 0x63b458 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0x9302e0, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0x9302e0, 8) | inferred |
| 13 | 0x63b458 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x63b458 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 15 | 0x63b458 | (unique, 0x10000314, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63b458 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 17 | 0x63b458 | (unique, 0x10000344, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x63b458 | (unique, 0x10000380, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x10000380, 8) | (unique, 0x100000a4, 8) | inferred |
| 19 | 0x63b45c | (unique, 0x10000388, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000388, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x63b45c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x63b45c | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 22 | 0x63b45c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x20, 8) | inferred |
| 23 | 0x63b45c | (register, 0x4000, 8) = cast((unique, 0x10000388, 8)) | (register, 0x4000, 8) | (unique, 0x10000388, 8) | inferred |
| 24 | 0x63b460 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x63b460 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4) | inferred |
| 26 | 0x63b460 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 27 | 0x63b46c | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 28 | 0x63b46c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x63b46c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 30 | 0x63b470 | (ram, 0x31fad0, 8)((unique, 0x10000390, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x10000390, 8) | inferred |
| 31 | 0x63b470 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x41, 4) | inferred |
| 32 | 0x63b470 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 33 | 0x63b470 | (unique, 0x10000390, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000390, 8) | (register, 0x4010, 8) | inferred |
| 34 | 0x63b480 | if ((unique, 0x100000a1, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000a1, 1) | inferred |
| 35 | 0x63b480 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 36 | 0x63b480 | (register, 0x4040, 4) = copy((const, 0x17, 4)) | (register, 0x4040, 4) | (const, 0x17, 4) | inferred |
| 37 | 0x63b480 | (register, 0x4048, 4) = copy((const, 0x21, 4)) | (register, 0x4048, 4) | (const, 0x21, 4) | inferred |
| 38 | 0x63b480 | (unique, 0x100000a1, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x100000a1, 1) | (register, 0x4018, 1) | inferred |
| 39 | 0x63b488 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 40 | 0x63b488 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x52, 4) | inferred |
| 41 | 0x63b488 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 42 | 0x63b48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000034c, 8) | exact |
| 43 | 0x63b48c | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x63b48c | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 45 | 0x63b48c | (unique, 0x1000031c, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 46 | 0x63b48c | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 47 | 0x63b48c | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 48 | 0x63b490 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 49 | 0x63b490 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 50 | 0x63b490 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 51 | 0x63b49c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x63b49c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 53 | 0x63b4a0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 54 | 0x63b4a0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4) | inferred |
| 55 | 0x63b4a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 56 | 0x63b4a4 | (unique, 0x10000398, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000398, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x63b4a4 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x63b4a4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x63b4a4 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 60 | 0x63b4a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x20, 8) | inferred |
| 61 | 0x63b4a4 | (register, 0x4000, 8) = cast((unique, 0x10000398, 8)) | (register, 0x4000, 8) | (unique, 0x10000398, 8) | inferred |
| 62 | 0x63b4a8 | (ram, 0x32bd80, 8)((register, 0x4000, 8)) |  | (ram, 0x32bd80, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x63b4a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x61, 4) | inferred |
| 64 | 0x63b4a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 65 | 0x63b4b0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x63b4b0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 67 | 0x63b4b0 | (unique, 0x10000144, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 68 | 0x63b4b0 | (unique, 0x10000154, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 69 | 0x63b4b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000154, 8), (const, 0x32, 8) | inferred |
| 70 | 0x63b4bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x63b4bc | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 72 | 0x63b4bc | (unique, 0xe300, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ac, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 73 | 0x63b4c0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x63b4c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 75 | 0x63b4c4 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 76 | 0x63b4c4 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 77 | 0x63b4c4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x72, 4) | inferred |
| 78 | 0x63b4c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 79 | 0x63b4c8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x63b4c8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 81 | 0x63b4c8 | (unique, 0x10000174, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 82 | 0x63b4c8 | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 83 | 0x63b4c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000184, 8), (const, 0x32, 8) | inferred |
| 84 | 0x63b4cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 85 | 0x63b4d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x63b4d0 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 87 | 0x63b4d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 88 | 0x63b4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 89 | 0x63b4d8 | (ram, 0x32b850, 8)((unique, 0x100003a0, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100003a0, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x63b4d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8a, 4) | inferred |
| 91 | 0x63b4d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8a, 4) | inferred |
| 92 | 0x63b4d8 | (unique, 0x100003a0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a0, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x63b4dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 94 | 0x63b4e4 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 95 | 0x63b4e4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x94, 4) | inferred |
| 96 | 0x63b4e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x94, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x94, 4) | inferred |
| 97 | 0x63b4e8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 98 | 0x63b4e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 99 | 0x63b4e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 100 | 0x63b4ec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x63b4ec | if ((unique, 0x31400, 1)) goto (ram, 0x63b518, 1) |  | (ram, 0x63b518, 1), (unique, 0x31400, 1) | inferred |
| 102 | 0x63b4f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 103 | 0x63b500 | (unique, 0x100003b0, 8) = (unique, 0x100003a8, 8) + (const, 0x230, 8) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x230, 8) | exact |
| 104 | 0x63b500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x63b500 | (unique, 0x100003a8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003a8, 8) | (ram, 0x99a358, 8) | inferred |
| 106 | 0x63b500 | (unique, 0xc200, 8) = cast((unique, 0x100003b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b0, 8) | inferred |
| 107 | 0x63b504 | (register, 0x4040, 8)((unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x63b504 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa9, 4) | inferred |
| 109 | 0x63b504 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa9, 4) | inferred |
| 110 | 0x63b508 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 111 | 0x63b510 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 112 | 0x63b510 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb3, 4) | inferred |
| 113 | 0x63b510 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb3, 4) | inferred |
| 114 | 0x63b514 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 115 | 0x63b514 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 116 | 0x63b514 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 117 | 0x63b518 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x63b518 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 119 | 0x63b518 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 120 | 0x63b518 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x63b518 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 122 | 0x63b518 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 123 | 0x63b518 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8), (const, 0x5a, 8) | inferred |
| 124 | 0x63b51c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x63b51c | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x63b51c | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 127 | 0x63b51c | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 128 | 0x63b51c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022c, 8), (const, 0x28, 8) | inferred |
| 129 | 0x63b530 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000354, 8) | exact |
| 130 | 0x63b530 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x63b530 | (unique, 0x10000304, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 132 | 0x63b530 | (unique, 0x10000324, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 133 | 0x63b530 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 134 | 0x63b530 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 135 | 0x63b538 | (unique, 0x1000009b, 1) = int_and((unique, 0x100003b8, 1), (const, 0x7, 1)) | (unique, 0x1000009b, 1) | (unique, 0x100003b8, 1), (const, 0x7, 1) | inferred |
| 136 | 0x63b538 | (unique, 0x74700, 1) = int_or((unique, 0x1000009b, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x1000009b, 1), (const, 0x10, 1) | inferred |
| 137 | 0x63b538 | (unique, 0x100003b8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003b8, 1) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x63b53c | (register, 0x4040, 8) = int_and((unique, 0x100003b9, 8), (const, 0xffffffffeffffbfe, 8)) | (register, 0x4040, 8) | (unique, 0x100003b9, 8), (const, 0xffffffffeffffbfe, 8) | inferred |
| 139 | 0x63b53c | (unique, 0x100003b9, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003b9, 8) | (register, 0x4050, 8) | inferred |
| 140 | 0x63b544 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x10000400, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10000400, 8) | inferred |
| 141 | 0x63b548 | *((unique, 0xbc00, 8)) = (unique, 0x100003c1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003c1, 1) | exact |
| 142 | 0x63b548 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd2, 4) | inferred |
| 143 | 0x63b548 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x63b548 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 145 | 0x63b548 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 146 | 0x63b548 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026c, 8), (const, 0x5a, 8) | inferred |
| 147 | 0x63b548 | (unique, 0x100003c1, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100003c1, 1) | (unique, 0x74700, 1) | inferred |
| 148 | 0x63b54c | *((unique, 0xc200, 8)) = (unique, 0x100003c2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003c2, 8) | exact |
| 149 | 0x63b54c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 150 | 0x63b54c | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x63b54c | (unique, 0x10000294, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 152 | 0x63b54c | (unique, 0x100002a4, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 153 | 0x63b54c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a4, 8), (const, 0x28, 8) | inferred |
| 154 | 0x63b54c | (unique, 0x100003c2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003c2, 8) | (register, 0x4040, 8) | inferred |
| 155 | 0x63b550 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 156 | 0x63b550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd7, 4) | inferred |
| 157 | 0x63b550 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x63b550 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bc, 8), (const, 0x1a0, 8) | inferred |
| 159 | 0x63b554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x63b554 | (unique, 0xc200, 8) = ptradd((register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 161 | 0x63b560 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x63b560 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xdf, 4) | inferred |
| 163 | 0x63b560 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdf, 4) | inferred |
| 164 | 0x63b564 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 165 | 0x63b564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 166 | 0x63b564 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 167 | 0x63b564 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bc, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 168 | 0x63b570 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 169 | 0x63b570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xeb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xeb, 4) | inferred |
| 170 | 0x63b570 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x26, 8) | inferred |
| 171 | 0x63b574 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 172 | 0x63b574 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xee, 4) | inferred |
| 173 | 0x63b574 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 174 | 0x63b578 | (unique, 0x100003ca, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x100003ca, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 175 | 0x63b578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x63b578 | (unique, 0xc200, 8) = cast((unique, 0x100003ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ca, 8) | inferred |
| 177 | 0x63b580 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 178 | 0x63b584 | if ((register, 0x108, 1)) goto (ram, 0x63b5a0, 1) |  | (ram, 0x63b5a0, 1), (register, 0x108, 1) | inferred |
| 179 | 0x63b59c | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x63b59c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 181 | 0x63b5a0 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 182 | 0x63b5a0 | return  |  | (const, 0x1, 4) | inferred |
| 183 | 0x63b5a0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x120, 4) | inferred |
| 184 | 0x63b5a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 185 | 0x63b5a0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x63b414\n0x63b480"]
    BB1["Block 1\n0x63b480\n0x63b480"]
    BB2["Block 2\n0x63b480\n0x63b4ec"]
    BB3["Block 3\n0x63b4f0\n0x63b514"]
    BB4["Block 4\n0x63b518\n0x63b584"]
    BB5["Block 5\n0x63b5a0\n0x63b5a0"]
    BB6["Block 6\n0x63b588\n0x63b59c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b414 | 0x63b480 | 0 | 2 |
| 1 | 0x63b480 | 0x63b480 | 1 | 1 |
| 2 | 0x63b480 | 0x63b4ec | 2 | 2 |
| 3 | 0x63b4f0 | 0x63b514 | 1 | 1 |
| 4 | 0x63b518 | 0x63b584 | 2 | 2 |
| 5 | 0x63b5a0 | 0x63b5a0 | 1 | 0 |
| 6 | 0x63b588 | 0x63b59c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x63b414\n0x63b4ef"]
    BB1["Block 1\n0x63b4f0\n0x63b517"]
    BB2["Block 2\n0x63b518\n0x63b587"]
    BB3["Block 3\n0x63b588\n0x63b59f"]
    BB4["Block 4\n0x63b5a0\n0x63b5a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b414 | 0x63b4ef | 55 |
| 1 | 0x63b4f0 | 0x63b517 | 10 |
| 2 | 0x63b518 | 0x63b587 | 28 |
| 3 | 0x63b588 | 0x63b59f | 6 |
| 4 | 0x63b5a0 | 0x63b5a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHandObject * |
| parameter | pPed | CPed * |
| parameter | modelId | typedef int32 sdword |
| parameter | bLeft | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31d3a0, 8) |
| global_write | addr: (unique, 0x10000344, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bd80, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CHandObject["CHandObject"]
    CHandObject_caller["CHandObject"]
    CHandObject_caller --> CHandObject
    None_callee[""]
    CHandObject -->|"call"| None_callee
    CObject_callee["CObject"]
    CHandObject -->|"call"| CObject_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    CHandObject -->|"call"| GetAnimHierarchyFromSkinClump_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    CHandObject -->|"call"| UpdateRpHAnim_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    CHandObject -->|"call"| RpHAnimIDGetIndex_callee
    None_callee[""]
    CHandObject --->|"indirect"| None_callee
    RpAnimBlendClumpInit_callee["RpAnimBlendClumpInit"]
    CHandObject -->|"call"| RpAnimBlendClumpInit_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    CHandObject -->|"call"| SetCurrentTxd_callee
    strcpy_callee["strcpy"]
    CHandObject -->|"call"| strcpy_callee
    RwTextureRead_callee["RwTextureRead"]
    CHandObject -->|"call"| RwTextureRead_callee
    None_callee[""]
    CHandObject --->|"indirect"| None_callee
    RwTextureRead_callee["RwTextureRead"]
    CHandObject -->|"call"| RwTextureRead_callee
    None_callee[""]
    CHandObject --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CHandObject -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHandObject` | `CHandObject` | `0x331880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x63b42c` | No | No |  |
| `CObject` | `CObject` | `0x31d3a0` | `0x63b448` | No | Yes | CObject |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x63b460` | No | Yes | GetAnimHierarchyFromSkinClump |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x63b470` | No | Yes | UpdateRpHAnim |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x63b488` | No | Yes | RpHAnimIDGetIndex |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63b4a0` | Yes | No |  |
| `RpAnimBlendClumpInit` | `—` | `0x32bd80` | `0x63b4a8` | No | Yes | RpAnimBlendClumpInit |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x63b4c4` | No | Yes | SetCurrentTxd |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x63b4d8` | No | Yes | strcpy |
| `RwTextureRead` | `—` | `0x318f90` | `0x63b4e4` | No | Yes | RwTextureRead |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63b504` | Yes | No |  |
| `RwTextureRead` | `—` | `0x318f90` | `0x63b510` | No | Yes | RwTextureRead |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63b560` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x63b5a0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949cf0` | — | — | DATA | No | Yes |
| `0x33188c` | CHandObject::CHandObject | CHandObject | COMPUTED_CALL | Yes | Yes |
| `0x87ace0` | — | — | INDIRECTION | No | Yes |
| `0x8d9dc8` | — | — | DATA | No | Yes |

## Class Context: `CHandObject`

```mermaid
classDiagram
    class CHandObject {
        CObject super_CObject
        CPed * m_pOwner
        int32 m_boneIndex
        undefined ?
        undefined ?
        CHandObject()
        CHandObject()
        virtual ProcessControl()
        virtual PreRender()
        virtual Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9302d0`
