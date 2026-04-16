# Function: `RenderWeaponPedsForPC`

> **Qualified Name:** `CVisibilityPlugins::RenderWeaponPedsForPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f99f4` |
| **Signature** | `void RenderWeaponPedsForPC(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x7f99f4` .. `0x7f9c57` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:535
DWARF DIE: 12e7420
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f99f4
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderWeaponPedsForPC(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RwMatrixTranslate @ 0x3202d0 | (global)
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * CALLEE: SetGunFlashAlpha @ 0x32efd0 | CPed
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RpClumpRender @ 0x3265c0 | (global)
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ResetGunFlashAlpha @ 0x31d130 | CPed
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: eWeaponType | eWeaponType
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CPed * | CPed
 * TYPE: RwFrame * | RwFrame
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CLinkList<CPed_*> * | CLinkList<CPed_*>
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* VisibilityPlugins.cpp:535
   DWARF DIE: 12e7420
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::RenderWeaponPedsForPC(void)

{
  RwMatrix *matrix;
  eWeaponType WeaponType;
  RwReal RVar1;
  RwReal RVar2;
  int8 nSkillLevel;
  RwInt32 RVar3;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar4;
  CWeaponInfo *pCVar5;
  CLinkList<CPed_*> *pCVar6;
  CPed *this;
  RwFrame *frame;
  
                    /* Unresolved local var: CLink<CPed_*> * pLink@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: int32 boneTag@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RwMatrix * pNodeMatrix@[???]
                       Unresolved local var: RwFrame * pWeaponFrame@[???]
                       Unresolved local var: RwMatrix * pWeaponMatrix@[???] */
  pCVar6 = (CLinkList<CPed_*> *)ms_weaponPedsForPC.m_lastLink.m_pPrev;
                    /* Begin: inline CLink<CPed_*> * GetPrevious(CLink<CPed_*> * this) */
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,&DAT_00000014);
  if (pCVar6 != &ms_weaponPedsForPC) {
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwFrame * pWeaponFrame@[???]
                       Unresolved local var: RwMatrix * pWeaponMatrix@[???] */
      this = (pCVar6->m_firstLink).item;
      if ((this != (CPed *)0x0) && (this->m_pWeaponClump != (RpClump *)0x0)) {
        (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x14])(this);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        RVar3 = 3;
        if (this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType != WEAPONTYPE_PARACHUTE) {
          RVar3 = 0x18;
        }
        hierarchy = GetAnimHierarchyFromSkinClump
                              ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
        pRVar4 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        RVar3 = RpHAnimIDGetIndex(hierarchy,RVar3);
        pRVar4 = pRVar4 + RVar3;
        RVar1 = (pRVar4->pos).x;
        RVar2 = (pRVar4->pos).y;
        frame = (this->m_pWeaponClump->object).parent;
        *(undefined8 *)&(frame->modelling).pos.z = *(undefined8 *)&(pRVar4->pos).z;
        (frame->modelling).pos.x = RVar1;
        (frame->modelling).pos.y = RVar2;
        RVar1 = (pRVar4->at).x;
        RVar2 = (pRVar4->at).y;
        matrix = &frame->modelling;
        *(undefined8 *)&(frame->modelling).at.z = *(undefined8 *)&(pRVar4->at).z;
        (frame->modelling).at.x = RVar1;
        (frame->modelling).at.y = RVar2;
        RVar1 = (pRVar4->up).x;
        RVar2 = (pRVar4->up).y;
        *(undefined8 *)&(frame->modelling).up.z = *(undefined8 *)&(pRVar4->up).z;
        (frame->modelling).up.x = RVar1;
        (frame->modelling).up.y = RVar2;
        RVar1 = (pRVar4->right).x;
        RVar2 = (pRVar4->right).y;
        *(undefined8 *)&(frame->modelling).right.z = *(undefined8 *)&(pRVar4->right).z;
        (frame->modelling).right.x = RVar1;
        (frame->modelling).right.y = RVar2;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        if (this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_PARACHUTE) {
          RwMatrixTranslate(matrix,&RenderWeaponPedsForPC::parachuteOffset,rwCOMBINEPRECONCAT);
          RwMatrixRotate(matrix,&CPedIK::YaxisIK,90.0,rwCOMBINEPRECONCAT);
        }
        CPed::SetGunFlashAlpha(this,false);
        RwFrameUpdateObjects(frame);
        RpClumpRender(this->m_pWeaponClump);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        WeaponType = this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType;
        nSkillLevel = CPed::GetWeaponSkill(this);
        pCVar5 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
        if ((*(byte *)((long)&pCVar5->m_nFlags + 1) >> 3 & 1) != 0) {
          pRVar4 = RpHAnimHierarchyGetMatrixArray(hierarchy);
          RVar3 = RpHAnimIDGetIndex(hierarchy,0x22);
          pRVar4 = pRVar4 + RVar3;
          RVar1 = (pRVar4->pos).x;
          RVar2 = (pRVar4->pos).y;
          *(undefined8 *)&(frame->modelling).pos.z = *(undefined8 *)&(pRVar4->pos).z;
          (frame->modelling).pos.x = RVar1;
          (frame->modelling).pos.y = RVar2;
          RVar1 = (pRVar4->at).x;
          RVar2 = (pRVar4->at).y;
          *(undefined8 *)&(frame->modelling).at.z = *(undefined8 *)&(pRVar4->at).z;
          (frame->modelling).at.x = RVar1;
          (frame->modelling).at.y = RVar2;
          RVar1 = (pRVar4->up).x;
          RVar2 = (pRVar4->up).y;
          *(undefined8 *)&(frame->modelling).up.z = *(undefined8 *)&(pRVar4->up).z;
          (frame->modelling).up.x = RVar1;
          (frame->modelling).up.y = RVar2;
          RVar1 = (pRVar4->right).x;
          RVar2 = (pRVar4->right).y;
          *(undefined8 *)&(frame->modelling).right.z = *(undefined8 *)&(pRVar4->right).z;
          (matrix->right).x = RVar1;
          (matrix->right).y = RVar2;
          RwMatrixRotate(matrix,&RenderWeaponPedsForPC::axis,180.0,rwCOMBINEPRECONCAT);
          RwMatrixTranslate(matrix,&RenderWeaponPedsForPC::trans,rwCOMBINEPRECONCAT);
          CPed::SetGunFlashAlpha(this,true);
          RwFrameUpdateObjects(frame);
          RpClumpRender(this->m_pWeaponClump);
        }
        CPed::ResetGunFlashAlpha(this);
      }
      pCVar6 = (CLinkList<CPed_*> *)(pCVar6->m_firstLink).m_pPrev;
    } while (pCVar6 != &ms_weaponPedsForPC);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f99f4` | **COPY** | `(unique, 0x100008e9, 8)` | `(unique, 0x100008f5, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f99f4` | **CAST** | `(unique, 0x100008f5, 8)` | `(ram, 0xe289b0, 8)` | Type cast without changing bit representation |
| 2 | `0x7f9a28` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 3 | `0x7f9a28` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f9a34` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 5 | `0x7f9a34` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f9a40` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 7 | `0x7f9a40` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f9a4c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 9 | `0x7f9a4c` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f9a58` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 11 | `0x7f9a58` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f9a64` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (unique, 0x10000181, 8)` | Direct function call |
| 13 | `0x7f9a64` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f9a64` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f9a68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100008e9, 8), (unique, 0x100001a9, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7f9a68` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f9a6c` | **CBRANCH** | `` | `(ram, 0x7f9c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7f9a88` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 19 | `0x7f9a90` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000479, 8)` | Load value from memory address |
| 20 | `0x7f9a90` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100008e9, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7f9a90` | **MULTIEQUAL** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (ram, 0xe289b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7f9a90` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f9a90` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f9a94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7f9a94` | **CBRANCH** | `` | `(ram, 0x7f9c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7f9a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x7f9a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f9a9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x7f9a9c` | **CBRANCH** | `` | `(ram, 0x7f9c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7f9aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000629, 8)` | Load value from memory address |
| 31 | `0x7f9aa0` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f9aa0` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f9aa0` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f9aa0` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f9aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7f9aa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7f9aac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x7f9aac` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f9ab0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x7f9ab0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 41 | `0x7f9ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f9ab8` | **LOAD** | `(unique, 0x100008fd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x7f9ab8` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7f9ab8` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7f9ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000489, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7f9ab8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008fd, 8)` | Type cast without changing bit representation |
| 47 | `0x7f9ac0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8)` | Load value from memory address |
| 48 | `0x7f9ac0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x40b8, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7f9ac0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000201, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7f9ac0` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7f9ac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2e, 4)` | Integer inequality comparison (!=) |
| 52 | `0x7f9ac8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7f9ac8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 54 | `0x7f9ac8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100008f1, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7f9ac8` | **COPY** | `(unique, 0x100008f1, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 56 | `0x7f9acc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x7f9acc` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f9ad4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x7f9ad4` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f9ae4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 61 | `0x7f9ae4` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f9ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x7f9ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7f9aec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x7f9af0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7f9af4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000905, 8)` | Load value from memory address |
| 67 | `0x7f9af4` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7f9af4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7f9af4` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7f9af4` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7f9af4` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7f9af4` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000649, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7f9af4` | **LOAD** | `(unique, 0x10000659, 4)` | `(const, 0x1b1, 4), (unique, 0x10000641, 8)` | Load value from memory address |
| 74 | `0x7f9af4` | **LOAD** | `(unique, 0x1000065d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000651, 8)` | Load value from memory address |
| 75 | `0x7f9af4` | **CAST** | `(unique, 0x10000905, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 76 | `0x7f9af8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x7f9af8` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7f9af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000241, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7f9afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 80 | `0x7f9afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000671, 8), (unique, 0x10000659, 4)` | Store value to memory address |
| 81 | `0x7f9afc` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7f9afc` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f9afc` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7f9afc` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000261, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7f9afc` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x100004b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7f9afc` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7f9afc` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000661, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7f9afc` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7f9afc` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7f9afc` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x10000679, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7f9afc` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000681, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7f9afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000689, 8), (unique, 0x1000065d, 4)` | Store value to memory address |
| 93 | `0x7f9afc` | **CAST** | `(unique, 0x1000090d, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 94 | `0x7f9b00` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000915, 8)` | Load value from memory address |
| 95 | `0x7f9b00` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7f9b00` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7f9b00` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7f9b00` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7f9b00` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7f9b00` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x100006a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7f9b00` | **LOAD** | `(unique, 0x100006b1, 4)` | `(const, 0x1b1, 4), (unique, 0x10000699, 8)` | Load value from memory address |
| 102 | `0x7f9b00` | **LOAD** | `(unique, 0x100006b5, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a9, 8)` | Load value from memory address |
| 103 | `0x7f9b00` | **CAST** | `(unique, 0x10000915, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 104 | `0x7f9b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7f9b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 106 | `0x7f9b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8), (unique, 0x100006b1, 4)` | Store value to memory address |
| 107 | `0x7f9b08` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7f9b08` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f9b08` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f9b08` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100002a1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7f9b08` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100004d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7f9b08` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7f9b08` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x100006b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7f9b08` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x100006c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7f9b08` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7f9b08` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x100006d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7f9b08` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x100006d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7f9b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e1, 8), (unique, 0x100006b5, 4)` | Store value to memory address |
| 119 | `0x7f9b08` | **CAST** | `(unique, 0x1000091d, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 120 | `0x7f9b0c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000925, 8)` | Load value from memory address |
| 121 | `0x7f9b0c` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7f9b0c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100002b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7f9b0c` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7f9b0c` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100006e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7f9b0c` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7f9b0c` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x100006f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7f9b0c` | **LOAD** | `(unique, 0x10000709, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f1, 8)` | Load value from memory address |
| 128 | `0x7f9b0c` | **LOAD** | `(unique, 0x1000070d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000701, 8)` | Load value from memory address |
| 129 | `0x7f9b0c` | **CAST** | `(unique, 0x10000925, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 130 | `0x7f9b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 131 | `0x7f9b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000721, 8), (unique, 0x10000709, 4)` | Store value to memory address |
| 132 | `0x7f9b10` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7f9b10` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7f9b10` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7f9b10` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100002d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7f9b10` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100004f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7f9b10` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7f9b10` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7f9b10` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7f9b10` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7f9b10` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000729, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7f9b10` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000731, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7f9b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000739, 8), (unique, 0x1000070d, 4)` | Store value to memory address |
| 144 | `0x7f9b10` | **CAST** | `(unique, 0x1000092d, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 145 | `0x7f9b14` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000935, 8)` | Load value from memory address |
| 146 | `0x7f9b14` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7f9b14` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100002f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7f9b14` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7f9b14` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7f9b14` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7f9b14` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000751, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7f9b14` | **LOAD** | `(unique, 0x10000761, 4)` | `(const, 0x1b1, 4), (unique, 0x10000749, 8)` | Load value from memory address |
| 153 | `0x7f9b14` | **LOAD** | `(unique, 0x10000765, 4)` | `(const, 0x1b1, 4), (unique, 0x10000759, 8)` | Load value from memory address |
| 154 | `0x7f9b14` | **CAST** | `(unique, 0x10000935, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 155 | `0x7f9b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 156 | `0x7f9b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000779, 8), (unique, 0x10000761, 4)` | Store value to memory address |
| 157 | `0x7f9b18` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7f9b18` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7f9b18` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7f9b18` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7f9b18` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000511, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7f9b18` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7f9b18` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7f9b18` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7f9b18` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7f9b18` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x10000781, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7f9b18` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x10000789, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7f9b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000791, 8), (unique, 0x10000765, 4)` | Store value to memory address |
| 169 | `0x7f9b18` | **CAST** | `(unique, 0x1000093d, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 170 | `0x7f9b1c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x7f9b1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 172 | `0x7f9b1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7f9b24` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8)` | Load value from memory address |
| 174 | `0x7f9b24` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x40b8, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7f9b24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000331, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x7f9b24` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7f9b28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2e, 4)` | Integer equality comparison (==) |
| 178 | `0x7f9b2c` | **CBRANCH** | `` | `(ram, 0x7f9b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7f9b40` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x10000191, 8), (c...` | Direct function call |
| 180 | `0x7f9b40` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7f9b40` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0x98f630, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7f9b58` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x10000189, 8), (c...` | Direct function call |
| 183 | `0x7f9b58` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7f9b58` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0x98c238, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7f9b5c` | **MULTIEQUAL** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (ram, 0xe289b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7f9b64` | **CALL** | `` | `(ram, 0x32efd0, 8), (register, 0x40b8, 8), (const, 0x0, 1)` | Direct function call |
| 187 | `0x7f9b64` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7f9b6c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40c0, 8)` | Direct function call |
| 189 | `0x7f9b6c` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7f9b70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x7f9b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7f9b74` | **CALL** | `` | `(ram, 0x3265c0, 8), (register, 0x4000, 8)` | Direct function call |
| 193 | `0x7f9b74` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7f9b78` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x7f9b78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 196 | `0x7f9b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7f9b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8)` | Load value from memory address |
| 198 | `0x7f9b84` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x40b8, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7f9b84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000369, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7f9b84` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7f9b88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x40b8, 8)` | Direct function call |
| 202 | `0x7f9b88` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7f9b94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 204 | `0x7f9b94` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7f9b98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x7f9b98` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7f9b98` | **INT_ADD** | `(unique, 0x1000094d, 8)` | `(unique, 0x10000945, 8), (const, 0x1, 8)` | Integer addition |
| 208 | `0x7f9b98` | **CAST** | `(unique, 0x10000945, 8)` | `(unique, 0x10000379, 8)` | Type cast without changing bit representation |
| 209 | `0x7f9b98` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000094d, 8)` | Type cast without changing bit representation |
| 210 | `0x7f9b9c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000017a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 211 | `0x7f9b9c` | **CBRANCH** | `` | `(ram, 0x7f9c24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7f9b9c` | **INT_RIGHT** | `(unique, 0x10000179, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x7f9b9c` | **INT_AND** | `(unique, 0x1000017a, 1)` | `(unique, 0x10000179, 1), (const, 0x1, 1)` | Bitwise AND |
| 214 | `0x7f9ba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 215 | `0x7f9ba4` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7f9bb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x22, 4)` | Direct function call |
| 217 | `0x7f9bb4` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7f9bb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 219 | `0x7f9bbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7f9bc0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000955, 8)` | Load value from memory address |
| 221 | `0x7f9bc0` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7f9bc0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000399, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7f9bc0` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7f9bc0` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7f9bc0` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7f9bc0` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100007a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7f9bc0` | **LOAD** | `(unique, 0x100007b9, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a1, 8)` | Load value from memory address |
| 228 | `0x7f9bc0` | **LOAD** | `(unique, 0x100007bd, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b1, 8)` | Load value from memory address |
| 229 | `0x7f9bc0` | **CAST** | `(unique, 0x10000955, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 230 | `0x7f9bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 231 | `0x7f9bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d1, 8), (unique, 0x100007b9, 4)` | Store value to memory address |
| 232 | `0x7f9bd0` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7f9bd0` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7f9bd0` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7f9bd0` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x100003b9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7f9bd0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000541, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7f9bd0` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7f9bd0` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x100007c1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7f9bd0` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7f9bd0` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7f9bd0` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(unique, 0x100007d9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7f9bd0` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(unique, 0x100007e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7f9bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e9, 8), (unique, 0x100007bd, 4)` | Store value to memory address |
| 244 | `0x7f9bd0` | **CAST** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 245 | `0x7f9bd4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000965, 8)` | Load value from memory address |
| 246 | `0x7f9bd4` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7f9bd4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100003d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7f9bd4` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7f9bd4` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x100007f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7f9bd4` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7f9bd4` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(unique, 0x10000801, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7f9bd4` | **LOAD** | `(unique, 0x10000811, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f9, 8)` | Load value from memory address |
| 253 | `0x7f9bd4` | **LOAD** | `(unique, 0x10000815, 4)` | `(const, 0x1b1, 4), (unique, 0x10000809, 8)` | Load value from memory address |
| 254 | `0x7f9bd4` | **CAST** | `(unique, 0x10000965, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 255 | `0x7f9bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 256 | `0x7f9bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000829, 8), (unique, 0x10000811, 4)` | Store value to memory address |
| 257 | `0x7f9bdc` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7f9bdc` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7f9bdc` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7f9bdc` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x100003f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7f9bdc` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000561, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7f9bdc` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7f9bdc` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x10000819, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7f9bdc` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7f9bdc` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7f9bdc` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x10000831, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7f9bdc` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000839, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7f9bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000841, 8), (unique, 0x10000815, 4)` | Store value to memory address |
| 269 | `0x7f9bdc` | **CAST** | `(unique, 0x1000096d, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 270 | `0x7f9be0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000975, 8)` | Load value from memory address |
| 271 | `0x7f9be0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7f9be0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000409, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7f9be0` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7f9be0` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7f9be0` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7f9be0` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000859, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7f9be0` | **LOAD** | `(unique, 0x10000869, 4)` | `(const, 0x1b1, 4), (unique, 0x10000851, 8)` | Load value from memory address |
| 278 | `0x7f9be0` | **LOAD** | `(unique, 0x1000086d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000861, 8)` | Load value from memory address |
| 279 | `0x7f9be0` | **CAST** | `(unique, 0x10000975, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 280 | `0x7f9be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 281 | `0x7f9be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000881, 8), (unique, 0x10000869, 4)` | Store value to memory address |
| 282 | `0x7f9be4` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7f9be4` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7f9be4` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7f9be4` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000429, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7f9be4` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000581, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7f9be4` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7f9be4` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000871, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7f9be4` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7f9be4` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7f9be4` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x10000889, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7f9be4` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000891, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7f9be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000899, 8), (unique, 0x1000086d, 4)` | Store value to memory address |
| 294 | `0x7f9be4` | **CAST** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 295 | `0x7f9be8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000985, 8)` | Load value from memory address |
| 296 | `0x7f9be8` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7f9be8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000441, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7f9be8` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7f9be8` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x100008a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7f9be8` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7f9be8` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(unique, 0x100008b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7f9be8` | **LOAD** | `(unique, 0x100008c1, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a9, 8)` | Load value from memory address |
| 303 | `0x7f9be8` | **LOAD** | `(unique, 0x100008c5, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b9, 8)` | Load value from memory address |
| 304 | `0x7f9be8` | **CAST** | `(unique, 0x10000985, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 305 | `0x7f9bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 306 | `0x7f9bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d1, 8), (unique, 0x100008c1, 4)` | Store value to memory address |
| 307 | `0x7f9bec` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7f9bec` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7f9bec` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7f9bec` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7f9bec` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000599, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7f9bec` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7f9bec` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x100008c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7f9bec` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7f9bec` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x100008d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7f9bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e1, 8), (unique, 0x100008c5, 4)` | Store value to memory address |
| 317 | `0x7f9bec` | **CAST** | `(unique, 0x1000098d, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 318 | `0x7f9bf4` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x10000199, 8), (c...` | Direct function call |
| 319 | `0x7f9bf4` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7f9bf4` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0x98f63c, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7f9c04` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x100001a1, 8), (c...` | Direct function call |
| 322 | `0x7f9c04` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7f9c04` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0x98f648, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7f9c10` | **CALL** | `` | `(ram, 0x32efd0, 8), (register, 0x40b8, 8), (const, 0x1, 1)` | Direct function call |
| 325 | `0x7f9c10` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7f9c18` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40c0, 8)` | Direct function call |
| 327 | `0x7f9c18` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7f9c1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x7f9c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7f9c20` | **CALL** | `` | `(ram, 0x3265c0, 8), (register, 0x4000, 8)` | Direct function call |
| 331 | `0x7f9c20` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7f9c24` | **MULTIEQUAL** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (ram, 0xe289b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7f9c28` | **CALL** | `` | `(ram, 0x31d130, 8), (register, 0x40b8, 8)` | Direct function call |
| 334 | `0x7f9c28` | **INDIRECT** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7f9c2c` | **LOAD** | `(unique, 0x10000995, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x7f9c2c` | **MULTIEQUAL** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (ram, 0xe289b0, 8), (ram, 0xe289b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7f9c2c` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7f9c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7f9c2c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000995, 8)` | Type cast without changing bit representation |
| 340 | `0x7f9c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (unique, 0x100001b1, 8)` | Integer inequality comparison (!=) |
| 341 | `0x7f9c30` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7f9c34` | **CBRANCH** | `` | `(ram, 0x7f9a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7f9c38` | **MULTIEQUAL** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8), (ram, 0xe289b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7f9c54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 345 | `0x7f9c54` | **COPY** | `(ram, 0xe289b0, 8)` | `(ram, 0xe289b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000659, 4) | ? | — | 536 | 2122 | 1586 |
| RVar1 | (unique, 0x100006b1, 4) | ? | — | 539 | 2135 | 1596 |
| RVar1 | (unique, 0x10000709, 4) | ? | — | 542 | 2148 | 1606 |
| RVar1 | (unique, 0x10000761, 4) | ? | — | 545 | 2161 | 1616 |
| RVar1 | (unique, 0x100007b9, 4) | ? | — | 548 | 2174 | 1626 |
| RVar1 | (unique, 0x10000811, 4) | ? | — | 551 | 2187 | 1636 |
| RVar1 | (unique, 0x10000869, 4) | ? | — | 554 | 2200 | 1646 |
| RVar1 | (unique, 0x100008c1, 4) | ? | — | 557 | 2213 | 1656 |
| RVar2 | (unique, 0x1000065d, 4) | ? | — | 2123 | 2130 | 7 |
| RVar2 | (unique, 0x100006b5, 4) | ? | — | 2136 | 2143 | 7 |
| RVar2 | (unique, 0x1000070d, 4) | ? | — | 2149 | 2156 | 7 |
| RVar2 | (unique, 0x10000765, 4) | ? | — | 2162 | 2169 | 7 |
| RVar2 | (unique, 0x100007bd, 4) | ? | — | 2175 | 2182 | 7 |
| RVar2 | (unique, 0x10000815, 4) | ? | — | 2188 | 2195 | 7 |
| RVar2 | (unique, 0x1000086d, 4) | ? | — | 2201 | 2208 | 7 |
| RVar2 | (unique, 0x100008c5, 4) | ? | — | 2214 | 2219 | 5 |
| matrix | (unique, 0x23700, 8) | ? | — | 258 | 2217 | 1959 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 294 | 301 | 7 |
| hierarchy | (register, 0x4000, 8) | ? | — | 172 | 317 | 145 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 1987 | 2159 | 172 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 2032 | 2211 | 179 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 175 | 1987 | 1812 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 312 | 2032 | 1720 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 297 | 301 | 4 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 180 | 639 | 459 |
| RVar3 | (unique, 0x3b200, 4) | ? | — | 169 | 639 | 470 |
| RVar3 | (unique, 0x100008f1, 4) | ? | — | 639 | 2221 | 1582 |
| RVar3 | (register, 0x4000, 4) | ? | — | 180 | 183 | 3 |
| RVar3 | (register, 0x4000, 4) | ? | — | 317 | 318 | 1 |
| this | (register, 0x40b8, 8) | ? | — | 123 | 2060 | 1937 |
| frame | (register, 0x40c0, 8) | ? | — | 197 | 2205 | 2008 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 301 | 2030 | 1729 |
| pCVar6 | (unique, 0x100008e9, 8) | ? | — | 88 | 2220 | 2132 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 1124 | 2100 | 976 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 391 | 2242 | 1851 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (unique, 0x3b200, 4) | 0x7f9ac8 | CALL@0x7f9ae4 |
| pCVar6 | (register, 0x4098, 8) | 0x7f9a90 | PTRSUB@0x7f9a90, PTRSUB@0x7f9c2c |

### SSA Def-Use Graph

Nodes: 35 | Edges: 144

## Decompiler AST

Nodes: 706 | Edges: 705

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f99f4 | — |
| block_1 | BlockNode | B1 | 0x7f9a70 | — |
| block_2 | BlockNode | B2 | 0x7f9a90 | — |
| block_3 | BlockNode | B3 | 0x7f9a98 | — |
| block_4 | BlockNode | B4 | 0x7f9aa0 | — |
| block_5 | BlockNode | B5 | 0x7f9ac8 | — |
| block_6 | BlockNode | B6 | 0x7f9ac8 | — |
| block_7 | BlockNode | B7 | 0x7f9b30 | — |
| block_8 | BlockNode | B8 | 0x7f9b5c | — |
| block_9 | BlockNode | B9 | 0x7f9ba0 | — |
| block_10 | BlockNode | B10 | 0x7f9c24 | — |
| block_11 | BlockNode | B11 | 0x7f9c2c | — |
| block_12 | BlockNode | B12 | 0x7f9c38 | — |
| stmt_0 | StmtNode | assignment | 0x7f99f4 | 0 |
| expr_1 | ExprNode | (unique, 0x100008e9, 8) (unique, 0x100008f5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f99f4 | 1 |
| expr_3 | ExprNode | (unique, 0x100008f5, 8) (ram, 0xe289b0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f9a28 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9a28 | 3 |
| expr_7 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x39, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7f9a34 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9a34 | 5 |
| expr_11 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7f9a40 | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9a40 | 7 |
| expr_15 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7f9a4c | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f9a4c | 9 |
| expr_19 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | call | 0x7f9a58 | 10 |
| expr_21 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9a58 | 11 |
| expr_23 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x4d, 4) | — | — |
| stmt_24 | StmtNode | call | 0x7f9a64 | 12 |
| expr_25 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (unique, 0x10000181, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f9a64 | 13 |
| expr_27 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x53, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9a64 | 14 |
| expr_29 | ExprNode | (unique, 0x10000181, 8) (const, 0x0, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f9a68 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x100008e9, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f9a68 | 16 |
| expr_33 | ExprNode | (unique, 0x100001a9, 8) (const, 0x0, 8), (const, 0xe28990, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7f9a6c | 17 |
| expr_35 | ExprNode | None (ram, 0x7f9c38, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f9a88 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7f9a90 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000479, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f9a90 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (unique, 0x100008e9, 8), (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f9a90 | 21 |
| expr_43 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (ram, 0xe289b0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f9a90 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f9a90 | 23 |
| expr_47 | ExprNode | (unique, 0x10000479, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f9a94 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7f9a94 | 25 |
| expr_51 | ExprNode | None (ram, 0x7f9c2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7f9a98 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f9a98 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x650, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f9a9c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7f9a9c | 29 |
| expr_59 | ExprNode | None (ram, 0x7f9c2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7f9aa0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000629, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f9aa0 | 31 |
| expr_63 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f9aa0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000481, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f9aa0 | 33 |
| expr_67 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f9aa0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000629, 8) (unique, 0x100005b9, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7f9aa8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f9aa8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7f9aac | 37 |
| expr_75 | ExprNode | None (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f9aac | 38 |
| expr_77 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x89, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7f9ab0 | 39 |
| expr_79 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f9ab0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f9ab0 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x8dc, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7f9ab8 | 42 |
| expr_85 | ExprNode | (unique, 0x100008fd, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f9ab8 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e9, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f9ab8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000489, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f9ab8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000489, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f9ab8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x100008fd, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7f9ac0 | 47 |
| expr_95 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100005c9, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f9ac0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000201, 8) (register, 0x40b8, 8), (const, 0x730, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f9ac0 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000201, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x7f9ac0 | 50 |
| expr_101 | ExprNode | (unique, 0x100005c9, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f9ac4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2e, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7f9ac8 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f9ac8 | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 4) (const, 0x18, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f9ac8 | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100008f1, 4), (unique, 0x3b200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f9ac8 | 55 |
| expr_111 | ExprNode | (unique, 0x100008f1, 4) (register, 0x40a8, 4) | — | — |
| stmt_112 | StmtNode | call | 0x7f9acc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f9acc | 57 |
| expr_115 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0xac, 4) | — | — |
| stmt_116 | StmtNode | call | 0x7f9ad4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f9ad4 | 59 |
| expr_119 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0xaf, 4) | — | — |
| stmt_120 | StmtNode | call | 0x7f9ae4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_122 | StmtNode | assignment | 0x7f9ae4 | 61 |
| expr_123 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0xb4, 4) | — | — |
| stmt_124 | StmtNode | load | 0x7f9ae8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f9ae8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x650, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f9aec | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f9af0 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_132 | StmtNode | load | 0x7f9af4 | 66 |
| expr_133 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000905, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f9af4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000231, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f9af4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f9af4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000639, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f9af4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000641, 8) (unique, 0x10000639, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f9af4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000649, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f9af4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000649, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7f9af4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000659, 4) (const, 0x1b1, 4), (unique, 0x10000641, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7f9af4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000065d, 4) (const, 0x1b1, 4), (unique, 0x10000651, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f9af4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000905, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7f9af8 | 76 |
| expr_153 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f9af8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000241, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f9af8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000241, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | store | 0x7f9afc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000090d, 8), (register, 0x5008, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7f9afc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000671, 8), (unique, 0x10000659, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f9afc | 81 |
| expr_163 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x217, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f9afc | 82 |
| expr_165 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x218, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f9afc | 83 |
| expr_167 | ExprNode | (unique, 0x10000261, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f9afc | 84 |
| expr_169 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x10000261, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f9afc | 85 |
| expr_171 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100004b9, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f9afc | 86 |
| expr_173 | ExprNode | (unique, 0x10000661, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f9afc | 87 |
| expr_175 | ExprNode | (unique, 0x10000669, 8) (unique, 0x10000661, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f9afc | 88 |
| expr_177 | ExprNode | (unique, 0x10000671, 8) (unique, 0x10000669, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f9afc | 89 |
| expr_179 | ExprNode | (unique, 0x10000679, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f9afc | 90 |
| expr_181 | ExprNode | (unique, 0x10000681, 8) (unique, 0x10000679, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f9afc | 91 |
| expr_183 | ExprNode | (unique, 0x10000689, 8) (unique, 0x10000681, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7f9afc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000689, 8), (unique, 0x1000065d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f9afc | 93 |
| expr_187 | ExprNode | (unique, 0x1000090d, 8) (unique, 0x10000121, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7f9b00 | 94 |
| expr_189 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000915, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f9b00 | 95 |
| expr_191 | ExprNode | (unique, 0x10000279, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f9b00 | 96 |
| expr_193 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000279, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f9b00 | 97 |
| expr_195 | ExprNode | (unique, 0x10000691, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f9b00 | 98 |
| expr_197 | ExprNode | (unique, 0x10000699, 8) (unique, 0x10000691, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f9b00 | 99 |
| expr_199 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f9b00 | 100 |
| expr_201 | ExprNode | (unique, 0x100006a9, 8) (unique, 0x100006a1, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7f9b00 | 101 |
| expr_203 | ExprNode | (unique, 0x100006b1, 4) (const, 0x1b1, 4), (unique, 0x10000699, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7f9b00 | 102 |
| expr_205 | ExprNode | (unique, 0x100006b5, 4) (const, 0x1b1, 4), (unique, 0x100006a9, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f9b00 | 103 |
| expr_207 | ExprNode | (unique, 0x10000915, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f9b04 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7f9b08 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000091d, 8), (register, 0x5008, 8) | — | — |
| stmt_212 | StmtNode | store | 0x7f9b08 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c9, 8), (unique, 0x100006b1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f9b08 | 107 |
| expr_215 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x21a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f9b08 | 108 |
| expr_217 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x21b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f9b08 | 109 |
| expr_219 | ExprNode | (unique, 0x100002a1, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f9b08 | 110 |
| expr_221 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100002a1, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f9b08 | 111 |
| expr_223 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100004d9, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f9b08 | 112 |
| expr_225 | ExprNode | (unique, 0x100006b9, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f9b08 | 113 |
| expr_227 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x100006b9, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f9b08 | 114 |
| expr_229 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x100006c1, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f9b08 | 115 |
| expr_231 | ExprNode | (unique, 0x100006d1, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f9b08 | 116 |
| expr_233 | ExprNode | (unique, 0x100006d9, 8) (unique, 0x100006d1, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f9b08 | 117 |
| expr_235 | ExprNode | (unique, 0x100006e1, 8) (unique, 0x100006d9, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | store | 0x7f9b08 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e1, 8), (unique, 0x100006b5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f9b08 | 119 |
| expr_239 | ExprNode | (unique, 0x1000091d, 8) (unique, 0x10000129, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7f9b0c | 120 |
| expr_241 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000925, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f9b0c | 121 |
| expr_243 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f9b0c | 122 |
| expr_245 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100002b9, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f9b0c | 123 |
| expr_247 | ExprNode | (unique, 0x100006e9, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f9b0c | 124 |
| expr_249 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x100006e9, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f9b0c | 125 |
| expr_251 | ExprNode | (unique, 0x100006f9, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f9b0c | 126 |
| expr_253 | ExprNode | (unique, 0x10000701, 8) (unique, 0x100006f9, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7f9b0c | 127 |
| expr_255 | ExprNode | (unique, 0x10000709, 4) (const, 0x1b1, 4), (unique, 0x100006f1, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7f9b0c | 128 |
| expr_257 | ExprNode | (unique, 0x1000070d, 4) (const, 0x1b1, 4), (unique, 0x10000701, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f9b0c | 129 |
| expr_259 | ExprNode | (unique, 0x10000925, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_260 | StmtNode | store | 0x7f9b10 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000092d, 8), (register, 0x5008, 8) | — | — |
| stmt_262 | StmtNode | store | 0x7f9b10 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000721, 8), (unique, 0x10000709, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f9b10 | 132 |
| expr_265 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x21d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f9b10 | 133 |
| expr_267 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x21e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f9b10 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d9, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f9b10 | 135 |
| expr_271 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100002d9, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f9b10 | 136 |
| expr_273 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100004f9, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f9b10 | 137 |
| expr_275 | ExprNode | (unique, 0x10000711, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f9b10 | 138 |
| expr_277 | ExprNode | (unique, 0x10000719, 8) (unique, 0x10000711, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f9b10 | 139 |
| expr_279 | ExprNode | (unique, 0x10000721, 8) (unique, 0x10000719, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f9b10 | 140 |
| expr_281 | ExprNode | (unique, 0x10000729, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f9b10 | 141 |
| expr_283 | ExprNode | (unique, 0x10000731, 8) (unique, 0x10000729, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f9b10 | 142 |
| expr_285 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000731, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | store | 0x7f9b10 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000739, 8), (unique, 0x1000070d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f9b10 | 144 |
| expr_289 | ExprNode | (unique, 0x1000092d, 8) (unique, 0x10000131, 8) | — | — |
| stmt_290 | StmtNode | load | 0x7f9b14 | 145 |
| expr_291 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000935, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f9b14 | 146 |
| expr_293 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f9b14 | 147 |
| expr_295 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100002f1, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f9b14 | 148 |
| expr_297 | ExprNode | (unique, 0x10000741, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f9b14 | 149 |
| expr_299 | ExprNode | (unique, 0x10000749, 8) (unique, 0x10000741, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f9b14 | 150 |
| expr_301 | ExprNode | (unique, 0x10000751, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f9b14 | 151 |
| expr_303 | ExprNode | (unique, 0x10000759, 8) (unique, 0x10000751, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | load | 0x7f9b14 | 152 |
| expr_305 | ExprNode | (unique, 0x10000761, 4) (const, 0x1b1, 4), (unique, 0x10000749, 8) | — | — |
| stmt_306 | StmtNode | load | 0x7f9b14 | 153 |
| expr_307 | ExprNode | (unique, 0x10000765, 4) (const, 0x1b1, 4), (unique, 0x10000759, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f9b14 | 154 |
| expr_309 | ExprNode | (unique, 0x10000935, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_310 | StmtNode | store | 0x7f9b18 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000093d, 8), (register, 0x5008, 8) | — | — |
| stmt_312 | StmtNode | store | 0x7f9b18 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000779, 8), (unique, 0x10000761, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f9b18 | 157 |
| expr_315 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x220, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f9b18 | 158 |
| expr_317 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x221, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f9b18 | 159 |
| expr_319 | ExprNode | (unique, 0x10000311, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f9b18 | 160 |
| expr_321 | ExprNode | (unique, 0x10000511, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f9b18 | 161 |
| expr_323 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000511, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f9b18 | 162 |
| expr_325 | ExprNode | (unique, 0x10000769, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f9b18 | 163 |
| expr_327 | ExprNode | (unique, 0x10000771, 8) (unique, 0x10000769, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f9b18 | 164 |
| expr_329 | ExprNode | (unique, 0x10000779, 8) (unique, 0x10000771, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f9b18 | 165 |
| expr_331 | ExprNode | (unique, 0x10000781, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f9b18 | 166 |
| expr_333 | ExprNode | (unique, 0x10000789, 8) (unique, 0x10000781, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f9b18 | 167 |
| expr_335 | ExprNode | (unique, 0x10000791, 8) (unique, 0x10000789, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | store | 0x7f9b18 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000791, 8), (unique, 0x10000765, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f9b18 | 169 |
| expr_339 | ExprNode | (unique, 0x1000093d, 8) (unique, 0x10000139, 8) | — | — |
| stmt_340 | StmtNode | load | 0x7f9b1c | 170 |
| expr_341 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f9b1c | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f9b1c | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x8dc, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7f9b24 | 173 |
| expr_347 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100005f1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f9b24 | 174 |
| expr_349 | ExprNode | (unique, 0x10000331, 8) (register, 0x40b8, 8), (const, 0x730, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f9b24 | 175 |
| expr_351 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000331, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_352 | StmtNode | assignment | 0x7f9b24 | 176 |
| expr_353 | ExprNode | (unique, 0x100005f1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f9b28 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2e, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x7f9b2c | 178 |
| expr_357 | ExprNode | None (ram, 0x7f9b5c, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | call | 0x7f9b40 | 179 |
| expr_359 | ExprNode | None (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x10000191, 8), (cons... | — | — |
| stmt_360 | StmtNode | assignment | 0x7f9b40 | 180 |
| expr_361 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x102, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f9b40 | 181 |
| expr_363 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0x98f630, 8) | — | — |
| stmt_364 | StmtNode | call | 0x7f9b58 | 182 |
| expr_365 | ExprNode | None (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x10000189, 8), (cons... | — | — |
| stmt_366 | StmtNode | assignment | 0x7f9b58 | 183 |
| expr_367 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x10c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f9b58 | 184 |
| expr_369 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8), (const, 0x98c238, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f9b5c | 185 |
| expr_371 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (ram, 0xe289b0, 8) | — | — |
| stmt_372 | StmtNode | call | 0x7f9b64 | 186 |
| expr_373 | ExprNode | None (ram, 0x32efd0, 8), (register, 0x40b8, 8), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f9b64 | 187 |
| expr_375 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x111, 4) | — | — |
| stmt_376 | StmtNode | call | 0x7f9b6c | 188 |
| expr_377 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40c0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f9b6c | 189 |
| expr_379 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x114, 4) | — | — |
| stmt_380 | StmtNode | load | 0x7f9b70 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f9b70 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x650, 8) | — | — |
| stmt_384 | StmtNode | call | 0x7f9b74 | 192 |
| expr_385 | ExprNode | None (ram, 0x3265c0, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f9b74 | 193 |
| expr_387 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x118, 4) | — | — |
| stmt_388 | StmtNode | load | 0x7f9b78 | 194 |
| expr_389 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7f9b78 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f9b78 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x8dc, 8) | — | — |
| stmt_394 | StmtNode | load | 0x7f9b84 | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005f9, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f9b84 | 198 |
| expr_397 | ExprNode | (unique, 0x10000369, 8) (register, 0x40b8, 8), (const, 0x730, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7f9b84 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000369, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_400 | StmtNode | assignment | 0x7f9b84 | 200 |
| expr_401 | ExprNode | (unique, 0x100005f9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | call | 0x7f9b88 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x40b8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f9b88 | 202 |
| expr_405 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x129, 4) | — | — |
| stmt_406 | StmtNode | call | 0x7f9b94 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_408 | StmtNode | assignment | 0x7f9b94 | 204 |
| expr_409 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x12d, 4) | — | — |
| stmt_410 | StmtNode | load | 0x7f9b98 | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7f9b98 | 206 |
| expr_413 | ExprNode | (unique, 0x10000379, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f9b98 | 207 |
| expr_415 | ExprNode | (unique, 0x1000094d, 8) (unique, 0x10000945, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7f9b98 | 208 |
| expr_417 | ExprNode | (unique, 0x10000945, 8) (unique, 0x10000379, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f9b98 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000094d, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f9b9c | 210 |
| expr_421 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000017a, 1), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | branch | 0x7f9b9c | 211 |
| expr_423 | ExprNode | None (ram, 0x7f9c24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f9b9c | 212 |
| expr_425 | ExprNode | (unique, 0x10000179, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7f9b9c | 213 |
| expr_427 | ExprNode | (unique, 0x1000017a, 1) (unique, 0x10000179, 1), (const, 0x1, 1) | — | — |
| stmt_428 | StmtNode | call | 0x7f9ba4 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f9ba4 | 215 |
| expr_431 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x138, 4) | — | — |
| stmt_432 | StmtNode | call | 0x7f9bb4 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x22... | — | — |
| stmt_434 | StmtNode | assignment | 0x7f9bb4 | 217 |
| expr_435 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x13d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f9bb8 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7f9bbc | 219 |
| expr_439 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_440 | StmtNode | load | 0x7f9bc0 | 220 |
| expr_441 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000955, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7f9bc0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000399, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7f9bc0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000399, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7f9bc0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000799, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7f9bc0 | 224 |
| expr_449 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x10000799, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7f9bc0 | 225 |
| expr_451 | ExprNode | (unique, 0x100007a9, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7f9bc0 | 226 |
| expr_453 | ExprNode | (unique, 0x100007b1, 8) (unique, 0x100007a9, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | load | 0x7f9bc0 | 227 |
| expr_455 | ExprNode | (unique, 0x100007b9, 4) (const, 0x1b1, 4), (unique, 0x100007a1, 8) | — | — |
| stmt_456 | StmtNode | load | 0x7f9bc0 | 228 |
| expr_457 | ExprNode | (unique, 0x100007bd, 4) (const, 0x1b1, 4), (unique, 0x100007b1, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7f9bc0 | 229 |
| expr_459 | ExprNode | (unique, 0x10000955, 8) (unique, 0x10000101, 8) | — | — |
| stmt_460 | StmtNode | store | 0x7f9bd0 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000095d, 8), (register, 0x5008, 8) | — | — |
| stmt_462 | StmtNode | store | 0x7f9bd0 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007d1, 8), (unique, 0x100007b9, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7f9bd0 | 232 |
| expr_465 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x223, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7f9bd0 | 233 |
| expr_467 | ExprNode | (ram, 0xe289b0, 8) (ram, 0xe289b0, 8), (const, 0x224, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7f9bd0 | 234 |
| expr_469 | ExprNode | (unique, 0x100003b9, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7f9bd0 | 235 |
| expr_471 | ExprNode | (unique, 0x10000541, 8) (unique, 0x100003b9, 8), (const, 0x30, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7f9bd0 | 236 |
| expr_473 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000541, 8), (const, 0x8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7f9bd0 | 237 |
| expr_475 | ExprNode | (unique, 0x100007c1, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7f9bd0 | 238 |
| expr_477 | ExprNode | (unique, 0x100007c9, 8) (unique, 0x100007c1, 8), (const, 0x30, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7f9bd0 | 239 |
| expr_479 | ExprNode | (unique, 0x100007d1, 8) (unique, 0x100007c9, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7f9bd0 | 240 |
| expr_481 | ExprNode | (unique, 0x100007d9, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7f9bd0 | 241 |
| expr_483 | ExprNode | (unique, 0x100007e1, 8) (unique, 0x100007d9, 8), (const, 0x30, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x7f9bd0 | 242 |
| expr_485 | ExprNode | (unique, 0x100007e9, 8) (unique, 0x100007e1, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f99f4 | (unique, 0x100008e9, 8) = copy((unique, 0x100008f5, 8)) | (unique, 0x100008e9, 8) | (unique, 0x100008f5, 8) | inferred |
| 1 | 0x7f99f4 | (unique, 0x100008f5, 8) = cast((ram, 0xe289b0, 8)) | (unique, 0x100008f5, 8) | (ram, 0xe289b0, 8) | inferred |
| 2 | 0x7f9a28 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 3 | 0x7f9a28 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x39, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x39, 4) | inferred |
| 4 | 0x7f9a34 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 5 | 0x7f9a34 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x3d, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x3d, 4) | inferred |
| 6 | 0x7f9a40 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 7 | 0x7f9a40 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x43, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x43, 4) | inferred |
| 8 | 0x7f9a4c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 9 | 0x7f9a4c | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x47, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x47, 4) | inferred |
| 10 | 0x7f9a58 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 11 | 0x7f9a58 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x4d, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x4d, 4) | inferred |
| 12 | 0x7f9a64 | (ram, 0x321f40, 8)((const, 0x1e, 4), (unique, 0x10000181, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (unique, 0x10000181, 8) | inferred |
| 13 | 0x7f9a64 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x53, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x53, 4) | inferred |
| 14 | 0x7f9a64 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0x14, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0x14, 8) | inferred |
| 15 | 0x7f9a68 | (register, 0x108, 1) = int_notequal((unique, 0x100008e9, 8), (unique, 0x100001a9, 8)) | (register, 0x108, 1) | (unique, 0x100008e9, 8), (unique, 0x100001a9, 8) | inferred |
| 16 | 0x7f9a68 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0xe28990, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0xe28990, 8) | inferred |
| 17 | 0x7f9a6c | if ((register, 0x108, 1)) goto (ram, 0x7f9c38, 1) |  | (ram, 0x7f9c38, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7f9a88 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 19 | 0x7f9a90 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000479, 8) | exact |
| 20 | 0x7f9a90 | (register, 0x4098, 8) = phi((unique, 0x100008e9, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100008e9, 8), (register, 0x4098, 8) | inferred |
| 21 | 0x7f9a90 | (ram, 0xe289b0, 8) = phi((ram, 0xe289b0, 8), (ram, 0xe289b0, 8)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (ram, 0xe289b0, 8) | inferred |
| 22 | 0x7f9a90 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7f9a90 | (unique, 0x10000479, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7f9a94 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7f9a94 | if ((unique, 0x31600, 1)) goto (ram, 0x7f9c2c, 1) |  | (ram, 0x7f9c2c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x7f9a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x7f9a98 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x650, 8) | inferred |
| 28 | 0x7f9a9c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7f9a9c | if ((unique, 0x31600, 1)) goto (ram, 0x7f9c2c, 1) |  | (ram, 0x7f9c2c, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x7f9aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000629, 8) | exact |
| 31 | 0x7f9aa0 | (unique, 0x100001c9, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7f9aa0 | (unique, 0x10000481, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7f9aa0 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7f9aa0 | (unique, 0x10000629, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7f9aa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7f9aa8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7f9aac | (register, 0x4040, 8)((register, 0x40b8, 8)) |  | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 38 | 0x7f9aac | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x89, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x89, 4) | inferred |
| 39 | 0x7f9ab0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x7f9ab0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 41 | 0x7f9ab0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x8dc, 8) | inferred |
| 42 | 0x7f9ab8 | (unique, 0x100008fd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008fd, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x7f9ab8 | (unique, 0x100001e9, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7f9ab8 | (unique, 0x10000489, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7f9ab8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000489, 8), (const, 0x20, 8) | inferred |
| 46 | 0x7f9ab8 | (register, 0x4000, 8) = cast((unique, 0x100008fd, 8)) | (register, 0x4000, 8) | (unique, 0x100008fd, 8) | inferred |
| 47 | 0x7f9ac0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100005c9, 8) | exact |
| 48 | 0x7f9ac0 | (unique, 0x10000201, 8) = ptrsub((register, 0x40b8, 8), (const, 0x730, 8)) | (unique, 0x10000201, 8) | (register, 0x40b8, 8), (const, 0x730, 8) | inferred |
| 49 | 0x7f9ac0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000201, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000201, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 50 | 0x7f9ac0 | (unique, 0x100005c9, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7f9ac4 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x2e, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2e, 4) | inferred |
| 52 | 0x7f9ac8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7f9ac8 | (unique, 0x3b200, 4) = copy((const, 0x18, 4)) | (unique, 0x3b200, 4) | (const, 0x18, 4) | inferred |
| 54 | 0x7f9ac8 | (unique, 0x3b200, 4) = phi((unique, 0x100008f1, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100008f1, 4), (unique, 0x3b200, 4) | inferred |
| 55 | 0x7f9ac8 | (unique, 0x100008f1, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100008f1, 4) | (register, 0x40a8, 4) | inferred |
| 56 | 0x7f9acc | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x7f9acc | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0xac, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0xac, 4) | inferred |
| 58 | 0x7f9ad4 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x7f9ad4 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0xaf, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0xaf, 4) | inferred |
| 60 | 0x7f9ae4 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 61 | 0x7f9ae4 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0xb4, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0xb4, 4) | inferred |
| 62 | 0x7f9ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x7f9ae8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x650, 8) | inferred |
| 64 | 0x7f9aec | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 65 | 0x7f9af0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 66 | 0x7f9af4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000905, 8) | exact |
| 67 | 0x7f9af4 | (unique, 0x10000231, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000231, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 68 | 0x7f9af4 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 69 | 0x7f9af4 | (unique, 0x10000639, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000639, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 70 | 0x7f9af4 | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (unique, 0x10000639, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7f9af4 | (unique, 0x10000649, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000649, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 72 | 0x7f9af4 | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x4, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000649, 8), (const, 0x4, 8) | inferred |
| 73 | 0x7f9af4 | (unique, 0x10000659, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000659, 4) | (const, 0x1b1, 4), (unique, 0x10000641, 8) | exact |
| 74 | 0x7f9af4 | (unique, 0x1000065d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000065d, 4) | (const, 0x1b1, 4), (unique, 0x10000651, 8) | exact |
| 75 | 0x7f9af4 | (unique, 0x10000905, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x10000905, 8) | (unique, 0x100000e1, 8) | inferred |
| 76 | 0x7f9af8 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x7f9af8 | (unique, 0x10000241, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7f9af8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000241, 8), (const, 0x8, 8) | inferred |
| 79 | 0x7f9afc | *((unique, 0x1000090d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000090d, 8), (register, 0x5008, 8) | exact |
| 80 | 0x7f9afc | *((unique, 0x10000671, 8)) = (unique, 0x10000659, 4) |  | (const, 0x1b1, 4), (unique, 0x10000671, 8), (unique, 0x10000659, 4) | exact |
| 81 | 0x7f9afc | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x217, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x217, 4) | inferred |
| 82 | 0x7f9afc | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x218, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x218, 4) | inferred |
| 83 | 0x7f9afc | (unique, 0x10000261, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000261, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 84 | 0x7f9afc | (unique, 0x100004b9, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x30, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000261, 8), (const, 0x30, 8) | inferred |
| 85 | 0x7f9afc | (unique, 0x10000121, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x8, 8)) | (unique, 0x10000121, 8) | (unique, 0x100004b9, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7f9afc | (unique, 0x10000661, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000661, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 87 | 0x7f9afc | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x30, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000661, 8), (const, 0x30, 8) | inferred |
| 88 | 0x7f9afc | (unique, 0x10000671, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000669, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7f9afc | (unique, 0x10000679, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000679, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 90 | 0x7f9afc | (unique, 0x10000681, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x30, 8)) | (unique, 0x10000681, 8) | (unique, 0x10000679, 8), (const, 0x30, 8) | inferred |
| 91 | 0x7f9afc | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x4, 8)) | (unique, 0x10000689, 8) | (unique, 0x10000681, 8), (const, 0x4, 8) | inferred |
| 92 | 0x7f9afc | *((unique, 0x10000689, 8)) = (unique, 0x1000065d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000689, 8), (unique, 0x1000065d, 4) | exact |
| 93 | 0x7f9afc | (unique, 0x1000090d, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x1000090d, 8) | (unique, 0x10000121, 8) | inferred |
| 94 | 0x7f9b00 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000915, 8) | exact |
| 95 | 0x7f9b00 | (unique, 0x10000279, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x10000279, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 96 | 0x7f9b00 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 97 | 0x7f9b00 | (unique, 0x10000691, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x10000691, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 98 | 0x7f9b00 | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000691, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7f9b00 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100006a1, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 100 | 0x7f9b00 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x4, 8)) | (unique, 0x100006a9, 8) | (unique, 0x100006a1, 8), (const, 0x4, 8) | inferred |
| 101 | 0x7f9b00 | (unique, 0x100006b1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006b1, 4) | (const, 0x1b1, 4), (unique, 0x10000699, 8) | exact |
| 102 | 0x7f9b00 | (unique, 0x100006b5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006b5, 4) | (const, 0x1b1, 4), (unique, 0x100006a9, 8) | exact |
| 103 | 0x7f9b00 | (unique, 0x10000915, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x10000915, 8) | (unique, 0x100000e9, 8) | inferred |
| 104 | 0x7f9b04 | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 105 | 0x7f9b08 | *((unique, 0x1000091d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000091d, 8), (register, 0x5008, 8) | exact |
| 106 | 0x7f9b08 | *((unique, 0x100006c9, 8)) = (unique, 0x100006b1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c9, 8), (unique, 0x100006b1, 4) | exact |
| 107 | 0x7f9b08 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x21a, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x21a, 4) | inferred |
| 108 | 0x7f9b08 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x21b, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x21b, 4) | inferred |
| 109 | 0x7f9b08 | (unique, 0x100002a1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100002a1, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 110 | 0x7f9b08 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x20, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100002a1, 8), (const, 0x20, 8) | inferred |
| 111 | 0x7f9b08 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x8, 8)) | (unique, 0x10000129, 8) | (unique, 0x100004d9, 8), (const, 0x8, 8) | inferred |
| 112 | 0x7f9b08 | (unique, 0x100006b9, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100006b9, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 113 | 0x7f9b08 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x20, 8)) | (unique, 0x100006c1, 8) | (unique, 0x100006b9, 8), (const, 0x20, 8) | inferred |
| 114 | 0x7f9b08 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0x100006c1, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7f9b08 | (unique, 0x100006d1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100006d1, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 116 | 0x7f9b08 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x20, 8)) | (unique, 0x100006d9, 8) | (unique, 0x100006d1, 8), (const, 0x20, 8) | inferred |
| 117 | 0x7f9b08 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x4, 8)) | (unique, 0x100006e1, 8) | (unique, 0x100006d9, 8), (const, 0x4, 8) | inferred |
| 118 | 0x7f9b08 | *((unique, 0x100006e1, 8)) = (unique, 0x100006b5, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e1, 8), (unique, 0x100006b5, 4) | exact |
| 119 | 0x7f9b08 | (unique, 0x1000091d, 8) = cast((unique, 0x10000129, 8)) | (unique, 0x1000091d, 8) | (unique, 0x10000129, 8) | inferred |
| 120 | 0x7f9b0c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000925, 8) | exact |
| 121 | 0x7f9b0c | (unique, 0x100002b9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100002b9, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 122 | 0x7f9b0c | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x8, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100002b9, 8), (const, 0x8, 8) | inferred |
| 123 | 0x7f9b0c | (unique, 0x100006e9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100006e9, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 124 | 0x7f9b0c | (unique, 0x100006f1, 8) = ptrsub((unique, 0x100006e9, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x100006e9, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7f9b0c | (unique, 0x100006f9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100006f9, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 126 | 0x7f9b0c | (unique, 0x10000701, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x4, 8)) | (unique, 0x10000701, 8) | (unique, 0x100006f9, 8), (const, 0x4, 8) | inferred |
| 127 | 0x7f9b0c | (unique, 0x10000709, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000709, 4) | (const, 0x1b1, 4), (unique, 0x100006f1, 8) | exact |
| 128 | 0x7f9b0c | (unique, 0x1000070d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000070d, 4) | (const, 0x1b1, 4), (unique, 0x10000701, 8) | exact |
| 129 | 0x7f9b0c | (unique, 0x10000925, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x10000925, 8) | (unique, 0x100000f1, 8) | inferred |
| 130 | 0x7f9b10 | *((unique, 0x1000092d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000092d, 8), (register, 0x5008, 8) | exact |
| 131 | 0x7f9b10 | *((unique, 0x10000721, 8)) = (unique, 0x10000709, 4) |  | (const, 0x1b1, 4), (unique, 0x10000721, 8), (unique, 0x10000709, 4) | exact |
| 132 | 0x7f9b10 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x21d, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x21d, 4) | inferred |
| 133 | 0x7f9b10 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x21e, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x21e, 4) | inferred |
| 134 | 0x7f9b10 | (unique, 0x100002d9, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100002d9, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 135 | 0x7f9b10 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x10, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100002d9, 8), (const, 0x10, 8) | inferred |
| 136 | 0x7f9b10 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x8, 8)) | (unique, 0x10000131, 8) | (unique, 0x100004f9, 8), (const, 0x8, 8) | inferred |
| 137 | 0x7f9b10 | (unique, 0x10000711, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000711, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 138 | 0x7f9b10 | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x10, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000711, 8), (const, 0x10, 8) | inferred |
| 139 | 0x7f9b10 | (unique, 0x10000721, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000719, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7f9b10 | (unique, 0x10000729, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000729, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 141 | 0x7f9b10 | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x10, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000729, 8), (const, 0x10, 8) | inferred |
| 142 | 0x7f9b10 | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x4, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000731, 8), (const, 0x4, 8) | inferred |
| 143 | 0x7f9b10 | *((unique, 0x10000739, 8)) = (unique, 0x1000070d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000739, 8), (unique, 0x1000070d, 4) | exact |
| 144 | 0x7f9b10 | (unique, 0x1000092d, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x1000092d, 8) | (unique, 0x10000131, 8) | inferred |
| 145 | 0x7f9b14 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000935, 8) | exact |
| 146 | 0x7f9b14 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7f9b14 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x8, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100002f1, 8), (const, 0x8, 8) | inferred |
| 148 | 0x7f9b14 | (unique, 0x10000741, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7f9b14 | (unique, 0x10000749, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000741, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7f9b14 | (unique, 0x10000751, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000751, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7f9b14 | (unique, 0x10000759, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x4, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000751, 8), (const, 0x4, 8) | inferred |
| 152 | 0x7f9b14 | (unique, 0x10000761, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000761, 4) | (const, 0x1b1, 4), (unique, 0x10000749, 8) | exact |
| 153 | 0x7f9b14 | (unique, 0x10000765, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000765, 4) | (const, 0x1b1, 4), (unique, 0x10000759, 8) | exact |
| 154 | 0x7f9b14 | (unique, 0x10000935, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0x10000935, 8) | (unique, 0x100000f9, 8) | inferred |
| 155 | 0x7f9b18 | *((unique, 0x1000093d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000093d, 8), (register, 0x5008, 8) | exact |
| 156 | 0x7f9b18 | *((unique, 0x10000779, 8)) = (unique, 0x10000761, 4) |  | (const, 0x1b1, 4), (unique, 0x10000779, 8), (unique, 0x10000761, 4) | exact |
| 157 | 0x7f9b18 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x220, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x220, 4) | inferred |
| 158 | 0x7f9b18 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x221, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x221, 4) | inferred |
| 159 | 0x7f9b18 | (unique, 0x10000311, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000311, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 160 | 0x7f9b18 | (unique, 0x10000511, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7f9b18 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x8, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000511, 8), (const, 0x8, 8) | inferred |
| 162 | 0x7f9b18 | (unique, 0x10000769, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000769, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 163 | 0x7f9b18 | (unique, 0x10000771, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x0, 8)) | (unique, 0x10000771, 8) | (unique, 0x10000769, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7f9b18 | (unique, 0x10000779, 8) = ptrsub((unique, 0x10000771, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (unique, 0x10000771, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7f9b18 | (unique, 0x10000781, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000781, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 166 | 0x7f9b18 | (unique, 0x10000789, 8) = ptrsub((unique, 0x10000781, 8), (const, 0x0, 8)) | (unique, 0x10000789, 8) | (unique, 0x10000781, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7f9b18 | (unique, 0x10000791, 8) = ptrsub((unique, 0x10000789, 8), (const, 0x4, 8)) | (unique, 0x10000791, 8) | (unique, 0x10000789, 8), (const, 0x4, 8) | inferred |
| 168 | 0x7f9b18 | *((unique, 0x10000791, 8)) = (unique, 0x10000765, 4) |  | (const, 0x1b1, 4), (unique, 0x10000791, 8), (unique, 0x10000765, 4) | exact |
| 169 | 0x7f9b18 | (unique, 0x1000093d, 8) = cast((unique, 0x10000139, 8)) | (unique, 0x1000093d, 8) | (unique, 0x10000139, 8) | inferred |
| 170 | 0x7f9b1c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x7f9b1c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 172 | 0x7f9b1c | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x8dc, 8) | inferred |
| 173 | 0x7f9b24 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100005f1, 8) | exact |
| 174 | 0x7f9b24 | (unique, 0x10000331, 8) = ptrsub((register, 0x40b8, 8), (const, 0x730, 8)) | (unique, 0x10000331, 8) | (register, 0x40b8, 8), (const, 0x730, 8) | inferred |
| 175 | 0x7f9b24 | (unique, 0xe300, 8) = ptradd((unique, 0x10000331, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000331, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 176 | 0x7f9b24 | (unique, 0x100005f1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7f9b28 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2e, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2e, 4) | inferred |
| 178 | 0x7f9b2c | if ((register, 0x108, 1)) goto (ram, 0x7f9b5c, 1) |  | (ram, 0x7f9b5c, 1), (register, 0x108, 1) | inferred |
| 179 | 0x7f9b40 | (ram, 0x3202d0, 8)((unique, 0x23700, 8), (unique, 0x10000191, 8), (const, 0x1, 4)) |  | (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x10000191, 8), ... | inferred |
| 180 | 0x7f9b40 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x102, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x102, 4) | inferred |
| 181 | 0x7f9b40 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0x98f630, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0x98f630, 8) | inferred |
| 182 | 0x7f9b58 | (ram, 0x31a630, 8)((unique, 0x23700, 8), (unique, 0x10000189, 8), (const, 0x42b40000, 4), (const, 0x1, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x10000189, 8), ... | inferred |
| 183 | 0x7f9b58 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x10c, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x10c, 4) | inferred |
| 184 | 0x7f9b58 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0x98c238, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0x98c238, 8) | inferred |
| 185 | 0x7f9b5c | (ram, 0xe289b0, 8) = phi((ram, 0xe289b0, 8), (ram, 0xe289b0, 8)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (ram, 0xe289b0, 8) | inferred |
| 186 | 0x7f9b64 | (ram, 0x32efd0, 8)((register, 0x40b8, 8), (const, 0x0, 1)) |  | (ram, 0x32efd0, 8), (register, 0x40b8, 8), (const, 0x0, 1) | inferred |
| 187 | 0x7f9b64 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x111, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x111, 4) | inferred |
| 188 | 0x7f9b6c | (ram, 0x321f90, 8)((register, 0x40c0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40c0, 8) | inferred |
| 189 | 0x7f9b6c | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x114, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x114, 4) | inferred |
| 190 | 0x7f9b70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x7f9b70 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x650, 8) | inferred |
| 192 | 0x7f9b74 | (ram, 0x3265c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3265c0, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x7f9b74 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x118, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x118, 4) | inferred |
| 194 | 0x7f9b78 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x7f9b78 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 196 | 0x7f9b78 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x8dc, 8) | inferred |
| 197 | 0x7f9b84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005f9, 8) | exact |
| 198 | 0x7f9b84 | (unique, 0x10000369, 8) = ptrsub((register, 0x40b8, 8), (const, 0x730, 8)) | (unique, 0x10000369, 8) | (register, 0x40b8, 8), (const, 0x730, 8) | inferred |
| 199 | 0x7f9b84 | (unique, 0xc000, 8) = ptradd((unique, 0x10000369, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000369, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 200 | 0x7f9b84 | (unique, 0x100005f9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7f9b88 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x40b8, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x40b8, 8) | inferred |
| 202 | 0x7f9b88 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x129, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x129, 4) | inferred |
| 203 | 0x7f9b94 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 204 | 0x7f9b94 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x12d, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x12d, 4) | inferred |
| 205 | 0x7f9b98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x7f9b98 | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 207 | 0x7f9b98 | (unique, 0x1000094d, 8) = (unique, 0x10000945, 8) + (const, 0x1, 8) | (unique, 0x1000094d, 8) | (unique, 0x10000945, 8), (const, 0x1, 8) | exact |
| 208 | 0x7f9b98 | (unique, 0x10000945, 8) = cast((unique, 0x10000379, 8)) | (unique, 0x10000945, 8) | (unique, 0x10000379, 8) | inferred |
| 209 | 0x7f9b98 | (unique, 0xbc00, 8) = cast((unique, 0x1000094d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000094d, 8) | inferred |
| 210 | 0x7f9b9c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000017a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000017a, 1), (const, 0x0, 1) | inferred |
| 211 | 0x7f9b9c | if ((unique, 0x30c00, 1)) goto (ram, 0x7f9c24, 1) |  | (ram, 0x7f9c24, 1), (unique, 0x30c00, 1) | inferred |
| 212 | 0x7f9b9c | (unique, 0x10000179, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000179, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 213 | 0x7f9b9c | (unique, 0x1000017a, 1) = int_and((unique, 0x10000179, 1), (const, 0x1, 1)) | (unique, 0x1000017a, 1) | (unique, 0x10000179, 1), (const, 0x1, 1) | inferred |
| 214 | 0x7f9ba4 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x7f9ba4 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x138, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x138, 4) | inferred |
| 216 | 0x7f9bb4 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x22, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x22, 4) | inferred |
| 217 | 0x7f9bb4 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x13d, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x13d, 4) | inferred |
| 218 | 0x7f9bb8 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 219 | 0x7f9bbc | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 220 | 0x7f9bc0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000955, 8) | exact |
| 221 | 0x7f9bc0 | (unique, 0x10000399, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000399, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 222 | 0x7f9bc0 | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x8, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000399, 8), (const, 0x8, 8) | inferred |
| 223 | 0x7f9bc0 | (unique, 0x10000799, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000799, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 224 | 0x7f9bc0 | (unique, 0x100007a1, 8) = ptrsub((unique, 0x10000799, 8), (const, 0x0, 8)) | (unique, 0x100007a1, 8) | (unique, 0x10000799, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7f9bc0 | (unique, 0x100007a9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100007a9, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 226 | 0x7f9bc0 | (unique, 0x100007b1, 8) = ptrsub((unique, 0x100007a9, 8), (const, 0x4, 8)) | (unique, 0x100007b1, 8) | (unique, 0x100007a9, 8), (const, 0x4, 8) | inferred |
| 227 | 0x7f9bc0 | (unique, 0x100007b9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007b9, 4) | (const, 0x1b1, 4), (unique, 0x100007a1, 8) | exact |
| 228 | 0x7f9bc0 | (unique, 0x100007bd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007bd, 4) | (const, 0x1b1, 4), (unique, 0x100007b1, 8) | exact |
| 229 | 0x7f9bc0 | (unique, 0x10000955, 8) = cast((unique, 0x10000101, 8)) | (unique, 0x10000955, 8) | (unique, 0x10000101, 8) | inferred |
| 230 | 0x7f9bd0 | *((unique, 0x1000095d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000095d, 8), (register, 0x5008, 8) | exact |
| 231 | 0x7f9bd0 | *((unique, 0x100007d1, 8)) = (unique, 0x100007b9, 4) |  | (const, 0x1b1, 4), (unique, 0x100007d1, 8), (unique, 0x100007b9, 4) | exact |
| 232 | 0x7f9bd0 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x223, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x223, 4) | inferred |
| 233 | 0x7f9bd0 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x224, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x224, 4) | inferred |
| 234 | 0x7f9bd0 | (unique, 0x100003b9, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100003b9, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 235 | 0x7f9bd0 | (unique, 0x10000541, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x30, 8)) | (unique, 0x10000541, 8) | (unique, 0x100003b9, 8), (const, 0x30, 8) | inferred |
| 236 | 0x7f9bd0 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x8, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000541, 8), (const, 0x8, 8) | inferred |
| 237 | 0x7f9bd0 | (unique, 0x100007c1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100007c1, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 238 | 0x7f9bd0 | (unique, 0x100007c9, 8) = ptrsub((unique, 0x100007c1, 8), (const, 0x30, 8)) | (unique, 0x100007c9, 8) | (unique, 0x100007c1, 8), (const, 0x30, 8) | inferred |
| 239 | 0x7f9bd0 | (unique, 0x100007d1, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x0, 8)) | (unique, 0x100007d1, 8) | (unique, 0x100007c9, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7f9bd0 | (unique, 0x100007d9, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100007d9, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 241 | 0x7f9bd0 | (unique, 0x100007e1, 8) = ptrsub((unique, 0x100007d9, 8), (const, 0x30, 8)) | (unique, 0x100007e1, 8) | (unique, 0x100007d9, 8), (const, 0x30, 8) | inferred |
| 242 | 0x7f9bd0 | (unique, 0x100007e9, 8) = ptrsub((unique, 0x100007e1, 8), (const, 0x4, 8)) | (unique, 0x100007e9, 8) | (unique, 0x100007e1, 8), (const, 0x4, 8) | inferred |
| 243 | 0x7f9bd0 | *((unique, 0x100007e9, 8)) = (unique, 0x100007bd, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e9, 8), (unique, 0x100007bd, 4) | exact |
| 244 | 0x7f9bd0 | (unique, 0x1000095d, 8) = cast((unique, 0x10000141, 8)) | (unique, 0x1000095d, 8) | (unique, 0x10000141, 8) | inferred |
| 245 | 0x7f9bd4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000965, 8) | exact |
| 246 | 0x7f9bd4 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100003d1, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 247 | 0x7f9bd4 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x8, 8)) | (unique, 0x10000109, 8) | (unique, 0x100003d1, 8), (const, 0x8, 8) | inferred |
| 248 | 0x7f9bd4 | (unique, 0x100007f1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x100007f1, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 249 | 0x7f9bd4 | (unique, 0x100007f9, 8) = ptrsub((unique, 0x100007f1, 8), (const, 0x0, 8)) | (unique, 0x100007f9, 8) | (unique, 0x100007f1, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7f9bd4 | (unique, 0x10000801, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x10000801, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 251 | 0x7f9bd4 | (unique, 0x10000809, 8) = ptrsub((unique, 0x10000801, 8), (const, 0x4, 8)) | (unique, 0x10000809, 8) | (unique, 0x10000801, 8), (const, 0x4, 8) | inferred |
| 252 | 0x7f9bd4 | (unique, 0x10000811, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000811, 4) | (const, 0x1b1, 4), (unique, 0x100007f9, 8) | exact |
| 253 | 0x7f9bd4 | (unique, 0x10000815, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000815, 4) | (const, 0x1b1, 4), (unique, 0x10000809, 8) | exact |
| 254 | 0x7f9bd4 | (unique, 0x10000965, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x10000965, 8) | (unique, 0x10000109, 8) | inferred |
| 255 | 0x7f9bdc | *((unique, 0x1000096d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000096d, 8), (register, 0x5008, 8) | exact |
| 256 | 0x7f9bdc | *((unique, 0x10000829, 8)) = (unique, 0x10000811, 4) |  | (const, 0x1b1, 4), (unique, 0x10000829, 8), (unique, 0x10000811, 4) | exact |
| 257 | 0x7f9bdc | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x226, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x226, 4) | inferred |
| 258 | 0x7f9bdc | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x227, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x227, 4) | inferred |
| 259 | 0x7f9bdc | (unique, 0x100003f1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100003f1, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 260 | 0x7f9bdc | (unique, 0x10000561, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x20, 8)) | (unique, 0x10000561, 8) | (unique, 0x100003f1, 8), (const, 0x20, 8) | inferred |
| 261 | 0x7f9bdc | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x8, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000561, 8), (const, 0x8, 8) | inferred |
| 262 | 0x7f9bdc | (unique, 0x10000819, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000819, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 263 | 0x7f9bdc | (unique, 0x10000821, 8) = ptrsub((unique, 0x10000819, 8), (const, 0x20, 8)) | (unique, 0x10000821, 8) | (unique, 0x10000819, 8), (const, 0x20, 8) | inferred |
| 264 | 0x7f9bdc | (unique, 0x10000829, 8) = ptrsub((unique, 0x10000821, 8), (const, 0x0, 8)) | (unique, 0x10000829, 8) | (unique, 0x10000821, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7f9bdc | (unique, 0x10000831, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000831, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 266 | 0x7f9bdc | (unique, 0x10000839, 8) = ptrsub((unique, 0x10000831, 8), (const, 0x20, 8)) | (unique, 0x10000839, 8) | (unique, 0x10000831, 8), (const, 0x20, 8) | inferred |
| 267 | 0x7f9bdc | (unique, 0x10000841, 8) = ptrsub((unique, 0x10000839, 8), (const, 0x4, 8)) | (unique, 0x10000841, 8) | (unique, 0x10000839, 8), (const, 0x4, 8) | inferred |
| 268 | 0x7f9bdc | *((unique, 0x10000841, 8)) = (unique, 0x10000815, 4) |  | (const, 0x1b1, 4), (unique, 0x10000841, 8), (unique, 0x10000815, 4) | exact |
| 269 | 0x7f9bdc | (unique, 0x1000096d, 8) = cast((unique, 0x10000149, 8)) | (unique, 0x1000096d, 8) | (unique, 0x10000149, 8) | inferred |
| 270 | 0x7f9be0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000975, 8) | exact |
| 271 | 0x7f9be0 | (unique, 0x10000409, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000409, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 272 | 0x7f9be0 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x8, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000409, 8), (const, 0x8, 8) | inferred |
| 273 | 0x7f9be0 | (unique, 0x10000849, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000849, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 274 | 0x7f9be0 | (unique, 0x10000851, 8) = ptrsub((unique, 0x10000849, 8), (const, 0x0, 8)) | (unique, 0x10000851, 8) | (unique, 0x10000849, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7f9be0 | (unique, 0x10000859, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000859, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 276 | 0x7f9be0 | (unique, 0x10000861, 8) = ptrsub((unique, 0x10000859, 8), (const, 0x4, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000859, 8), (const, 0x4, 8) | inferred |
| 277 | 0x7f9be0 | (unique, 0x10000869, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000869, 4) | (const, 0x1b1, 4), (unique, 0x10000851, 8) | exact |
| 278 | 0x7f9be0 | (unique, 0x1000086d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000086d, 4) | (const, 0x1b1, 4), (unique, 0x10000861, 8) | exact |
| 279 | 0x7f9be0 | (unique, 0x10000975, 8) = cast((unique, 0x10000111, 8)) | (unique, 0x10000975, 8) | (unique, 0x10000111, 8) | inferred |
| 280 | 0x7f9be4 | *((unique, 0x1000097d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000097d, 8), (register, 0x5008, 8) | exact |
| 281 | 0x7f9be4 | *((unique, 0x10000881, 8)) = (unique, 0x10000869, 4) |  | (const, 0x1b1, 4), (unique, 0x10000881, 8), (unique, 0x10000869, 4) | exact |
| 282 | 0x7f9be4 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x229, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x229, 4) | inferred |
| 283 | 0x7f9be4 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x22a, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x22a, 4) | inferred |
| 284 | 0x7f9be4 | (unique, 0x10000429, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000429, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 285 | 0x7f9be4 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x10, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000429, 8), (const, 0x10, 8) | inferred |
| 286 | 0x7f9be4 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x8, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000581, 8), (const, 0x8, 8) | inferred |
| 287 | 0x7f9be4 | (unique, 0x10000871, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000871, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 288 | 0x7f9be4 | (unique, 0x10000879, 8) = ptrsub((unique, 0x10000871, 8), (const, 0x10, 8)) | (unique, 0x10000879, 8) | (unique, 0x10000871, 8), (const, 0x10, 8) | inferred |
| 289 | 0x7f9be4 | (unique, 0x10000881, 8) = ptrsub((unique, 0x10000879, 8), (const, 0x0, 8)) | (unique, 0x10000881, 8) | (unique, 0x10000879, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7f9be4 | (unique, 0x10000889, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000889, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 291 | 0x7f9be4 | (unique, 0x10000891, 8) = ptrsub((unique, 0x10000889, 8), (const, 0x10, 8)) | (unique, 0x10000891, 8) | (unique, 0x10000889, 8), (const, 0x10, 8) | inferred |
| 292 | 0x7f9be4 | (unique, 0x10000899, 8) = ptrsub((unique, 0x10000891, 8), (const, 0x4, 8)) | (unique, 0x10000899, 8) | (unique, 0x10000891, 8), (const, 0x4, 8) | inferred |
| 293 | 0x7f9be4 | *((unique, 0x10000899, 8)) = (unique, 0x1000086d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000899, 8), (unique, 0x1000086d, 4) | exact |
| 294 | 0x7f9be4 | (unique, 0x1000097d, 8) = cast((unique, 0x10000151, 8)) | (unique, 0x1000097d, 8) | (unique, 0x10000151, 8) | inferred |
| 295 | 0x7f9be8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000985, 8) | exact |
| 296 | 0x7f9be8 | (unique, 0x10000441, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 297 | 0x7f9be8 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x8, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000441, 8), (const, 0x8, 8) | inferred |
| 298 | 0x7f9be8 | (unique, 0x100008a1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100008a1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7f9be8 | (unique, 0x100008a9, 8) = ptrsub((unique, 0x100008a1, 8), (const, 0x0, 8)) | (unique, 0x100008a9, 8) | (unique, 0x100008a1, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7f9be8 | (unique, 0x100008b1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 301 | 0x7f9be8 | (unique, 0x100008b9, 8) = ptrsub((unique, 0x100008b1, 8), (const, 0x4, 8)) | (unique, 0x100008b9, 8) | (unique, 0x100008b1, 8), (const, 0x4, 8) | inferred |
| 302 | 0x7f9be8 | (unique, 0x100008c1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008c1, 4) | (const, 0x1b1, 4), (unique, 0x100008a9, 8) | exact |
| 303 | 0x7f9be8 | (unique, 0x100008c5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008c5, 4) | (const, 0x1b1, 4), (unique, 0x100008b9, 8) | exact |
| 304 | 0x7f9be8 | (unique, 0x10000985, 8) = cast((unique, 0x10000119, 8)) | (unique, 0x10000985, 8) | (unique, 0x10000119, 8) | inferred |
| 305 | 0x7f9bec | *((unique, 0x1000098d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000098d, 8), (register, 0x5008, 8) | exact |
| 306 | 0x7f9bec | *((unique, 0x100008d1, 8)) = (unique, 0x100008c1, 4) |  | (const, 0x1b1, 4), (unique, 0x100008d1, 8), (unique, 0x100008c1, 4) | exact |
| 307 | 0x7f9bec | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x22c, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x22c, 4) | inferred |
| 308 | 0x7f9bec | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x22d, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x22d, 4) | inferred |
| 309 | 0x7f9bec | (unique, 0x10000459, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000459, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 310 | 0x7f9bec | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 311 | 0x7f9bec | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x8, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000599, 8), (const, 0x8, 8) | inferred |
| 312 | 0x7f9bec | (unique, 0x100008c9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100008c9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7f9bec | (unique, 0x100008d1, 8) = ptrsub((unique, 0x100008c9, 8), (const, 0x0, 8)) | (unique, 0x100008d1, 8) | (unique, 0x100008c9, 8), (const, 0x0, 8) | inferred |
| 314 | 0x7f9bec | (unique, 0x100008d9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100008d9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7f9bec | (unique, 0x100008e1, 8) = ptrsub((unique, 0x100008d9, 8), (const, 0x4, 8)) | (unique, 0x100008e1, 8) | (unique, 0x100008d9, 8), (const, 0x4, 8) | inferred |
| 316 | 0x7f9bec | *((unique, 0x100008e1, 8)) = (unique, 0x100008c5, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e1, 8), (unique, 0x100008c5, 4) | exact |
| 317 | 0x7f9bec | (unique, 0x1000098d, 8) = cast((unique, 0x10000159, 8)) | (unique, 0x1000098d, 8) | (unique, 0x10000159, 8) | inferred |
| 318 | 0x7f9bf4 | (ram, 0x31a630, 8)((unique, 0x23700, 8), (unique, 0x10000199, 8), (const, 0x43340000, 4), (const, 0x1, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x10000199, 8), ... | inferred |
| 319 | 0x7f9bf4 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x16d, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x16d, 4) | inferred |
| 320 | 0x7f9bf4 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0x98f63c, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0x98f63c, 8) | inferred |
| 321 | 0x7f9c04 | (ram, 0x3202d0, 8)((unique, 0x23700, 8), (unique, 0x100001a1, 8), (const, 0x1, 4)) |  | (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x100001a1, 8), ... | inferred |
| 322 | 0x7f9c04 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x172, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x172, 4) | inferred |
| 323 | 0x7f9c04 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0x98f648, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0x98f648, 8) | inferred |
| 324 | 0x7f9c10 | (ram, 0x32efd0, 8)((register, 0x40b8, 8), (const, 0x1, 1)) |  | (ram, 0x32efd0, 8), (register, 0x40b8, 8), (const, 0x1, 1) | inferred |
| 325 | 0x7f9c10 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x176, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x176, 4) | inferred |
| 326 | 0x7f9c18 | (ram, 0x321f90, 8)((register, 0x40c0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40c0, 8) | inferred |
| 327 | 0x7f9c18 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x179, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x179, 4) | inferred |
| 328 | 0x7f9c1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x7f9c1c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x650, 8) | inferred |
| 330 | 0x7f9c20 | (ram, 0x3265c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3265c0, 8), (register, 0x4000, 8) | inferred |
| 331 | 0x7f9c20 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x17d, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x17d, 4) | inferred |
| 332 | 0x7f9c24 | (ram, 0xe289b0, 8) = phi((ram, 0xe289b0, 8), (ram, 0xe289b0, 8)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (ram, 0xe289b0, 8) | inferred |
| 333 | 0x7f9c28 | (ram, 0x31d130, 8)((register, 0x40b8, 8)) |  | (ram, 0x31d130, 8), (register, 0x40b8, 8) | inferred |
| 334 | 0x7f9c28 | (ram, 0xe289b0, 8) = indirect((ram, 0xe289b0, 8), (const, 0x180, 4)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (const, 0x180, 4) | inferred |
| 335 | 0x7f9c2c | (unique, 0x10000995, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000995, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x7f9c2c | (ram, 0xe289b0, 8) = phi((ram, 0xe289b0, 8), (ram, 0xe289b0, 8), (ram, 0xe289b0, 8)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (ram, 0xe289b0, 8), (ram, 0xe289b0, 8) | inferred |
| 337 | 0x7f9c2c | (unique, 0x100005a9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7f9c2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a9, 8), (const, 0x8, 8) | inferred |
| 339 | 0x7f9c2c | (register, 0x4098, 8) = cast((unique, 0x10000995, 8)) | (register, 0x4098, 8) | (unique, 0x10000995, 8) | inferred |
| 340 | 0x7f9c30 | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (unique, 0x100001b1, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (unique, 0x100001b1, 8) | inferred |
| 341 | 0x7f9c30 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0xe28990, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0xe28990, 8) | inferred |
| 342 | 0x7f9c34 | if ((register, 0x108, 1)) goto (ram, 0x7f9a90, 1) |  | (ram, 0x7f9a90, 1), (register, 0x108, 1) | inferred |
| 343 | 0x7f9c38 | (ram, 0xe289b0, 8) = phi((ram, 0xe289b0, 8), (ram, 0xe289b0, 8)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8), (ram, 0xe289b0, 8) | inferred |
| 344 | 0x7f9c54 | return  |  | (const, 0x0, 8) | inferred |
| 345 | 0x7f9c54 | (ram, 0xe289b0, 8) = copy((ram, 0xe289b0, 8)) | (ram, 0xe289b0, 8) | (ram, 0xe289b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7f99f4\n0x7f9a6c"]
    BB1["Block 1\n0x7f9a70\n0x7f9a8c"]
    BB2["Block 2\n0x7f9a90\n0x7f9a94"]
    BB3["Block 3\n0x7f9a98\n0x7f9a9c"]
    BB4["Block 4\n0x7f9aa0\n0x7f9ac8"]
    BB5["Block 5\n0x7f9ac8\n0x7f9ac8"]
    BB6["Block 6\n0x7f9ac8\n0x7f9b2c"]
    BB7["Block 7\n0x7f9b30\n0x7f9b58"]
    BB8["Block 8\n0x7f9b5c\n0x7f9b9c"]
    BB9["Block 9\n0x7f9ba0\n0x7f9c20"]
    BB10["Block 10\n0x7f9c24\n0x7f9c28"]
    BB11["Block 11\n0x7f9c2c\n0x7f9c34"]
    BB12["Block 12\n0x7f9c38\n0x7f9c54"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f99f4 | 0x7f9a6c | 0 | 2 |
| 1 | 0x7f9a70 | 0x7f9a8c | 1 | 1 |
| 2 | 0x7f9a90 | 0x7f9a94 | 2 | 2 |
| 3 | 0x7f9a98 | 0x7f9a9c | 1 | 2 |
| 4 | 0x7f9aa0 | 0x7f9ac8 | 1 | 2 |
| 5 | 0x7f9ac8 | 0x7f9ac8 | 1 | 1 |
| 6 | 0x7f9ac8 | 0x7f9b2c | 2 | 2 |
| 7 | 0x7f9b30 | 0x7f9b58 | 1 | 1 |
| 8 | 0x7f9b5c | 0x7f9b9c | 2 | 2 |
| 9 | 0x7f9ba0 | 0x7f9c20 | 1 | 1 |
| 10 | 0x7f9c24 | 0x7f9c28 | 2 | 1 |
| 11 | 0x7f9c2c | 0x7f9c34 | 3 | 2 |
| 12 | 0x7f9c38 | 0x7f9c54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7f99f4\n0x7f9a6f"]
    BB1["Block 1\n0x7f9a70\n0x7f9a8f"]
    BB2["Block 2\n0x7f9a90\n0x7f9a97"]
    BB3["Block 3\n0x7f9a98\n0x7f9a9f"]
    BB4["Block 4\n0x7f9aa0\n0x7f9b2f"]
    BB5["Block 5\n0x7f9b30\n0x7f9b5b"]
    BB6["Block 6\n0x7f9b5c\n0x7f9b9f"]
    BB7["Block 7\n0x7f9ba0\n0x7f9c23"]
    BB8["Block 8\n0x7f9c24\n0x7f9c2b"]
    BB9["Block 9\n0x7f9c2c\n0x7f9c37"]
    BB10["Block 10\n0x7f9c38\n0x7f9c57"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f99f4 | 0x7f9a6f | 31 |
| 1 | 0x7f9a70 | 0x7f9a8f | 8 |
| 2 | 0x7f9a90 | 0x7f9a97 | 2 |
| 3 | 0x7f9a98 | 0x7f9a9f | 2 |
| 4 | 0x7f9aa0 | 0x7f9b2f | 36 |
| 5 | 0x7f9b30 | 0x7f9b5b | 11 |
| 6 | 0x7f9b5c | 0x7f9b9f | 17 |
| 7 | 0x7f9ba0 | 0x7f9c23 | 33 |
| 8 | 0x7f9c24 | 0x7f9c2b | 2 |
| 9 | 0x7f9c2c | 0x7f9c37 | 3 |
| 10 | 0x7f9c38 | 0x7f9c57 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| global_write | addr: (unique, 0x1000090d, 8) |
| global_write | addr: (unique, 0x10000671, 8) |
| global_write | addr: (unique, 0x10000689, 8) |
| global_write | addr: (unique, 0x1000091d, 8) |
| global_write | addr: (unique, 0x100006c9, 8) |
| global_write | addr: (unique, 0x100006e1, 8) |
| global_write | addr: (unique, 0x1000092d, 8) |
| global_write | addr: (unique, 0x10000721, 8) |
| global_write | addr: (unique, 0x10000739, 8) |
| global_write | addr: (unique, 0x1000093d, 8) |
| global_write | addr: (unique, 0x10000779, 8) |
| global_write | addr: (unique, 0x10000791, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x32efd0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x3265c0, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderWeaponPedsForPC["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC_caller["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC_caller --> RenderWeaponPedsForPC
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWeaponPedsForPC -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWeaponPedsForPC -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWeaponPedsForPC -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWeaponPedsForPC -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWeaponPedsForPC -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWeaponPedsForPC -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    RenderWeaponPedsForPC --->|"indirect"| None_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    RenderWeaponPedsForPC -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    RenderWeaponPedsForPC -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    RenderWeaponPedsForPC -->|"call"| RpHAnimIDGetIndex_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    RenderWeaponPedsForPC -->|"call"| RwMatrixTranslate_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RenderWeaponPedsForPC -->|"call"| RwMatrixRotate_callee
    SetGunFlashAlpha_callee["SetGunFlashAlpha"]
    RenderWeaponPedsForPC -->|"call"| SetGunFlashAlpha_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RenderWeaponPedsForPC -->|"call"| RwFrameUpdateObjects_callee
    RpClumpRender_callee["RpClumpRender"]
    RenderWeaponPedsForPC -->|"call"| RpClumpRender_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    RenderWeaponPedsForPC -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    RenderWeaponPedsForPC -->|"call"| GetWeaponInfo_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    RenderWeaponPedsForPC -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    RenderWeaponPedsForPC -->|"call"| RpHAnimIDGetIndex_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RenderWeaponPedsForPC -->|"call"| RwMatrixRotate_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    RenderWeaponPedsForPC -->|"call"| RwMatrixTranslate_callee
    SetGunFlashAlpha_callee["SetGunFlashAlpha"]
    RenderWeaponPedsForPC -->|"call"| SetGunFlashAlpha_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RenderWeaponPedsForPC -->|"call"| RwFrameUpdateObjects_callee
    RpClumpRender_callee["RpClumpRender"]
    RenderWeaponPedsForPC -->|"call"| RpClumpRender_callee
    ResetGunFlashAlpha_callee["ResetGunFlashAlpha"]
    RenderWeaponPedsForPC -->|"call"| ResetGunFlashAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x331700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f9a28` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f9a34` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f9a40` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f9a4c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f9a58` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f9a64` | No | Yes | RwRenderStateSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7f9aac` | Yes | No |  |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x7f9acc` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7f9ad4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x7f9ae4` | No | Yes | RpHAnimIDGetIndex |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x7f9b40` | No | Yes | RwMatrixTranslate |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x7f9b58` | No | Yes | RwMatrixRotate |
| `SetGunFlashAlpha` | `CPed` | `0x32efd0` | `0x7f9b64` | No | Yes | SetGunFlashAlpha |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7f9b6c` | No | Yes | RwFrameUpdateObjects |
| `RpClumpRender` | `—` | `0x3265c0` | `0x7f9b74` | No | Yes | RpClumpRender |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x7f9b88` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x7f9b94` | No | Yes | GetWeaponInfo |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7f9ba4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x7f9bb4` | No | Yes | RpHAnimIDGetIndex |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x7f9bf4` | No | Yes | RwMatrixRotate |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x7f9c04` | No | Yes | RwMatrixTranslate |
| `SetGunFlashAlpha` | `CPed` | `0x32efd0` | `0x7f9c10` | No | Yes | SetGunFlashAlpha |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7f9c18` | No | Yes | RwFrameUpdateObjects |
| `RpClumpRender` | `—` | `0x3265c0` | `0x7f9c20` | No | Yes | RpClumpRender |
| `ResetGunFlashAlpha` | `CPed` | `0x31d130` | `0x7f9c28` | No | Yes | ResetGunFlashAlpha |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c30` | — | — | DATA | No | Yes |
| `0x33170c` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887730` | — | — | INDIRECTION | No | Yes |
| `0x90f0f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

