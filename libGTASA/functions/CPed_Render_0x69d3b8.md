# Function: `Render`

> **Qualified Name:** `CPed::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69d3b8` |
| **Signature** | `void Render(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 233 |
| **Body Range** | `0x69d3b8` .. `0x69d75b` |

## Function Metadata

**Comment:**

Ped.cpp:7764
DWARF DIE: d58045
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69d3b8
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void Render(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: IsVisionFXActive @ 0x3260e0 | CPostEffects
 * CALLEE: InfraredVisionStoreAndSetLightsForHeatObjects @ 0x31f4f0 | CPostEffects
 * CALLEE: NightVisionSetLights @ 0x328450 | CPostEffects
 * CALLEE: Render @ 0x31cac0 | CEntity
 * CALLEE: InfraredVisionRestoreLightsForHeatObjects @ 0x3242e0 | CPostEffects
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * CALLEE: GetFirstObject @ 0x32e6f0 | (global)
 * CALLEE: SetComponentAtomicAlpha @ 0x3267a0 | CVehicle
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RpClumpRender @ 0x3265c0 | (global)
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: RenderJetPack @ 0x31fd80 | CTaskSimpleJetPack
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CTask * | CTask
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: RpClump * | RpClump
 * TYPE: RwFrame * | RwFrame
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CLink<CPed_*> * * | CLink<CPed_*>
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: bool | bool
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:7764
   DWARF DIE: d58045
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CPed * this) */

void __thiscall CPed::Render(CPed *this)

{
  CLink<CPed_*> **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CLink<CPed_*> **ppCVar4;
  int iVar5;
  RwReal RVar6;
  RwReal RVar7;
  CLink<CPed_*> *pCVar8;
  bool bVar9;
  RwInt32 RVar10;
  CTask *pCVar11;
  CTaskSimpleSwim *pCVar12;
  CTaskSimpleHoldEntity *pCVar13;
  RpAtomic *pAtomic;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar14;
  CTaskSimpleJetPack *pCVar15;
  CPlayerPedData *pCVar16;
  RpClump *pRVar17;
  CMatrix *pCVar18;
  RwFrame *frame;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  RwV3d local_40;
  uint local_34;
  
                    /* Unresolved local var: UInt32 alphaTestRef@[???]
                       Unresolved local var: bool8 bRenderWeapon@[???] */
  if (CMirrors::TypeOfMirror == 3) {
    return;
  }
  local_34 = 1;
                    /* Begin: inline bool IsPlayer(CPed * this) */
  if ((uint)this->m_nPedType < 2) {
    RwRenderStateGet(rwRENDERSTATEALPHATESTFUNCTIONREF,&local_34);
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x1);
  }
  if (((uint)*(undefined8 *)&(this->m_nPedFlags).field_0x8 >> 1 & 1) != 0) {
    return;
  }
  if (-1 < *(char *)&(this->super_CPhysical).super_CEntity.m_nFlags) {
    if (CMirrors::bRenderingReflection == false) {
      return;
    }
    if (CMirrors::TypeOfMirror == 2) {
      return;
    }
  }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if ((((((uint)*(undefined8 *)&this->m_nPedFlags >> 8 & 1) != 0) &&
       (this->m_pMyVehicle != (CVehicle *)0x0)) &&
      (pCVar11 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x2c0),
      pCVar11 == (CTask *)0x0)) &&
     (pCVar11 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x338),
     pCVar11 == (CTask *)0x0)) {
    if (((byte)(this->m_nPedFlags).field_0x1 >> 5 & 1) == 0) {
      return;
    }
    iVar5 = this->m_pMyVehicle->m_baseVehicleType;
                    /* Begin: inline bool IsPlayer(CPed * this) */
    if (((iVar5 != 9) && (this->m_pMyVehicle->m_vehicleType != 2)) && (1 < (uint)this->m_nPedType))
    {
                    /* Begin: lexical_block_8
                       Unresolved local var: float distToCameraSqr@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline float GetDriverViewMult(void) */
      fVar19 = 0.83;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar18 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline int32 Get(MobileSetting setting) */
      pCVar3 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar18 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar18->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      if (MobileSettings::settings[0].value != 1) {
        fVar19 = 1.0;
      }
      fVar20 = 0.65;
      if (MobileSettings::settings[0].value != 0) {
        fVar20 = fVar19;
      }
      fVar19 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
      fVar22 = (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar21 = (pCVar2->m_translate).super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
      if (iVar5 == 5) {
        fVar20 = fVar20 * 40.0;
      }
      else {
        fVar20 = fVar20 * 25.0;
      }
      if (fVar20 * TheCamera.LODDistMultiplier * fVar20 * TheCamera.LODDistMultiplier <
          fVar22 * fVar22 + fVar19 * fVar19 + fVar21 * fVar21) {
        return;
      }
    }
  }
  bVar9 = CPostEffects::IsVisionFXActive();
  if (bVar9) {
    CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects(this);
    CPostEffects::NightVisionSetLights();
    CEntity::Render((CEntity *)this);
    CPostEffects::InfraredVisionRestoreLightsForHeatObjects();
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    pCVar16 = this->m_pPlayerData;
    if (pCVar16 == (CPlayerPedData *)0x0) goto LAB_0069d4b0;
LAB_0069d4a4:
    if (((byte)pCVar16->field_0x49 >> 4 & 1) != 0) goto LAB_0069d4b0;
  }
  else {
    CEntity::Render((CEntity *)this);
    pCVar16 = this->m_pPlayerData;
    if (pCVar16 != (CPlayerPedData *)0x0) goto LAB_0069d4a4;
LAB_0069d4b0:
    if (((this->m_pWeaponClump != (RpClump *)0x0) &&
        ((((this->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0 ||
         (pCVar12 = CPedIntelligence::GetTaskSwim(this->m_pPedIntelligence),
         pCVar12 == (CTaskSimpleSwim *)0x0)))) &&
       (pCVar13 = CPedIntelligence::GetTaskHold(this->m_pPedIntelligence,false),
       pCVar8 = CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink.m_pNext,
       pCVar13 == (CTaskSimpleHoldEntity *)0x0)) {
                    /* Begin: inline void AddWeaponPedForPC(CPed * pPed)
                       Begin: inline CLink<CPed_*> * Insert(CLinkList<CPed_*> * this, CPed * * item)
                       Unresolved local var: CLink<CPed_*> * pNewLink@[???] */
      if (CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink.m_pNext !=
          &CVisibilityPlugins::ms_weaponPedsForPC.m_lastFreeLink) {
        ppCVar1 = &(CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink.m_pNext)->m_pPrev;
                    /* Begin: inline void Remove(CLink<CPed_*> * this) */
        ppCVar4 = &(CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink.m_pNext)->m_pNext;
        (CVisibilityPlugins::ms_weaponPedsForPC.m_firstFreeLink.m_pNext)->item = this;
        (*ppCVar4)->m_pPrev = *ppCVar1;
        pCVar8->m_pPrev->m_pNext = pCVar8->m_pNext;
                    /* Begin: inline void Insert(CLink<CPed_*> * this, CLink<CPed_*> * pLink) */
        pCVar8->m_pNext = CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink.m_pNext;
        (CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink.m_pNext)->m_pPrev = pCVar8;
        pCVar8->m_pPrev = &CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink;
        CVisibilityPlugins::ms_weaponPedsForPC.m_firstLink.m_pNext = pCVar8;
      }
                    /* Begin: inline void ResetGunFlashAlpha(CPed * this) */
      if ((((0 < this->m_nGunFlashBlendAmount) || (0 < this->m_nGunFlashBlendAmount2)) &&
          (this->m_pWeaponFlashFrame != (RwFrame *)0x0)) &&
         (pAtomic = (RpAtomic *)GetFirstObject(this->m_pWeaponFlashFrame),
         pAtomic != (RpAtomic *)0x0)) {
        (pAtomic->object).object.flags = '\0';
        CVehicle::SetComponentAtomicAlpha(pAtomic,0);
        pRVar17 = this->m_pGogglesClump;
        goto joined_r0x0069d558;
      }
    }
  }
  pRVar17 = this->m_pGogglesClump;
joined_r0x0069d558:
  if (pRVar17 != (RpClump *)0x0) {
                    /* Begin: lexical_block_14
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RwMatrix * pNodeMatrix@[???]
                       Unresolved local var: RwFrame * pGogglesFrame@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: RwMatrix * pGogglesMatrix@[???] */
    hierarchy = GetAnimHierarchyFromSkinClump
                          ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
    pRVar14 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    RVar10 = RpHAnimIDGetIndex(hierarchy,5);
    pRVar14 = pRVar14 + RVar10;
    RVar6 = (pRVar14->pos).x;
    RVar7 = (pRVar14->pos).y;
    frame = (this->m_pGogglesClump->object).parent;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    *(undefined8 *)&(frame->modelling).pos.z = *(undefined8 *)&(pRVar14->pos).z;
    (frame->modelling).pos.x = RVar6;
    (frame->modelling).pos.y = RVar7;
    RVar6 = (pRVar14->at).x;
    RVar7 = (pRVar14->at).y;
    *(undefined8 *)&(frame->modelling).at.z = *(undefined8 *)&(pRVar14->at).z;
    (frame->modelling).at.x = RVar6;
    (frame->modelling).at.y = RVar7;
    RVar6 = (pRVar14->up).x;
    RVar7 = (pRVar14->up).y;
    *(undefined8 *)&(frame->modelling).up.z = *(undefined8 *)&(pRVar14->up).z;
    (frame->modelling).up.x = RVar6;
    (frame->modelling).up.y = RVar7;
    RVar6 = (pRVar14->right).x;
    RVar7 = (pRVar14->right).y;
    *(undefined8 *)&(frame->modelling).right.z = *(undefined8 *)&(pRVar14->right).z;
    (frame->modelling).right.x = RVar6;
    (frame->modelling).right.y = RVar7;
    local_40.x = 0.0;
    local_40.y = 0.084;
    local_40.z = 0.0;
    RwV3dTransformPoints(&local_40,&local_40,1,pRVar14);
    (frame->modelling).pos.z = local_40.z;
    (frame->modelling).pos.x = local_40.x;
    (frame->modelling).pos.y = local_40.y;
    RwFrameUpdateObjects(frame);
    RpClumpRender(this->m_pGogglesClump);
  }
  pCVar15 = CPedIntelligence::GetTaskJetPack(this->m_pPedIntelligence);
  if (pCVar15 != (CTaskSimpleJetPack *)0x0) {
    pCVar15 = CPedIntelligence::GetTaskJetPack(this->m_pPedIntelligence);
    CTaskSimpleJetPack::RenderJetPack(pCVar15,this);
  }
  *(ulong *)&(this->m_nPedFlags).field_0x8 = *(ulong *)&(this->m_nPedFlags).field_0x8 | 0x20000000;
                    /* Begin: inline bool IsPlayer(CPed * this) */
  if ((uint)this->m_nPedType < 2) {
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)(ulong)local_34);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69d3b8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69d3b8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69d3dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3 | `0x69d3e0` | **CBRANCH** | `` | `(ram, 0x69d650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69d3e8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 5 | `0x69d3ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x69d3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69d3f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000953, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 8 | `0x69d3f4` | **CBRANCH** | `` | `(ram, 0x69d410, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x69d3f4` | **CAST** | `(unique, 0x10000953, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 10 | `0x69d3fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69d400` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1e, 4), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x69d400` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x69d400` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x69d400` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x69d400` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x69d400` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x69d400` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x69d400` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x69d400` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x69d400` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x69d400` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x69d40c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x1, 8)` | Direct function call |
| 23 | `0x69d40c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x69d40c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x69d40c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x69d40c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x69d40c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x69d40c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x69d40c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x69d40c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x69d40c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x69d40c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x69d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x69d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x69d410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x69d410` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x69d410` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x69d410` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x69d410` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x69d410` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x69d410` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x69d410` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x69d410` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x69d410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69d414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000957, 8)` | Load value from memory address |
| 46 | `0x69d414` | **CAST** | `(unique, 0x10000957, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x69d418` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x69d418` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 49 | `0x69d418` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x69d418` | **CBRANCH** | `` | `(ram, 0x69d650, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x69d418` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x69d41c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x69d420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000095f, 8)` | Load value from memory address |
| 54 | `0x69d420` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x69d420` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x69d420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000553, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x69d420` | **CAST** | `(unique, 0x1000095f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 58 | `0x69d424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000967, 8)` | Load value from memory address |
| 59 | `0x69d424` | **CAST** | `(unique, 0x10000967, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x69d428` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 61 | `0x69d428` | **CBRANCH** | `` | `(ram, 0x69d448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x69d438` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfe678, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x69d438` | **CBRANCH** | `` | `(ram, 0x69d650, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x69d440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 65 | `0x69d444` | **CBRANCH** | `` | `(ram, 0x69d650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x69d448` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x69d448` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 68 | `0x69d448` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x69d448` | **CBRANCH** | `` | `(ram, 0x69d47c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x69d448` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x69d44c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x69d44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x69d450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x69d450` | **CBRANCH** | `` | `(ram, 0x69d47c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x69d454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x69d454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x69d45c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x69d460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 79 | `0x69d460` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x69d460` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x69d460` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x69d460` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x69d460` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x69d460` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x69d460` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x69d460` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x69d460` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x69d460` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x69d464` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 90 | `0x69d464` | **CBRANCH** | `` | `(ram, 0x69d47c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 91 | `0x69d468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x69d468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x69d470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x69d474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338, 4)` | Direct function call |
| 95 | `0x69d474` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x69d474` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x69d474` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x69d474` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x69d474` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x69d474` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x69d474` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x69d474` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x69d474` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x69d474` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x69d478` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x69d478` | **CBRANCH** | `` | `(ram, 0x69d664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x69d47c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3260e0, 8)` | Direct function call |
| 108 | `0x69d47c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x69d47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x69d47c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x69d47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x69d47c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x69d47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x69d47c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x69d47c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x69d47c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x69d47c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x69d47c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x69d47c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x69d47c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x69d47c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x69d47c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x69d47c` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x69d47c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x69d47c` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x69d47c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x69d47c` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x69d480` | **CBRANCH** | `` | `(ram, 0x69d560, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 129 | `0x69d488` | **CALL** | `` | `(ram, 0x31f4f0, 8), (register, 0x4000, 8)` | Direct function call |
| 130 | `0x69d488` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x69d488` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x69d488` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x69d488` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x69d488` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x69d488` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x69d488` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x69d488` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x69d488` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x69d488` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x69d48c` | **CALL** | `` | `(ram, 0x328450, 8)` | Direct function call |
| 141 | `0x69d48c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x69d48c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x69d48c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x69d48c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x69d48c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x69d48c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x69d48c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x69d48c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x69d48c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x69d48c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x69d494` | **CALL** | `` | `(ram, 0x31cac0, 8), (unique, 0x1000098c, 8)` | Direct function call |
| 152 | `0x69d494` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x69d494` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x69d494` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x69d494` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x69d494` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x69d494` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x69d494` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x69d494` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x69d494` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x69d494` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x69d494` | **CAST** | `(unique, 0x1000098c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 163 | `0x69d498` | **CALL** | `` | `(ram, 0x3242e0, 8)` | Direct function call |
| 164 | `0x69d498` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x69d498` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x69d498` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x69d498` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x69d498` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x69d498` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x69d498` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x69d498` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x69d498` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x69d498` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x69d49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x69d49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x69d4a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x69d4a0` | **CBRANCH** | `` | `(ram, 0x69d570, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x69d4a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x69d4a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x69d4a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x69d4a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x69d4a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x69d4a4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x69d4a4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x69d4a4` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x69d4a4` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x69d4a4` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x69d4a4` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x69d4a4` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x69d4a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x69d4a8` | **INT_RIGHT** | `(unique, 0x1000017a, 1)` | `(unique, 0x10000994, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x69d4a8` | **INT_AND** | `(unique, 0x10000196, 1)` | `(unique, 0x1000017a, 1), (const, 0x1, 1)` | Bitwise AND |
| 193 | `0x69d4a8` | **CAST** | `(unique, 0x10000994, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 194 | `0x69d4ac` | **CBRANCH** | `` | `(ram, 0x69d578, 1), (unique, 0x10000198, 1)` | Conditional branch based on boolean condition |
| 195 | `0x69d4ac` | **INT_NOTEQUAL** | `(unique, 0x10000198, 1)` | `(unique, 0x10000196, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 196 | `0x69d4b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x69d4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x69d4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x69d4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x69d4b0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x69d4b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x69d4b0` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x69d4b0` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x69d4b0` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x69d4b0` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x69d4b0` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x69d4b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x69d4b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x69d4b4` | **CBRANCH** | `` | `(ram, 0x69d578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x69d4b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x69d4b8` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x69d4b8` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x10000245, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x69d4b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000563, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x69d4bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000017b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 215 | `0x69d4bc` | **CBRANCH** | `` | `(ram, 0x69d4cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x69d4bc` | **INT_AND** | `(unique, 0x1000017b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 217 | `0x69d4c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x69d4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x69d4c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 220 | `0x69d4c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x69d4c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x69d4c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x69d4c4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x69d4c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x69d4c4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x69d4c4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x69d4c4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x69d4c4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x69d4c4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x69d4c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 231 | `0x69d4c8` | **CBRANCH** | `` | `(ram, 0x69d578, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x69d4cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x69d4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x69d4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x69d4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x69d4cc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x69d4cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x69d4cc` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x69d4cc` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x69d4cc` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x69d4cc` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x69d4cc` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x69d4cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x69d4d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 245 | `0x69d4d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x69d4d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x69d4d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x69d4d4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x69d4d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x69d4d4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x69d4d4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x69d4d4` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x69d4d4` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x69d4d4` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x69d4d4` | **COPY** | `(unique, 0x10000923, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 256 | `0x69d4d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 257 | `0x69d4d8` | **CBRANCH** | `` | `(ram, 0x69d578, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 258 | `0x69d4ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe289d0, 8), (unique, 0x100001b5, 8)` | Integer inequality comparison (!=) |
| 259 | `0x69d4ec` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x69d4ec` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x69d4f0` | **CBRANCH** | `` | `(ram, 0x69d520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x69d4f4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 263 | `0x69d4f4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 264 | `0x69d4f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xe289d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x69d4f4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xe289d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x69d4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 267 | `0x69d4f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x69d4f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x69d4f8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x69d4f8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x69d4f8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x69d4f8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x69d4f8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x69d4f8` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(ram, 0xe289d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x69d4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 276 | `0x69d4fc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x69d4fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x69d4fc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x69d4fc` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x69d4fc` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x69d4fc` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x69d4fc` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x69d4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x69d500` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 285 | `0x69d500` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 286 | `0x69d500` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000923, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x69d500` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000923, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x69d504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 289 | `0x69d504` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x69d504` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x69d504` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x69d504` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x69d504` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x69d504` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x69d504` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x69d504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x69d50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe289a0, 8)` | Store value to memory address |
| 298 | `0x69d50c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x69d50c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x69d50c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x69d50c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x69d50c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x69d50c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x69d50c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x69d50c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000923, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x69d514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000923, 8)` | Store value to memory address |
| 307 | `0x69d514` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x69d514` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x69d514` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x69d514` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x69d514` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x69d514` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x69d514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe289a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x69d518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000995, 8)` | Store value to memory address |
| 315 | `0x69d518` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x69d518` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x69d518` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x69d518` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x69d518` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x69d518` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x69d518` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(const, 0x0, 8), (const, 0xe28990, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x69d518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000923, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x69d518` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x69d51c` | **COPY** | `(ram, 0xe289a0, 8)` | `(unique, 0x10000923, 8)` | Direct copy/assignment of a value |
| 325 | `0x69d520` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 326 | `0x69d520` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x69d520` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x69d520` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x69d520` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x69d520` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x69d520` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x69d520` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x69d520` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x670, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x69d528` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 335 | `0x69d528` | **CBRANCH** | `` | `(ram, 0x69d538, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 336 | `0x69d52c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 337 | `0x69d52c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x674, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x69d534` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 339 | `0x69d534` | **CBRANCH** | `` | `(ram, 0x69d578, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 340 | `0x69d538` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x69d538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x69d53c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 343 | `0x69d53c` | **CBRANCH** | `` | `(ram, 0x69d578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 344 | `0x69d540` | **CALL** | `(unique, 0x1000099d, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 345 | `0x69d540` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x69d540` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x69d540` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x69d540` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x69d540` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x69d540` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x69d540` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x69d540` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x69d540` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x69d540` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x69d540` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000099d, 8)` | Type cast without changing bit representation |
| 356 | `0x69d544` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 357 | `0x69d544` | **CBRANCH** | `` | `(ram, 0x69d578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 358 | `0x69d54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 359 | `0x69d54c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x69d54c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x69d54c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x69d54c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x69d54c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x69d54c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x69d54c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x69d54c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x69d54c` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x69d54c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000573, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x69d550` | **CALL** | `` | `(ram, 0x3267a0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 370 | `0x69d550` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x69d550` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x69d550` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x69d550` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x69d550` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x69d550` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x69d550` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x69d550` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x69d550` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x69d550` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x69d554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x69d554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x69d558` | **INT_NOTEQUAL** | `(unique, 0x10000515, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 383 | `0x69d558` | **CBRANCH** | `` | `(ram, 0x69d580, 1), (unique, 0x10000515, 1)` | Conditional branch based on boolean condition |
| 384 | `0x69d558` | **MULTIEQUAL** | `(unique, 0x10000516, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x69d558` | **MULTIEQUAL** | `(unique, 0x1000051e, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x69d558` | **MULTIEQUAL** | `(unique, 0x10000522, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x69d558` | **MULTIEQUAL** | `(unique, 0x10000526, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x69d558` | **MULTIEQUAL** | `(unique, 0x1000052a, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x69d558` | **MULTIEQUAL** | `(unique, 0x10000532, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x69d558` | **MULTIEQUAL** | `(unique, 0x10000536, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x69d558` | **MULTIEQUAL** | `(unique, 0x1000053a, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x69d558` | **MULTIEQUAL** | `(unique, 0x1000053b, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x69d558` | **MULTIEQUAL** | `(unique, 0x10000543, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x69d558` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x69d564` | **CALL** | `` | `(ram, 0x31cac0, 8), (unique, 0x10000984, 8)` | Direct function call |
| 396 | `0x69d564` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x69d564` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x69d564` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x69d564` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x69d564` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x69d564` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x69d564` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x69d564` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x69d564` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x69d564` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x69d564` | **CAST** | `(unique, 0x10000984, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 407 | `0x69d568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x69d568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x69d56c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 410 | `0x69d56c` | **CBRANCH** | `` | `(ram, 0x69d4a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 411 | `0x69d578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x69d578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x69d578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x69d578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x69d578` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x69d578` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x69d578` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x69d578` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x69d578` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x69d578` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x69d578` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x69d578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x69d580` | **LOAD** | `(unique, 0x100009a5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x69d580` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x69d580` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x69d580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000583, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x69d580` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009a5, 8)` | Type cast without changing bit representation |
| 428 | `0x69d584` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 429 | `0x69d584` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000522, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x69d584` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(unique, 0x10000526, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x69d584` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000052a, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x69d584` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(unique, 0x10000532, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x69d584` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(unique, 0x10000536, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x69d584` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(unique, 0x1000053a, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x69d584` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(unique, 0x1000053b, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x69d584` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(unique, 0x10000543, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x69d58c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 438 | `0x69d58c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x69d58c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x69d58c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x69d58c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x69d58c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x69d58c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x69d58c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x69d58c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x69d59c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 447 | `0x69d59c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x69d59c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x69d59c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x69d59c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x69d59c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x69d59c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x69d59c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x69d59c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x69d5a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x69d5a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x69d5a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 458 | `0x69d5a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x69d5ac` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ad, 8)` | Load value from memory address |
| 460 | `0x69d5ac` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x69d5ac` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000325, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x69d5ac` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x69d5ac` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x10000793, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x69d5ac` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x69d5ac` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x100007a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x69d5ac` | **LOAD** | `(unique, 0x100007b3, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079b, 8)` | Load value from memory address |
| 467 | `0x69d5ac` | **LOAD** | `(unique, 0x100007b7, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ab, 8)` | Load value from memory address |
| 468 | `0x69d5ac` | **CAST** | `(unique, 0x100009ad, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 469 | `0x69d5b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x69d5b0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x69d5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x69d5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 473 | `0x69d5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cb, 8), (unique, 0x100007b3, 4)` | Store value to memory address |
| 474 | `0x69d5c0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x69d5c0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x69d5c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x69d5c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x69d5c0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x69d5c0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x69d5c0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x69d5c0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x69d5c0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x69d5c0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x69d5c0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x69d5c0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x69d5c0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x69d5c0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x69d5c0` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x69d5c0` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x10000355, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x69d5c0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100005ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x69d5c0` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x69d5c0` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x100007bb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x69d5c0` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x100007c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x69d5c0` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x69d5c0` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x100007d3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x69d5c0` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x100007db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x69d5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e3, 8), (unique, 0x100007b7, 4)` | Store value to memory address |
| 498 | `0x69d5c0` | **CAST** | `(unique, 0x100009b5, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 499 | `0x69d5c4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009bd, 8)` | Load value from memory address |
| 500 | `0x69d5c4` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x69d5c4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x1000036d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x69d5c4` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x69d5c4` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x100007eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x69d5c4` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x69d5c4` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100007fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x69d5c4` | **LOAD** | `(unique, 0x1000080b, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8)` | Load value from memory address |
| 507 | `0x69d5c4` | **LOAD** | `(unique, 0x1000080f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000803, 8)` | Load value from memory address |
| 508 | `0x69d5c4` | **CAST** | `(unique, 0x100009bd, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 509 | `0x69d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 510 | `0x69d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000823, 8), (unique, 0x1000080b, 4)` | Store value to memory address |
| 511 | `0x69d5d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x69d5d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x69d5d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x69d5d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x69d5d0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x69d5d0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x69d5d0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x69d5d0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x69d5d0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x69d5d0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x69d5d0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x69d5d0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x69d5d0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x69d5d0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x69d5d0` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x69d5d0` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x1000038d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x69d5d0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100005cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x69d5d0` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x69d5d0` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x10000813, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x69d5d0` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x1000081b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x69d5d0` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x69d5d0` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x1000082b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x69d5d0` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0x10000833, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x69d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083b, 8), (unique, 0x1000080f, 4)` | Store value to memory address |
| 535 | `0x69d5d0` | **CAST** | `(unique, 0x100009c5, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 536 | `0x69d5d4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009cd, 8)` | Load value from memory address |
| 537 | `0x69d5d4` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x69d5d4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100003a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x69d5d4` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x69d5d4` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x69d5d4` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x69d5d4` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000853, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x69d5d4` | **LOAD** | `(unique, 0x10000863, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084b, 8)` | Load value from memory address |
| 544 | `0x69d5d4` | **LOAD** | `(unique, 0x10000867, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085b, 8)` | Load value from memory address |
| 545 | `0x69d5d4` | **CAST** | `(unique, 0x100009cd, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 546 | `0x69d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 547 | `0x69d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087b, 8), (unique, 0x10000863, 4)` | Store value to memory address |
| 548 | `0x69d5d8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x69d5d8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x69d5d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x69d5d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x69d5d8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x69d5d8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x69d5d8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x69d5d8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x69d5d8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x69d5d8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x69d5d8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x69d5d8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x69d5d8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x69d5d8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x69d5d8` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x69d5d8` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100003c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x69d5d8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100005eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x69d5d8` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x69d5d8` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x1000086b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x69d5d8` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000873, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x69d5d8` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x69d5d8` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(unique, 0x10000883, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x69d5d8` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x1000088b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x69d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000893, 8), (unique, 0x10000867, 4)` | Store value to memory address |
| 572 | `0x69d5d8` | **CAST** | `(unique, 0x100009d5, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 573 | `0x69d5dc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009dd, 8)` | Load value from memory address |
| 574 | `0x69d5dc` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x69d5dc` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100003dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x69d5dc` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x69d5dc` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x1000089b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x69d5dc` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x69d5dc` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(unique, 0x100008ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x69d5dc` | **LOAD** | `(unique, 0x100008bb, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a3, 8)` | Load value from memory address |
| 581 | `0x69d5dc` | **LOAD** | `(unique, 0x100008bf, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b3, 8)` | Load value from memory address |
| 582 | `0x69d5dc` | **CAST** | `(unique, 0x100009dd, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 583 | `0x69d5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 584 | `0x69d5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d3, 8), (unique, 0x100008bb, 4)` | Store value to memory address |
| 585 | `0x69d5e0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x69d5e0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x69d5e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x69d5e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x69d5e0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x69d5e0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x69d5e0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x69d5e0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x69d5e0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x69d5e0` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x69d5e0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x69d5e0` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x69d5e0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x69d5e0` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x69d5e0` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x69d5e0` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x69d5e0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000603, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x69d5e0` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x69d5e0` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x100008c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x69d5e0` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x100008cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x69d5e0` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x69d5e0` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x69d5e0` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x100008e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x69d5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008eb, 8), (unique, 0x100008bf, 4)` | Store value to memory address |
| 609 | `0x69d5e0` | **CAST** | `(unique, 0x100009e5, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 610 | `0x69d5e4` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 611 | `0x69d5e4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 612 | `0x69d5e4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3dac0831, 4)` | Direct copy/assignment of a value |
| 613 | `0x69d5e8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 614 | `0x69d5ec` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 615 | `0x69d5ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x69d5ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x69d5ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x69d5ec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x69d5ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x69d5ec` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x69d5ec` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x69d5ec` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x69d5ec` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x69d5ec` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x69d5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 626 | `0x69d5f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x69d5f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x69d5f8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x69d5f8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x69d5f8` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x69d5f8` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x69d5f8` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x69d5f8` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x69d5f8` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x1000040d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x69d5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000613, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x69d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000903, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 637 | `0x69d600` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x69d600` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x69d600` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x69d600` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x69d600` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x69d600` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x69d600` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x69d600` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 645 | `0x69d600` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x69d600` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x69d600` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0x100008f3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x69d600` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x100008fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x69d600` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x69d600` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(unique, 0x1000090b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x69d600` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(unique, 0x10000913, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x69d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091b, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 653 | `0x69d604` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a0, 8)` | Direct function call |
| 654 | `0x69d604` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x69d604` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x69d604` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x69d604` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x69d604` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x69d604` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x69d604` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x69d604` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x69d604` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x69d604` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x69d608` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 665 | `0x69d608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x69d60c` | **CALL** | `` | `(ram, 0x3265c0, 8), (register, 0x4000, 8)` | Direct function call |
| 667 | `0x69d60c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x69d60c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x69d60c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x69d60c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x69d60c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x69d60c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x69d60c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x69d60c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x69d60c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x69d60c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x69d610` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x69d610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (unique, 0x10000516, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x69d610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x1000051e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x69d610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000522, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x69d610` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (unique, 0x10000526, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x69d610` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (unique, 0x1000052a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x69d610` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (unique, 0x10000532, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x69d610` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (unique, 0x10000536, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x69d610` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (unique, 0x1000053a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x69d610` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (unique, 0x1000053b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x69d610` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (unique, 0x10000543, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x69d610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x69d614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 690 | `0x69d614` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x69d614` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x69d614` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x69d614` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x69d614` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x69d614` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x69d614` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x69d614` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x69d614` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x69d614` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x69d618` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 701 | `0x69d618` | **CBRANCH** | `` | `(ram, 0x69d62c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 702 | `0x69d61c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 703 | `0x69d61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x69d620` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 705 | `0x69d620` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x69d620` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x69d620` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x69d620` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x69d620` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x69d620` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x69d620` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x69d620` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x69d620` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x69d620` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x69d628` | **CALL** | `` | `(ram, 0x31fd80, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 716 | `0x69d628` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x69d628` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x69d628` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x69d628` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x69d628` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x69d628` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x69d628` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x69d628` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x69d628` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x69d628` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x69d62c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ed, 8)` | Load value from memory address |
| 727 | `0x69d62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x69d62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x69d62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x69d62c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x69d62c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x69d62c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x69d62c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x69d62c` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x69d62c` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x69d62c` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x69d62c` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x69d62c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000445, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x69d62c` | **CAST** | `(unique, 0x100009ed, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 740 | `0x69d630` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 741 | `0x69d634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f5, 8), (register, 0x4040, 8)` | Store value to memory address |
| 742 | `0x69d634` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x69d634` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x69d634` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x69d634` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x69d634` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x69d634` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x69d634` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x69d634` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x69d634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000455, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x69d634` | **CAST** | `(unique, 0x100009f5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 752 | `0x69d638` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 753 | `0x69d638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x69d640` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100009fd, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 755 | `0x69d640` | **CBRANCH** | `` | `(ram, 0x69d650, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 756 | `0x69d640` | **CAST** | `(unique, 0x100009fd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 757 | `0x69d644` | **INT_ZEXT** | `(unique, 0x10000a01, 8)` | `(stack, 0xffffffffffffffcc, 4)` | Zero-extend integer to a larger bit-width |
| 758 | `0x69d644` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000a01, 8)` | Type cast without changing bit representation |
| 759 | `0x69d64c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (register, 0x4008, 8)` | Direct function call |
| 760 | `0x69d64c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x69d64c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x69d64c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x69d64c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x69d64c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x69d64c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x69d64c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x69d64c` | **INDIRECT** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x69d64c` | **INDIRECT** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x69d64c` | **INDIRECT** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x69d650` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x69d650` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x69d650` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x69d650` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x69d650` | **MULTIEQUAL** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1), (ram, 0xdfe678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x69d650` | **MULTIEQUAL** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8), (ram, 0xe289a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x69d650` | **MULTIEQUAL** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8), (ram, 0xe289d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x69d660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 778 | `0x69d660` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 779 | `0x69d660` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 780 | `0x69d660` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 781 | `0x69d660` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 782 | `0x69d660` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |
| 783 | `0x69d660` | **COPY** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 784 | `0x69d660` | **COPY** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 785 | `0x69d660` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 786 | `0x69d660` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 787 | `0x69d660` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 788 | `0x69d660` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 789 | `0x69d660` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |
| 790 | `0x69d660` | **COPY** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 791 | `0x69d660` | **COPY** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 792 | `0x69d660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 793 | `0x69d660` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 794 | `0x69d660` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 795 | `0x69d660` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 796 | `0x69d660` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 797 | `0x69d660` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |
| 798 | `0x69d660` | **COPY** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 799 | `0x69d660` | **COPY** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 800 | `0x69d660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 801 | `0x69d660` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 802 | `0x69d660` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 803 | `0x69d660` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 804 | `0x69d660` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 805 | `0x69d660` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |
| 806 | `0x69d660` | **COPY** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 807 | `0x69d660` | **COPY** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 808 | `0x69d660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 809 | `0x69d660` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 810 | `0x69d660` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 811 | `0x69d660` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 812 | `0x69d660` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 813 | `0x69d660` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |
| 814 | `0x69d660` | **COPY** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 815 | `0x69d660` | **COPY** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 816 | `0x69d660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 817 | `0x69d660` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 818 | `0x69d660` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 819 | `0x69d660` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 820 | `0x69d660` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 821 | `0x69d660` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |
| 822 | `0x69d660` | **COPY** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 823 | `0x69d660` | **COPY** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 824 | `0x69d660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 825 | `0x69d660` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 826 | `0x69d660` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 827 | `0x69d660` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 828 | `0x69d660` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 829 | `0x69d660` | **COPY** | `(ram, 0xdfe678, 1)` | `(ram, 0xdfe678, 1)` | Direct copy/assignment of a value |
| 830 | `0x69d660` | **COPY** | `(ram, 0xe289a0, 8)` | `(ram, 0xe289a0, 8)` | Direct copy/assignment of a value |
| 831 | `0x69d660` | **COPY** | `(ram, 0xe289d0, 8)` | `(ram, 0xe289d0, 8)` | Direct copy/assignment of a value |
| 832 | `0x69d660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 833 | `0x69d664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 834 | `0x69d664` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x69d664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x69d668` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000017d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 837 | `0x69d668` | **CBRANCH** | `` | `(ram, 0x69d650, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 838 | `0x69d668` | **INT_RIGHT** | `(unique, 0x1000017c, 1)` | `(unique, 0x1000096f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 839 | `0x69d668` | **INT_AND** | `(unique, 0x1000017d, 1)` | `(unique, 0x1000017c, 1), (const, 0x1, 1)` | Bitwise AND |
| 840 | `0x69d668` | **CAST** | `(unique, 0x1000096f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 841 | `0x69d66c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 842 | `0x69d66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x69d670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 844 | `0x69d670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x69d674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 846 | `0x69d678` | **CBRANCH** | `` | `(ram, 0x69d47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 847 | `0x69d67c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 848 | `0x69d67c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x69d680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 850 | `0x69d684` | **CBRANCH** | `` | `(ram, 0x69d47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 851 | `0x69d688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 852 | `0x69d688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x69d68c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000970, 4)` | Unsigned integer less-than (<) |
| 854 | `0x69d68c` | **CAST** | `(unique, 0x10000970, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 855 | `0x69d690` | **CBRANCH** | `` | `(ram, 0x69d47c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 856 | `0x69d6a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f547ae1, 4)` | Direct copy/assignment of a value |
| 857 | `0x69d6ac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| 858 | `0x69d6b0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x69d6b0` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x69d6b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x69d6b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 862 | `0x69d6b4` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x69d6b4` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x69d6b4` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x1000064b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x69d6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000703, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x69d6b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 867 | `0x69d6bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x69d6c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 869 | `0x69d6c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000093b, 8), (unique, 0x10000943, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x69d6c0` | **COPY** | `(unique, 0x1000093b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 871 | `0x69d6c0` | **COPY** | `(unique, 0x10000943, 8)` | `(unique, 0x10000974, 8)` | Direct copy/assignment of a value |
| 872 | `0x69d6c0` | **CAST** | `(unique, 0x10000974, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 873 | `0x69d6cc` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x69d6cc` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x69d6cc` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x69d6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000713, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x69d6d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 878 | `0x69d6d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x69d6dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 880 | `0x69d6dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000092b, 8), (unique, 0x10000933, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x69d6dc` | **COPY** | `(unique, 0x1000092b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 882 | `0x69d6dc` | **COPY** | `(unique, 0x10000933, 8)` | `(unique, 0x1000097c, 8)` | Direct copy/assignment of a value |
| 883 | `0x69d6dc` | **CAST** | `(unique, 0x1000097c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 884 | `0x69d6e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000773, 8)` | Load value from memory address |
| 885 | `0x69d6e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 886 | `0x69d6e0` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x69d6e0` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x69d6e0` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x69d6e0` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x69d6e0` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x69d6e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000072b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x69d6e4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073b, 8)` | Load value from memory address |
| 893 | `0x69d6e4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 894 | `0x69d6e4` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x69d6e4` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x69d6e4` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x69d6e4` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x69d6e4` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x10000683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x69d6e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000068b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x69d6ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 901 | `0x69d6f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 902 | `0x69d6f0` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x69d6f0` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x1000069b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x69d6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000074b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x69d6f4` | **CBRANCH** | `` | `(ram, 0x69d6f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 906 | `0x69d6f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 907 | `0x69d6f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 908 | `0x69d6f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x69d6f8` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x69d6f8` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x69d6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x69d6fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 913 | `0x69d700` | **CBRANCH** | `` | `(ram, 0x69d704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 914 | `0x69d700` | **COPY** | `(unique, 0x1000094b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 915 | `0x69d700` | **COPY** | `(unique, 0x1000094f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 916 | `0x69d704` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 917 | `0x69d704` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000094b, 4), (unique, 0x1000094f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x69d708` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 919 | `0x69d70c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 920 | `0x69d710` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 921 | `0x69d714` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 922 | `0x69d714` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 923 | `0x69d718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 924 | `0x69d71c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 925 | `0x69d71c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 926 | `0x69d720` | **CBRANCH** | `` | `(ram, 0x69d73c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 927 | `0x69d730` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 928 | `0x69d734` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 929 | `0x69d738` | **BRANCH** | `` | `(ram, 0x69d74c, 1)` | Unconditional jump to target address |
| 930 | `0x69d744` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 931 | `0x69d74c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 932 | `0x69d74c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x69d754` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 934 | `0x69d754` | **CBRANCH** | `` | `(ram, 0x69d47c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar14 | (unique, 0x24100, 8) | ? | — | 466 | 4508 | 4042 |
| pRVar14 | (register, 0x4000, 8) | ? | — | 411 | 4221 | 3810 |
| hierarchy | (register, 0x4000, 8) | ? | — | 408 | 416 | 8 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1710 | 4193 | 2483 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 189 | 1710 | 1521 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 494 | 1710 | 1216 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 339 | 340 | 1 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 345 | 348 | 3 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 220 | 221 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 154 | 155 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 168 | 169 | 1 |
| pAtomic | (register, 0x4000, 8) | ? | — | 321 | 4550 | 4229 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 228 | 229 | 1 |
| fVar21 | (register, 0x5040, 4) | ? | — | 733 | 750 | 17 |
| fVar20 | (unique, 0x1000094b, 4) | ? | — | 3405 | 4536 | 1131 |
| fVar20 | (unique, 0x1000094f, 4) | ? | — | 3405 | 4537 | 1132 |
| fVar20 | (register, 0x5000, 4) | ? | — | 772 | 4173 | 3401 |
| fVar20 | (register, 0x5000, 4) | ? | — | 767 | 4173 | 3406 |
| fVar20 | (register, 0x5000, 4) | ? | — | 810 | 4173 | 3363 |
| fVar20 | (register, 0x5000, 4) | ? | — | 767 | 3405 | 2638 |
| fVar22 | (register, 0x5060, 4) | ? | — | 723 | 728 | 5 |
| pCVar18 | (register, 0x4050, 8) | ? | — | 577 | 4277 | 3700 |
| pRVar17 | (register, 0x4040, 8) | ? | — | 333 | 4296 | 3963 |
| pRVar17 | (register, 0x4040, 8) | ? | — | 332 | 4296 | 3964 |
| pRVar17 | (register, 0x4040, 8) | ? | — | 484 | 4296 | 3812 |
| fVar19 | (register, 0x5000, 4) | ? | — | 3400 | 4537 | 1137 |
| fVar19 | (register, 0x5000, 4) | ? | — | 555 | 3400 | 2845 |
| fVar19 | (register, 0x5000, 4) | ? | — | 3400 | 3401 | 1 |
| fVar19 | (register, 0x5020, 4) | ? | — | 718 | 738 | 20 |
| frame | (register, 0x40a0, 8) | ? | — | 433 | 4527 | 4094 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1072 | 4339 | 3267 |
| pCVar2 | (unique, 0x1000093b, 8) | ? | — | 1072 | 4534 | 3462 |
| pCVar2 | (unique, 0x10000943, 8) | ? | — | 1072 | 4535 | 3463 |
| ppCVar1 | (unique, 0xef00, 8) | ? | — | 254 | 4200 | 3946 |
| pCVar8 | (unique, 0x10000923, 8) | ? | — | 278 | 4531 | 4253 |
| RVar7 | (unique, 0x100007b7, 4) | ? | — | 4472 | 4479 | 7 |
| RVar7 | (unique, 0x1000080f, 4) | ? | — | 4485 | 4492 | 7 |
| RVar7 | (unique, 0x10000867, 4) | ? | — | 4498 | 4505 | 7 |
| RVar7 | (unique, 0x100008bf, 4) | ? | — | 4511 | 4518 | 7 |
| RVar10 | (register, 0x4000, 4) | ? | — | 416 | 419 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 172 | 177 | 5 |
| local_40 | (unique, 0x10000516, 8) | ? | — | 3461 | 4286 | 825 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3436 | 3470 | 34 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3436 | 3437 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3437 | 3470 | 33 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3438 | 3470 | 32 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3438 | 3466 | 28 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3439 | 3466 | 27 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3440 | 3442 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3440 | 3466 | 26 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3442 | 3443 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3443 | 3444 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3444 | 3445 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3445 | 3469 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3462 | 3469 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3446 | 3469 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3446 | 3464 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3447 | 3464 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3447 | 3462 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3448 | 3462 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3449 | 4286 | 837 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3441 | 3469 | 28 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3462 | 4286 | 824 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3453 | 4519 | 1066 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3453 | 4523 | 1070 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3454 | 3455 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3455 | 3461 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3456 | 3461 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3456 | 3465 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3457 | 3458 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3458 | 3465 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3459 | 3465 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3459 | 3459 | 0 |
| ppCVar4 | (unique, 0x48500, 8) | ? | — | 256 | 4201 | 3945 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1069 | 4283 | 3214 |
| pCVar3 | (unique, 0x1000092b, 8) | ? | — | 1069 | 4532 | 3463 |
| pCVar3 | (unique, 0x10000933, 8) | ? | — | 1069 | 4533 | 3464 |
| RVar6 | (unique, 0x100007b3, 4) | ? | — | 886 | 4471 | 3585 |
| RVar6 | (unique, 0x1000080b, 4) | ? | — | 889 | 4484 | 3595 |
| RVar6 | (unique, 0x10000863, 4) | ? | — | 892 | 4497 | 3605 |
| RVar6 | (unique, 0x100008bb, 4) | ? | — | 895 | 4510 | 3615 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 508 | 745 | 237 |
| local_34 | (unique, 0x10000522, 4) | ? | — | 3520 | 4288 | 768 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 46 | 3540 | 3494 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3506 | 3507 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3507 | 3540 | 33 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3508 | 3540 | 32 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3508 | 3536 | 28 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3509 | 3536 | 27 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3510 | 3512 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3510 | 3536 | 26 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3512 | 3513 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3513 | 3514 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3514 | 3515 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3515 | 3539 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3532 | 3539 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3516 | 3539 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3516 | 3534 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3517 | 3534 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3517 | 3532 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3518 | 3532 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3519 | 4288 | 769 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3511 | 3539 | 28 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3532 | 4288 | 756 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3520 | 3521 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3521 | 3522 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3522 | 3523 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3523 | 3524 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3524 | 3525 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3525 | 3531 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3526 | 3531 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3526 | 3535 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3527 | 3528 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3528 | 3535 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 372 | 3535 | 3163 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 3529 | 3529 | 0 |
| this | (register, 0x4000, 8) | ? | — | 180 | 4547 | 4367 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar16 | (register, 0x4040, 8) | 0x69d4a4 | PTRSUB@0x69d4a4 |
| fVar20 | (register, 0x5000, 4) | 0x69d74c | FLOAT_MULT@0x69d734 |
| fVar20 | (register, 0x5000, 4) | 0x69d704 | FLOAT_MULT@0x69d744, FLOAT_MULT@0x69d730 |
| pRVar17 | (register, 0x4040, 8) | 0x69d558 | INT_NOTEQUAL@0x69d558 |
| fVar19 | (register, 0x5000, 4) | 0x69d6f8 | COPY@0x69d700 |
| pCVar2 | (unique, 0x3b500, 8) | 0x69d6c0 | PTRSUB@0x69d6e0, PTRSUB@0x69d6e0, PTRSUB@0x69d6f0 |
| local_40 | (unique, 0x10000516, 8) | 0x69d558 | MULTIEQUAL@0x69d610 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x69d410 | INDIRECT@0x69d460, MULTIEQUAL@0x69d47c, MULTIEQUAL@0x69d47c |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x69d47c | INDIRECT@0x69d47c |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x69d4a4 | MULTIEQUAL@0x69d4b0, MULTIEQUAL@0x69d578 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x69d4b0 | INDIRECT@0x69d4c4, MULTIEQUAL@0x69d4cc, MULTIEQUAL@0x69d578 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x69d4cc | INDIRECT@0x69d4d4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x69d578 | MULTIEQUAL@0x69d558 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x69d610 | INDIRECT@0x69d614 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x69d62c | INDIRECT@0x69d64c |
| pCVar3 | (unique, 0x3b500, 8) | 0x69d6dc | PTRSUB@0x69d6e4, PTRSUB@0x69d6e4, PTRSUB@0x69d6f8 |
| local_34 | (unique, 0x10000522, 4) | 0x69d558 | INDIRECT@0x69d584, MULTIEQUAL@0x69d610 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x69d410 | INDIRECT@0x69d460, MULTIEQUAL@0x69d47c, MULTIEQUAL@0x69d47c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x69d47c | INDIRECT@0x69d47c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x69d4a4 | MULTIEQUAL@0x69d4b0, MULTIEQUAL@0x69d578 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x69d4b0 | INDIRECT@0x69d4c4, MULTIEQUAL@0x69d4cc, MULTIEQUAL@0x69d578 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x69d4cc | INDIRECT@0x69d4d4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x69d578 | MULTIEQUAL@0x69d558 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x69d610 | INDIRECT@0x69d614 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x69d62c | INT_ZEXT@0x69d644, INDIRECT@0x69d64c |

### SSA Def-Use Graph

Nodes: 117 | Edges: 356

## Decompiler AST

Nodes: 1927 | Edges: 1926

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69d3b8 | — |
| block_1 | BlockNode | B1 | 0x69d650 | — |
| block_2 | BlockNode | B2 | 0x69d3e4 | — |
| block_3 | BlockNode | B3 | 0x69d3f8 | — |
| block_4 | BlockNode | B4 | 0x69d410 | — |
| block_5 | BlockNode | B5 | 0x69d650 | — |
| block_6 | BlockNode | B6 | 0x69d41c | — |
| block_7 | BlockNode | B7 | 0x69d42c | — |
| block_8 | BlockNode | B8 | 0x69d650 | — |
| block_9 | BlockNode | B9 | 0x69d43c | — |
| block_10 | BlockNode | B10 | 0x69d650 | — |
| block_11 | BlockNode | B11 | 0x69d448 | — |
| block_12 | BlockNode | B12 | 0x69d44c | — |
| block_13 | BlockNode | B13 | 0x69d454 | — |
| block_14 | BlockNode | B14 | 0x69d468 | — |
| block_15 | BlockNode | B15 | 0x69d664 | — |
| block_16 | BlockNode | B16 | 0x69d650 | — |
| block_17 | BlockNode | B17 | 0x69d66c | — |
| block_18 | BlockNode | B18 | 0x69d67c | — |
| block_19 | BlockNode | B19 | 0x69d688 | — |
| block_20 | BlockNode | B20 | 0x69d694 | — |
| block_21 | BlockNode | B21 | 0x69d6c0 | — |
| block_22 | BlockNode | B22 | 0x69d6c0 | — |
| block_23 | BlockNode | B23 | 0x69d6dc | — |
| block_24 | BlockNode | B24 | 0x69d6dc | — |
| block_25 | BlockNode | B25 | 0x69d6f4 | — |
| block_26 | BlockNode | B26 | 0x69d6f8 | — |
| block_27 | BlockNode | B27 | 0x69d700 | — |
| block_28 | BlockNode | B28 | 0x69d704 | — |
| block_29 | BlockNode | B29 | 0x69d73c | — |
| block_30 | BlockNode | B30 | 0x69d724 | — |
| block_31 | BlockNode | B31 | 0x69d74c | — |
| block_32 | BlockNode | B32 | 0x69d650 | — |
| block_33 | BlockNode | B33 | 0x69d47c | — |
| block_34 | BlockNode | B34 | 0x69d560 | — |
| block_35 | BlockNode | B35 | 0x69d484 | — |
| block_36 | BlockNode | B36 | 0x69d4a4 | — |
| block_37 | BlockNode | B37 | 0x69d4b0 | — |
| block_38 | BlockNode | B38 | 0x69d4b8 | — |
| block_39 | BlockNode | B39 | 0x69d4c0 | — |
| block_40 | BlockNode | B40 | 0x69d4cc | — |
| block_41 | BlockNode | B41 | 0x69d4dc | — |
| block_42 | BlockNode | B42 | 0x69d4f4 | — |
| block_43 | BlockNode | B43 | 0x69d520 | — |
| block_44 | BlockNode | B44 | 0x69d52c | — |
| block_45 | BlockNode | B45 | 0x69d538 | — |
| block_46 | BlockNode | B46 | 0x69d540 | — |
| block_47 | BlockNode | B47 | 0x69d548 | — |
| block_48 | BlockNode | B48 | 0x69d578 | — |
| block_49 | BlockNode | B49 | 0x69d558 | — |
| block_50 | BlockNode | B50 | 0x69d580 | — |
| block_51 | BlockNode | B51 | 0x69d610 | — |
| block_52 | BlockNode | B52 | 0x69d61c | — |
| block_53 | BlockNode | B53 | 0x69d62c | — |
| block_54 | BlockNode | B54 | 0x69d644 | — |
| block_55 | BlockNode | B55 | 0x69d650 | — |
| stmt_0 | StmtNode | assignment | 0x69d3b8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69d3b8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69d3dc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xdfe670, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x69d3e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x69d650, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x69d3e8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | load | 0x69d3ec | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69d3ec | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69d3f4 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000953, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x69d3f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x69d410, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x69d3f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000953, 4) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x69d3fc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x69d400 | 11 |
| expr_23 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x1e, 4), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69d400 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x4a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x69d400 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x69d400 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x69d400 | 15 |
| expr_31 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x4a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x69d400 | 16 |
| expr_33 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x69d400 | 17 |
| expr_35 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x4a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x69d400 | 18 |
| expr_37 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x4a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x69d400 | 19 |
| expr_39 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x69d400 | 20 |
| expr_41 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x69d400 | 21 |
| expr_43 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x4a, 4) | — | — |
| stmt_44 | StmtNode | call | 0x69d40c | 22 |
| expr_45 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69d40c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x69d40c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x69d40c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x69d40c | 26 |
| expr_53 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x69d40c | 27 |
| expr_55 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x69d40c | 28 |
| expr_57 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x69d40c | 29 |
| expr_59 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x69d40c | 30 |
| expr_61 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x69d40c | 31 |
| expr_63 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x69d40c | 32 |
| expr_65 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69d410 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x69d410 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x69d410 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x69d410 | 36 |
| expr_73 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69d410 | 37 |
| expr_75 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69d410 | 38 |
| expr_77 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69d410 | 39 |
| expr_79 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x69d410 | 40 |
| expr_81 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x69d410 | 41 |
| expr_83 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69d410 | 42 |
| expr_85 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69d410 | 43 |
| expr_87 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x69d410 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001dd, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x69d414 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000957, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69d414 | 46 |
| expr_93 | ExprNode | (unique, 0x10000957, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69d418 | 47 |
| expr_95 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x69d418 | 48 |
| expr_97 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x69d418 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x69d418 | 50 |
| expr_101 | ExprNode | None (ram, 0x69d650, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x69d418 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x69d41c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_106 | StmtNode | load | 0x69d420 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000095f, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69d420 | 54 |
| expr_109 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69d420 | 55 |
| expr_111 | ExprNode | (unique, 0x10000553, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x69d420 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000553, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x69d420 | 57 |
| expr_115 | ExprNode | (unique, 0x1000095f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | load | 0x69d424 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000967, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69d424 | 59 |
| expr_119 | ExprNode | (unique, 0x10000967, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69d428 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x69d428 | 61 |
| expr_123 | ExprNode | None (ram, 0x69d448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x69d438 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (ram, 0xdfe678, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x69d438 | 63 |
| expr_127 | ExprNode | None (ram, 0x69d650, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x69d440 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (ram, 0xdfe670, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x69d444 | 65 |
| expr_131 | ExprNode | None (ram, 0x69d650, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x69d448 | 66 |
| expr_133 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x69d448 | 67 |
| expr_135 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x69d448 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x69d448 | 69 |
| expr_139 | ExprNode | None (ram, 0x69d47c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x69d448 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | load | 0x69d44c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69d44c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69d450 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x69d450 | 74 |
| expr_149 | ExprNode | None (ram, 0x69d47c, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x69d454 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69d454 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x69d45c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x69d460 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_158 | StmtNode | assignment | 0x69d460 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x69d460 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x69d460 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x69d460 | 82 |
| expr_165 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x69d460 | 83 |
| expr_167 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69d460 | 84 |
| expr_169 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x9a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x69d460 | 85 |
| expr_171 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x9a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x69d460 | 86 |
| expr_173 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0x9a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x69d460 | 87 |
| expr_175 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0x9a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x69d460 | 88 |
| expr_177 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0x9a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x69d464 | 89 |
| expr_179 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x69d464 | 90 |
| expr_181 | ExprNode | None (ram, 0x69d47c, 1), (unique, 0x31400, 1) | — | — |
| stmt_182 | StmtNode | load | 0x69d468 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x69d468 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x69d470 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x69d474 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338... | — | — |
| stmt_190 | StmtNode | assignment | 0x69d474 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x69d474 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x69d474 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x69d474 | 98 |
| expr_197 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xa8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x69d474 | 99 |
| expr_199 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x69d474 | 100 |
| expr_201 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xa8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x69d474 | 101 |
| expr_203 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xa8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x69d474 | 102 |
| expr_205 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xa8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x69d474 | 103 |
| expr_207 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xa8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x69d474 | 104 |
| expr_209 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xa8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x69d478 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x69d478 | 106 |
| expr_213 | ExprNode | None (ram, 0x69d664, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | call | 0x69d47c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (ram, 0x3260e0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69d47c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xac, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x69d47c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x69d47c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x69d47c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x69d47c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xac, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x69d47c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x69d47c | 114 |
| expr_229 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xac, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x69d47c | 115 |
| expr_231 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)... | — | — |
| stmt_232 | StmtNode | assignment | 0x69d47c | 116 |
| expr_233 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xac, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x69d47c | 117 |
| expr_235 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_236 | StmtNode | assignment | 0x69d47c | 118 |
| expr_237 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xac, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x69d47c | 119 |
| expr_239 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)... | — | — |
| stmt_240 | StmtNode | assignment | 0x69d47c | 120 |
| expr_241 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xac, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x69d47c | 121 |
| expr_243 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)... | — | — |
| stmt_244 | StmtNode | assignment | 0x69d47c | 122 |
| expr_245 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xac, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x69d47c | 123 |
| expr_247 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)... | — | — |
| stmt_248 | StmtNode | assignment | 0x69d47c | 124 |
| expr_249 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xac, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x69d47c | 125 |
| expr_251 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x69d47c | 126 |
| expr_253 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xac, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x69d47c | 127 |
| expr_255 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)... | — | — |
| stmt_256 | StmtNode | branch | 0x69d480 | 128 |
| expr_257 | ExprNode | None (ram, 0x69d560, 1), (register, 0x4000, 1) | — | — |
| stmt_258 | StmtNode | call | 0x69d488 | 129 |
| expr_259 | ExprNode | None (ram, 0x31f4f0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x69d488 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x69d488 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x69d488 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x69d488 | 133 |
| expr_267 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xb4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x69d488 | 134 |
| expr_269 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x69d488 | 135 |
| expr_271 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xb4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x69d488 | 136 |
| expr_273 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xb4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x69d488 | 137 |
| expr_275 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xb4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x69d488 | 138 |
| expr_277 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xb4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x69d488 | 139 |
| expr_279 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xb4, 4) | — | — |
| stmt_280 | StmtNode | call | 0x69d48c | 140 |
| expr_281 | ExprNode | None (ram, 0x328450, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x69d48c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x69d48c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x69d48c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x69d48c | 144 |
| expr_289 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xb6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x69d48c | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x69d48c | 146 |
| expr_293 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xb6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x69d48c | 147 |
| expr_295 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xb6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x69d48c | 148 |
| expr_297 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xb6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x69d48c | 149 |
| expr_299 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xb6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x69d48c | 150 |
| expr_301 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xb6, 4) | — | — |
| stmt_302 | StmtNode | call | 0x69d494 | 151 |
| expr_303 | ExprNode | None (ram, 0x31cac0, 8), (unique, 0x1000098c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x69d494 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x69d494 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x69d494 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x69d494 | 155 |
| expr_311 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xb9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x69d494 | 156 |
| expr_313 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x69d494 | 157 |
| expr_315 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xb9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x69d494 | 158 |
| expr_317 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xb9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x69d494 | 159 |
| expr_319 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xb9, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x69d494 | 160 |
| expr_321 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xb9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x69d494 | 161 |
| expr_323 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xb9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x69d494 | 162 |
| expr_325 | ExprNode | (unique, 0x1000098c, 8) (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | call | 0x69d498 | 163 |
| expr_327 | ExprNode | None (ram, 0x3242e0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x69d498 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x69d498 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xbb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x69d498 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xbb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x69d498 | 167 |
| expr_335 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xbb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x69d498 | 168 |
| expr_337 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x69d498 | 169 |
| expr_339 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xbb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x69d498 | 170 |
| expr_341 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xbb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x69d498 | 171 |
| expr_343 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (const, 0xbb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x69d498 | 172 |
| expr_345 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (const, 0xbb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x69d498 | 173 |
| expr_347 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (const, 0xbb, 4) | — | — |
| stmt_348 | StmtNode | load | 0x69d49c | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x69d49c | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x69d4a0 | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x69d4a0 | 177 |
| expr_355 | ExprNode | None (ram, 0x69d570, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | load | 0x69d4a4 | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x69d4a4 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x69d4a4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x69d4a4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x69d4a4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x69d4a4 | 183 |
| expr_367 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x69d4a4 | 184 |
| expr_369 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x69d4a4 | 185 |
| expr_371 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x69d4a4 | 186 |
| expr_373 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x69d4a4 | 187 |
| expr_375 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x69d4a4 | 188 |
| expr_377 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x69d4a4 | 189 |
| expr_379 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x69d4a4 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x49, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x69d4a8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000017a, 1) (unique, 0x10000994, 1), (const, 0x4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x69d4a8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000196, 1) (unique, 0x1000017a, 1), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x69d4a8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000994, 1) (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x69d4ac | 194 |
| expr_389 | ExprNode | None (ram, 0x69d578, 1), (unique, 0x10000198, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x69d4ac | 195 |
| expr_391 | ExprNode | (unique, 0x10000198, 1) (unique, 0x10000196, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | load | 0x69d4b0 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x69d4b0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x69d4b0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x69d4b0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x69d4b0 | 200 |
| expr_401 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x69d4b0 | 201 |
| expr_403 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x69d4b0 | 202 |
| expr_405 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x69d4b0 | 203 |
| expr_407 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x69d4b0 | 204 |
| expr_409 | ExprNode | (ram, 0xdfe678, 1) (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x69d4b0 | 205 |
| expr_411 | ExprNode | (ram, 0xe289a0, 8) (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x69d4b0 | 206 |
| expr_413 | ExprNode | (ram, 0xe289d0, 8) (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x69d4b0 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x650, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x69d4b4 | 208 |
| expr_417 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x69d4b4 | 209 |
| expr_419 | ExprNode | None (ram, 0x69d578, 1), (unique, 0x31600, 1) | — | — |
| stmt_420 | StmtNode | load | 0x69d4b8 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x69d4b8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x69d4b8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000563, 8) (unique, 0x10000245, 8), (const, 0x64, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x69d4b8 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000563, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x69d4bc | 214 |
| expr_429 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000017b, 1), (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | branch | 0x69d4bc | 215 |
| expr_431 | ExprNode | None (ram, 0x69d4cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x69d4bc | 216 |
| expr_433 | ExprNode | (unique, 0x1000017b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_434 | StmtNode | load | 0x69d4c0 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x69d4c0 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_438 | StmtNode | call | 0x69d4c4 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x69d4c4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x69d4c4 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69d3b8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x69d3b8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x69d3dc | (register, 0x108, 1) = int_equal((ram, 0xdfe670, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x3, 4) | inferred |
| 3 | 0x69d3e0 | if ((register, 0x108, 1)) goto (ram, 0x69d650, 1) |  | (ram, 0x69d650, 1), (register, 0x108, 1) | inferred |
| 4 | 0x69d3e8 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x1, 4) | inferred |
| 5 | 0x69d3ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x69d3ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 7 | 0x69d3f4 | (unique, 0x1d00, 1) = int_less((unique, 0x10000953, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000953, 4), (const, 0x2, 4) | inferred |
| 8 | 0x69d3f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x69d410, 1) |  | (ram, 0x69d410, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x69d3f4 | (unique, 0x10000953, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000953, 4) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x69d3fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 11 | 0x69d400 | (ram, 0x3302c0, 8)((const, 0x1e, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x1e, 4), (unique, 0x23700, 8) | inferred |
| 12 | 0x69d400 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x4a, 4) | inferred |
| 13 | 0x69d400 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4a, 4) | inferred |
| 14 | 0x69d400 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4a, 4) | inferred |
| 15 | 0x69d400 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x4a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x4a, 4) | inferred |
| 16 | 0x69d400 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4a, 4) | inferred |
| 17 | 0x69d400 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x4a, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x4a, 4) | inferred |
| 18 | 0x69d400 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x4a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x4a, 4) | inferred |
| 19 | 0x69d400 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x4a, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x4a, 4) | inferred |
| 20 | 0x69d400 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x4a, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x4a, 4) | inferred |
| 21 | 0x69d400 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x4a, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x4a, 4) | inferred |
| 22 | 0x69d40c | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x1, 8) | inferred |
| 23 | 0x69d40c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x50, 4) | inferred |
| 24 | 0x69d40c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x50, 4) | inferred |
| 25 | 0x69d40c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x50, 4) | inferred |
| 26 | 0x69d40c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x50, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x50, 4) | inferred |
| 27 | 0x69d40c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x50, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x50, 4) | inferred |
| 28 | 0x69d40c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x50, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x50, 4) | inferred |
| 29 | 0x69d40c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x50, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x50, 4) | inferred |
| 30 | 0x69d40c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x50, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x50, 4) | inferred |
| 31 | 0x69d40c | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x50, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x50, 4) | inferred |
| 32 | 0x69d40c | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x50, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x50, 4) | inferred |
| 33 | 0x69d410 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 34 | 0x69d410 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 35 | 0x69d410 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 36 | 0x69d410 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 37 | 0x69d410 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 38 | 0x69d410 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 39 | 0x69d410 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 40 | 0x69d410 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 41 | 0x69d410 | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 42 | 0x69d410 | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 43 | 0x69d410 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 44 | 0x69d410 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001dd, 8), (const, 0x8, 8) | inferred |
| 45 | 0x69d414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000957, 8) | exact |
| 46 | 0x69d414 | (unique, 0x10000957, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000957, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x69d418 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 48 | 0x69d418 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 49 | 0x69d418 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x69d418 | if ((unique, 0x30c00, 1)) goto (ram, 0x69d650, 1) |  | (ram, 0x69d650, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x69d418 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 52 | 0x69d41c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 53 | 0x69d420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000095f, 8) | exact |
| 54 | 0x69d420 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x69d420 | (unique, 0x10000553, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 56 | 0x69d420 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000553, 8), (const, 0x28, 8) | inferred |
| 57 | 0x69d420 | (unique, 0x1000095f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000095f, 8) | (unique, 0xbc00, 8) | inferred |
| 58 | 0x69d424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000967, 8) | exact |
| 59 | 0x69d424 | (unique, 0x10000967, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000967, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x69d428 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 61 | 0x69d428 | if ((unique, 0x30c00, 1)) goto (ram, 0x69d448, 1) |  | (ram, 0x69d448, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x69d438 | (unique, 0x31500, 1) = int_equal((ram, 0xdfe678, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdfe678, 1), (const, 0x0, 1) | inferred |
| 63 | 0x69d438 | if ((unique, 0x31500, 1)) goto (ram, 0x69d650, 1) |  | (ram, 0x69d650, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x69d440 | (register, 0x108, 1) = int_equal((ram, 0xdfe670, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x2, 4) | inferred |
| 65 | 0x69d444 | if ((register, 0x108, 1)) goto (ram, 0x69d650, 1) |  | (ram, 0x69d650, 1), (register, 0x108, 1) | inferred |
| 66 | 0x69d448 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 67 | 0x69d448 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 68 | 0x69d448 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x69d448 | if ((unique, 0x30c00, 1)) goto (ram, 0x69d47c, 1) |  | (ram, 0x69d47c, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x69d448 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 71 | 0x69d44c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x69d44c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 73 | 0x69d450 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x69d450 | if ((unique, 0x31600, 1)) goto (ram, 0x69d47c, 1) |  | (ram, 0x69d47c, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x69d454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x69d454 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 77 | 0x69d45c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 78 | 0x69d460 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 79 | 0x69d460 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4) | inferred |
| 80 | 0x69d460 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | inferred |
| 81 | 0x69d460 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9a, 4) | inferred |
| 82 | 0x69d460 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x9a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x9a, 4) | inferred |
| 83 | 0x69d460 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9a, 4) | inferred |
| 84 | 0x69d460 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x9a, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x9a, 4) | inferred |
| 85 | 0x69d460 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x9a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x9a, 4) | inferred |
| 86 | 0x69d460 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x9a, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x9a, 4) | inferred |
| 87 | 0x69d460 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x9a, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x9a, 4) | inferred |
| 88 | 0x69d460 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x9a, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x9a, 4) | inferred |
| 89 | 0x69d464 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x69d464 | if ((unique, 0x31400, 1)) goto (ram, 0x69d47c, 1) |  | (ram, 0x69d47c, 1), (unique, 0x31400, 1) | inferred |
| 91 | 0x69d468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x69d468 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 93 | 0x69d470 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 94 | 0x69d474 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x338, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338, 4) | inferred |
| 95 | 0x69d474 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4) | inferred |
| 96 | 0x69d474 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | inferred |
| 97 | 0x69d474 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4) | inferred |
| 98 | 0x69d474 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xa8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xa8, 4) | inferred |
| 99 | 0x69d474 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa8, 4) | inferred |
| 100 | 0x69d474 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xa8, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xa8, 4) | inferred |
| 101 | 0x69d474 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xa8, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xa8, 4) | inferred |
| 102 | 0x69d474 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xa8, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xa8, 4) | inferred |
| 103 | 0x69d474 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xa8, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xa8, 4) | inferred |
| 104 | 0x69d474 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xa8, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xa8, 4) | inferred |
| 105 | 0x69d478 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x69d478 | if ((unique, 0x31600, 1)) goto (ram, 0x69d664, 1) |  | (ram, 0x69d664, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x69d47c | (register, 0x4000, 1) = (ram, 0x3260e0, 8)() | (register, 0x4000, 1) | (ram, 0x3260e0, 8) | inferred |
| 108 | 0x69d47c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xac, 4) | inferred |
| 109 | 0x69d47c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 110 | 0x69d47c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xac, 4) | inferred |
| 111 | 0x69d47c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 112 | 0x69d47c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xac, 4) | inferred |
| 113 | 0x69d47c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 114 | 0x69d47c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xac, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xac, 4) | inferred |
| 115 | 0x69d47c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0... | inferred |
| 116 | 0x69d47c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xac, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xac, 4) | inferred |
| 117 | 0x69d47c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 118 | 0x69d47c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xac, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xac, 4) | inferred |
| 119 | 0x69d47c | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0... | inferred |
| 120 | 0x69d47c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xac, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xac, 4) | inferred |
| 121 | 0x69d47c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0... | inferred |
| 122 | 0x69d47c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xac, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xac, 4) | inferred |
| 123 | 0x69d47c | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0... | inferred |
| 124 | 0x69d47c | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xac, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xac, 4) | inferred |
| 125 | 0x69d47c | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0... | inferred |
| 126 | 0x69d47c | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xac, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xac, 4) | inferred |
| 127 | 0x69d47c | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0... | inferred |
| 128 | 0x69d480 | if ((register, 0x4000, 1)) goto (ram, 0x69d560, 1) |  | (ram, 0x69d560, 1), (register, 0x4000, 1) | inferred |
| 129 | 0x69d488 | (ram, 0x31f4f0, 8)((register, 0x4000, 8)) |  | (ram, 0x31f4f0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x69d488 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4) | inferred |
| 131 | 0x69d488 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4) | inferred |
| 132 | 0x69d488 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb4, 4) | inferred |
| 133 | 0x69d488 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xb4, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xb4, 4) | inferred |
| 134 | 0x69d488 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb4, 4) | inferred |
| 135 | 0x69d488 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xb4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xb4, 4) | inferred |
| 136 | 0x69d488 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xb4, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xb4, 4) | inferred |
| 137 | 0x69d488 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xb4, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xb4, 4) | inferred |
| 138 | 0x69d488 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xb4, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xb4, 4) | inferred |
| 139 | 0x69d488 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xb4, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xb4, 4) | inferred |
| 140 | 0x69d48c | (ram, 0x328450, 8)() |  | (ram, 0x328450, 8) | inferred |
| 141 | 0x69d48c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb6, 4) | inferred |
| 142 | 0x69d48c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | inferred |
| 143 | 0x69d48c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4) | inferred |
| 144 | 0x69d48c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xb6, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xb6, 4) | inferred |
| 145 | 0x69d48c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb6, 4) | inferred |
| 146 | 0x69d48c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xb6, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xb6, 4) | inferred |
| 147 | 0x69d48c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xb6, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xb6, 4) | inferred |
| 148 | 0x69d48c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xb6, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xb6, 4) | inferred |
| 149 | 0x69d48c | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xb6, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xb6, 4) | inferred |
| 150 | 0x69d48c | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xb6, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xb6, 4) | inferred |
| 151 | 0x69d494 | (ram, 0x31cac0, 8)((unique, 0x1000098c, 8)) |  | (ram, 0x31cac0, 8), (unique, 0x1000098c, 8) | inferred |
| 152 | 0x69d494 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb9, 4) | inferred |
| 153 | 0x69d494 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4) | inferred |
| 154 | 0x69d494 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb9, 4) | inferred |
| 155 | 0x69d494 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xb9, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xb9, 4) | inferred |
| 156 | 0x69d494 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb9, 4) | inferred |
| 157 | 0x69d494 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xb9, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xb9, 4) | inferred |
| 158 | 0x69d494 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xb9, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xb9, 4) | inferred |
| 159 | 0x69d494 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xb9, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xb9, 4) | inferred |
| 160 | 0x69d494 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xb9, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xb9, 4) | inferred |
| 161 | 0x69d494 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xb9, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xb9, 4) | inferred |
| 162 | 0x69d494 | (unique, 0x1000098c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000098c, 8) | (register, 0x4000, 8) | inferred |
| 163 | 0x69d498 | (ram, 0x3242e0, 8)() |  | (ram, 0x3242e0, 8) | inferred |
| 164 | 0x69d498 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xbb, 4) | inferred |
| 165 | 0x69d498 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xbb, 4) | inferred |
| 166 | 0x69d498 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xbb, 4) | inferred |
| 167 | 0x69d498 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xbb, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xbb, 4) | inferred |
| 168 | 0x69d498 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbb, 4) | inferred |
| 169 | 0x69d498 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xbb, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xbb, 4) | inferred |
| 170 | 0x69d498 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xbb, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xbb, 4) | inferred |
| 171 | 0x69d498 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xbb, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xbb, 4) | inferred |
| 172 | 0x69d498 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xbb, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xbb, 4) | inferred |
| 173 | 0x69d498 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xbb, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xbb, 4) | inferred |
| 174 | 0x69d49c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x69d49c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 176 | 0x69d4a0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x69d4a0 | if ((unique, 0x31600, 1)) goto (ram, 0x69d570, 1) |  | (ram, 0x69d570, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x69d4a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x69d4a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 180 | 0x69d4a4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 181 | 0x69d4a4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 182 | 0x69d4a4 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 183 | 0x69d4a4 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 184 | 0x69d4a4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 185 | 0x69d4a4 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 186 | 0x69d4a4 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 187 | 0x69d4a4 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 188 | 0x69d4a4 | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 189 | 0x69d4a4 | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 190 | 0x69d4a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x49, 8) | inferred |
| 191 | 0x69d4a8 | (unique, 0x1000017a, 1) = int_right((unique, 0x10000994, 1), (const, 0x4, 4)) | (unique, 0x1000017a, 1) | (unique, 0x10000994, 1), (const, 0x4, 4) | inferred |
| 192 | 0x69d4a8 | (unique, 0x10000196, 1) = int_and((unique, 0x1000017a, 1), (const, 0x1, 1)) | (unique, 0x10000196, 1) | (unique, 0x1000017a, 1), (const, 0x1, 1) | inferred |
| 193 | 0x69d4a8 | (unique, 0x10000994, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000994, 1) | (unique, 0x4a100, 1) | inferred |
| 194 | 0x69d4ac | if ((unique, 0x10000198, 1)) goto (ram, 0x69d578, 1) |  | (ram, 0x69d578, 1), (unique, 0x10000198, 1) | inferred |
| 195 | 0x69d4ac | (unique, 0x10000198, 1) = int_notequal((unique, 0x10000196, 1), (const, 0x0, 1)) | (unique, 0x10000198, 1) | (unique, 0x10000196, 1), (const, 0x0, 1) | inferred |
| 196 | 0x69d4b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x69d4b0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 198 | 0x69d4b0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 199 | 0x69d4b0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 200 | 0x69d4b0 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 201 | 0x69d4b0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 202 | 0x69d4b0 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 203 | 0x69d4b0 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 204 | 0x69d4b0 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 205 | 0x69d4b0 | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 206 | 0x69d4b0 | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 207 | 0x69d4b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x650, 8) | inferred |
| 208 | 0x69d4b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 209 | 0x69d4b4 | if ((unique, 0x31600, 1)) goto (ram, 0x69d578, 1) |  | (ram, 0x69d578, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x69d4b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x69d4b8 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x69d4b8 | (unique, 0x10000563, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x64, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000245, 8), (const, 0x64, 8) | inferred |
| 213 | 0x69d4b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000563, 8), (const, 0x1, 8) | inferred |
| 214 | 0x69d4bc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000017b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000017b, 1), (const, 0x0, 1) | inferred |
| 215 | 0x69d4bc | if ((unique, 0x30c00, 1)) goto (ram, 0x69d4cc, 1) |  | (ram, 0x69d4cc, 1), (unique, 0x30c00, 1) | inferred |
| 216 | 0x69d4bc | (unique, 0x1000017b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000017b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 217 | 0x69d4c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x69d4c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 219 | 0x69d4c4 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x69d4c4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4) | inferred |
| 221 | 0x69d4c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4) | inferred |
| 222 | 0x69d4c4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xdc, 4) | inferred |
| 223 | 0x69d4c4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xdc, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xdc, 4) | inferred |
| 224 | 0x69d4c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xdc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xdc, 4) | inferred |
| 225 | 0x69d4c4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xdc, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xdc, 4) | inferred |
| 226 | 0x69d4c4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xdc, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xdc, 4) | inferred |
| 227 | 0x69d4c4 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xdc, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xdc, 4) | inferred |
| 228 | 0x69d4c4 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xdc, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xdc, 4) | inferred |
| 229 | 0x69d4c4 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xdc, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xdc, 4) | inferred |
| 230 | 0x69d4c8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x69d4c8 | if ((unique, 0x31400, 1)) goto (ram, 0x69d578, 1) |  | (ram, 0x69d578, 1), (unique, 0x31400, 1) | inferred |
| 232 | 0x69d4cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x69d4cc | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 234 | 0x69d4cc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 235 | 0x69d4cc | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 236 | 0x69d4cc | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 237 | 0x69d4cc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 238 | 0x69d4cc | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 239 | 0x69d4cc | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 240 | 0x69d4cc | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 241 | 0x69d4cc | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 242 | 0x69d4cc | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 243 | 0x69d4cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 244 | 0x69d4d4 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 245 | 0x69d4d4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe4, 4) | inferred |
| 246 | 0x69d4d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4) | inferred |
| 247 | 0x69d4d4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe4, 4) | inferred |
| 248 | 0x69d4d4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xe4, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xe4, 4) | inferred |
| 249 | 0x69d4d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe4, 4) | inferred |
| 250 | 0x69d4d4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xe4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xe4, 4) | inferred |
| 251 | 0x69d4d4 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xe4, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xe4, 4) | inferred |
| 252 | 0x69d4d4 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0xe4, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0xe4, 4) | inferred |
| 253 | 0x69d4d4 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0xe4, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0xe4, 4) | inferred |
| 254 | 0x69d4d4 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0xe4, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0xe4, 4) | inferred |
| 255 | 0x69d4d4 | (unique, 0x10000923, 8) = copy((ram, 0xe289d0, 8)) | (unique, 0x10000923, 8) | (ram, 0xe289d0, 8) | inferred |
| 256 | 0x69d4d8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x69d4d8 | if ((unique, 0x31400, 1)) goto (ram, 0x69d578, 1) |  | (ram, 0x69d578, 1), (unique, 0x31400, 1) | inferred |
| 258 | 0x69d4ec | (register, 0x108, 1) = int_notequal((ram, 0xe289d0, 8), (unique, 0x100001b5, 8)) | (register, 0x108, 1) | (ram, 0xe289d0, 8), (unique, 0x100001b5, 8) | inferred |
| 259 | 0x69d4ec | (unique, 0x100001ad, 8) = ptrsub((const, 0x0, 8), (const, 0xe28990, 8)) | (unique, 0x100001ad, 8) | (const, 0x0, 8), (const, 0xe28990, 8) | inferred |
| 260 | 0x69d4ec | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x48, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x48, 8) | inferred |
| 261 | 0x69d4f0 | if ((register, 0x108, 1)) goto (ram, 0x69d520, 1) |  | (ram, 0x69d520, 1), (register, 0x108, 1) | inferred |
| 262 | 0x69d4f4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 263 | 0x69d4f4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 264 | 0x69d4f4 | (unique, 0xef00, 8) = ptrsub((ram, 0xe289d0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (ram, 0xe289d0, 8), (const, 0x8, 8) | inferred |
| 265 | 0x69d4f4 | (unique, 0x48500, 8) = ptrsub((ram, 0xe289d0, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (ram, 0xe289d0, 8), (const, 0x10, 8) | inferred |
| 266 | 0x69d4f8 | *((unique, 0x1000027d, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027d, 8), (register, 0x4000, 8) | exact |
| 267 | 0x69d4f8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x104, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x104, 4) | inferred |
| 268 | 0x69d4f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x104, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x104, 4) | inferred |
| 269 | 0x69d4f8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x104, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x104, 4) | inferred |
| 270 | 0x69d4f8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x104, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x104, 4) | inferred |
| 271 | 0x69d4f8 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x104, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x104, 4) | inferred |
| 272 | 0x69d4f8 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x104, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x104, 4) | inferred |
| 273 | 0x69d4f8 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x104, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x104, 4) | inferred |
| 274 | 0x69d4f8 | (unique, 0x1000027d, 8) = ptrsub((ram, 0xe289d0, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (ram, 0xe289d0, 8), (const, 0x0, 8) | inferred |
| 275 | 0x69d4fc | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 276 | 0x69d4fc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x106, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x106, 4) | inferred |
| 277 | 0x69d4fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x106, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x106, 4) | inferred |
| 278 | 0x69d4fc | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x106, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x106, 4) | inferred |
| 279 | 0x69d4fc | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x106, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x106, 4) | inferred |
| 280 | 0x69d4fc | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x106, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x106, 4) | inferred |
| 281 | 0x69d4fc | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x106, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x106, 4) | inferred |
| 282 | 0x69d4fc | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x106, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x106, 4) | inferred |
| 283 | 0x69d4fc | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 284 | 0x69d500 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 285 | 0x69d500 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 286 | 0x69d500 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000923, 8), (const, 0x8, 8) | inferred |
| 287 | 0x69d500 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x10000923, 8), (const, 0x10, 8) | inferred |
| 288 | 0x69d504 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 289 | 0x69d504 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x10e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x10e, 4) | inferred |
| 290 | 0x69d504 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10e, 4) | inferred |
| 291 | 0x69d504 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x10e, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x10e, 4) | inferred |
| 292 | 0x69d504 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x10e, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x10e, 4) | inferred |
| 293 | 0x69d504 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x10e, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x10e, 4) | inferred |
| 294 | 0x69d504 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x10e, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x10e, 4) | inferred |
| 295 | 0x69d504 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x10e, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x10e, 4) | inferred |
| 296 | 0x69d504 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 297 | 0x69d50c | *((unique, 0xc200, 8)) = (ram, 0xe289a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xe289a0, 8) | exact |
| 298 | 0x69d50c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x112, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x112, 4) | inferred |
| 299 | 0x69d50c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x112, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x112, 4) | inferred |
| 300 | 0x69d50c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x112, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x112, 4) | inferred |
| 301 | 0x69d50c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x112, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x112, 4) | inferred |
| 302 | 0x69d50c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x112, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x112, 4) | inferred |
| 303 | 0x69d50c | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x112, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x112, 4) | inferred |
| 304 | 0x69d50c | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x112, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x112, 4) | inferred |
| 305 | 0x69d50c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000923, 8), (const, 0x10, 8) | inferred |
| 306 | 0x69d514 | *((unique, 0xc200, 8)) = (unique, 0x10000923, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000923, 8) | exact |
| 307 | 0x69d514 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x116, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x116, 4) | inferred |
| 308 | 0x69d514 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x116, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x116, 4) | inferred |
| 309 | 0x69d514 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x116, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x116, 4) | inferred |
| 310 | 0x69d514 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x116, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x116, 4) | inferred |
| 311 | 0x69d514 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x116, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x116, 4) | inferred |
| 312 | 0x69d514 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x116, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x116, 4) | inferred |
| 313 | 0x69d514 | (unique, 0xc200, 8) = ptrsub((ram, 0xe289a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe289a0, 8), (const, 0x8, 8) | inferred |
| 314 | 0x69d518 | *((unique, 0xc200, 8)) = (unique, 0x10000995, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000995, 8) | exact |
| 315 | 0x69d518 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x118, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x118, 4) | inferred |
| 316 | 0x69d518 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x118, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x118, 4) | inferred |
| 317 | 0x69d518 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x118, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x118, 4) | inferred |
| 318 | 0x69d518 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x118, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x118, 4) | inferred |
| 319 | 0x69d518 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x118, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x118, 4) | inferred |
| 320 | 0x69d518 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x118, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x118, 4) | inferred |
| 321 | 0x69d518 | (unique, 0x100001a5, 8) = ptrsub((const, 0x0, 8), (const, 0xe28990, 8)) | (unique, 0x100001a5, 8) | (const, 0x0, 8), (const, 0xe28990, 8) | inferred |
| 322 | 0x69d518 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000923, 8), (const, 0x8, 8) | inferred |
| 323 | 0x69d518 | (unique, 0x10000995, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 4)) | (unique, 0x10000995, 8) | (unique, 0x100001a5, 8), (const, 0x0, 4) | inferred |
| 324 | 0x69d51c | (ram, 0xe289a0, 8) = copy((unique, 0x10000923, 8)) | (ram, 0xe289a0, 8) | (unique, 0x10000923, 8) | inferred |
| 325 | 0x69d520 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 326 | 0x69d520 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 327 | 0x69d520 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 328 | 0x69d520 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 329 | 0x69d520 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 330 | 0x69d520 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 331 | 0x69d520 | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 332 | 0x69d520 | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 333 | 0x69d520 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x670, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x670, 8) | inferred |
| 334 | 0x69d528 | (unique, 0x2800, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 335 | 0x69d528 | if ((unique, 0x2800, 1)) goto (ram, 0x69d538, 1) |  | (ram, 0x69d538, 1), (unique, 0x2800, 1) | inferred |
| 336 | 0x69d52c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 337 | 0x69d52c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x674, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x674, 8) | inferred |
| 338 | 0x69d534 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 339 | 0x69d534 | if ((unique, 0x2400, 1)) goto (ram, 0x69d578, 1) |  | (ram, 0x69d578, 1), (unique, 0x2400, 1) | inferred |
| 340 | 0x69d538 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x69d538 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 342 | 0x69d53c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x69d53c | if ((unique, 0x31600, 1)) goto (ram, 0x69d578, 1) |  | (ram, 0x69d578, 1), (unique, 0x31600, 1) | inferred |
| 344 | 0x69d540 | (unique, 0x1000099d, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (unique, 0x1000099d, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 345 | 0x69d540 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x140, 4) | inferred |
| 346 | 0x69d540 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x140, 4) | inferred |
| 347 | 0x69d540 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x140, 4) | inferred |
| 348 | 0x69d540 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x140, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x140, 4) | inferred |
| 349 | 0x69d540 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x140, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x140, 4) | inferred |
| 350 | 0x69d540 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x140, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x140, 4) | inferred |
| 351 | 0x69d540 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x140, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x140, 4) | inferred |
| 352 | 0x69d540 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x140, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x140, 4) | inferred |
| 353 | 0x69d540 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x140, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x140, 4) | inferred |
| 354 | 0x69d540 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x140, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x140, 4) | inferred |
| 355 | 0x69d540 | (register, 0x4000, 8) = cast((unique, 0x1000099d, 8)) | (register, 0x4000, 8) | (unique, 0x1000099d, 8) | inferred |
| 356 | 0x69d544 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x69d544 | if ((unique, 0x31600, 1)) goto (ram, 0x69d578, 1) |  | (ram, 0x69d578, 1), (unique, 0x31600, 1) | inferred |
| 358 | 0x69d54c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 359 | 0x69d54c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x148, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x148, 4) | inferred |
| 360 | 0x69d54c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x148, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x148, 4) | inferred |
| 361 | 0x69d54c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x148, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x148, 4) | inferred |
| 362 | 0x69d54c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x148, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x148, 4) | inferred |
| 363 | 0x69d54c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x148, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x148, 4) | inferred |
| 364 | 0x69d54c | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x148, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x148, 4) | inferred |
| 365 | 0x69d54c | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x148, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x148, 4) | inferred |
| 366 | 0x69d54c | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x69d54c | (unique, 0x10000573, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 368 | 0x69d54c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000573, 8), (const, 0x2, 8) | inferred |
| 369 | 0x69d550 | (ram, 0x3267a0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x3267a0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 370 | 0x69d550 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x14a, 4) | inferred |
| 371 | 0x69d550 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4) | inferred |
| 372 | 0x69d550 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4) | inferred |
| 373 | 0x69d550 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x14a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x14a, 4) | inferred |
| 374 | 0x69d550 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14a, 4) | inferred |
| 375 | 0x69d550 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x14a, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x14a, 4) | inferred |
| 376 | 0x69d550 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x14a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x14a, 4) | inferred |
| 377 | 0x69d550 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x14a, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x14a, 4) | inferred |
| 378 | 0x69d550 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x14a, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x14a, 4) | inferred |
| 379 | 0x69d550 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x14a, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x14a, 4) | inferred |
| 380 | 0x69d554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x69d554 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 382 | 0x69d558 | (unique, 0x10000515, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000515, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 383 | 0x69d558 | if ((unique, 0x10000515, 1)) goto (ram, 0x69d580, 1) |  | (ram, 0x69d580, 1), (unique, 0x10000515, 1) | inferred |
| 384 | 0x69d558 | (unique, 0x10000516, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (unique, 0x10000516, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 385 | 0x69d558 | (unique, 0x1000051e, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000051e, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 386 | 0x69d558 | (unique, 0x10000522, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000522, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 387 | 0x69d558 | (unique, 0x10000526, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (unique, 0x10000526, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 388 | 0x69d558 | (unique, 0x1000052a, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x1000052a, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 389 | 0x69d558 | (unique, 0x10000532, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (unique, 0x10000532, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 390 | 0x69d558 | (unique, 0x10000536, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (unique, 0x10000536, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 391 | 0x69d558 | (unique, 0x1000053a, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (unique, 0x1000053a, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1) | inferred |
| 392 | 0x69d558 | (unique, 0x1000053b, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (unique, 0x1000053b, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8) | inferred |
| 393 | 0x69d558 | (unique, 0x10000543, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (unique, 0x10000543, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8) | inferred |
| 394 | 0x69d558 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 395 | 0x69d564 | (ram, 0x31cac0, 8)((unique, 0x10000984, 8)) |  | (ram, 0x31cac0, 8), (unique, 0x10000984, 8) | inferred |
| 396 | 0x69d564 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1ec, 4) | inferred |
| 397 | 0x69d564 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1ec, 4) | inferred |
| 398 | 0x69d564 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1ec, 4) | inferred |
| 399 | 0x69d564 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1ec, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1ec, 4) | inferred |
| 400 | 0x69d564 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ec, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ec, 4) | inferred |
| 401 | 0x69d564 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1ec, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1ec, 4) | inferred |
| 402 | 0x69d564 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1ec, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1ec, 4) | inferred |
| 403 | 0x69d564 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x1ec, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x1ec, 4) | inferred |
| 404 | 0x69d564 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x1ec, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x1ec, 4) | inferred |
| 405 | 0x69d564 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x1ec, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x1ec, 4) | inferred |
| 406 | 0x69d564 | (unique, 0x10000984, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000984, 8) | (register, 0x4000, 8) | inferred |
| 407 | 0x69d568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x69d568 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 409 | 0x69d56c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 410 | 0x69d56c | if ((unique, 0x31400, 1)) goto (ram, 0x69d4a4, 1) |  | (ram, 0x69d4a4, 1), (unique, 0x31400, 1) | inferred |
| 411 | 0x69d578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x69d578 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 413 | 0x69d578 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 414 | 0x69d578 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 415 | 0x69d578 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0... | inferred |
| 416 | 0x69d578 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 417 | 0x69d578 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0... | inferred |
| 418 | 0x69d578 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0... | inferred |
| 419 | 0x69d578 | (ram, 0xdfe678, 1) = phi((ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0xdfe678, 1), (ram, 0... | inferred |
| 420 | 0x69d578 | (ram, 0xe289a0, 8) = phi((ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0xe289a0, 8), (ram, 0... | inferred |
| 421 | 0x69d578 | (ram, 0xe289d0, 8) = phi((ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0xe289d0, 8), (ram, 0... | inferred |
| 422 | 0x69d578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 423 | 0x69d580 | (unique, 0x100009a5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009a5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x69d580 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x69d580 | (unique, 0x10000583, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 426 | 0x69d580 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000583, 8), (const, 0x20, 8) | inferred |
| 427 | 0x69d580 | (register, 0x4000, 8) = cast((unique, 0x100009a5, 8)) | (register, 0x4000, 8) | (unique, 0x100009a5, 8) | inferred |
| 428 | 0x69d584 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 429 | 0x69d584 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000522, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000522, 4), (const, 0x198, 4) | inferred |
| 430 | 0x69d584 | (ram, 0x9beb48, 4) = indirect((unique, 0x10000526, 4), (const, 0x198, 4)) | (ram, 0x9beb48, 4) | (unique, 0x10000526, 4), (const, 0x198, 4) | inferred |
| 431 | 0x69d584 | (ram, 0xcba8e8, 8) = indirect((unique, 0x1000052a, 8), (const, 0x198, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x1000052a, 8), (const, 0x198, 4) | inferred |
| 432 | 0x69d584 | (ram, 0xcba9c4, 4) = indirect((unique, 0x10000532, 4), (const, 0x198, 4)) | (ram, 0xcba9c4, 4) | (unique, 0x10000532, 4), (const, 0x198, 4) | inferred |
| 433 | 0x69d584 | (ram, 0xdfe670, 4) = indirect((unique, 0x10000536, 4), (const, 0x198, 4)) | (ram, 0xdfe670, 4) | (unique, 0x10000536, 4), (const, 0x198, 4) | inferred |
| 434 | 0x69d584 | (ram, 0xdfe678, 1) = indirect((unique, 0x1000053a, 1), (const, 0x198, 4)) | (ram, 0xdfe678, 1) | (unique, 0x1000053a, 1), (const, 0x198, 4) | inferred |
| 435 | 0x69d584 | (ram, 0xe289a0, 8) = indirect((unique, 0x1000053b, 8), (const, 0x198, 4)) | (ram, 0xe289a0, 8) | (unique, 0x1000053b, 8), (const, 0x198, 4) | inferred |
| 436 | 0x69d584 | (ram, 0xe289d0, 8) = indirect((unique, 0x10000543, 8), (const, 0x198, 4)) | (ram, 0xe289d0, 8) | (unique, 0x10000543, 8), (const, 0x198, 4) | inferred |
| 437 | 0x69d58c | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 438 | 0x69d58c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x19b, 4) | inferred |
| 439 | 0x69d58c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x19b, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x19b, 4) | inferred |
| 440 | 0x69d58c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19b, 4) | inferred |
| 441 | 0x69d58c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x19b, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x19b, 4) | inferred |
| 442 | 0x69d58c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x19b, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x19b, 4) | inferred |
| 443 | 0x69d58c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x19b, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x19b, 4) | inferred |
| 444 | 0x69d58c | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x19b, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x19b, 4) | inferred |
| 445 | 0x69d58c | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x19b, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x19b, 4) | inferred |
| 446 | 0x69d59c | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 447 | 0x69d59c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1a0, 4) | inferred |
| 448 | 0x69d59c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1a0, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1a0, 4) | inferred |
| 449 | 0x69d59c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a0, 4) | inferred |
| 450 | 0x69d59c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1a0, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1a0, 4) | inferred |
| 451 | 0x69d59c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1a0, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1a0, 4) | inferred |
| 452 | 0x69d59c | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x1a0, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x1a0, 4) | inferred |
| 453 | 0x69d59c | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x1a0, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x1a0, 4) | inferred |
| 454 | 0x69d59c | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x1a0, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x1a0, 4) | inferred |
| 455 | 0x69d5a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x69d5a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 457 | 0x69d5a4 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 458 | 0x69d5a8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 459 | 0x69d5ac | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100009ad, 8) | exact |
| 460 | 0x69d5ac | (unique, 0x10000325, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000325, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 461 | 0x69d5ac | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000325, 8), (const, 0x8, 8) | inferred |
| 462 | 0x69d5ac | (unique, 0x10000793, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000793, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 463 | 0x69d5ac | (unique, 0x1000079b, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x0, 8)) | (unique, 0x1000079b, 8) | (unique, 0x10000793, 8), (const, 0x0, 8) | inferred |
| 464 | 0x69d5ac | (unique, 0x100007a3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x100007a3, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 465 | 0x69d5ac | (unique, 0x100007ab, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0x4, 8)) | (unique, 0x100007ab, 8) | (unique, 0x100007a3, 8), (const, 0x4, 8) | inferred |
| 466 | 0x69d5ac | (unique, 0x100007b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007b3, 4) | (const, 0x1b1, 4), (unique, 0x1000079b, 8) | exact |
| 467 | 0x69d5ac | (unique, 0x100007b7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007b7, 4) | (const, 0x1b1, 4), (unique, 0x100007ab, 8) | exact |
| 468 | 0x69d5ac | (unique, 0x100009ad, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x100009ad, 8) | (unique, 0x100000d8, 8) | inferred |
| 469 | 0x69d5b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x69d5b0 | (unique, 0x10000335, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 471 | 0x69d5b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x8, 8) | inferred |
| 472 | 0x69d5c0 | *((unique, 0x100009b5, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100009b5, 8), (register, 0x5008, 8) | exact |
| 473 | 0x69d5c0 | *((unique, 0x100007cb, 8)) = (unique, 0x100007b3, 4) |  | (const, 0x1b1, 4), (unique, 0x100007cb, 8), (unique, 0x100007b3, 4) | exact |
| 474 | 0x69d5c0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x375, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x375, 4) | inferred |
| 475 | 0x69d5c0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x376, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x376, 4) | inferred |
| 476 | 0x69d5c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x375, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x375, 4) | inferred |
| 477 | 0x69d5c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x376, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x376, 4) | inferred |
| 478 | 0x69d5c0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x375, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x375, 4) | inferred |
| 479 | 0x69d5c0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x376, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x376, 4) | inferred |
| 480 | 0x69d5c0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x375, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x375, 4) | inferred |
| 481 | 0x69d5c0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x376, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x376, 4) | inferred |
| 482 | 0x69d5c0 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x375, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x375, 4) | inferred |
| 483 | 0x69d5c0 | (ram, 0xdfe678, 1) = indirect((ram, 0xdfe678, 1), (const, 0x376, 4)) | (ram, 0xdfe678, 1) | (ram, 0xdfe678, 1), (const, 0x376, 4) | inferred |
| 484 | 0x69d5c0 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x375, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x375, 4) | inferred |
| 485 | 0x69d5c0 | (ram, 0xe289a0, 8) = indirect((ram, 0xe289a0, 8), (const, 0x376, 4)) | (ram, 0xe289a0, 8) | (ram, 0xe289a0, 8), (const, 0x376, 4) | inferred |
| 486 | 0x69d5c0 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x375, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x375, 4) | inferred |
| 487 | 0x69d5c0 | (ram, 0xe289d0, 8) = indirect((ram, 0xe289d0, 8), (const, 0x376, 4)) | (ram, 0xe289d0, 8) | (ram, 0xe289d0, 8), (const, 0x376, 4) | inferred |
| 488 | 0x69d5c0 | (unique, 0x10000355, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000355, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 489 | 0x69d5c0 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x30, 8)) | (unique, 0x100005ab, 8) | (unique, 0x10000355, 8), (const, 0x30, 8) | inferred |
| 490 | 0x69d5c0 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x8, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100005ab, 8), (const, 0x8, 8) | inferred |
| 491 | 0x69d5c0 | (unique, 0x100007bb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100007bb, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 492 | 0x69d5c0 | (unique, 0x100007c3, 8) = ptrsub((unique, 0x100007bb, 8), (const, 0x30, 8)) | (unique, 0x100007c3, 8) | (unique, 0x100007bb, 8), (const, 0x30, 8) | inferred |
| 493 | 0x69d5c0 | (unique, 0x100007cb, 8) = ptrsub((unique, 0x100007c3, 8), (const, 0x0, 8)) | (unique, 0x100007cb, 8) | (unique, 0x100007c3, 8), (const, 0x0, 8) | inferred |
| 494 | 0x69d5c0 | (unique, 0x100007d3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100007d3, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 495 | 0x69d5c0 | (unique, 0x100007db, 8) = ptrsub((unique, 0x100007d3, 8), (const, 0x30, 8)) | (unique, 0x100007db, 8) | (unique, 0x100007d3, 8), (const, 0x30, 8) | inferred |
| 496 | 0x69d5c0 | (unique, 0x100007e3, 8) = ptrsub((unique, 0x100007db, 8), (const, 0x4, 8)) | (unique, 0x100007e3, 8) | (unique, 0x100007db, 8), (const, 0x4, 8) | inferred |
| 497 | 0x69d5c0 | *((unique, 0x100007e3, 8)) = (unique, 0x100007b7, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e3, 8), (unique, 0x100007b7, 4) | exact |
| 498 | 0x69d5c0 | (unique, 0x100009b5, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x100009b5, 8) | (unique, 0x100000f8, 8) | inferred |
| 499 | 0x69d5c4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100009bd, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x69d3b8\n0x69d3e0"]
    BB1["Block 1\n0x69d650\n0x69d660"]
    BB2["Block 2\n0x69d3e4\n0x69d3f4"]
    BB3["Block 3\n0x69d3f8\n0x69d40c"]
    BB4["Block 4\n0x69d410\n0x69d418"]
    BB5["Block 5\n0x69d650\n0x69d660"]
    BB6["Block 6\n0x69d41c\n0x69d428"]
    BB7["Block 7\n0x69d42c\n0x69d438"]
    BB8["Block 8\n0x69d650\n0x69d660"]
    BB9["Block 9\n0x69d43c\n0x69d444"]
    BB10["Block 10\n0x69d650\n0x69d660"]
    BB11["Block 11\n0x69d448\n0x69d448"]
    BB12["Block 12\n0x69d44c\n0x69d450"]
    BB13["Block 13\n0x69d454\n0x69d464"]
    BB14["Block 14\n0x69d468\n0x69d478"]
    BB15["Block 15\n0x69d664\n0x69d668"]
    BB16["Block 16\n0x69d650\n0x69d660"]
    BB17["Block 17\n0x69d66c\n0x69d678"]
    BB18["Block 18\n0x69d67c\n0x69d684"]
    BB19["Block 19\n0x69d688\n0x69d690"]
    BB20["Block 20\n0x69d694\n0x69d6c0"]
    BB21["Block 21\n0x69d6c0\n0x69d6c0"]
    BB22["Block 22\n0x69d6c0\n0x69d6dc"]
    BB23["Block 23\n0x69d6dc\n0x69d6dc"]
    BB24["Block 24\n0x69d6dc\n0x69d6f4"]
    BB25["Block 25\n0x69d6f4\n0x69d6f4"]
    BB26["Block 26\n0x69d6f8\n0x69d700"]
    BB27["Block 27\n0x69d700\n0x69d700"]
    BB28["Block 28\n0x69d704\n0x69d720"]
    BB29["Block 29\n0x69d73c\n0x69d748"]
    BB30["Block 30\n0x69d724\n0x69d738"]
    BB31["Block 31\n0x69d74c\n0x69d754"]
    BB32["Block 32\n0x69d650\n0x69d660"]
    BB33["Block 33\n0x69d47c\n0x69d480"]
    BB34["Block 34\n0x69d560\n0x69d56c"]
    BB35["Block 35\n0x69d484\n0x69d4a0"]
    BB36["Block 36\n0x69d4a4\n0x69d4ac"]
    BB37["Block 37\n0x69d4b0\n0x69d4b4"]
    BB38["Block 38\n0x69d4b8\n0x69d4bc"]
    BB39["Block 39\n0x69d4c0\n0x69d4c8"]
    BB40["Block 40\n0x69d4cc\n0x69d4d8"]
    BB41["Block 41\n0x69d4dc\n0x69d4f0"]
    BB42["Block 42\n0x69d4f4\n0x69d51c"]
    BB43["Block 43\n0x69d520\n0x69d528"]
    BB44["Block 44\n0x69d52c\n0x69d534"]
    BB45["Block 45\n0x69d538\n0x69d53c"]
    BB46["Block 46\n0x69d540\n0x69d544"]
    BB47["Block 47\n0x69d548\n0x69d558"]
    BB48["Block 48\n0x69d578\n0x69d57c"]
    BB49["Block 49\n0x69d558\n0x69d558"]
    BB50["Block 50\n0x69d580\n0x69d60c"]
    BB51["Block 51\n0x69d610\n0x69d618"]
    BB52["Block 52\n0x69d61c\n0x69d628"]
    BB53["Block 53\n0x69d62c\n0x69d640"]
    BB54["Block 54\n0x69d644\n0x69d64c"]
    BB55["Block 55\n0x69d650\n0x69d660"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB55
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB55
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB55
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB55
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB55
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB55
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69d3b8 | 0x69d3e0 | 0 | 2 |
| 1 | 0x69d650 | 0x69d660 | 1 | 0 |
| 2 | 0x69d3e4 | 0x69d3f4 | 1 | 2 |
| 3 | 0x69d3f8 | 0x69d40c | 1 | 1 |
| 4 | 0x69d410 | 0x69d418 | 2 | 2 |
| 5 | 0x69d650 | 0x69d660 | 1 | 0 |
| 6 | 0x69d41c | 0x69d428 | 1 | 2 |
| 7 | 0x69d42c | 0x69d438 | 1 | 2 |
| 8 | 0x69d650 | 0x69d660 | 1 | 0 |
| 9 | 0x69d43c | 0x69d444 | 1 | 2 |
| 10 | 0x69d650 | 0x69d660 | 1 | 0 |
| 11 | 0x69d448 | 0x69d448 | 2 | 2 |
| 12 | 0x69d44c | 0x69d450 | 1 | 2 |
| 13 | 0x69d454 | 0x69d464 | 1 | 2 |
| 14 | 0x69d468 | 0x69d478 | 1 | 2 |
| 15 | 0x69d664 | 0x69d668 | 1 | 2 |
| 16 | 0x69d650 | 0x69d660 | 1 | 0 |
| 17 | 0x69d66c | 0x69d678 | 1 | 2 |
| 18 | 0x69d67c | 0x69d684 | 1 | 2 |
| 19 | 0x69d688 | 0x69d690 | 1 | 2 |
| 20 | 0x69d694 | 0x69d6c0 | 1 | 2 |
| 21 | 0x69d6c0 | 0x69d6c0 | 1 | 1 |
| 22 | 0x69d6c0 | 0x69d6dc | 2 | 2 |
| 23 | 0x69d6dc | 0x69d6dc | 1 | 1 |
| 24 | 0x69d6dc | 0x69d6f4 | 2 | 2 |
| 25 | 0x69d6f4 | 0x69d6f4 | 1 | 1 |
| 26 | 0x69d6f8 | 0x69d700 | 2 | 2 |
| 27 | 0x69d700 | 0x69d700 | 1 | 1 |
| 28 | 0x69d704 | 0x69d720 | 2 | 2 |
| 29 | 0x69d73c | 0x69d748 | 1 | 1 |
| 30 | 0x69d724 | 0x69d738 | 1 | 1 |
| 31 | 0x69d74c | 0x69d754 | 2 | 2 |
| 32 | 0x69d650 | 0x69d660 | 1 | 0 |
| 33 | 0x69d47c | 0x69d480 | 8 | 2 |
| 34 | 0x69d560 | 0x69d56c | 1 | 2 |
| 35 | 0x69d484 | 0x69d4a0 | 1 | 2 |
| 36 | 0x69d4a4 | 0x69d4ac | 2 | 2 |
| 37 | 0x69d4b0 | 0x69d4b4 | 3 | 2 |
| 38 | 0x69d4b8 | 0x69d4bc | 1 | 2 |
| 39 | 0x69d4c0 | 0x69d4c8 | 1 | 2 |
| 40 | 0x69d4cc | 0x69d4d8 | 2 | 2 |
| 41 | 0x69d4dc | 0x69d4f0 | 1 | 2 |
| 42 | 0x69d4f4 | 0x69d51c | 1 | 1 |
| 43 | 0x69d520 | 0x69d528 | 2 | 2 |
| 44 | 0x69d52c | 0x69d534 | 1 | 2 |
| 45 | 0x69d538 | 0x69d53c | 2 | 2 |
| 46 | 0x69d540 | 0x69d544 | 1 | 2 |
| 47 | 0x69d548 | 0x69d558 | 1 | 1 |
| 48 | 0x69d578 | 0x69d57c | 7 | 1 |
| 49 | 0x69d558 | 0x69d558 | 2 | 2 |
| 50 | 0x69d580 | 0x69d60c | 1 | 1 |
| 51 | 0x69d610 | 0x69d618 | 2 | 2 |
| 52 | 0x69d61c | 0x69d628 | 1 | 1 |
| 53 | 0x69d62c | 0x69d640 | 2 | 2 |
| 54 | 0x69d644 | 0x69d64c | 1 | 1 |
| 55 | 0x69d650 | 0x69d660 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x69d3b8\n0x69d3e3"]
    BB1["Block 1\n0x69d3e4\n0x69d3f7"]
    BB2["Block 2\n0x69d3f8\n0x69d40f"]
    BB3["Block 3\n0x69d410\n0x69d41b"]
    BB4["Block 4\n0x69d41c\n0x69d42b"]
    BB5["Block 5\n0x69d42c\n0x69d43b"]
    BB6["Block 6\n0x69d43c\n0x69d447"]
    BB7["Block 7\n0x69d448\n0x69d44b"]
    BB8["Block 8\n0x69d44c\n0x69d453"]
    BB9["Block 9\n0x69d454\n0x69d467"]
    BB10["Block 10\n0x69d468\n0x69d47b"]
    BB11["Block 11\n0x69d47c\n0x69d483"]
    BB12["Block 12\n0x69d484\n0x69d4a3"]
    BB13["Block 13\n0x69d4a4\n0x69d4af"]
    BB14["Block 14\n0x69d4b0\n0x69d4b7"]
    BB15["Block 15\n0x69d4b8\n0x69d4bf"]
    BB16["Block 16\n0x69d4c0\n0x69d4cb"]
    BB17["Block 17\n0x69d4cc\n0x69d4db"]
    BB18["Block 18\n0x69d4dc\n0x69d4f3"]
    BB19["Block 19\n0x69d4f4\n0x69d51f"]
    BB20["Block 20\n0x69d520\n0x69d52b"]
    BB21["Block 21\n0x69d52c\n0x69d537"]
    BB22["Block 22\n0x69d538\n0x69d53f"]
    BB23["Block 23\n0x69d540\n0x69d547"]
    BB24["Block 24\n0x69d548\n0x69d55b"]
    BB25["Block 25\n0x69d55c\n0x69d55f"]
    BB26["Block 26\n0x69d560\n0x69d56f"]
    BB27["Block 27\n0x69d570\n0x69d577"]
    BB28["Block 28\n0x69d578\n0x69d57f"]
    BB29["Block 29\n0x69d580\n0x69d60f"]
    BB30["Block 30\n0x69d610\n0x69d61b"]
    BB31["Block 31\n0x69d61c\n0x69d62b"]
    BB32["Block 32\n0x69d62c\n0x69d643"]
    BB33["Block 33\n0x69d644\n0x69d64f"]
    BB34["Block 34\n0x69d650\n0x69d663"]
    BB35["Block 35\n0x69d664\n0x69d66b"]
    BB36["Block 36\n0x69d66c\n0x69d67b"]
    BB37["Block 37\n0x69d67c\n0x69d687"]
    BB38["Block 38\n0x69d688\n0x69d693"]
    BB39["Block 39\n0x69d694\n0x69d723"]
    BB40["Block 40\n0x69d724\n0x69d73b"]
    BB41["Block 41\n0x69d73c\n0x69d74b"]
    BB42["Block 42\n0x69d74c\n0x69d757"]
    BB43["Block 43\n0x69d758\n0x69d75b"]
    BB0 -->|"CONDITIONAL JUMP"| BB34
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB34
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB34
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB34
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB35
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"CONDITIONAL JUMP"| BB13
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB14
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB35 -->|"CONDITIONAL JUMP"| BB34
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB11
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB11
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB11
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB11
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69d3b8 | 0x69d3e3 | 11 |
| 1 | 0x69d3e4 | 0x69d3f7 | 5 |
| 2 | 0x69d3f8 | 0x69d40f | 6 |
| 3 | 0x69d410 | 0x69d41b | 3 |
| 4 | 0x69d41c | 0x69d42b | 4 |
| 5 | 0x69d42c | 0x69d43b | 4 |
| 6 | 0x69d43c | 0x69d447 | 3 |
| 7 | 0x69d448 | 0x69d44b | 1 |
| 8 | 0x69d44c | 0x69d453 | 2 |
| 9 | 0x69d454 | 0x69d467 | 5 |
| 10 | 0x69d468 | 0x69d47b | 5 |
| 11 | 0x69d47c | 0x69d483 | 2 |
| 12 | 0x69d484 | 0x69d4a3 | 8 |
| 13 | 0x69d4a4 | 0x69d4af | 3 |
| 14 | 0x69d4b0 | 0x69d4b7 | 2 |
| 15 | 0x69d4b8 | 0x69d4bf | 2 |
| 16 | 0x69d4c0 | 0x69d4cb | 3 |
| 17 | 0x69d4cc | 0x69d4db | 4 |
| 18 | 0x69d4dc | 0x69d4f3 | 6 |
| 19 | 0x69d4f4 | 0x69d51f | 11 |
| 20 | 0x69d520 | 0x69d52b | 3 |
| 21 | 0x69d52c | 0x69d537 | 3 |
| 22 | 0x69d538 | 0x69d53f | 2 |
| 23 | 0x69d540 | 0x69d547 | 2 |
| 24 | 0x69d548 | 0x69d55b | 5 |
| 25 | 0x69d55c | 0x69d55f | 1 |
| 26 | 0x69d560 | 0x69d56f | 4 |
| 27 | 0x69d570 | 0x69d577 | 2 |
| 28 | 0x69d578 | 0x69d57f | 2 |
| 29 | 0x69d580 | 0x69d60f | 36 |
| 30 | 0x69d610 | 0x69d61b | 3 |
| 31 | 0x69d61c | 0x69d62b | 4 |
| 32 | 0x69d62c | 0x69d643 | 6 |
| 33 | 0x69d644 | 0x69d64f | 3 |
| 34 | 0x69d650 | 0x69d663 | 5 |
| 35 | 0x69d664 | 0x69d66b | 2 |
| 36 | 0x69d66c | 0x69d67b | 4 |
| 37 | 0x69d67c | 0x69d687 | 3 |
| 38 | 0x69d688 | 0x69d693 | 3 |
| 39 | 0x69d694 | 0x69d723 | 36 |
| 40 | 0x69d724 | 0x69d73b | 6 |
| 41 | 0x69d73c | 0x69d74b | 4 |
| 42 | 0x69d74c | 0x69d757 | 3 |
| 43 | 0x69d758 | 0x69d75b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 9 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 33 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 33 | 48 |
| 33 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x3260e0, 8) |
| call_arg | callee: (ram, 0x31f4f0, 8) |
| call_arg | callee: (ram, 0x328450, 8) |
| call_arg | callee: (ram, 0x31cac0, 8) |
| call_arg | callee: (ram, 0x3242e0, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| global_write | addr: (unique, 0x1000027d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| call_arg | callee: (ram, 0x31cac0, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| global_write | addr: (unique, 0x100009b5, 8) |
| global_write | addr: (unique, 0x100007cb, 8) |
| global_write | addr: (unique, 0x100007e3, 8) |
| global_write | addr: (unique, 0x100009c5, 8) |
| global_write | addr: (unique, 0x10000823, 8) |
| global_write | addr: (unique, 0x1000083b, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    RwRenderStateGet_callee["RwRenderStateGet"]
    Render -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    Render -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    Render -->|"call"| FindActiveTaskByType_callee
    IsVisionFXActive_callee["IsVisionFXActive"]
    Render -->|"call"| IsVisionFXActive_callee
    InfraredVisionStoreAndSetLightsForHeatObjects_callee["InfraredVisionStoreAndSetLightsForHeatObjects"]
    Render -->|"call"| InfraredVisionStoreAndSetLightsForHeatObjects_callee
    NightVisionSetLights_callee["NightVisionSetLights"]
    Render -->|"call"| NightVisionSetLights_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    InfraredVisionRestoreLightsForHeatObjects_callee["InfraredVisionRestoreLightsForHeatObjects"]
    Render -->|"call"| InfraredVisionRestoreLightsForHeatObjects_callee
    GetTaskSwim_callee["GetTaskSwim"]
    Render -->|"call"| GetTaskSwim_callee
    GetTaskHold_callee["GetTaskHold"]
    Render -->|"call"| GetTaskHold_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    Render -->|"call"| SetComponentAtomicAlpha_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    Render -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    Render -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    Render -->|"call"| RpHAnimIDGetIndex_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    Render -->|"call"| RwV3dTransformPoints_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    Render -->|"call"| RwFrameUpdateObjects_callee
    RpClumpRender_callee["RpClumpRender"]
    Render -->|"call"| RpClumpRender_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    Render -->|"call"| GetTaskJetPack_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    Render -->|"call"| GetTaskJetPack_callee
    RenderJetPack_callee["RenderJetPack"]
    Render -->|"call"| RenderJetPack_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x69d400` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x69d40c` | No | Yes | RwRenderStateSet |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69d460` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69d474` | No | Yes | FindActiveTaskByType |
| `IsVisionFXActive` | `CPostEffects` | `0x3260e0` | `0x69d47c` | No | Yes | IsVisionFXActive |
| `InfraredVisionStoreAndSetLightsForHeatObjects` | `CPostEffects` | `0x31f4f0` | `0x69d488` | No | Yes | InfraredVisionStoreAndSetLightsForHeatObjects |
| `NightVisionSetLights` | `CPostEffects` | `0x328450` | `0x69d48c` | No | Yes | NightVisionSetLights |
| `Render` | `CEntity` | `0x31cac0` | `0x69d494` | No | Yes | Render |
| `InfraredVisionRestoreLightsForHeatObjects` | `CPostEffects` | `0x3242e0` | `0x69d498` | No | Yes | InfraredVisionRestoreLightsForHeatObjects |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x69d4c4` | No | Yes | GetTaskSwim |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x69d4d4` | No | Yes | GetTaskHold |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x69d540` | No | Yes | GetFirstObject |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x69d550` | No | Yes | SetComponentAtomicAlpha |
| `Render` | `CEntity` | `0x31cac0` | `0x69d564` | No | Yes | Render |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x69d584` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69d58c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69d59c` | No | Yes | RpHAnimIDGetIndex |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x69d5ec` | No | Yes | RwV3dTransformPoints |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x69d604` | No | Yes | RwFrameUpdateObjects |
| `RpClumpRender` | `—` | `0x3265c0` | `0x69d60c` | No | Yes | RpClumpRender |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x69d614` | No | Yes | GetTaskJetPack |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x69d620` | No | Yes | GetTaskJetPack |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x31fd80` | `0x69d628` | No | Yes | RenderJetPack |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x69d64c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cd60` | — | — | INDIRECTION | No | Yes |
| `0x8e2b20` | — | — | DATA | No | Yes |
| `0x931c40` | — | — | DATA | No | Yes |
| `0x931d28` | — | — | DATA | No | Yes |
| `0x931ed8` | — | — | DATA | No | Yes |
| `0x931fc8` | — | — | DATA | No | Yes |
| `0x933190` | — | — | DATA | No | Yes |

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
