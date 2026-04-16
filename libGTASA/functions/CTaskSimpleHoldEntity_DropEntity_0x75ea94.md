# Function: `DropEntity`

> **Qualified Name:** `CTaskSimpleHoldEntity::DropEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75ea94` |
| **Signature** | `void DropEntity(CTaskSimpleHoldEntity * this, CPed * pPed, bool bAtSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 238 |
| **Body Range** | `0x75ea94` .. `0x75ee4b` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1166
DWARF DIE: 106393a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DropEntity(CTaskSimpleHoldEntity * this, CPed * pPed, bool bAtSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75ea94
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void DropEntity(CTaskSimpleHoldEntity * this, CPed * pPed, bool bAtSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * TYPE: float | float
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: _func_int * * | _func_int
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwObject * | RwObject
 * TYPE: undefined4 | undefined4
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
 * TYPE: /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEve | /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEvent   13   super_CEvent   ""
   13   bool   1   m_bWitnessedFirstHand   ""
   14   int16   2   m_iTaskType   ""
   16   int16   2   m_iFacialTaskType   ""
}
Length: 24 Alignment: 1
 * TYPE: CPhysical * | CPhysical
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CColModel * | CColModel
 * TYPE: undefined8 | undefined8
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1166
   DWARF DIE: 106393a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DropEntity(CTaskSimpleHoldEntity * this, CPed * pPed, bool
   bAtSpeed) */

void __thiscall
CTaskSimpleHoldEntity::DropEntity(CTaskSimpleHoldEntity *this,CPed *pPed,bool bAtSpeed)

{
  RwMatrix *pMatrix;
  CSimpleTransform *pCVar1;
  char cVar2;
  byte bVar3;
  RwReal RVar4;
  int iVar5;
  uint uVar6;
  CEventGroup *this_00;
  CColModel *pCVar7;
  undefined4 uVar8;
  CEntity *pCVar9;
  undefined4 uVar13;
  _func_int **pp_Var10;
  CMatrix *pCVar11;
  RwObject *pRVar12;
  CFlags CVar14;
  CEntity **ppAddress;
  CPhysical *this_01;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CEventEditableResponse local_88;
  CPed *local_70;
  undefined8 uStack_68;
  undefined1[12] local_60;
  undefined4 uStack_5c;
  float fStack_58;
  
  ppAddress = &this->m_pHoldEntity;
  pCVar9 = *ppAddress;
  if (pCVar9 == (CEntity *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bPlaceOnGroundAtPlayersFeet@[???] */
  pCVar9->m_nFlags = (CFlags)((ulong)pCVar9->m_nFlags | 1);
  this_01 = (CPhysical *)*ppAddress;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  if (((byte)(this_01->super_CEntity).m_info & 7) != 4) goto LAB_0075ee20;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CObject * pObj@[???] */
  this_01->m_pNOCollisionVehicle = (CEntity *)pPed;
  if ((((uint)this_01->m_nPhysicalFlags >> 2 & 1) == 0) || (!bAtSpeed)) {
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
    this_01->m_nPhysicalFlags = (CPhysicalFlags)((uint)this_01->m_nPhysicalFlags & 0xfdffffff);
    if (bAtSpeed) {
      if (((ulong)(this_01->super_CEntity).m_nFlags & 0x40004) != 0) {
        (*(this_01->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(this_01,0);
        CPhysical::AddToMovingList(this_01);
      }
      (this_01->m_vecMoveSpeed).super_RwV3d.z = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z
      ;
      RVar4 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      (this_01->m_vecMoveSpeed).super_RwV3d.x = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x
      ;
      (this_01->m_vecMoveSpeed).super_RwV3d.y = RVar4;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar5 = rand();
      pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar17 = (this_01->m_vecMoveSpeed).super_RwV3d.y;
      fVar16 = (this_01->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar18 = pCVar11->yy;
      fVar19 = pCVar11->zy;
      fVar15 = (float)iVar5 * 4.656613e-10 * 0.03 + 0.03;
      (this_01->m_vecMoveSpeed).super_RwV3d.x =
           (this_01->m_vecMoveSpeed).super_RwV3d.x + fVar15 * pCVar11->xy;
      (this_01->m_vecMoveSpeed).super_RwV3d.y = fVar17 + fVar15 * fVar18;
      (this_01->m_vecMoveSpeed).super_RwV3d.z = fVar16 + fVar15 * fVar19;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar5 = rand();
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar15 = (float)iVar5 * 4.656613e-10 * 0.06 + -0.03;
      fVar17 = (this_01->m_vecMoveSpeed).super_RwV3d.x + fVar15 * pCVar11->xx;
      fVar16 = (this_01->m_vecMoveSpeed).super_RwV3d.y + fVar15 * pCVar11->yx;
      fVar15 = (this_01->m_vecMoveSpeed).super_RwV3d.z + fVar15 * pCVar11->zx;
      (this_01->m_vecMoveSpeed).super_RwV3d.x = fVar17;
      (this_01->m_vecMoveSpeed).super_RwV3d.y = fVar16;
      (this_01->m_vecMoveSpeed).super_RwV3d.z = fVar15;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar18 = pCVar11->yz;
      fVar19 = pCVar11->zz;
      pp_Var10 = (this_01->super_CEntity).super_CPlaceable._vptr_CPlaceable;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      (this_01->m_vecMoveSpeed).super_RwV3d.x = fVar17 + pCVar11->xz * 0.01;
      (this_01->m_vecMoveSpeed).super_RwV3d.y = fVar16 + fVar18 * 0.01;
      (this_01->m_vecMoveSpeed).super_RwV3d.z = fVar15 + fVar19 * 0.01;
      uVar6 = (*pp_Var10[0xe])(this_01,0);
      goto LAB_0075ec70;
    }
    (this_01->m_vecMoveSpeed).super_RwV3d.x = 0.0;
    (this_01->m_vecMoveSpeed).super_RwV3d.y = 0.0;
    (this_01->m_vecMoveSpeed).super_RwV3d.z = 0.0;
    bVar3 = *(byte *)((long)&this_01[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                             super_RwV3d.y + 1);
joined_r0x0075ec9c:
    uVar6 = 0;
  }
  else if ((*(byte *)((long)&this_01[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                             super_RwV3d.y + 1) >> 5 & 1) == 0) {
    cVar2 = *(char *)&this_01[1].super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
                      x;
    uVar6 = 1;
    if (cVar2 != '\x02') {
      if (cVar2 != '\x03') {
        if (cVar2 == '\x06') goto LAB_0075ec70;
        CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
      }
      CVar14 = (this_01->super_CEntity).m_nFlags;
      *(undefined1 *)
       &this_01[1].super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x = 3;
      *(undefined4 *)((long)&this_01[1].super_CEntity.super_CPlaceable.m_pMat + 4) = 0;
      (this_01->super_CEntity).m_nFlags = (CFlags)((ulong)CVar14 & 0xffffffffffffff7e);
      bVar3 = *(byte *)((long)&this_01[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                               super_RwV3d.y + 1);
      goto joined_r0x0075ec9c;
    }
LAB_0075ec70:
    bVar3 = *(byte *)((long)&this_01[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                             super_RwV3d.y + 1);
  }
  else {
    uVar6 = 1;
    bVar3 = *(byte *)((long)&this_01[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                             super_RwV3d.y + 1);
  }
  if (((bVar3 >> 5 & 1) != 0) && (pPed->m_pPlayerData != (CPlayerPedData *)0x0 && bAtSpeed)) {
                    /* Begin: lexical_block_0_1_13
                       Unresolved local var: CEventSoundQuiet eventNoise@[???]
                       Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
    CEventEditableResponse::CEventEditableResponse(&local_88);
    uStack_68 = 0xffffffff42700000;
    local_60 = 0;
    uStack_5c = 0;
    fStack_58 = 0.0;
    local_88.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
    local_70 = pPed;
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_70);
    if (uStack_68._4_4_ == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uStack_68 = CONCAT44(CTimer::m_snTimeInMilliseconds,(undefined4)uStack_68);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (local_70->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(local_70->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar11->tx;
      }
      fStack_58 = (pCVar1->m_translate).super_RwV3d.z;
      uVar8 = (pCVar1->m_translate).super_RwV3d.x;
      uVar13 = (pCVar1->m_translate).super_RwV3d.y;
      local_60 = uVar8;
      uStack_5c = uVar13;
    }
    this_00 = &GetEventGlobalGroup()->super_CEventGroup;
    CEventGroup::Add(this_00,&local_88.super_CEvent,false);
                    /* Begin: inline void ~CEventSoundQuiet(CEventSoundQuiet * this) */
    local_88.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
    if (local_70 != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)local_70,(CEntity **)&local_70);
    }
    CEvent::~CEvent(&local_88.super_CEvent);
  }
  if ((uVar6 & 1) != 0) {
                    /* Begin: lexical_block_0_1_15
                       Unresolved local var: CVector vecPos@[???] */
    pp_Var10 = (this_01->super_CEntity).super_CPlaceable._vptr_CPlaceable;
    (this_01->m_vecMoveSpeed).super_RwV3d.x = 0.0;
    (this_01->m_vecMoveSpeed).super_RwV3d.y = 0.0;
    (this_01->m_vecMoveSpeed).super_RwV3d.z = 0.0;
    (*pp_Var10[5])(this_01,1);
    CPhysical::RemoveFromMovingList(this_01);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
    fVar16 = (pCVar1->m_translate).super_RwV3d.z;
    fVar15 = (pCVar1->m_translate).super_RwV3d.x;
    fVar17 = (pCVar1->m_translate).super_RwV3d.y;
    pCVar7 = CEntity::GetColModel((CEntity *)this_01);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar11 = (this_01->super_CEntity).super_CPlaceable.m_pMat;
    fVar16 = (fVar16 + -1.0) - (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    if (pCVar11 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this_01->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.x = fVar15;
      (this_01->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.y = fVar17;
      (this_01->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.z = fVar16;
      pRVar12 = (this_01->super_CEntity).m_pRwObject;
    }
    else {
      pCVar11->tx = fVar15;
      ((this_01->super_CEntity).super_CPlaceable.m_pMat)->ty = fVar17;
      ((this_01->super_CEntity).super_CPlaceable.m_pMat)->tz = fVar16;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      pRVar12 = (this_01->super_CEntity).m_pRwObject;
    }
    if (pRVar12 != (RwObject *)0x0) {
                    /* Begin: lexical_block_0_1_15_2_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar11 = (this_01->super_CEntity).super_CPlaceable.m_pMat;
      pMatrix = (RwMatrix *)((long)pRVar12->parent + 0x20);
      if (pCVar11 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(this_01->super_CEntity).super_CPlaceable.m_transform,pMatrix);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar11,pMatrix);
      }
    }
    CEntity::UpdateRwFrame((CEntity *)this_01);
  }
LAB_0075ee20:
  CEntity::CleanUpOldReference(*ppAddress,ppAddress);
  *ppAddress = (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75eab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1 | `0x75eab4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75eabc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x75eabc` | **CBRANCH** | `` | `(ram, 0x75ee30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x75eac0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x75eac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75eac4` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000eb0, 8), (const, 0x1, 8)` | Bitwise OR |
| 7 | `0x75eac4` | **CAST** | `(unique, 0x10000eb0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 8 | `0x75eac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000eb8, 8)` | Store value to memory address |
| 9 | `0x75eac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x75eac8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x75eac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75eac8` | **CAST** | `(unique, 0x10000eb8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 13 | `0x75eacc` | **LOAD** | `(unique, 0x10000ec0, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 14 | `0x75eacc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000ec0, 8)` | Type cast without changing bit representation |
| 15 | `0x75ead0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x75ead0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75ead0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75ead4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ec8, 1), (const, 0x7, 1)` | Bitwise AND |
| 19 | `0x75ead4` | **CAST** | `(unique, 0x10000ec8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 20 | `0x75ead8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 21 | `0x75eadc` | **CBRANCH** | `` | `(ram, 0x75ee20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x75eae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x75eae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75eae4` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 25 | `0x75eae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ec9, 8)` | Store value to memory address |
| 26 | `0x75eae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x75eae8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x75eae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75eae8` | **CAST** | `(unique, 0x10000ec9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x75eaec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000ed1, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x75eaec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 32 | `0x75eaec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x75eaec` | **CBRANCH** | `` | `(ram, 0x75eb5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x75eaec` | **CAST** | `(unique, 0x10000ed1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 35 | `0x75eaf0` | **CBRANCH** | `` | `(ram, 0x75eb5c, 1), (unique, 0x3f800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x75eaf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x75eaf4` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x75eaf4` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x75eaf4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x75eaf4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75eaf4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75eaf4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75eaf4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000018e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75eaf4` | **INT_ADD** | `(unique, 0x10000efd, 8)` | `(unique, 0x10000ef5, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x75eaf4` | **CAST** | `(unique, 0x10000ef5, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 46 | `0x75eaf4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000efd, 8)` | Type cast without changing bit representation |
| 47 | `0x75eaf8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x75eaf8` | **CBRANCH** | `` | `(ram, 0x75ec7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x75eaf8` | **INT_RIGHT** | `(unique, 0x100000d3, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x75eaf8` | **INT_AND** | `(unique, 0x100000d4, 1)` | `(unique, 0x100000d3, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x75eafc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f05, 8)` | Load value from memory address |
| 52 | `0x75eafc` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x75eafc` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75eafc` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75eafc` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75eafc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75eafc` | **PTRSUB** | `(unique, 0x10000c2a, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75eafc` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x10000c2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75eafc` | **CAST** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000cd5, 8)` | Type cast without changing bit representation |
| 60 | `0x75eb00` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 61 | `0x75eb04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 62 | `0x75eb08` | **CBRANCH** | `` | `(ram, 0x75ec70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x75eb0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 64 | `0x75eb10` | **CBRANCH** | `` | `(ram, 0x75eb30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x75eb14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 66 | `0x75eb18` | **CBRANCH** | `` | `(ram, 0x75ec70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x75eb28` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 68 | `0x75eb30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x75eb30` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x75eb30` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75eb30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x75eb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f0d, 8), (const, 0x3, 1)` | Store value to memory address |
| 73 | `0x75eb38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x75eb38` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x75eb38` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x75eb38` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x75eb38` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75eb38` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75eb38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x75eb38` | **PTRSUB** | `(unique, 0x10000c32, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x75eb38` | **PTRSUB** | `(unique, 0x10000cdd, 8)` | `(unique, 0x10000c32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x75eb38` | **CAST** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000cdd, 8)` | Type cast without changing bit representation |
| 83 | `0x75eb40` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000f15, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 84 | `0x75eb40` | **CAST** | `(unique, 0x10000f15, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 85 | `0x75eb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x75eb48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x75eb48` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x75eb48` | **PTRADD** | `(unique, 0x10000236, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x75eb48` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75eb48` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x75eb48` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x1000024e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x75eb48` | **INT_ADD** | `(unique, 0x10000f25, 8)` | `(unique, 0x10000f1d, 8), (const, 0x4, 8)` | Integer addition |
| 93 | `0x75eb48` | **CAST** | `(unique, 0x10000f1d, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 94 | `0x75eb48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f25, 8)` | Type cast without changing bit representation |
| 95 | `0x75eb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f2d, 8)` | Store value to memory address |
| 96 | `0x75eb4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x75eb4c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x75eb4c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x75eb4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x75eb4c` | **CAST** | `(unique, 0x10000f2d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 101 | `0x75eb50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x75eb50` | **PTRADD** | `(unique, 0x10000286, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x75eb50` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x75eb50` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x75eb50` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x75eb50` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x75eb50` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x75eb50` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100002ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x75eb50` | **INT_ADD** | `(unique, 0x10000f3d, 8)` | `(unique, 0x10000f35, 8), (const, 0x1, 8)` | Integer addition |
| 110 | `0x75eb50` | **CAST** | `(unique, 0x10000f35, 8)` | `(unique, 0x100002de, 8)` | Type cast without changing bit representation |
| 111 | `0x75eb50` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f3d, 8)` | Type cast without changing bit representation |
| 112 | `0x75eb5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000ed5, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 113 | `0x75eb5c` | **CAST** | `(unique, 0x10000ed5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 114 | `0x75eb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ed9, 4)` | Store value to memory address |
| 115 | `0x75eb60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x75eb60` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x75eb60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x75eb60` | **CAST** | `(unique, 0x10000ed9, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 119 | `0x75eb64` | **CBRANCH** | `` | `(ram, 0x75ec8c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 120 | `0x75eb68` | **LOAD** | `(unique, 0x10000d58, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x75eb68` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x75eb68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x75eb6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000edd, 8), (const, 0x40004, 8)` | Bitwise AND |
| 124 | `0x75eb6c` | **CAST** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000d58, 8)` | Type cast without changing bit representation |
| 125 | `0x75eb70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x75eb70` | **CBRANCH** | `` | `(ram, 0x75eb90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x75eb74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ce5, 8)` | Load value from memory address |
| 128 | `0x75eb74` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x75eb74` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x75eb74` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(unique, 0x10000c3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x75eb80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x75eb80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x75eb84` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x75eb84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x75eb84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x75eb84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x75eb84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x75eb84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x75eb84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x75eb84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x75eb84` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x75eb8c` | **CALL** | `` | `(ram, 0x31b310, 8), (register, 0x40a0, 8)` | Direct function call |
| 143 | `0x75eb8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x75eb8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x75eb8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x75eb8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x75eb8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x75eb8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x75eb8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x75eb8c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x75eb90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x75eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x75eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x75eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x75eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x75eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x75eb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x75eb90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x75eb90` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x75eb90` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x75eb90` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x10000316, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x75eb90` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x75eb90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000336, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x75eb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 165 | `0x75eb94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x75eb94` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x75eb94` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x75eb94` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x75eb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x75eb98` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x75eb98` | **PTRSUB** | `(unique, 0x10000d68, 8)` | `(unique, 0x10000d60, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x75eb98` | **PTRSUB** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x75eb98` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(unique, 0x10000d70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x75eb98` | **PTRSUB** | `(unique, 0x10000d80, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x75eb98` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000d80, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x75eb98` | **PTRSUB** | `(unique, 0x10000d90, 8)` | `(unique, 0x10000d88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x75eb98` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(unique, 0x10000d90, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x75eb98` | **LOAD** | `(unique, 0x10000da0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d78, 8)` | Load value from memory address |
| 179 | `0x75eb98` | **LOAD** | `(unique, 0x10000da4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d98, 8)` | Load value from memory address |
| 180 | `0x75eb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db8, 8), (unique, 0x10000da0, 4)` | Store value to memory address |
| 181 | `0x75eb9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x75eb9c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x75eb9c` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x75eb9c` | **PTRSUB** | `(unique, 0x10000db0, 8)` | `(unique, 0x10000da8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x75eb9c` | **PTRSUB** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000db0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x75eb9c` | **PTRSUB** | `(unique, 0x10000dc0, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x75eb9c` | **PTRSUB** | `(unique, 0x10000dc8, 8)` | `(unique, 0x10000dc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x75eb9c` | **PTRSUB** | `(unique, 0x10000dd0, 8)` | `(unique, 0x10000dc8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x75eb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd0, 8), (unique, 0x10000da4, 4)` | Store value to memory address |
| 190 | `0x75eba0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 191 | `0x75eba0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x75eba0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x75eba0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x75eba0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x75eba0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x75eba0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x75eba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x75eba0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x75ebb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x75ebb4` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x75ebb4` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x75ebb4` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x75ebb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x75ebb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c42, 8)` | Load value from memory address |
| 205 | `0x75ebb8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 206 | `0x75ebb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x75ebb8` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x75ebb8` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x75ebb8` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x75ebb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x75ebb8` | **PTRSUB** | `(unique, 0x10000c42, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x75ebbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x75ebbc` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x75ebbc` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x75ebbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000426, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x75ebc0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 217 | `0x75ebc4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 218 | `0x75ebc4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 219 | `0x75ebc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x75ebc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x75ebc8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x75ebc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x75ebcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 224 | `0x75ebd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 225 | `0x75ebd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3cf5c28f, 4)` | Floating-point addition |
| 226 | `0x75ebd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 227 | `0x75ebd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x75ebd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 229 | `0x75ebd8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 230 | `0x75ebdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 231 | `0x75ebdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 232 | `0x75ebe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c4a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 233 | `0x75ebe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 234 | `0x75ebe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x75ebe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x75ebe0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x75ebe0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x75ebe0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x75ebe0` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x75ebe0` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x75ebe0` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x75ebe0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000476, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x75ebe0` | **PTRSUB** | `(unique, 0x10000c4a, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x75ebe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 245 | `0x75ebe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x75ebe4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x75ebe4` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x75ebe4` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x75ebe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x75ebe8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 251 | `0x75ebe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x75ebe8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x75ebe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x75ebe8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x75ebe8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x75ebe8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x75ebe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x75ebe8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x75ebf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x75ebf4` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x75ebf4` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x75ebf4` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x100004c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x75ebf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x75ec00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c52, 8)` | Load value from memory address |
| 265 | `0x75ec00` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 266 | `0x75ec00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x75ec00` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x75ec00` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x75ec00` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x75ec00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000050e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x75ec00` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x75ec04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x75ec04` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x75ec04` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x75ec04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000536, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x75ec08` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 277 | `0x75ec08` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 278 | `0x75ec08` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x75ec08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x75ec0c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x75ec0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x75ec10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 283 | `0x75ec14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 284 | `0x75ec18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d75c28f, 4)` | Floating-point multiplication |
| 285 | `0x75ec18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbcf5c28f, 4)` | Floating-point addition |
| 286 | `0x75ec1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 287 | `0x75ec1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 288 | `0x75ec20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 289 | `0x75ec20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 290 | `0x75ec24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 291 | `0x75ec24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 292 | `0x75ec28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 293 | `0x75ec28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 294 | `0x75ec28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x75ec28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x75ec28` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x75ec28` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x75ec28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x75ec28` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x75ec28` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x75ec28` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x10000576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x75ec28` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000586, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x75ec28` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(unique, 0x1000056e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x75ec2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 305 | `0x75ec2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x75ec2c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x75ec2c` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x75ec2c` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x1000059e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x75ec2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x75ec30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x75ec30` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x75ec30` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x75ec30` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x75ec30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x75ec40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 316 | `0x75ec40` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 317 | `0x75ec40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x75ec40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x75ec44` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x75ec44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x75ec48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ced, 8)` | Load value from memory address |
| 322 | `0x75ec48` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x75ec48` | **PTRSUB** | `(unique, 0x10000c62, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x75ec48` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(unique, 0x10000c62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x75ec50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 326 | `0x75ec50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 327 | `0x75ec54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 328 | `0x75ec54` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 329 | `0x75ec58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 330 | `0x75ec58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x75ec5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 332 | `0x75ec5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 333 | `0x75ec5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x75ec5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x75ec5c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x75ec5c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x75ec5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x75ec5c` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x75ec5c` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x75ec5c` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x1000062e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x75ec5c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000063e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x75ec5c` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x75ec60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 344 | `0x75ec60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x75ec60` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x75ec60` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x75ec60` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x75ec60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000666, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x75ec64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x75ec64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x75ec68` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 352 | `0x75ec68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x75ec68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x75ec68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x75ec68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x75ec68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x75ec68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x75ec68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x75ec68` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x75ec70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 361 | `0x75ec70` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x75ec70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x75ec70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x75ec70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x75ec70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x75ec70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x75ec70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x75ec70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x75ec70` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x75ec70` | **PTRADD** | `(unique, 0x1000067e, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x75ec70` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x75ec70` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x75ec70` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x10000696, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x75ec70` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x75ec70` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x75ec70` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x100006c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x75ec70` | **INT_ADD** | `(unique, 0x10000f4d, 8)` | `(unique, 0x10000f45, 8), (const, 0x1, 8)` | Integer addition |
| 378 | `0x75ec70` | **CAST** | `(unique, 0x10000f45, 8)` | `(unique, 0x100006d6, 8)` | Type cast without changing bit representation |
| 379 | `0x75ec70` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f4d, 8)` | Type cast without changing bit representation |
| 380 | `0x75ec7c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 381 | `0x75ec80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 382 | `0x75ec80` | **PTRADD** | `(unique, 0x100006e6, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x75ec80` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x100006e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x75ec80` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x75ec80` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x100006fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x75ec80` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x1000070e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x75ec80` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x75ec80` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x1000072e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x75ec80` | **INT_ADD** | `(unique, 0x10000f5d, 8)` | `(unique, 0x10000f55, 8), (const, 0x1, 8)` | Integer addition |
| 390 | `0x75ec80` | **CAST** | `(unique, 0x10000f55, 8)` | `(unique, 0x1000073e, 8)` | Type cast without changing bit representation |
| 391 | `0x75ec80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f5d, 8)` | Type cast without changing bit representation |
| 392 | `0x75ec84` | **INT_NOTEQUAL** | `(unique, 0x10000d0d, 1)` | `(unique, 0x10000d3d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 393 | `0x75ec84` | **CBRANCH** | `` | `(ram, 0x75eca0, 1), (unique, 0x10000d0d, 1)` | Conditional branch based on boolean condition |
| 394 | `0x75ec84` | **INT_RIGHT** | `(unique, 0x10000d3e, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 395 | `0x75ec84` | **INT_AND** | `(unique, 0x10000d3d, 1)` | `(unique, 0x10000d3e, 1), (const, 0x1, 1)` | Bitwise AND |
| 396 | `0x75ec84` | **MULTIEQUAL** | `(unique, 0x10000d0e, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x10000c0f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x75ec84` | **MULTIEQUAL** | `(unique, 0x10000d12, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x75ec84` | **MULTIEQUAL** | `(unique, 0x10000d16, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x75ec84` | **MULTIEQUAL** | `(unique, 0x10000d1a, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x75ec84` | **MULTIEQUAL** | `(unique, 0x10000d1e, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x75ec84` | **MULTIEQUAL** | `(unique, 0x10000d26, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x75ec84` | **MULTIEQUAL** | `(unique, 0x10000d2e, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x75ec84` | **MULTIEQUAL** | `(unique, 0x10000d36, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000c13, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x75ec84` | **MULTIEQUAL** | `(unique, 0x10000d3a, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x10000c17, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x75ec84` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x75ec90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c72, 8), (const, 0x0, 4)` | Store value to memory address |
| 407 | `0x75ec90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x75ec90` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x75ec90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x75ec90` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x75ec90` | **PTRSUB** | `(unique, 0x10000c72, 8)` | `(unique, 0x10000756, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x75ec94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000de8, 8), (const, 0x0, 4)` | Store value to memory address |
| 413 | `0x75ec94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x75ec94` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x75ec94` | **PTRSUB** | `(unique, 0x10000dd8, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x75ec94` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(unique, 0x10000dd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x75ec94` | **PTRSUB** | `(unique, 0x10000de8, 8)` | `(unique, 0x10000de0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x75ec94` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x75ec94` | **PTRSUB** | `(unique, 0x10000df8, 8)` | `(unique, 0x10000df0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x75ec94` | **PTRSUB** | `(unique, 0x10000e00, 8)` | `(unique, 0x10000df8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x75ec94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 422 | `0x75ec98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 423 | `0x75ec98` | **PTRADD** | `(unique, 0x10000786, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x75ec98` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x75ec98` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x1000078e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x75ec98` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x1000079e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x75ec98` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x100007ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x75ec98` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x75ec98` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x100007ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x75ec98` | **INT_ADD** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000ee5, 8), (const, 0x1, 8)` | Integer addition |
| 431 | `0x75ec98` | **CAST** | `(unique, 0x10000ee5, 8)` | `(unique, 0x100007de, 8)` | Type cast without changing bit representation |
| 432 | `0x75ec98` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eed, 8)` | Type cast without changing bit representation |
| 433 | `0x75ec9c` | **COPY** | `(unique, 0x10000c0f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x75ec9c` | **MULTIEQUAL** | `(unique, 0x10000c13, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x75ec9c` | **MULTIEQUAL** | `(unique, 0x10000c17, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x75ec9c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x75eca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x75eca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x75eca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 440 | `0x75ecb0` | **CBRANCH** | `` | `(ram, 0x75ed64, 1), (unique, 0x100000fd, 1)` | Conditional branch based on boolean condition |
| 441 | `0x75ecb0` | **BOOL_NEGATE** | `(unique, 0x100000e6, 1)` | `(unique, 0x3f800, 1)` | Boolean NOT (logical negation) |
| 442 | `0x75ecb0` | **BOOL_AND** | `(unique, 0x100000fd, 1)` | `(register, 0x108, 1), (unique, 0x100000e6, 1)` | Boolean AND |
| 443 | `0x75ecb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x75ecbc` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 445 | `0x75ecbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000d36, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x75ecbc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x10000d3a, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x75ecc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x75ecd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x75ece4` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0xffffffff42700000, 8)` | Direct copy/assignment of a value |
| 450 | `0x75ece8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 451 | `0x75ecec` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 452 | `0x75ecec` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 453 | `0x75ecf0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000f6d, 8), (unique, 0x10000f75, 8)` | Direct function call |
| 454 | `0x75ecf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000e88, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x75ecf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000ea0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x75ecf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x75ecf0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x75ecf0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x75ecf0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x75ecf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x75ecf0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x75ecf0` | **COPY** | `(unique, 0x10000e88, 8)` | `(unique, 0x10000f65, 8)` | Direct copy/assignment of a value |
| 463 | `0x75ecf0` | **COPY** | `(unique, 0x10000ea0, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 464 | `0x75ecf0` | **CAST** | `(unique, 0x10000f65, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 465 | `0x75ecf0` | **CAST** | `(unique, 0x10000f6d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 466 | `0x75ecf0` | **CAST** | `(unique, 0x10000f75, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 467 | `0x75ecf4` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 468 | `0x75ecf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 469 | `0x75ecfc` | **CBRANCH** | `` | `(ram, 0x75ed38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 470 | `0x75ed0c` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 471 | `0x75ed0c` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(ram, 0xcdc558, 4), (stack, 0xffffffffffffff98, 4)` | Concatenate two values into a larger one |
| 472 | `0x75ed14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 473 | `0x75ed14` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x75ed14` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x10000806, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x75ed14` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x10000816, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x75ed14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000826, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x75ed18` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x75ed18` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x1000083e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x75ed18` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x1000084e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x75ed18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000085e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x75ed1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x75ed20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 483 | `0x75ed24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 484 | `0x75ed24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e68, 8), (unique, 0x10000e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x75ed24` | **COPY** | `(unique, 0x10000e68, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 486 | `0x75ed24` | **COPY** | `(unique, 0x10000e70, 8)` | `(unique, 0x10000f7d, 8)` | Direct copy/assignment of a value |
| 487 | `0x75ed24` | **CAST** | `(unique, 0x10000f7d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 488 | `0x75ed28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x75ed28` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x75ed28` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x1000087e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x75ed28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000088e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x75ed30` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x75ed30` | **PTRSUB** | `(unique, 0x10000e10, 8)` | `(unique, 0x10000e08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x75ed30` | **PTRSUB** | `(unique, 0x10000e18, 8)` | `(unique, 0x10000e10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x75ed30` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x75ed30` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(unique, 0x10000e20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x75ed30` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(unique, 0x10000e28, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x75ed30` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e18, 8)` | Load value from memory address |
| 499 | `0x75ed30` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e30, 8)` | Load value from memory address |
| 500 | `0x75ed34` | **COPY** | `(unique, 0x10000ea8, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 501 | `0x75ed34` | **COPY** | `(unique, 0x10000eac, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 502 | `0x75ed38` | **CALL** | `(unique, 0x10000f85, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 503 | `0x75ed38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x75ed38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x75ed38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x75ed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x75ed38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x75ed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x10000ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x75ed38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x75ed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x10000eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x75ed38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x75ed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x75ed38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x75ed38` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x75ed38` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000f85, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 516 | `0x75ed3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x75ed44` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000f8d, 8), (...` | Direct function call |
| 518 | `0x75ed44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x75ed44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x75ed44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x75ed44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x75ed44` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x75ed44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x75ed44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x75ed44` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x75ed44` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 527 | `0x75ed50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 528 | `0x75ed50` | **CBRANCH** | `` | `(ram, 0x75ed5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 529 | `0x75ed50` | **COPY** | `(unique, 0x10000e98, 8)` | `(unique, 0x10000f95, 8)` | Direct copy/assignment of a value |
| 530 | `0x75ed50` | **CAST** | `(unique, 0x10000f95, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 531 | `0x75ed58` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000f9d, 8), (unique, 0x10000fa5, 8)` | Direct function call |
| 532 | `0x75ed58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000e90, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x75ed58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x75ed58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x75ed58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x75ed58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x75ed58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x75ed58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x75ed58` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x75ed58` | **COPY** | `(unique, 0x10000e90, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 541 | `0x75ed58` | **CAST** | `(unique, 0x10000f9d, 8)` | `(stack, 0xffffffffffffff90, 8)` | Type cast without changing bit representation |
| 542 | `0x75ed58` | **CAST** | `(unique, 0x10000fa5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 543 | `0x75ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000e98, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x75ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x75ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x75ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x75ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x75ed5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x75ed5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x75ed5c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x75ed5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x75ed60` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x10000fad, 8)` | Direct function call |
| 553 | `0x75ed60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x75ed60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x75ed60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x75ed60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x75ed60` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x75ed60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x75ed60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x75ed60` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x75ed60` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 562 | `0x75ed64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x10000d0e, 4), (const, 0x1, 4)` | Bitwise AND |
| 563 | `0x75ed64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 564 | `0x75ed64` | **CBRANCH** | `` | `(ram, 0x75ee20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 565 | `0x75ed64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000d2e, 8), (stack, 0xffffffffffffff78, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x75ed64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000d26, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x75ed64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000d1e, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x75ed64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000d1a, 4), (stack, 0xffffffffffffffa0, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x75ed64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000d16, 4), (stack, 0xffffffffffffffa4, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x75ed64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000d12, 4), (stack, 0xffffffffffffffa8, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x75ed64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000d36, 4), (ram, 0xcdc558, 4), (unique, 0x10000d36, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x75ed64` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(unique, 0x10000d3a, 2), (ram, 0xd32714, 2), (unique, 0x10000d3a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x75ed68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cf5, 8)` | Load value from memory address |
| 574 | `0x75ed68` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x75ed68` | **PTRSUB** | `(unique, 0x10000c82, 8)` | `(unique, 0x100008be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x75ed68` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(unique, 0x10000c82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x75ed6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c8a, 8), (const, 0x0, 4)` | Store value to memory address |
| 578 | `0x75ed6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x75ed6c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x75ed6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x75ed6c` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x75ed6c` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(unique, 0x100008ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x75ed70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e48, 8), (const, 0x0, 4)` | Store value to memory address |
| 584 | `0x75ed70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x75ed70` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x75ed70` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x75ed70` | **PTRSUB** | `(unique, 0x10000e40, 8)` | `(unique, 0x10000e38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x75ed70` | **PTRSUB** | `(unique, 0x10000e48, 8)` | `(unique, 0x10000e40, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x75ed70` | **PTRSUB** | `(unique, 0x10000e50, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x75ed70` | **PTRSUB** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000e50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x75ed70` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000e58, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x75ed70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e60, 8), (const, 0x0, 4)` | Store value to memory address |
| 593 | `0x75ed78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x75ed78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x75ed80` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 596 | `0x75ed80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x75ed80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x75ed80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x75ed80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x75ed80` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x75ed80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x75ed80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x75ed80` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x75ed88` | **CALL** | `` | `(ram, 0x31def0, 8), (register, 0x40a0, 8)` | Direct function call |
| 605 | `0x75ed88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x75ed88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x75ed88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x75ed88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x75ed88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x75ed88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x75ed88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x75ed88` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x75ed8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x75ed8c` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x75ed8c` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x75ed8c` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x1000090e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x75ed8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x75ed90` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x75ed90` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x10000936, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x75ed90` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(unique, 0x10000946, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x75ed90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000956, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x75ed9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x75eda0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 624 | `0x75eda4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 625 | `0x75eda4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e78, 8), (unique, 0x10000e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x75eda4` | **COPY** | `(unique, 0x10000e78, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 627 | `0x75eda4` | **COPY** | `(unique, 0x10000e80, 8)` | `(unique, 0x10000fb5, 8)` | Direct copy/assignment of a value |
| 628 | `0x75eda4` | **CAST** | `(unique, 0x10000fb5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 629 | `0x75eda8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 630 | `0x75eda8` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x75eda8` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x10000976, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x75eda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000986, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x75edac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cfd, 8)` | Load value from memory address |
| 634 | `0x75edac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 635 | `0x75edac` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x75edac` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x75edac` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x100009a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x75edac` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100009b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x75edac` | **PTRSUB** | `(unique, 0x10000c92, 8)` | `(unique, 0x1000099e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x75edac` | **PTRSUB** | `(unique, 0x10000cfd, 8)` | `(unique, 0x10000c92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x75edb0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 642 | `0x75edb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000fbd, 8)` | Direct function call |
| 643 | `0x75edb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x75edb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x75edb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x75edb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x75edb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x75edb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x75edb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x75edb4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x75edb4` | **CAST** | `(unique, 0x10000fbd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 652 | `0x75edb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 653 | `0x75edb8` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x75edb8` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x100009ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x75edb8` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x100009de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x75edb8` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x100009ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x75edb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x75edbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 659 | `0x75edbc` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x75edbc` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(unique, 0x10000a16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x75edbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a26, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x75edc0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 663 | `0x75edc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 664 | `0x75edc4` | **CBRANCH** | `` | `(ram, 0x75ede8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 665 | `0x75edc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 666 | `0x75edc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x75edc8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x75edc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x75edcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 670 | `0x75edcc` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x75edcc` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(unique, 0x10000a46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x75edcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a56, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x75edd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 674 | `0x75edd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x75edd0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x75edd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x75edd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x75edd4` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x75edd4` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(unique, 0x10000a76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x75edd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a86, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x75edd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 682 | `0x75edd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x75edd8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x75edd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x75eddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 686 | `0x75eddc` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x75eddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x75ede8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d05, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 689 | `0x75ede8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 690 | `0x75ede8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x75ede8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x75ede8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x75ede8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x75ede8` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x75ede8` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x75ede8` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x75ede8` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(unique, 0x10000abe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x75ede8` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(unique, 0x10000ad6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x75ede8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ae6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x75ede8` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(unique, 0x10000af6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x75ede8` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(unique, 0x10000b0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x75ede8` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(unique, 0x10000b1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x75ede8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000b2e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x75ede8` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(unique, 0x10000ace, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x75ede8` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(unique, 0x10000c9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x75edec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 707 | `0x75edec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x75edec` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x75edec` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x75edec` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(unique, 0x10000b46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x75edec` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x10000b56, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x75edec` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(unique, 0x10000b66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x75edec` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(unique, 0x10000b76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x75edec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b86, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x75edf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 716 | `0x75edf0` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x75edf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b9e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x75edf4` | **INT_NOTEQUAL** | `(unique, 0x10000c21, 1)` | `(unique, 0x10000c19, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 719 | `0x75edf4` | **CBRANCH** | `` | `(ram, 0x75ee18, 1), (unique, 0x10000c21, 1)` | Conditional branch based on boolean condition |
| 720 | `0x75edf4` | **MULTIEQUAL** | `(unique, 0x10000c19, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x75edf4` | **MULTIEQUAL** | `(unique, 0x10000c22, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x75edf4` | **MULTIEQUAL** | `(unique, 0x10000c26, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x75edf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 724 | `0x75edf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x75edfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 726 | `0x75edfc` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x75edfc` | **PTRSUB** | `(unique, 0x10000bce, 8)` | `(unique, 0x10000bbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x75edfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x75ee00` | **INT_ADD** | `(unique, 0x10000fcd, 8)` | `(unique, 0x10000fc5, 8), (const, 0x20, 8)` | Integer addition |
| 730 | `0x75ee00` | **CAST** | `(unique, 0x10000fc5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 731 | `0x75ee00` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fcd, 8)` | Type cast without changing bit representation |
| 732 | `0x75ee04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 733 | `0x75ee04` | **CBRANCH** | `` | `(ram, 0x75ee10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 734 | `0x75ee08` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 735 | `0x75ee08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x75ee08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x75ee08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x75ee08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x75ee08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x75ee08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x75ee08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000c22, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x75ee08` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x10000c26, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x75ee0c` | **BRANCH** | `` | `(ram, 0x75ee18, 1)` | Unconditional jump to target address |
| 744 | `0x75ee10` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x75ee10` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(unique, 0x10000be6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x75ee10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bf6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x75ee14` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 748 | `0x75ee14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x75ee14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x75ee14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x75ee14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x75ee14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x75ee14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x75ee14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000c22, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x75ee14` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x10000c26, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x75ee18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x75ee18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x75ee18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x75ee18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x75ee18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x75ee18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x75ee18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000c22, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x75ee18` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x10000c26, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x75ee1c` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000fd5, 8)` | Direct function call |
| 765 | `0x75ee1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x75ee1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x75ee1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x75ee1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x75ee1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x75ee1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x75ee1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x75ee1c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x75ee1c` | **CAST** | `(unique, 0x10000fd5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 774 | `0x75ee20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 775 | `0x75ee20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x75ee20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x75ee20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x75ee20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x75ee20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x75ee20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x75ee20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x75ee20` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x75ee28` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 784 | `0x75ee28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x75ee28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x75ee28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x75ee28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x75ee28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x75ee28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x75ee28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x75ee28` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x75ee2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 793 | `0x75ee2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x75ee2c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x75ee30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 796 | `0x75ee30` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 797 | `0x75ee48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 798 | `0x75ee48` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 799 | `0x75ee48` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 800 | `0x75ee48` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 801 | `0x75ee48` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 802 | `0x75ee48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BOOL_AND | Boolean AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (unique, 0x47c00, 4) | ? | — | 235 | 356 | 121 |
| fVar15 | (register, 0x5000, 4) | ? | — | 657 | 662 | 5 |
| fVar15 | (register, 0x5000, 4) | ? | — | 735 | 740 | 5 |
| fVar15 | (register, 0x5000, 4) | ? | — | 741 | 785 | 44 |
| this | (register, 0x4000, 8) | ? | — | 3476 | 3476 | 0 |
| fVar16 | (register, 0x5000, 4) | ? | — | 229 | 242 | 13 |
| fVar16 | (register, 0x5000, 4) | ? | — | 257 | 360 | 103 |
| fVar16 | (register, 0x5040, 4) | ? | — | 739 | 783 | 44 |
| fVar16 | (register, 0x5080, 4) | ? | — | 623 | 663 | 40 |
| fVar17 | (unique, 0x48000, 4) | ? | — | 238 | 358 | 120 |
| fVar17 | (register, 0x5020, 4) | ? | — | 737 | 781 | 44 |
| fVar17 | (register, 0x5060, 4) | ? | — | 617 | 661 | 44 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 765 | 782 | 17 |
| fVar18 | (register, 0x50c0, 4) | ? | — | 640 | 660 | 20 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 771 | 784 | 13 |
| fVar19 | (register, 0x50e0, 4) | ? | — | 646 | 662 | 16 |
| bAtSpeed | (register, 0x4010, 1) | ? | — | 562 | 3473 | 2911 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 36 | 3478 | 3442 |
| pPed | (register, 0x4008, 8) | ? | — | 3542 | 3976 | 434 |
| pp_Var10 | (register, 0x4040, 8) | ? | — | 777 | 3892 | 3115 |
| pp_Var10 | (register, 0x4040, 8) | ? | — | 174 | 3893 | 3719 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 331 | 342 | 11 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 609 | 3581 | 2972 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 680 | 3615 | 2935 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 749 | 3637 | 2888 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 193 | 3745 | 3552 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 256 | 3771 | 3515 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 466 | 3714 | 3248 |
| pRVar12 | (unique, 0x10000c19, 8) | ? | — | 363 | 3833 | 3470 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 362 | 3833 | 3471 |
| pRVar12 | (register, 0x4040, 8) | ? | — | 275 | 3833 | 3558 |
| uVar13 | (register, 0x4044, 4) | ? | — | 3932 | 3949 | 17 |
| CVar14 | (register, 0x4048, 8) | ? | — | 143 | 3965 | 3822 |
| local_60 | (unique, 0x10000d1a, 4) | ? | — | 3046 | 3881 | 835 |
| local_60 | (unique, 0x10000ea8, 4) | ? | — | 3048 | 3948 | 900 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3026 | 3881 | 855 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3026 | 3027 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3027 | 3050 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3028 | 3050 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3028 | 3029 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3029 | 3030 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3030 | 3049 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3049 | 3881 | 832 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 433 | 3032 | 2599 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3032 | 3048 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3033 | 3034 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3033 | 3048 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3034 | 3047 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3035 | 3047 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3036 | 3047 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3036 | 3046 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3037 | 3046 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3037 | 3038 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3038 | 3039 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3039 | 3044 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3041 | 3044 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3040 | 3044 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3042 | 3044 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3042 | 3045 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3043 | 3045 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3043 | 3043 | 0 |
| local_88 | (unique, 0x10000d2e, 8) | ? | — | 2960 | 3884 | 924 |
| local_88 | (unique, 0x10000e88, 8) | ? | — | 2946 | 3944 | 998 |
| local_88 | (unique, 0x10000e90, 8) | ? | — | 2949 | 3945 | 996 |
| local_88 | (unique, 0x10000e98, 8) | ? | — | 2961 | 3946 | 985 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2940 | 3884 | 944 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2940 | 2941 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2941 | 2963 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2942 | 2963 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2942 | 2943 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2943 | 2944 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2944 | 2962 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2962 | 3884 | 922 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2946 | 2947 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2947 | 2948 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2948 | 2948 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2949 | 2961 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2950 | 2961 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2950 | 2960 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2951 | 2960 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2951 | 2952 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2952 | 2953 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2953 | 2958 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2955 | 2958 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2954 | 2958 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2956 | 2958 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2956 | 2959 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2957 | 2959 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 2957 | 2957 | 0 |
| ppAddress | (register, 0x4098, 8) | ? | — | 36 | 3476 | 3440 |
| local_70 | (unique, 0x10000d26, 8) | ? | — | 2986 | 3883 | 897 |
| local_70 | (unique, 0x10000ea0, 8) | ? | — | 2972 | 3947 | 975 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2966 | 3883 | 917 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2966 | 2967 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2967 | 2989 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2968 | 2989 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2968 | 2969 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2969 | 2970 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2970 | 2988 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2988 | 3883 | 895 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2972 | 3707 | 735 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2973 | 2974 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 521 | 3982 | 3461 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2975 | 2987 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2976 | 2987 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2976 | 2986 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2977 | 2986 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2977 | 2978 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2978 | 2979 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2979 | 2984 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2981 | 2984 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2980 | 2984 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2982 | 2984 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2982 | 2985 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2983 | 2985 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2983 | 2983 | 0 |
| this_01 | (register, 0x40a0, 8) | ? | — | 188 | 3989 | 3801 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 90 | 120 | 30 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 2932 | 3890 | 958 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 546 | 3890 | 3344 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 536 | 3890 | 3354 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 3839 | 3890 | 51 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 808 | 3839 | 3031 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 160 | 3839 | 3679 |
| RVar4 | (unique, 0x10000da4, 4) | ? | — | 3909 | 3916 | 7 |
| iVar5 | (register, 0x4000, 4) | ? | — | 593 | 628 | 35 |
| iVar5 | (register, 0x4000, 4) | ? | — | 671 | 724 | 53 |
| uVar6 | (unique, 0x10000c0f, 4) | ? | — | 3830 | 3878 | 48 |
| uVar6 | (unique, 0x10000d0e, 4) | ? | — | 169 | 3878 | 3709 |
| uVar6 | (register, 0x4000, 4) | ? | — | 796 | 2896 | 2100 |
| uVar6 | (register, 0x40b0, 4) | ? | — | 2895 | 3878 | 983 |
| uVar6 | (register, 0x40b0, 4) | ? | — | 2896 | 3878 | 982 |
| uVar6 | (register, 0x40b0, 4) | ? | — | 2896 | 2898 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 516 | 3979 | 3463 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 248 | 3757 | 3509 |
| uVar8 | (register, 0x4040, 4) | ? | — | 3931 | 3948 | 17 |
| uStack_68 | (unique, 0x10000d1e, 8) | ? | — | 3015 | 3882 | 867 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2995 | 3882 | 887 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2995 | 2996 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2996 | 3018 | 22 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2997 | 3018 | 21 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2997 | 2998 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2998 | 2999 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2999 | 3017 | 18 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3017 | 3882 | 865 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 430 | 3001 | 2571 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2992 | 3019 | 27 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2994 | 3019 | 25 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3002 | 3003 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3002 | 3019 | 17 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3003 | 3016 | 13 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3004 | 3016 | 12 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3005 | 3016 | 11 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3005 | 3015 | 10 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3006 | 3015 | 9 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3006 | 3007 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3007 | 3008 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3008 | 3013 | 5 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3010 | 3013 | 3 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3009 | 3013 | 4 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3011 | 3013 | 2 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3011 | 3014 | 3 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3012 | 3014 | 2 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3012 | 3012 | 0 |
| uStack_5c | (unique, 0x10000d16, 4) | ? | — | 3073 | 3880 | 807 |
| uStack_5c | (unique, 0x10000eac, 4) | ? | — | 3075 | 3949 | 874 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3053 | 3880 | 827 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3053 | 3054 | 1 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3054 | 3077 | 23 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3055 | 3077 | 22 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3055 | 3056 | 1 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3056 | 3057 | 1 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3057 | 3076 | 19 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3076 | 3880 | 804 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3024 | 3059 | 35 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3059 | 3075 | 16 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3060 | 3061 | 1 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3060 | 3075 | 15 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3061 | 3074 | 13 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3062 | 3074 | 12 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3063 | 3074 | 11 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3063 | 3073 | 10 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3064 | 3073 | 9 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3064 | 3065 | 1 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3065 | 3066 | 1 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3066 | 3071 | 5 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3068 | 3071 | 3 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3067 | 3071 | 4 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3069 | 3071 | 2 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3069 | 3072 | 3 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3070 | 3072 | 2 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3070 | 3070 | 0 |
| fStack_58 | (unique, 0x48f00, 4) | ? | — | 496 | 3102 | 2606 |
| fStack_58 | (unique, 0x10000d12, 4) | ? | — | 3100 | 3879 | 779 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3080 | 3879 | 799 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3080 | 3081 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3081 | 3104 | 23 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3082 | 3104 | 22 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3082 | 3083 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3083 | 3084 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3084 | 3103 | 19 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3103 | 3879 | 776 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3025 | 3086 | 61 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3086 | 3102 | 16 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3087 | 3088 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3087 | 3102 | 15 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3088 | 3101 | 13 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3089 | 3101 | 12 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3090 | 3101 | 11 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3090 | 3100 | 10 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3091 | 3100 | 9 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3091 | 3092 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3092 | 3093 | 1 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3093 | 3098 | 5 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3095 | 3098 | 3 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3094 | 3098 | 4 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3096 | 3098 | 2 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3096 | 3099 | 3 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3097 | 3099 | 2 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3097 | 3097 | 0 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 342 | 3988 | 3646 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1016 | 3927 | 2911 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1019 | 3752 | 2733 |
| pCVar1 | (unique, 0x10000e68, 8) | ? | — | 1016 | 3940 | 2924 |
| pCVar1 | (unique, 0x10000e70, 8) | ? | — | 1016 | 3941 | 2925 |
| pCVar1 | (unique, 0x10000e78, 8) | ? | — | 1019 | 3942 | 2923 |
| pCVar1 | (unique, 0x10000e80, 8) | ? | — | 1019 | 3943 | 2924 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHoldEntity * | 1 |
| bAtSpeed | bool | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar12 | (unique, 0x10000c19, 8) | 0x75edf4 | INT_NOTEQUAL@0x75edf4, PTRSUB@0x75edf8 |
| local_60 | (unique, 0x10000d1a, 4) | 0x75ec84 | MULTIEQUAL@0x75ed64, MULTIEQUAL@0x75ed64 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x75eb90 | INDIRECT@0x75eba0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x75ec70 | MULTIEQUAL@0x75ec84 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x75ed38 | INDIRECT@0x75ed38 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x75ed5c | INDIRECT@0x75ed60 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x75ed64 | INDIRECT@0x75ed80, MULTIEQUAL@0x75ee20 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x75ee18 | INDIRECT@0x75ee1c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x75ee20 | INDIRECT@0x75ee28 |
| local_88 | (unique, 0x10000d2e, 8) | 0x75ec84 | MULTIEQUAL@0x75ed64, MULTIEQUAL@0x75ed64 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x75eb90 | INDIRECT@0x75eba0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x75ec70 | MULTIEQUAL@0x75ec84 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x75ed5c | INDIRECT@0x75ed60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x75ed64 | INDIRECT@0x75ed80, MULTIEQUAL@0x75ee20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x75ee18 | INDIRECT@0x75ee1c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x75ee20 | INDIRECT@0x75ee28 |
| local_70 | (unique, 0x10000d26, 8) | 0x75ec84 | MULTIEQUAL@0x75ed64, MULTIEQUAL@0x75ed64 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x75eb90 | INDIRECT@0x75eba0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x75ec70 | MULTIEQUAL@0x75ec84 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x75ed5c | INDIRECT@0x75ed60 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x75ed64 | INDIRECT@0x75ed80, MULTIEQUAL@0x75ee20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x75ee18 | INDIRECT@0x75ee1c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x75ee20 | INDIRECT@0x75ee28 |
| bVar3 | (unique, 0x4a100, 1) | 0x75ec84 | INT_RIGHT@0x75ec84 |
| bVar3 | (unique, 0x4a100, 1) | 0x75ec9c | MULTIEQUAL@0x75ec84 |
| uVar6 | (unique, 0x10000d0e, 4) | 0x75ec84 | INT_AND@0x75ed64 |
| uVar6 | (register, 0x40b0, 4) | 0x75ec70 | MULTIEQUAL@0x75ec84 |
| uStack_68 | (unique, 0x10000d1e, 8) | 0x75ec84 | MULTIEQUAL@0x75ed64, MULTIEQUAL@0x75ed64 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x75eb90 | INDIRECT@0x75eba0 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x75ec70 | MULTIEQUAL@0x75ec84 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x75ed38 | INDIRECT@0x75ed38 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x75ed5c | INDIRECT@0x75ed60 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x75ed64 | INDIRECT@0x75ed80, MULTIEQUAL@0x75ee20 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x75ee18 | INDIRECT@0x75ee1c |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x75ee20 | INDIRECT@0x75ee28 |
| uStack_5c | (unique, 0x10000d16, 4) | 0x75ec84 | MULTIEQUAL@0x75ed64, MULTIEQUAL@0x75ed64 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x75eb90 | INDIRECT@0x75eba0 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x75ec70 | MULTIEQUAL@0x75ec84 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x75ed38 | INDIRECT@0x75ed38 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x75ed5c | INDIRECT@0x75ed60 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x75ed64 | INDIRECT@0x75ed80, MULTIEQUAL@0x75ee20 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x75ee18 | INDIRECT@0x75ee1c |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x75ee20 | INDIRECT@0x75ee28 |
| fStack_58 | (unique, 0x10000d12, 4) | 0x75ec84 | MULTIEQUAL@0x75ed64, MULTIEQUAL@0x75ed64 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x75eb90 | INDIRECT@0x75eba0 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x75ec70 | MULTIEQUAL@0x75ec84 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x75ed38 | INDIRECT@0x75ed38 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x75ed5c | INDIRECT@0x75ed60 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x75ed64 | INDIRECT@0x75ed80, MULTIEQUAL@0x75ee20 |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x75ee18 | INDIRECT@0x75ee1c |
| fStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x75ee20 | INDIRECT@0x75ee28 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75ed24 | PTRSUB@0x75ed28, PTRSUB@0x75ed30, PTRSUB@0x75ed30 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75eda4 | PTRSUB@0x75eda8, PTRSUB@0x75edac, PTRSUB@0x75edac |

### SSA Def-Use Graph

Nodes: 227 | Edges: 614

## Decompiler AST

Nodes: 1647 | Edges: 1646

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75ea94 | — |
| block_1 | BlockNode | B1 | 0x75ee30 | — |
| block_2 | BlockNode | B2 | 0x75eac0 | — |
| block_3 | BlockNode | B3 | 0x75eae0 | — |
| block_4 | BlockNode | B4 | 0x75eaf0 | — |
| block_5 | BlockNode | B5 | 0x75eb5c | — |
| block_6 | BlockNode | B6 | 0x75eb68 | — |
| block_7 | BlockNode | B7 | 0x75eb74 | — |
| block_8 | BlockNode | B8 | 0x75eb90 | — |
| block_9 | BlockNode | B9 | 0x75ec8c | — |
| block_10 | BlockNode | B10 | 0x75eaf4 | — |
| block_11 | BlockNode | B11 | 0x75eafc | — |
| block_12 | BlockNode | B12 | 0x75eb0c | — |
| block_13 | BlockNode | B13 | 0x75eb14 | — |
| block_14 | BlockNode | B14 | 0x75eb1c | — |
| block_15 | BlockNode | B15 | 0x75eb30 | — |
| block_16 | BlockNode | B16 | 0x75ec9c | — |
| block_17 | BlockNode | B17 | 0x75ec70 | — |
| block_18 | BlockNode | B18 | 0x75ec7c | — |
| block_19 | BlockNode | B19 | 0x75ec84 | — |
| block_20 | BlockNode | B20 | 0x75eca0 | — |
| block_21 | BlockNode | B21 | 0x75ecb4 | — |
| block_22 | BlockNode | B22 | 0x75ed00 | — |
| block_23 | BlockNode | B23 | 0x75ed24 | — |
| block_24 | BlockNode | B24 | 0x75ed24 | — |
| block_25 | BlockNode | B25 | 0x75ed38 | — |
| block_26 | BlockNode | B26 | 0x75ed54 | — |
| block_27 | BlockNode | B27 | 0x75ed5c | — |
| block_28 | BlockNode | B28 | 0x75ed64 | — |
| block_29 | BlockNode | B29 | 0x75ed68 | — |
| block_30 | BlockNode | B30 | 0x75eda4 | — |
| block_31 | BlockNode | B31 | 0x75eda4 | — |
| block_32 | BlockNode | B32 | 0x75ede8 | — |
| block_33 | BlockNode | B33 | 0x75edc8 | — |
| block_34 | BlockNode | B34 | 0x75edf4 | — |
| block_35 | BlockNode | B35 | 0x75edf8 | — |
| block_36 | BlockNode | B36 | 0x75ee10 | — |
| block_37 | BlockNode | B37 | 0x75ee08 | — |
| block_38 | BlockNode | B38 | 0x75ee18 | — |
| block_39 | BlockNode | B39 | 0x75ee20 | — |
| stmt_0 | StmtNode | load | 0x75eab4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75eab4 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75eabc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x75eabc | 3 |
| expr_7 | ExprNode | None (ram, 0x75ee30, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x75eac0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75eac0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75eac4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x10000eb0, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75eac4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000eb0, 8) (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | store | 0x75eac8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000eb8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75eac8 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x75eac8 | 10 |
| expr_21 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x75eac8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75eac8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000eb8, 8) (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | load | 0x75eacc | 13 |
| expr_27 | ExprNode | (unique, 0x10000ec0, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75eacc | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000ec0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x75ead0 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75ead0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000011e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75ead0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011e, 8), (const, 0x5a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75ead4 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000ec8, 1), (const, 0x7, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x75ead4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000ec8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x75ead8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x75eadc | 21 |
| expr_43 | ExprNode | None (ram, 0x75ee20, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x75eae0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75eae0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x64, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75eae4 | 24 |
| expr_49 | ExprNode | (unique, 0x3f800, 1) (register, 0x4010, 1) | — | — |
| stmt_50 | StmtNode | store | 0x75eae8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ec9, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75eae8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x75eae8 | 27 |
| expr_55 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x75eae8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x180, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75eae8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000ec9, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75eaec | 30 |
| expr_61 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000ed1, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x75eaec | 31 |
| expr_63 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x75eaec | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x75eaec | 33 |
| expr_67 | ExprNode | None (ram, 0x75eb5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x75eaec | 34 |
| expr_69 | ExprNode | (unique, 0x10000ed1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x75eaf0 | 35 |
| expr_71 | ExprNode | None (ram, 0x75eb5c, 1), (unique, 0x3f800, 1) | — | — |
| stmt_72 | StmtNode | load | 0x75eaf4 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75eaf4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000146, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_76 | StmtNode | assignment | 0x75eaf4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75eaf4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75eaf4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75eaf4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75eaf4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75eaf4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000018e, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75eaf4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000efd, 8) (unique, 0x10000ef5, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75eaf4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000ef5, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75eaf4 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000efd, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75eaf8 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d4, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x75eaf8 | 48 |
| expr_97 | ExprNode | None (ram, 0x75ec7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x75eaf8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x75eaf8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x100000d3, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | load | 0x75eafc | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000f05, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75eafc | 52 |
| expr_105 | ExprNode | (unique, 0x100001ae, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_106 | StmtNode | assignment | 0x75eafc | 53 |
| expr_107 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75eafc | 54 |
| expr_109 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75eafc | 55 |
| expr_111 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75eafc | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75eafc | 57 |
| expr_115 | ExprNode | (unique, 0x10000c2a, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75eafc | 58 |
| expr_117 | ExprNode | (unique, 0x10000cd5, 8) (unique, 0x10000c2a, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75eafc | 59 |
| expr_119 | ExprNode | (unique, 0x10000f05, 8) (unique, 0x10000cd5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75eb00 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x75eb04 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x75eb08 | 62 |
| expr_125 | ExprNode | None (ram, 0x75ec70, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x75eb0c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x75eb10 | 64 |
| expr_129 | ExprNode | None (ram, 0x75eb30, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x75eb14 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x75eb18 | 66 |
| expr_133 | ExprNode | None (ram, 0x75ec70, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x75eb28 | 67 |
| expr_135 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_136 | StmtNode | load | 0x75eb30 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75eb30 | 69 |
| expr_139 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (unique, 0x22f00, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x75eb30 | 70 |
| expr_141 | ExprNode | (unique, 0x100001e6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75eb30 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | store | 0x75eb38 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f0d, 8), (const, 0x3, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x75eb38 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x75eb38 | 74 |
| expr_149 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x95, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x75eb38 | 75 |
| expr_151 | ExprNode | (unique, 0x100001fe, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_152 | StmtNode | assignment | 0x75eb38 | 76 |
| expr_153 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75eb38 | 77 |
| expr_155 | ExprNode | (unique, 0x10000216, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75eb38 | 78 |
| expr_157 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75eb38 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75eb38 | 80 |
| expr_161 | ExprNode | (unique, 0x10000c32, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x75eb38 | 81 |
| expr_163 | ExprNode | (unique, 0x10000cdd, 8) (unique, 0x10000c32, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x75eb38 | 82 |
| expr_165 | ExprNode | (unique, 0x10000f0d, 8) (unique, 0x10000cdd, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75eb40 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x10000f15, 8), (const, 0xffffffffffffff7e, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75eb40 | 84 |
| expr_169 | ExprNode | (unique, 0x10000f15, 8) (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | store | 0x75eb48 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x75eb48 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x75eb48 | 87 |
| expr_175 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x9c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x75eb48 | 88 |
| expr_177 | ExprNode | (unique, 0x10000236, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_178 | StmtNode | assignment | 0x75eb48 | 89 |
| expr_179 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75eb48 | 90 |
| expr_181 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75eb48 | 91 |
| expr_183 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x1000024e, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75eb48 | 92 |
| expr_185 | ExprNode | (unique, 0x10000f25, 8) (unique, 0x10000f1d, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x75eb48 | 93 |
| expr_187 | ExprNode | (unique, 0x10000f1d, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75eb48 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000f25, 8) | — | — |
| stmt_190 | StmtNode | store | 0x75eb4c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f2d, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75eb4c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x75eb4c | 97 |
| expr_195 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x9e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x75eb4c | 98 |
| expr_197 | ExprNode | (unique, 0x1000026e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x75eb4c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x75eb4c | 100 |
| expr_201 | ExprNode | (unique, 0x10000f2d, 8) (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | load | 0x75eb50 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x75eb50 | 102 |
| expr_205 | ExprNode | (unique, 0x10000286, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_206 | StmtNode | assignment | 0x75eb50 | 103 |
| expr_207 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x75eb50 | 104 |
| expr_209 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75eb50 | 105 |
| expr_211 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000029e, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x75eb50 | 106 |
| expr_213 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x75eb50 | 107 |
| expr_215 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75eb50 | 108 |
| expr_217 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002ce, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75eb50 | 109 |
| expr_219 | ExprNode | (unique, 0x10000f3d, 8) (unique, 0x10000f35, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x75eb50 | 110 |
| expr_221 | ExprNode | (unique, 0x10000f35, 8) (unique, 0x100002de, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75eb50 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f3d, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75eb5c | 112 |
| expr_225 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000ed5, 4), (const, 0xfdffffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x75eb5c | 113 |
| expr_227 | ExprNode | (unique, 0x10000ed5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | store | 0x75eb60 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ed9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x75eb60 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x75eb60 | 116 |
| expr_233 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x22d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x75eb60 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x64, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x75eb60 | 118 |
| expr_237 | ExprNode | (unique, 0x10000ed9, 4) (unique, 0x24300, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x75eb64 | 119 |
| expr_239 | ExprNode | None (ram, 0x75ec8c, 1), (register, 0x4010, 1) | — | — |
| stmt_240 | StmtNode | load | 0x75eb68 | 120 |
| expr_241 | ExprNode | (unique, 0x10000d58, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x75eb68 | 121 |
| expr_243 | ExprNode | (unique, 0x100002f6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75eb68 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f6, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x75eb6c | 123 |
| expr_247 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000edd, 8), (const, 0x40004, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x75eb6c | 124 |
| expr_249 | ExprNode | (unique, 0x10000edd, 8) (unique, 0x10000d58, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x75eb70 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x75eb70 | 126 |
| expr_253 | ExprNode | None (ram, 0x75eb90, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | load | 0x75eb74 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000ce5, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x75eb74 | 128 |
| expr_257 | ExprNode | (unique, 0x1000030e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x75eb74 | 129 |
| expr_259 | ExprNode | (unique, 0x10000c3a, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x75eb74 | 130 |
| expr_261 | ExprNode | (unique, 0x10000ce5, 8) (unique, 0x10000c3a, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x75eb80 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x75eb80 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x75eb84 | 133 |
| expr_267 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x75eb84 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x243, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x75eb84 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x243, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x75eb84 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x243, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x75eb84 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x243, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x75eb84 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x243, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x75eb84 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x243, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x75eb84 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x243, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x75eb84 | 141 |
| expr_283 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x243, 4) | — | — |
| stmt_284 | StmtNode | call | 0x75eb8c | 142 |
| expr_285 | ExprNode | None (ram, 0x31b310, 8), (register, 0x40a0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x75eb8c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x246, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x75eb8c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x246, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x75eb8c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x246, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x75eb8c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x246, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x75eb8c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x246, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x75eb8c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x246, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x75eb8c | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x246, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x75eb8c | 150 |
| expr_301 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x246, 4) | — | — |
| stmt_302 | StmtNode | load | 0x75eb90 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x75eb90 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x75eb90 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x75eb90 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x75eb90 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x75eb90 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x75eb90 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x75eb90 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x75eb90 | 159 |
| expr_319 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x75eb90 | 160 |
| expr_321 | ExprNode | (unique, 0x10000316, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x75eb90 | 161 |
| expr_323 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000316, 8), (const, 0x68, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x75eb90 | 162 |
| expr_325 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x75eb90 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000336, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | store | 0x75eb94 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x75eb94 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x75eb94 | 166 |
| expr_333 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x24b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x75eb94 | 167 |
| expr_335 | ExprNode | (unique, 0x1000034e, 8) (register, 0x40a0, 8), (const, 0x68, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x75eb94 | 168 |
| expr_337 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x75eb94 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035e, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x75eb98 | 170 |
| expr_341 | ExprNode | (unique, 0x10000d60, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x75eb98 | 171 |
| expr_343 | ExprNode | (unique, 0x10000d68, 8) (unique, 0x10000d60, 8), (const, 0x68, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x75eb98 | 172 |
| expr_345 | ExprNode | (unique, 0x10000d70, 8) (unique, 0x10000d68, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x75eb98 | 173 |
| expr_347 | ExprNode | (unique, 0x10000d78, 8) (unique, 0x10000d70, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x75eb98 | 174 |
| expr_349 | ExprNode | (unique, 0x10000d80, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x75eb98 | 175 |
| expr_351 | ExprNode | (unique, 0x10000d88, 8) (unique, 0x10000d80, 8), (const, 0x68, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x75eb98 | 176 |
| expr_353 | ExprNode | (unique, 0x10000d90, 8) (unique, 0x10000d88, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x75eb98 | 177 |
| expr_355 | ExprNode | (unique, 0x10000d98, 8) (unique, 0x10000d90, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | load | 0x75eb98 | 178 |
| expr_357 | ExprNode | (unique, 0x10000da0, 4) (const, 0x1b1, 4), (unique, 0x10000d78, 8) | — | — |
| stmt_358 | StmtNode | load | 0x75eb98 | 179 |
| expr_359 | ExprNode | (unique, 0x10000da4, 4) (const, 0x1b1, 4), (unique, 0x10000d98, 8) | — | — |
| stmt_360 | StmtNode | store | 0x75eb9c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000db8, 8), (unique, 0x10000da0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x75eb9c | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x75eb9c | 182 |
| expr_365 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x24f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x75eb9c | 183 |
| expr_367 | ExprNode | (unique, 0x10000da8, 8) (register, 0x40a0, 8), (const, 0x68, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x75eb9c | 184 |
| expr_369 | ExprNode | (unique, 0x10000db0, 8) (unique, 0x10000da8, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x75eb9c | 185 |
| expr_371 | ExprNode | (unique, 0x10000db8, 8) (unique, 0x10000db0, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x75eb9c | 186 |
| expr_373 | ExprNode | (unique, 0x10000dc0, 8) (register, 0x40a0, 8), (const, 0x68, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x75eb9c | 187 |
| expr_375 | ExprNode | (unique, 0x10000dc8, 8) (unique, 0x10000dc0, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x75eb9c | 188 |
| expr_377 | ExprNode | (unique, 0x10000dd0, 8) (unique, 0x10000dc8, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | store | 0x75eb9c | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dd0, 8), (unique, 0x10000da4, 4) | — | — |
| stmt_380 | StmtNode | call | 0x75eba0 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x75eba0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x251, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x75eba0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x251, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x75eba0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x251, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x75eba0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x251, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x75eba0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x251, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x75eba0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x251, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x75eba0 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x251, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x75eba0 | 198 |
| expr_397 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x251, 4) | — | — |
| stmt_398 | StmtNode | load | 0x75ebb4 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x75ebb4 | 200 |
| expr_401 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x75ebb4 | 201 |
| expr_403 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x75ebb4 | 202 |
| expr_405 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x75ebb4 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c6, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | load | 0x75ebb8 | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000c42, 8) | — | — |
| stmt_410 | StmtNode | load | 0x75ebb8 | 205 |
| expr_411 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x75ebb8 | 206 |
| expr_413 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x68, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x75ebb8 | 207 |
| expr_415 | ExprNode | (unique, 0x100003e6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x75ebb8 | 208 |
| expr_417 | ExprNode | (unique, 0x100003ee, 8) (register, 0x40a0, 8), (const, 0x68, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x75ebb8 | 209 |
| expr_419 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x75ebb8 | 210 |
| expr_421 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003fe, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x75ebb8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000c42, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | load | 0x75ebbc | 212 |
| expr_425 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x75ebbc | 213 |
| expr_427 | ExprNode | (unique, 0x10000416, 8) (register, 0x40a0, 8), (const, 0x68, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x75ebbc | 214 |
| expr_429 | ExprNode | (unique, 0x10000426, 8) (unique, 0x10000416, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x75ebbc | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000426, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x75ebc0 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_434 | StmtNode | load | 0x75ebc4 | 217 |
| expr_435 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_436 | StmtNode | load | 0x75ebc4 | 218 |
| expr_437 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x75ebc4 | 219 |
| expr_439 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x75ebc4 | 220 |
| expr_441 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_442 | StmtNode | load | 0x75ebc8 | 221 |
| expr_443 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x75ebc8 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x75ebcc | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x75ebd0 | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x75ebd0 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x75ebd4 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x75ebd4 | 227 |
| expr_455 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x75ebd8 | 228 |
| expr_457 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x75ebd8 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75eab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 1 | 0x75eab4 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x75eabc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x75eabc | if ((unique, 0x31600, 1)) goto (ram, 0x75ee30, 1) |  | (ram, 0x75ee30, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x75eac0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x75eac0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 6 | 0x75eac4 | (register, 0x4048, 8) = int_or((unique, 0x10000eb0, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000eb0, 8), (const, 0x1, 8) | inferred |
| 7 | 0x75eac4 | (unique, 0x10000eb0, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000eb0, 8) | (register, 0x4048, 8) | inferred |
| 8 | 0x75eac8 | *((unique, 0xc200, 8)) = (unique, 0x10000eb8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000eb8, 8) | exact |
| 9 | 0x75eac8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 10 | 0x75eac8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2c, 4) | inferred |
| 11 | 0x75eac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 12 | 0x75eac8 | (unique, 0x10000eb8, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000eb8, 8) | (register, 0x4048, 8) | inferred |
| 13 | 0x75eacc | (unique, 0x10000ec0, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ec0, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 14 | 0x75eacc | (register, 0x40a0, 8) = cast((unique, 0x10000ec0, 8)) | (register, 0x40a0, 8) | (unique, 0x10000ec0, 8) | inferred |
| 15 | 0x75ead0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x75ead0 | (unique, 0x1000011e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x75ead0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011e, 8), (const, 0x5a, 8) | inferred |
| 18 | 0x75ead4 | (unique, 0x24300, 1) = int_and((unique, 0x10000ec8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000ec8, 1), (const, 0x7, 1) | inferred |
| 19 | 0x75ead4 | (unique, 0x10000ec8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ec8, 1) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x75ead8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 21 | 0x75eadc | if ((register, 0x108, 1)) goto (ram, 0x75ee20, 1) |  | (ram, 0x75ee20, 1), (register, 0x108, 1) | inferred |
| 22 | 0x75eae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x75eae0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x64, 8) | inferred |
| 24 | 0x75eae4 | (unique, 0x3f800, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x3f800, 1) | (register, 0x4010, 1) | inferred |
| 25 | 0x75eae8 | *((unique, 0xc200, 8)) = (unique, 0x10000ec9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ec9, 8) | exact |
| 26 | 0x75eae8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 27 | 0x75eae8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x46, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x46, 4) | inferred |
| 28 | 0x75eae8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x180, 8) | inferred |
| 29 | 0x75eae8 | (unique, 0x10000ec9, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000ec9, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x75eaec | (unique, 0x30900, 4) = int_right((unique, 0x10000ed1, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x10000ed1, 4), (const, 0x2, 4) | inferred |
| 31 | 0x75eaec | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 32 | 0x75eaec | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x75eaec | if ((unique, 0x30c00, 1)) goto (ram, 0x75eb5c, 1) |  | (ram, 0x75eb5c, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x75eaec | (unique, 0x10000ed1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ed1, 4) | (unique, 0x48f00, 4) | inferred |
| 35 | 0x75eaf0 | if ((unique, 0x3f800, 1)) goto (ram, 0x75eb5c, 1) |  | (ram, 0x75eb5c, 1), (unique, 0x3f800, 1) | inferred |
| 36 | 0x75eaf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x75eaf4 | (unique, 0x10000146, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x10000146, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 38 | 0x75eaf4 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 39 | 0x75eaf4 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 40 | 0x75eaf4 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 41 | 0x75eaf4 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 42 | 0x75eaf4 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 43 | 0x75eaf4 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x4, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000018e, 8), (const, 0x4, 8) | inferred |
| 44 | 0x75eaf4 | (unique, 0x10000efd, 8) = (unique, 0x10000ef5, 8) + (const, 0x1, 8) | (unique, 0x10000efd, 8) | (unique, 0x10000ef5, 8), (const, 0x1, 8) | exact |
| 45 | 0x75eaf4 | (unique, 0x10000ef5, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x10000ef5, 8) | (unique, 0x1000019e, 8) | inferred |
| 46 | 0x75eaf4 | (unique, 0xbc00, 8) = cast((unique, 0x10000efd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000efd, 8) | inferred |
| 47 | 0x75eaf8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d4, 1), (const, 0x0, 1) | inferred |
| 48 | 0x75eaf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x75ec7c, 1) |  | (ram, 0x75ec7c, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x75eaf8 | (unique, 0x100000d3, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000d3, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 50 | 0x75eaf8 | (unique, 0x100000d4, 1) = int_and((unique, 0x100000d3, 1), (const, 0x1, 1)) | (unique, 0x100000d4, 1) | (unique, 0x100000d3, 1), (const, 0x1, 1) | inferred |
| 51 | 0x75eafc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000f05, 8) | exact |
| 52 | 0x75eafc | (unique, 0x100001ae, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x100001ae, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 53 | 0x75eafc | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 54 | 0x75eafc | (unique, 0x100001c6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x75eafc | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 56 | 0x75eafc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 57 | 0x75eafc | (unique, 0x10000c2a, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x10000c2a, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 58 | 0x75eafc | (unique, 0x10000cd5, 8) = ptrsub((unique, 0x10000c2a, 8), (const, 0x0, 8)) | (unique, 0x10000cd5, 8) | (unique, 0x10000c2a, 8), (const, 0x0, 8) | inferred |
| 59 | 0x75eafc | (unique, 0x10000f05, 8) = cast((unique, 0x10000cd5, 8)) | (unique, 0x10000f05, 8) | (unique, 0x10000cd5, 8) | inferred |
| 60 | 0x75eb00 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 61 | 0x75eb04 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 62 | 0x75eb08 | if ((register, 0x108, 1)) goto (ram, 0x75ec70, 1) |  | (ram, 0x75ec70, 1), (register, 0x108, 1) | inferred |
| 63 | 0x75eb0c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 64 | 0x75eb10 | if ((register, 0x108, 1)) goto (ram, 0x75eb30, 1) |  | (ram, 0x75eb30, 1), (register, 0x108, 1) | inferred |
| 65 | 0x75eb14 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 66 | 0x75eb18 | if ((register, 0x108, 1)) goto (ram, 0x75ec70, 1) |  | (ram, 0x75ec70, 1), (register, 0x108, 1) | inferred |
| 67 | 0x75eb28 | (unique, 0x22f00, 2) = (ram, 0xd32714, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 68 | 0x75eb30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x75eb30 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (unique, 0x22f00, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (unique, 0x22f00, 2) | inferred |
| 70 | 0x75eb30 | (unique, 0x100001e6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x75eb30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x28, 8) | inferred |
| 72 | 0x75eb38 | *((unique, 0x10000f0d, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f0d, 8), (const, 0x3, 1) | exact |
| 73 | 0x75eb38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 74 | 0x75eb38 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x95, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x95, 4) | inferred |
| 75 | 0x75eb38 | (unique, 0x100001fe, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x100001fe, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 76 | 0x75eb38 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 77 | 0x75eb38 | (unique, 0x10000216, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x75eb38 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 79 | 0x75eb38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 80 | 0x75eb38 | (unique, 0x10000c32, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000c32, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 81 | 0x75eb38 | (unique, 0x10000cdd, 8) = ptrsub((unique, 0x10000c32, 8), (const, 0x0, 8)) | (unique, 0x10000cdd, 8) | (unique, 0x10000c32, 8), (const, 0x0, 8) | inferred |
| 82 | 0x75eb38 | (unique, 0x10000f0d, 8) = cast((unique, 0x10000cdd, 8)) | (unique, 0x10000f0d, 8) | (unique, 0x10000cdd, 8) | inferred |
| 83 | 0x75eb40 | (register, 0x4040, 8) = int_and((unique, 0x10000f15, 8), (const, 0xffffffffffffff7e, 8)) | (register, 0x4040, 8) | (unique, 0x10000f15, 8), (const, 0xffffffffffffff7e, 8) | inferred |
| 84 | 0x75eb40 | (unique, 0x10000f15, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000f15, 8) | (register, 0x4048, 8) | inferred |
| 85 | 0x75eb48 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 86 | 0x75eb48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 87 | 0x75eb48 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x9c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x9c, 4) | inferred |
| 88 | 0x75eb48 | (unique, 0x10000236, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x10000236, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 89 | 0x75eb48 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 90 | 0x75eb48 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 91 | 0x75eb48 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x18, 8)) | (unique, 0x1000025e, 8) | (unique, 0x1000024e, 8), (const, 0x18, 8) | inferred |
| 92 | 0x75eb48 | (unique, 0x10000f25, 8) = (unique, 0x10000f1d, 8) + (const, 0x4, 8) | (unique, 0x10000f25, 8) | (unique, 0x10000f1d, 8), (const, 0x4, 8) | exact |
| 93 | 0x75eb48 | (unique, 0x10000f1d, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0x10000f1d, 8) | (unique, 0x1000025e, 8) | inferred |
| 94 | 0x75eb48 | (unique, 0xc000, 8) = cast((unique, 0x10000f25, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f25, 8) | inferred |
| 95 | 0x75eb4c | *((unique, 0xc200, 8)) = (unique, 0x10000f2d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f2d, 8) | exact |
| 96 | 0x75eb4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 97 | 0x75eb4c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x9e, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x9e, 4) | inferred |
| 98 | 0x75eb4c | (unique, 0x1000026e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x75eb4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x28, 8) | inferred |
| 100 | 0x75eb4c | (unique, 0x10000f2d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f2d, 8) | (register, 0x4040, 8) | inferred |
| 101 | 0x75eb50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x75eb50 | (unique, 0x10000286, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x10000286, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 103 | 0x75eb50 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 104 | 0x75eb50 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 105 | 0x75eb50 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 106 | 0x75eb50 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 107 | 0x75eb50 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 108 | 0x75eb50 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x4, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002ce, 8), (const, 0x4, 8) | inferred |
| 109 | 0x75eb50 | (unique, 0x10000f3d, 8) = (unique, 0x10000f35, 8) + (const, 0x1, 8) | (unique, 0x10000f3d, 8) | (unique, 0x10000f35, 8), (const, 0x1, 8) | exact |
| 110 | 0x75eb50 | (unique, 0x10000f35, 8) = cast((unique, 0x100002de, 8)) | (unique, 0x10000f35, 8) | (unique, 0x100002de, 8) | inferred |
| 111 | 0x75eb50 | (unique, 0xbc00, 8) = cast((unique, 0x10000f3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f3d, 8) | inferred |
| 112 | 0x75eb5c | (unique, 0x24300, 4) = int_and((unique, 0x10000ed5, 4), (const, 0xfdffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000ed5, 4), (const, 0xfdffffff, 4) | inferred |
| 113 | 0x75eb5c | (unique, 0x10000ed5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ed5, 4) | (unique, 0x48f00, 4) | inferred |
| 114 | 0x75eb60 | *((unique, 0xc000, 8)) = (unique, 0x10000ed9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ed9, 4) | exact |
| 115 | 0x75eb60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22d, 4) | inferred |
| 116 | 0x75eb60 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x22d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x22d, 4) | inferred |
| 117 | 0x75eb60 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x64, 8) | inferred |
| 118 | 0x75eb60 | (unique, 0x10000ed9, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000ed9, 4) | (unique, 0x24300, 4) | inferred |
| 119 | 0x75eb64 | if ((register, 0x4010, 1)) goto (ram, 0x75ec8c, 1) |  | (ram, 0x75ec8c, 1), (register, 0x4010, 1) | inferred |
| 120 | 0x75eb68 | (unique, 0x10000d58, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d58, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x75eb68 | (unique, 0x100002f6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 122 | 0x75eb68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f6, 8), (const, 0x28, 8) | inferred |
| 123 | 0x75eb6c | (unique, 0x24300, 4) = int_and((unique, 0x10000edd, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x10000edd, 8), (const, 0x40004, 8) | inferred |
| 124 | 0x75eb6c | (unique, 0x10000edd, 8) = cast((unique, 0x10000d58, 8)) | (unique, 0x10000edd, 8) | (unique, 0x10000d58, 8) | inferred |
| 125 | 0x75eb70 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 126 | 0x75eb70 | if ((unique, 0x31500, 1)) goto (ram, 0x75eb90, 1) |  | (ram, 0x75eb90, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x75eb74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ce5, 8) | exact |
| 128 | 0x75eb74 | (unique, 0x1000030e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x75eb74 | (unique, 0x10000c3a, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000c3a, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 130 | 0x75eb74 | (unique, 0x10000ce5, 8) = ptrsub((unique, 0x10000c3a, 8), (const, 0x0, 8)) | (unique, 0x10000ce5, 8) | (unique, 0x10000c3a, 8), (const, 0x0, 8) | inferred |
| 131 | 0x75eb80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x75eb80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 133 | 0x75eb84 | (register, 0x4040, 8)((register, 0x40a0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 134 | 0x75eb84 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x243, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x243, 4) | inferred |
| 135 | 0x75eb84 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x243, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x243, 4) | inferred |
| 136 | 0x75eb84 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x243, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x243, 4) | inferred |
| 137 | 0x75eb84 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x243, 4) | inferred |
| 138 | 0x75eb84 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x243, 4) | inferred |
| 139 | 0x75eb84 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x243, 4) | inferred |
| 140 | 0x75eb84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x243, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x243, 4) | inferred |
| 141 | 0x75eb84 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x243, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x243, 4) | inferred |
| 142 | 0x75eb8c | (ram, 0x31b310, 8)((register, 0x40a0, 8)) |  | (ram, 0x31b310, 8), (register, 0x40a0, 8) | inferred |
| 143 | 0x75eb8c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x246, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x246, 4) | inferred |
| 144 | 0x75eb8c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x246, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x246, 4) | inferred |
| 145 | 0x75eb8c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x246, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x246, 4) | inferred |
| 146 | 0x75eb8c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x246, 4) | inferred |
| 147 | 0x75eb8c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x246, 4) | inferred |
| 148 | 0x75eb8c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x246, 4) | inferred |
| 149 | 0x75eb8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x246, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x246, 4) | inferred |
| 150 | 0x75eb8c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x246, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x246, 4) | inferred |
| 151 | 0x75eb90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x75eb90 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 153 | 0x75eb90 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 154 | 0x75eb90 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 155 | 0x75eb90 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 156 | 0x75eb90 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 157 | 0x75eb90 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 158 | 0x75eb90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 159 | 0x75eb90 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 160 | 0x75eb90 | (unique, 0x10000316, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x75eb90 | (unique, 0x10000326, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x68, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000316, 8), (const, 0x68, 8) | inferred |
| 162 | 0x75eb90 | (unique, 0x10000336, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 163 | 0x75eb90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000336, 8), (const, 0x8, 8) | inferred |
| 164 | 0x75eb94 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 165 | 0x75eb94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24b, 4) | inferred |
| 166 | 0x75eb94 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x24b, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x24b, 4) | inferred |
| 167 | 0x75eb94 | (unique, 0x1000034e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x1000034e, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 168 | 0x75eb94 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 169 | 0x75eb94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035e, 8), (const, 0x8, 8) | inferred |
| 170 | 0x75eb98 | (unique, 0x10000d60, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000d60, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 171 | 0x75eb98 | (unique, 0x10000d68, 8) = ptrsub((unique, 0x10000d60, 8), (const, 0x68, 8)) | (unique, 0x10000d68, 8) | (unique, 0x10000d60, 8), (const, 0x68, 8) | inferred |
| 172 | 0x75eb98 | (unique, 0x10000d70, 8) = ptrsub((unique, 0x10000d68, 8), (const, 0x0, 8)) | (unique, 0x10000d70, 8) | (unique, 0x10000d68, 8), (const, 0x0, 8) | inferred |
| 173 | 0x75eb98 | (unique, 0x10000d78, 8) = ptrsub((unique, 0x10000d70, 8), (const, 0x0, 8)) | (unique, 0x10000d78, 8) | (unique, 0x10000d70, 8), (const, 0x0, 8) | inferred |
| 174 | 0x75eb98 | (unique, 0x10000d80, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000d80, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 175 | 0x75eb98 | (unique, 0x10000d88, 8) = ptrsub((unique, 0x10000d80, 8), (const, 0x68, 8)) | (unique, 0x10000d88, 8) | (unique, 0x10000d80, 8), (const, 0x68, 8) | inferred |
| 176 | 0x75eb98 | (unique, 0x10000d90, 8) = ptrsub((unique, 0x10000d88, 8), (const, 0x0, 8)) | (unique, 0x10000d90, 8) | (unique, 0x10000d88, 8), (const, 0x0, 8) | inferred |
| 177 | 0x75eb98 | (unique, 0x10000d98, 8) = ptrsub((unique, 0x10000d90, 8), (const, 0x4, 8)) | (unique, 0x10000d98, 8) | (unique, 0x10000d90, 8), (const, 0x4, 8) | inferred |
| 178 | 0x75eb98 | (unique, 0x10000da0, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000da0, 4) | (const, 0x1b1, 4), (unique, 0x10000d78, 8) | exact |
| 179 | 0x75eb98 | (unique, 0x10000da4, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000da4, 4) | (const, 0x1b1, 4), (unique, 0x10000d98, 8) | exact |
| 180 | 0x75eb9c | *((unique, 0x10000db8, 8)) = (unique, 0x10000da0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000db8, 8), (unique, 0x10000da0, 4) | exact |
| 181 | 0x75eb9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24f, 4) | inferred |
| 182 | 0x75eb9c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x24f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x24f, 4) | inferred |
| 183 | 0x75eb9c | (unique, 0x10000da8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x10000da8, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 184 | 0x75eb9c | (unique, 0x10000db0, 8) = ptrsub((unique, 0x10000da8, 8), (const, 0x0, 8)) | (unique, 0x10000db0, 8) | (unique, 0x10000da8, 8), (const, 0x0, 8) | inferred |
| 185 | 0x75eb9c | (unique, 0x10000db8, 8) = ptrsub((unique, 0x10000db0, 8), (const, 0x0, 8)) | (unique, 0x10000db8, 8) | (unique, 0x10000db0, 8), (const, 0x0, 8) | inferred |
| 186 | 0x75eb9c | (unique, 0x10000dc0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x10000dc0, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 187 | 0x75eb9c | (unique, 0x10000dc8, 8) = ptrsub((unique, 0x10000dc0, 8), (const, 0x0, 8)) | (unique, 0x10000dc8, 8) | (unique, 0x10000dc0, 8), (const, 0x0, 8) | inferred |
| 188 | 0x75eb9c | (unique, 0x10000dd0, 8) = ptrsub((unique, 0x10000dc8, 8), (const, 0x4, 8)) | (unique, 0x10000dd0, 8) | (unique, 0x10000dc8, 8), (const, 0x4, 8) | inferred |
| 189 | 0x75eb9c | *((unique, 0x10000dd0, 8)) = (unique, 0x10000da4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dd0, 8), (unique, 0x10000da4, 4) | exact |
| 190 | 0x75eba0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 191 | 0x75eba0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x251, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x251, 4) | inferred |
| 192 | 0x75eba0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x251, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x251, 4) | inferred |
| 193 | 0x75eba0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x251, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x251, 4) | inferred |
| 194 | 0x75eba0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x251, 4) | inferred |
| 195 | 0x75eba0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x251, 4) | inferred |
| 196 | 0x75eba0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x251, 4) | inferred |
| 197 | 0x75eba0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x251, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x251, 4) | inferred |
| 198 | 0x75eba0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x251, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x251, 4) | inferred |
| 199 | 0x75ebb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x75ebb4 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 201 | 0x75ebb4 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 202 | 0x75ebb4 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 203 | 0x75ebb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c6, 8), (const, 0x18, 8) | inferred |
| 204 | 0x75ebb8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000c42, 8) | exact |
| 205 | 0x75ebb8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 206 | 0x75ebb8 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 207 | 0x75ebb8 | (unique, 0x100003e6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 208 | 0x75ebb8 | (unique, 0x100003ee, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x100003ee, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 209 | 0x75ebb8 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 210 | 0x75ebb8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003fe, 8), (const, 0x4, 8) | inferred |
| 211 | 0x75ebb8 | (unique, 0x10000c42, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x10000c42, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 212 | 0x75ebbc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x75ebbc | (unique, 0x10000416, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x10000416, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 214 | 0x75ebbc | (unique, 0x10000426, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 215 | 0x75ebbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000426, 8), (const, 0x8, 8) | inferred |
| 216 | 0x75ebc0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 217 | 0x75ebc4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 218 | 0x75ebc4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 219 | 0x75ebc4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 220 | 0x75ebc4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 221 | 0x75ebc8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x75ebc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 223 | 0x75ebcc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 224 | 0x75ebd0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3cf5c28f, 4) | inferred |
| 225 | 0x75ebd0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3cf5c28f, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3cf5c28f, 4) | inferred |
| 226 | 0x75ebd4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 227 | 0x75ebd4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x75ebd8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 229 | 0x75ebd8 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 230 | 0x75ebdc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 231 | 0x75ebdc | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 232 | 0x75ebe0 | *((unique, 0x10000c4a, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c4a, 8), (register, 0x5020, 4) | exact |
| 233 | 0x75ebe0 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 234 | 0x75ebe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x299, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x299, 4) | inferred |
| 235 | 0x75ebe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29b, 4) | inferred |
| 236 | 0x75ebe0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x299, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x299, 4) | inferred |
| 237 | 0x75ebe0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x29b, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x29b, 4) | inferred |
| 238 | 0x75ebe0 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 239 | 0x75ebe0 | (unique, 0x1000045e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 240 | 0x75ebe0 | (unique, 0x10000466, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x10000466, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 241 | 0x75ebe0 | (unique, 0x10000476, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x10000466, 8), (const, 0x0, 8) | inferred |
| 242 | 0x75ebe0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000476, 8), (const, 0x4, 8) | inferred |
| 243 | 0x75ebe0 | (unique, 0x10000c4a, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x10000c4a, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 244 | 0x75ebe4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 245 | 0x75ebe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29d, 4) | inferred |
| 246 | 0x75ebe4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x29d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x29d, 4) | inferred |
| 247 | 0x75ebe4 | (unique, 0x1000048e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x1000048e, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 248 | 0x75ebe4 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x1000048e, 8), (const, 0x0, 8) | inferred |
| 249 | 0x75ebe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049e, 8), (const, 0x8, 8) | inferred |
| 250 | 0x75ebe8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 251 | 0x75ebe8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x29f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x29f, 4) | inferred |
| 252 | 0x75ebe8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x29f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x29f, 4) | inferred |
| 253 | 0x75ebe8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x29f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x29f, 4) | inferred |
| 254 | 0x75ebe8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x29f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x29f, 4) | inferred |
| 255 | 0x75ebe8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x29f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x29f, 4) | inferred |
| 256 | 0x75ebe8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x29f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x29f, 4) | inferred |
| 257 | 0x75ebe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29f, 4) | inferred |
| 258 | 0x75ebe8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x29f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x29f, 4) | inferred |
| 259 | 0x75ebf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x75ebf4 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 261 | 0x75ebf4 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 262 | 0x75ebf4 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100004c6, 8), (const, 0x0, 8) | inferred |
| 263 | 0x75ebf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d6, 8), (const, 0x18, 8) | inferred |
| 264 | 0x75ec00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000c52, 8) | exact |
| 265 | 0x75ec00 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 266 | 0x75ec00 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 267 | 0x75ec00 | (unique, 0x100004f6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 268 | 0x75ec00 | (unique, 0x100004fe, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x100004fe, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 269 | 0x75ec00 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 270 | 0x75ec00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000050e, 8), (const, 0x4, 8) | inferred |
| 271 | 0x75ec00 | (unique, 0x10000c52, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x10000c52, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 272 | 0x75ec04 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x75ec04 | (unique, 0x10000526, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x10000526, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 274 | 0x75ec04 | (unique, 0x10000536, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 275 | 0x75ec04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000536, 8), (const, 0x8, 8) | inferred |
| 276 | 0x75ec08 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000054e, 8) | exact |
| 277 | 0x75ec08 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 278 | 0x75ec08 | (unique, 0x1000054e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x75ec08 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 280 | 0x75ec0c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x75ec0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 282 | 0x75ec10 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 283 | 0x75ec14 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 284 | 0x75ec18 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d75c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d75c28f, 4) | inferred |
| 285 | 0x75ec18 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbcf5c28f, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbcf5c28f, 4) | inferred |
| 286 | 0x75ec1c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 287 | 0x75ec1c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 288 | 0x75ec20 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 289 | 0x75ec20 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 290 | 0x75ec24 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 291 | 0x75ec24 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 292 | 0x75ec28 | *((unique, 0x10000c5a, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c5a, 8), (register, 0x5020, 4) | exact |
| 293 | 0x75ec28 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 294 | 0x75ec28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e7, 4) | inferred |
| 295 | 0x75ec28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e9, 4) | inferred |
| 296 | 0x75ec28 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2e7, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2e7, 4) | inferred |
| 297 | 0x75ec28 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2e9, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2e9, 4) | inferred |
| 298 | 0x75ec28 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 299 | 0x75ec28 | (unique, 0x1000056e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 300 | 0x75ec28 | (unique, 0x10000576, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x10000576, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 301 | 0x75ec28 | (unique, 0x10000586, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x10000576, 8), (const, 0x0, 8) | inferred |
| 302 | 0x75ec28 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000586, 8), (const, 0x4, 8) | inferred |
| 303 | 0x75ec28 | (unique, 0x10000c5a, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x0, 8)) | (unique, 0x10000c5a, 8) | (unique, 0x1000056e, 8), (const, 0x0, 8) | inferred |
| 304 | 0x75ec2c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 305 | 0x75ec2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2eb, 4) | inferred |
| 306 | 0x75ec2c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2eb, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2eb, 4) | inferred |
| 307 | 0x75ec2c | (unique, 0x1000059e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x1000059e, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 308 | 0x75ec2c | (unique, 0x100005ae, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x1000059e, 8), (const, 0x0, 8) | inferred |
| 309 | 0x75ec2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ae, 8), (const, 0x8, 8) | inferred |
| 310 | 0x75ec30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x75ec30 | (unique, 0x100005c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 312 | 0x75ec30 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x100005c6, 8), (const, 0x0, 8) | inferred |
| 313 | 0x75ec30 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 314 | 0x75ec30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e6, 8), (const, 0x18, 8) | inferred |
| 315 | 0x75ec40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 316 | 0x75ec40 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 317 | 0x75ec40 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 318 | 0x75ec40 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 319 | 0x75ec44 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x75ec44 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 321 | 0x75ec48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ced, 8) | exact |
| 322 | 0x75ec48 | (unique, 0x10000616, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 323 | 0x75ec48 | (unique, 0x10000c62, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x10000c62, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 324 | 0x75ec48 | (unique, 0x10000ced, 8) = ptrsub((unique, 0x10000c62, 8), (const, 0x0, 8)) | (unique, 0x10000ced, 8) | (unique, 0x10000c62, 8), (const, 0x0, 8) | inferred |
| 325 | 0x75ec50 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 326 | 0x75ec50 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 327 | 0x75ec54 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3c23d70a, 4) | inferred |
| 328 | 0x75ec54 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 329 | 0x75ec58 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3c23d70a, 4) | inferred |
| 330 | 0x75ec58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x75ec5c | *((unique, 0x10000c6a, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c6a, 8), (register, 0x5020, 4) | exact |
| 332 | 0x75ec5c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 333 | 0x75ec5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x313, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x313, 4) | inferred |
| 334 | 0x75ec5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x315, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x315, 4) | inferred |
| 335 | 0x75ec5c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x313, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x313, 4) | inferred |
| 336 | 0x75ec5c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x315, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x315, 4) | inferred |
| 337 | 0x75ec5c | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 338 | 0x75ec5c | (unique, 0x10000626, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 339 | 0x75ec5c | (unique, 0x1000062e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x1000062e, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 340 | 0x75ec5c | (unique, 0x1000063e, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x1000062e, 8), (const, 0x0, 8) | inferred |
| 341 | 0x75ec5c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000063e, 8), (const, 0x4, 8) | inferred |
| 342 | 0x75ec5c | (unique, 0x10000c6a, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x10000c6a, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 343 | 0x75ec60 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 344 | 0x75ec60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x317, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x317, 4) | inferred |
| 345 | 0x75ec60 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x317, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x317, 4) | inferred |
| 346 | 0x75ec60 | (unique, 0x10000656, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x10000656, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 347 | 0x75ec60 | (unique, 0x10000666, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 348 | 0x75ec60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000666, 8), (const, 0x8, 8) | inferred |
| 349 | 0x75ec64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x75ec64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 351 | 0x75ec68 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 352 | 0x75ec68 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x31c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x31c, 4) | inferred |
| 353 | 0x75ec68 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x31c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x31c, 4) | inferred |
| 354 | 0x75ec68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x31c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x31c, 4) | inferred |
| 355 | 0x75ec68 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x31c, 4) | inferred |
| 356 | 0x75ec68 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x31c, 4) | inferred |
| 357 | 0x75ec68 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x31c, 4) | inferred |
| 358 | 0x75ec68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31c, 4) | inferred |
| 359 | 0x75ec68 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x31c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x31c, 4) | inferred |
| 360 | 0x75ec70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 361 | 0x75ec70 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x4000, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x4000, 4) | inferred |
| 362 | 0x75ec70 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 363 | 0x75ec70 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 364 | 0x75ec70 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 365 | 0x75ec70 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 366 | 0x75ec70 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 367 | 0x75ec70 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 368 | 0x75ec70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 369 | 0x75ec70 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 370 | 0x75ec70 | (unique, 0x1000067e, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x1000067e, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 371 | 0x75ec70 | (unique, 0x10000686, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 372 | 0x75ec70 | (unique, 0x10000696, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x10000686, 8), (const, 0x0, 8) | inferred |
| 373 | 0x75ec70 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x8, 8)) | (unique, 0x100006a6, 8) | (unique, 0x10000696, 8), (const, 0x8, 8) | inferred |
| 374 | 0x75ec70 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x100006a6, 8), (const, 0x0, 8) | inferred |
| 375 | 0x75ec70 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x100006b6, 8), (const, 0x0, 8) | inferred |
| 376 | 0x75ec70 | (unique, 0x100006d6, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x4, 8)) | (unique, 0x100006d6, 8) | (unique, 0x100006c6, 8), (const, 0x4, 8) | inferred |
| 377 | 0x75ec70 | (unique, 0x10000f4d, 8) = (unique, 0x10000f45, 8) + (const, 0x1, 8) | (unique, 0x10000f4d, 8) | (unique, 0x10000f45, 8), (const, 0x1, 8) | exact |
| 378 | 0x75ec70 | (unique, 0x10000f45, 8) = cast((unique, 0x100006d6, 8)) | (unique, 0x10000f45, 8) | (unique, 0x100006d6, 8) | inferred |
| 379 | 0x75ec70 | (unique, 0xbc00, 8) = cast((unique, 0x10000f4d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f4d, 8) | inferred |
| 380 | 0x75ec7c | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 381 | 0x75ec80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 382 | 0x75ec80 | (unique, 0x100006e6, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x100006e6, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 383 | 0x75ec80 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x100006e6, 8), (const, 0x0, 8) | inferred |
| 384 | 0x75ec80 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100006ee, 8), (const, 0x0, 8) | inferred |
| 385 | 0x75ec80 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x8, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100006fe, 8), (const, 0x8, 8) | inferred |
| 386 | 0x75ec80 | (unique, 0x1000071e, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (unique, 0x1000070e, 8), (const, 0x0, 8) | inferred |
| 387 | 0x75ec80 | (unique, 0x1000072e, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x0, 8)) | (unique, 0x1000072e, 8) | (unique, 0x1000071e, 8), (const, 0x0, 8) | inferred |
| 388 | 0x75ec80 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x4, 8)) | (unique, 0x1000073e, 8) | (unique, 0x1000072e, 8), (const, 0x4, 8) | inferred |
| 389 | 0x75ec80 | (unique, 0x10000f5d, 8) = (unique, 0x10000f55, 8) + (const, 0x1, 8) | (unique, 0x10000f5d, 8) | (unique, 0x10000f55, 8), (const, 0x1, 8) | exact |
| 390 | 0x75ec80 | (unique, 0x10000f55, 8) = cast((unique, 0x1000073e, 8)) | (unique, 0x10000f55, 8) | (unique, 0x1000073e, 8) | inferred |
| 391 | 0x75ec80 | (unique, 0xbc00, 8) = cast((unique, 0x10000f5d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f5d, 8) | inferred |
| 392 | 0x75ec84 | (unique, 0x10000d0d, 1) = int_notequal((unique, 0x10000d3d, 1), (const, 0x0, 1)) | (unique, 0x10000d0d, 1) | (unique, 0x10000d3d, 1), (const, 0x0, 1) | inferred |
| 393 | 0x75ec84 | if ((unique, 0x10000d0d, 1)) goto (ram, 0x75eca0, 1) |  | (ram, 0x75eca0, 1), (unique, 0x10000d0d, 1) | inferred |
| 394 | 0x75ec84 | (unique, 0x10000d3e, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000d3e, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 395 | 0x75ec84 | (unique, 0x10000d3d, 1) = int_and((unique, 0x10000d3e, 1), (const, 0x1, 1)) | (unique, 0x10000d3d, 1) | (unique, 0x10000d3e, 1), (const, 0x1, 1) | inferred |
| 396 | 0x75ec84 | (unique, 0x10000d0e, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x10000c0f, 4)) | (unique, 0x10000d0e, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x10000c0f, 4) | inferred |
| 397 | 0x75ec84 | (unique, 0x10000d12, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000d12, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 398 | 0x75ec84 | (unique, 0x10000d16, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x10000d16, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 399 | 0x75ec84 | (unique, 0x10000d1a, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000d1a, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 400 | 0x75ec84 | (unique, 0x10000d1e, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000d1e, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 401 | 0x75ec84 | (unique, 0x10000d26, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x10000d26, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 402 | 0x75ec84 | (unique, 0x10000d2e, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x10000d2e, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 403 | 0x75ec84 | (unique, 0x10000d36, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000c13, 4)) | (unique, 0x10000d36, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000c13, 4) | inferred |
| 404 | 0x75ec84 | (unique, 0x10000d3a, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x10000c17, 2)) | (unique, 0x10000d3a, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (unique, 0x10000c17, 2) | inferred |
| 405 | 0x75ec84 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 406 | 0x75ec90 | *((unique, 0x10000c72, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c72, 8), (const, 0x0, 4) | exact |
| 407 | 0x75ec90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x322, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x322, 4) | inferred |
| 408 | 0x75ec90 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x322, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x322, 4) | inferred |
| 409 | 0x75ec90 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 410 | 0x75ec90 | (unique, 0x10000756, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x75ec90 | (unique, 0x10000c72, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x0, 8)) | (unique, 0x10000c72, 8) | (unique, 0x10000756, 8), (const, 0x0, 8) | inferred |
| 412 | 0x75ec94 | *((unique, 0x10000de8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000de8, 8), (const, 0x0, 4) | exact |
| 413 | 0x75ec94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x326, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x326, 4) | inferred |
| 414 | 0x75ec94 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x326, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x326, 4) | inferred |
| 415 | 0x75ec94 | (unique, 0x10000dd8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x10000dd8, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 416 | 0x75ec94 | (unique, 0x10000de0, 8) = ptrsub((unique, 0x10000dd8, 8), (const, 0x0, 8)) | (unique, 0x10000de0, 8) | (unique, 0x10000dd8, 8), (const, 0x0, 8) | inferred |
| 417 | 0x75ec94 | (unique, 0x10000de8, 8) = ptrsub((unique, 0x10000de0, 8), (const, 0x4, 8)) | (unique, 0x10000de8, 8) | (unique, 0x10000de0, 8), (const, 0x4, 8) | inferred |
| 418 | 0x75ec94 | (unique, 0x10000df0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0x10000df0, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 419 | 0x75ec94 | (unique, 0x10000df8, 8) = ptrsub((unique, 0x10000df0, 8), (const, 0x0, 8)) | (unique, 0x10000df8, 8) | (unique, 0x10000df0, 8), (const, 0x0, 8) | inferred |
| 420 | 0x75ec94 | (unique, 0x10000e00, 8) = ptrsub((unique, 0x10000df8, 8), (const, 0x8, 8)) | (unique, 0x10000e00, 8) | (unique, 0x10000df8, 8), (const, 0x8, 8) | inferred |
| 421 | 0x75ec94 | *((unique, 0x10000e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e00, 8), (const, 0x0, 4) | exact |
| 422 | 0x75ec98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 423 | 0x75ec98 | (unique, 0x10000786, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x10000786, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 424 | 0x75ec98 | (unique, 0x1000078e, 8) = ptrsub((unique, 0x10000786, 8), (const, 0x0, 8)) | (unique, 0x1000078e, 8) | (unique, 0x10000786, 8), (const, 0x0, 8) | inferred |
| 425 | 0x75ec98 | (unique, 0x1000079e, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x0, 8)) | (unique, 0x1000079e, 8) | (unique, 0x1000078e, 8), (const, 0x0, 8) | inferred |
| 426 | 0x75ec98 | (unique, 0x100007ae, 8) = ptrsub((unique, 0x1000079e, 8), (const, 0x8, 8)) | (unique, 0x100007ae, 8) | (unique, 0x1000079e, 8), (const, 0x8, 8) | inferred |
| 427 | 0x75ec98 | (unique, 0x100007be, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x0, 8)) | (unique, 0x100007be, 8) | (unique, 0x100007ae, 8), (const, 0x0, 8) | inferred |
| 428 | 0x75ec98 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (unique, 0x100007be, 8), (const, 0x0, 8) | inferred |
| 429 | 0x75ec98 | (unique, 0x100007de, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x4, 8)) | (unique, 0x100007de, 8) | (unique, 0x100007ce, 8), (const, 0x4, 8) | inferred |
| 430 | 0x75ec98 | (unique, 0x10000eed, 8) = (unique, 0x10000ee5, 8) + (const, 0x1, 8) | (unique, 0x10000eed, 8) | (unique, 0x10000ee5, 8), (const, 0x1, 8) | exact |
| 431 | 0x75ec98 | (unique, 0x10000ee5, 8) = cast((unique, 0x100007de, 8)) | (unique, 0x10000ee5, 8) | (unique, 0x100007de, 8) | inferred |
| 432 | 0x75ec98 | (unique, 0xbc00, 8) = cast((unique, 0x10000eed, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000eed, 8) | inferred |
| 433 | 0x75ec9c | (unique, 0x10000c0f, 4) = copy((const, 0x0, 4)) | (unique, 0x10000c0f, 4) | (const, 0x0, 4) | inferred |
| 434 | 0x75ec9c | (unique, 0x10000c13, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000c13, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 435 | 0x75ec9c | (unique, 0x10000c17, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (unique, 0x10000c17, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 436 | 0x75ec9c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 437 | 0x75eca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x75eca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 439 | 0x75eca4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 440 | 0x75ecb0 | if ((unique, 0x100000fd, 1)) goto (ram, 0x75ed64, 1) |  | (ram, 0x75ed64, 1), (unique, 0x100000fd, 1) | inferred |
| 441 | 0x75ecb0 | (unique, 0x100000e6, 1) = bool_negate((unique, 0x3f800, 1)) | (unique, 0x100000e6, 1) | (unique, 0x3f800, 1) | inferred |
| 442 | 0x75ecb0 | (unique, 0x100000fd, 1) = bool_and((register, 0x108, 1), (unique, 0x100000e6, 1)) | (unique, 0x100000fd, 1) | (register, 0x108, 1), (unique, 0x100000e6, 1) | inferred |
| 443 | 0x75ecb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 444 | 0x75ecbc | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 445 | 0x75ecbc | (ram, 0xcdc558, 4) = indirect((unique, 0x10000d36, 4), (const, 0x190, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000d36, 4), (const, 0x190, 4) | inferred |
| 446 | 0x75ecbc | (ram, 0xd32714, 2) = indirect((unique, 0x10000d3a, 2), (const, 0x190, 4)) | (ram, 0xd32714, 2) | (unique, 0x10000d3a, 2), (const, 0x190, 4) | inferred |
| 447 | 0x75ecc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 448 | 0x75ecd4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932228, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932228, 8) | inferred |
| 449 | 0x75ece4 | (stack, 0xffffffffffffff98, 8) = copy((const, 0xffffffff42700000, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0xffffffff42700000, 8) | inferred |
| 450 | 0x75ece8 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 451 | 0x75ecec | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 452 | 0x75ecec | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 453 | 0x75ecf0 | (ram, 0x325aa0, 8)((unique, 0x10000f6d, 8), (unique, 0x10000f75, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000f6d, 8), (unique, 0x10000f75, 8) | inferred |
| 454 | 0x75ecf0 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x10000e88, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000e88, 8), (const, 0x1b7, 4) | inferred |
| 455 | 0x75ecf0 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000ea0, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000ea0, 8), (const, 0x1b7, 4) | inferred |
| 456 | 0x75ecf0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4) | inferred |
| 457 | 0x75ecf0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4) | inferred |
| 458 | 0x75ecf0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4) | inferred |
| 459 | 0x75ecf0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4) | inferred |
| 460 | 0x75ecf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b7, 4) | inferred |
| 461 | 0x75ecf0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1b7, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1b7, 4) | inferred |
| 462 | 0x75ecf0 | (unique, 0x10000e88, 8) = copy((unique, 0x10000f65, 8)) | (unique, 0x10000e88, 8) | (unique, 0x10000f65, 8) | inferred |
| 463 | 0x75ecf0 | (unique, 0x10000ea0, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000ea0, 8) | (register, 0x4008, 8) | inferred |
| 464 | 0x75ecf0 | (unique, 0x10000f65, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f65, 8) | (unique, 0x23700, 8) | inferred |
| 465 | 0x75ecf0 | (unique, 0x10000f6d, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000f6d, 8) | (register, 0x4008, 8) | inferred |
| 466 | 0x75ecf0 | (unique, 0x10000f75, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f75, 8) | (unique, 0x23700, 8) | inferred |
| 467 | 0x75ecf4 | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 8) | inferred |
| 468 | 0x75ecf8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff9c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0xffffffff, 4) | inferred |
| 469 | 0x75ecfc | if ((register, 0x108, 1)) goto (ram, 0x75ed38, 1) |  | (ram, 0x75ed38, 1), (register, 0x108, 1) | inferred |
| 470 | 0x75ed0c | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 471 | 0x75ed0c | (stack, 0xffffffffffffff98, 8) = piece((ram, 0xcdc558, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 8) | (ram, 0xcdc558, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 472 | 0x75ed14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 473 | 0x75ed14 | (unique, 0x10000806, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 474 | 0x75ed14 | (unique, 0x10000816, 8) = ptrsub((unique, 0x10000806, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (unique, 0x10000806, 8), (const, 0x0, 8) | inferred |
| 475 | 0x75ed14 | (unique, 0x10000826, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x10000816, 8), (const, 0x0, 8) | inferred |
| 476 | 0x75ed14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000826, 8), (const, 0x18, 8) | inferred |
| 477 | 0x75ed18 | (unique, 0x1000083e, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x1000083e, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 478 | 0x75ed18 | (unique, 0x1000084e, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x0, 8)) | (unique, 0x1000084e, 8) | (unique, 0x1000083e, 8), (const, 0x0, 8) | inferred |
| 479 | 0x75ed18 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x1000084e, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (unique, 0x1000084e, 8), (const, 0x0, 8) | inferred |
| 480 | 0x75ed18 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000085e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000085e, 8), (const, 0x8, 8) | inferred |
| 481 | 0x75ed1c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 482 | 0x75ed20 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 483 | 0x75ed24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 484 | 0x75ed24 | (unique, 0x3b500, 8) = phi((unique, 0x10000e68, 8), (unique, 0x10000e70, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e68, 8), (unique, 0x10000e70, 8) | inferred |
| 485 | 0x75ed24 | (unique, 0x10000e68, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e68, 8) | (unique, 0x23700, 8) | inferred |
| 486 | 0x75ed24 | (unique, 0x10000e70, 8) = copy((unique, 0x10000f7d, 8)) | (unique, 0x10000e70, 8) | (unique, 0x10000f7d, 8) | inferred |
| 487 | 0x75ed24 | (unique, 0x10000f7d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f7d, 8) | (unique, 0x23700, 8) | inferred |
| 488 | 0x75ed28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x75ed28 | (unique, 0x1000087e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000087e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 490 | 0x75ed28 | (unique, 0x1000088e, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (unique, 0x1000087e, 8), (const, 0x0, 8) | inferred |
| 491 | 0x75ed28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000088e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000088e, 8), (const, 0x8, 8) | inferred |
| 492 | 0x75ed30 | (unique, 0x10000e08, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000e08, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 493 | 0x75ed30 | (unique, 0x10000e10, 8) = ptrsub((unique, 0x10000e08, 8), (const, 0x0, 8)) | (unique, 0x10000e10, 8) | (unique, 0x10000e08, 8), (const, 0x0, 8) | inferred |
| 494 | 0x75ed30 | (unique, 0x10000e18, 8) = ptrsub((unique, 0x10000e10, 8), (const, 0x0, 8)) | (unique, 0x10000e18, 8) | (unique, 0x10000e10, 8), (const, 0x0, 8) | inferred |
| 495 | 0x75ed30 | (unique, 0x10000e20, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000e20, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 496 | 0x75ed30 | (unique, 0x10000e28, 8) = ptrsub((unique, 0x10000e20, 8), (const, 0x0, 8)) | (unique, 0x10000e28, 8) | (unique, 0x10000e20, 8), (const, 0x0, 8) | inferred |
| 497 | 0x75ed30 | (unique, 0x10000e30, 8) = ptrsub((unique, 0x10000e28, 8), (const, 0x4, 8)) | (unique, 0x10000e30, 8) | (unique, 0x10000e28, 8), (const, 0x4, 8) | inferred |
| 498 | 0x75ed30 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000e18, 8) | exact |
| 499 | 0x75ed30 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000e30, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[12] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x75ea94\n0x75eabc"]
    BB1["Block 1\n0x75ee30\n0x75ee48"]
    BB2["Block 2\n0x75eac0\n0x75eadc"]
    BB3["Block 3\n0x75eae0\n0x75eaec"]
    BB4["Block 4\n0x75eaf0\n0x75eaf0"]
    BB5["Block 5\n0x75eb5c\n0x75eb64"]
    BB6["Block 6\n0x75eb68\n0x75eb70"]
    BB7["Block 7\n0x75eb74\n0x75eb8c"]
    BB8["Block 8\n0x75eb90\n0x75ec6c"]
    BB9["Block 9\n0x75ec8c\n0x75ec9c"]
    BB10["Block 10\n0x75eaf4\n0x75eaf8"]
    BB11["Block 11\n0x75eafc\n0x75eb08"]
    BB12["Block 12\n0x75eb0c\n0x75eb10"]
    BB13["Block 13\n0x75eb14\n0x75eb18"]
    BB14["Block 14\n0x75eb1c\n0x75eb2c"]
    BB15["Block 15\n0x75eb30\n0x75eb54"]
    BB16["Block 16\n0x75ec9c\n0x75ec9c"]
    BB17["Block 17\n0x75ec70\n0x75ec74"]
    BB18["Block 18\n0x75ec7c\n0x75ec84"]
    BB19["Block 19\n0x75ec84\n0x75ec84"]
    BB20["Block 20\n0x75eca0\n0x75ecb0"]
    BB21["Block 21\n0x75ecb4\n0x75ecfc"]
    BB22["Block 22\n0x75ed00\n0x75ed24"]
    BB23["Block 23\n0x75ed24\n0x75ed24"]
    BB24["Block 24\n0x75ed24\n0x75ed34"]
    BB25["Block 25\n0x75ed38\n0x75ed50"]
    BB26["Block 26\n0x75ed54\n0x75ed58"]
    BB27["Block 27\n0x75ed5c\n0x75ed60"]
    BB28["Block 28\n0x75ed64\n0x75ed64"]
    BB29["Block 29\n0x75ed68\n0x75eda4"]
    BB30["Block 30\n0x75eda4\n0x75eda4"]
    BB31["Block 31\n0x75eda4\n0x75edc4"]
    BB32["Block 32\n0x75ede8\n0x75edf4"]
    BB33["Block 33\n0x75edc8\n0x75ede0"]
    BB34["Block 34\n0x75edf4\n0x75edf4"]
    BB35["Block 35\n0x75edf8\n0x75ee04"]
    BB36["Block 36\n0x75ee10\n0x75ee14"]
    BB37["Block 37\n0x75ee08\n0x75ee0c"]
    BB38["Block 38\n0x75ee18\n0x75ee1c"]
    BB39["Block 39\n0x75ee20\n0x75ee48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB39
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75ea94 | 0x75eabc | 0 | 2 |
| 1 | 0x75ee30 | 0x75ee48 | 1 | 0 |
| 2 | 0x75eac0 | 0x75eadc | 1 | 2 |
| 3 | 0x75eae0 | 0x75eaec | 1 | 2 |
| 4 | 0x75eaf0 | 0x75eaf0 | 1 | 2 |
| 5 | 0x75eb5c | 0x75eb64 | 2 | 2 |
| 6 | 0x75eb68 | 0x75eb70 | 1 | 2 |
| 7 | 0x75eb74 | 0x75eb8c | 1 | 1 |
| 8 | 0x75eb90 | 0x75ec6c | 2 | 1 |
| 9 | 0x75ec8c | 0x75ec9c | 1 | 1 |
| 10 | 0x75eaf4 | 0x75eaf8 | 1 | 2 |
| 11 | 0x75eafc | 0x75eb08 | 1 | 2 |
| 12 | 0x75eb0c | 0x75eb10 | 1 | 2 |
| 13 | 0x75eb14 | 0x75eb18 | 1 | 2 |
| 14 | 0x75eb1c | 0x75eb2c | 1 | 1 |
| 15 | 0x75eb30 | 0x75eb54 | 2 | 1 |
| 16 | 0x75ec9c | 0x75ec9c | 2 | 1 |
| 17 | 0x75ec70 | 0x75ec74 | 3 | 1 |
| 18 | 0x75ec7c | 0x75ec84 | 1 | 1 |
| 19 | 0x75ec84 | 0x75ec84 | 3 | 2 |
| 20 | 0x75eca0 | 0x75ecb0 | 1 | 2 |
| 21 | 0x75ecb4 | 0x75ecfc | 1 | 2 |
| 22 | 0x75ed00 | 0x75ed24 | 1 | 2 |
| 23 | 0x75ed24 | 0x75ed24 | 1 | 1 |
| 24 | 0x75ed24 | 0x75ed34 | 2 | 1 |
| 25 | 0x75ed38 | 0x75ed50 | 2 | 2 |
| 26 | 0x75ed54 | 0x75ed58 | 1 | 1 |
| 27 | 0x75ed5c | 0x75ed60 | 2 | 1 |
| 28 | 0x75ed64 | 0x75ed64 | 3 | 2 |
| 29 | 0x75ed68 | 0x75eda4 | 1 | 2 |
| 30 | 0x75eda4 | 0x75eda4 | 1 | 1 |
| 31 | 0x75eda4 | 0x75edc4 | 2 | 2 |
| 32 | 0x75ede8 | 0x75edf4 | 1 | 1 |
| 33 | 0x75edc8 | 0x75ede0 | 1 | 1 |
| 34 | 0x75edf4 | 0x75edf4 | 2 | 2 |
| 35 | 0x75edf8 | 0x75ee04 | 1 | 2 |
| 36 | 0x75ee10 | 0x75ee14 | 1 | 1 |
| 37 | 0x75ee08 | 0x75ee0c | 1 | 1 |
| 38 | 0x75ee18 | 0x75ee1c | 3 | 1 |
| 39 | 0x75ee20 | 0x75ee48 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x75ea94\n0x75eabf"]
    BB1["Block 1\n0x75eac0\n0x75eadf"]
    BB2["Block 2\n0x75eae0\n0x75eaef"]
    BB3["Block 3\n0x75eaf0\n0x75eaf3"]
    BB4["Block 4\n0x75eaf4\n0x75eafb"]
    BB5["Block 5\n0x75eafc\n0x75eb0b"]
    BB6["Block 6\n0x75eb0c\n0x75eb13"]
    BB7["Block 7\n0x75eb14\n0x75eb1b"]
    BB8["Block 8\n0x75eb1c\n0x75eb2f"]
    BB9["Block 9\n0x75eb30\n0x75eb57"]
    BB10["Block 10\n0x75eb58\n0x75eb5b"]
    BB11["Block 11\n0x75eb5c\n0x75eb67"]
    BB12["Block 12\n0x75eb68\n0x75eb73"]
    BB13["Block 13\n0x75eb74\n0x75eb8f"]
    BB14["Block 14\n0x75eb90\n0x75ec6f"]
    BB15["Block 15\n0x75ec70\n0x75ec77"]
    BB16["Block 16\n0x75ec78\n0x75ec7b"]
    BB17["Block 17\n0x75ec7c\n0x75ec87"]
    BB18["Block 18\n0x75ec88\n0x75ec8b"]
    BB19["Block 19\n0x75ec8c\n0x75ec9f"]
    BB20["Block 20\n0x75eca0\n0x75ecb3"]
    BB21["Block 21\n0x75ecb4\n0x75ecff"]
    BB22["Block 22\n0x75ed00\n0x75ed37"]
    BB23["Block 23\n0x75ed38\n0x75ed53"]
    BB24["Block 24\n0x75ed54\n0x75ed5b"]
    BB25["Block 25\n0x75ed5c\n0x75ed63"]
    BB26["Block 26\n0x75ed64\n0x75ed67"]
    BB27["Block 27\n0x75ed68\n0x75edc7"]
    BB28["Block 28\n0x75edc8\n0x75ede3"]
    BB29["Block 29\n0x75ede4\n0x75ede7"]
    BB30["Block 30\n0x75ede8\n0x75edf7"]
    BB31["Block 31\n0x75edf8\n0x75ee07"]
    BB32["Block 32\n0x75ee08\n0x75ee0f"]
    BB33["Block 33\n0x75ee10\n0x75ee17"]
    BB34["Block 34\n0x75ee18\n0x75ee1f"]
    BB35["Block 35\n0x75ee20\n0x75ee2f"]
    BB36["Block 36\n0x75ee30\n0x75ee4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB35
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB26
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB26
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75ea94 | 0x75eabf | 11 |
| 1 | 0x75eac0 | 0x75eadf | 8 |
| 2 | 0x75eae0 | 0x75eaef | 4 |
| 3 | 0x75eaf0 | 0x75eaf3 | 1 |
| 4 | 0x75eaf4 | 0x75eafb | 2 |
| 5 | 0x75eafc | 0x75eb0b | 4 |
| 6 | 0x75eb0c | 0x75eb13 | 2 |
| 7 | 0x75eb14 | 0x75eb1b | 2 |
| 8 | 0x75eb1c | 0x75eb2f | 5 |
| 9 | 0x75eb30 | 0x75eb57 | 10 |
| 10 | 0x75eb58 | 0x75eb5b | 1 |
| 11 | 0x75eb5c | 0x75eb67 | 3 |
| 12 | 0x75eb68 | 0x75eb73 | 3 |
| 13 | 0x75eb74 | 0x75eb8f | 7 |
| 14 | 0x75eb90 | 0x75ec6f | 56 |
| 15 | 0x75ec70 | 0x75ec77 | 2 |
| 16 | 0x75ec78 | 0x75ec7b | 1 |
| 17 | 0x75ec7c | 0x75ec87 | 3 |
| 18 | 0x75ec88 | 0x75ec8b | 1 |
| 19 | 0x75ec8c | 0x75ec9f | 5 |
| 20 | 0x75eca0 | 0x75ecb3 | 5 |
| 21 | 0x75ecb4 | 0x75ecff | 19 |
| 22 | 0x75ed00 | 0x75ed37 | 14 |
| 23 | 0x75ed38 | 0x75ed53 | 7 |
| 24 | 0x75ed54 | 0x75ed5b | 2 |
| 25 | 0x75ed5c | 0x75ed63 | 2 |
| 26 | 0x75ed64 | 0x75ed67 | 1 |
| 27 | 0x75ed68 | 0x75edc7 | 24 |
| 28 | 0x75edc8 | 0x75ede3 | 7 |
| 29 | 0x75ede4 | 0x75ede7 | 1 |
| 30 | 0x75ede8 | 0x75edf7 | 4 |
| 31 | 0x75edf8 | 0x75ee07 | 4 |
| 32 | 0x75ee08 | 0x75ee0f | 2 |
| 33 | 0x75ee10 | 0x75ee17 | 2 |
| 34 | 0x75ee18 | 0x75ee1f | 2 |
| 35 | 0x75ee20 | 0x75ee2f | 4 |
| 36 | 0x75ee30 | 0x75ee4b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 3 | 16 |
| 3 | 17 |
| 10 | 18 |
| 3 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 25 | 26 |
| 25 | 27 |
| 28 | 29 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 34 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHoldEntity * |
| parameter | bAtSpeed | bool |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000f0d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000db8, 8) |
| global_write | addr: (unique, 0x10000dd0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000c4a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000c5a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c6a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000c72, 8) |
| global_write | addr: (unique, 0x10000de8, 8) |
| global_write | addr: (unique, 0x10000e00, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |

## Call Graph

```mermaid
flowchart LR
    DropEntity["DropEntity"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> DropEntity
    DropEntity_caller["DropEntity"]
    DropEntity_caller --> DropEntity
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> DropEntity
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> DropEntity
    None_callee[""]
    DropEntity --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    DropEntity -->|"call"| AddToMovingList_callee
    rand_callee["rand"]
    DropEntity -->|"call"| rand_callee
    rand_callee["rand"]
    DropEntity -->|"call"| rand_callee
    None_callee[""]
    DropEntity --->|"indirect"| None_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    DropEntity -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    DropEntity -->|"call"| RegisterReference_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    DropEntity -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    DropEntity -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    DropEntity -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    DropEntity -->|"call"| _CEvent_callee
    None_callee[""]
    DropEntity --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    DropEntity -->|"call"| RemoveFromMovingList_callee
    GetColModel_callee["GetColModel"]
    DropEntity -->|"call"| GetColModel_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    DropEntity -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    DropEntity -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    DropEntity -->|"call"| UpdateRwFrame_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    DropEntity -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleHoldEntity` | `0x75ea00` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x31cf60` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75eb84` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x75eb8c` | No | Yes | AddToMovingList |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75eba0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75ebe8` | No | Yes | rand |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75ec68` | Yes | No |  |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x75ecbc` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75ecf0` | No | Yes | RegisterReference |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x75ed38` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x75ed44` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75ed58` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x31d840` | `0x75ed60` | No | Yes | ~CEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75ed80` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x75ed88` | No | Yes | RemoveFromMovingList |
| `GetColModel` | `CEntity` | `0x324040` | `0x75edb4` | No | Yes | GetColModel |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x75ee08` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x75ee14` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x75ee1c` | No | Yes | UpdateRwFrame |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75ee28` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f860` | — | — | DATA | No | Yes |
| `0x31cf6c` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | COMPUTED_CALL | Yes | Yes |
| `0x883f70` | — | — | INDIRECTION | No | Yes |
| `0x8fffc8` | — | — | DATA | No | Yes |
| `0x75ea5c` | CTaskSimpleHoldEntity::MakeAbortable | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f074` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f834` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
