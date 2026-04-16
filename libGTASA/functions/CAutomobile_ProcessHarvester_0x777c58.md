# Function: `ProcessHarvester`

> **Qualified Name:** `CAutomobile::ProcessHarvester`

| Property | Value |
| -------- | ----- |
| **Address** | `0x777c58` |
| **Signature** | `void ProcessHarvester(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 391 |
| **Body Range** | `0x777c58` .. `0x778273` |

## Function Metadata

**Comment:**

Automobile.cpp:6611
DWARF DIE: 10d3512
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessHarvester(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x777c58
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessHarvester(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObjectDamage @ 0x32fd70 | CObject
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ShootLimbs @ 0x31e9f0 | CLocalisation
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: FxPrtMult_c @ 0x32ee50 | FxPrtMult_c
 * CALLEE: SetUp @ 0x3245a0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CPedPool * | CPedPool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: uint8 * | uint8
 * TYPE: CPed * | CPed
 * TYPE: StorageType * | StorageType
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CObject * | CObject
 * TYPE: RwObject * | RwObject
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
 * TYPE: UInt16 * | UInt16
 * TYPE: uint | uint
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:6611
   DWARF DIE: 10d3512
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessHarvester(CAutomobile * this) */

void __thiscall CAutomobile::ProcessHarvester(CAutomobile *this)

{
  RwMatrix *pMatrix;
  CPed *this_00;
  uint8 *puVar1;
  CSimpleTransform *pCVar2;
  long lVar3;
  CPedPool *pCVar4;
  CObjectPool *pCVar5;
  bool bVar6;
  bool8 bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  CObject *pCVar11;
  long lVar12;
  StorageType *pauVar13;
  UInt16 *pUVar14;
  RwObject *pRVar15;
  uint uVar16;
  CMatrix *pCVar17;
  CMatrix *pCVar18;
  StorageType *pauVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  CVector CVar40;
  FxPrtMult_c local_d0;
  RwV3d local_b0;
  RwV3d local_a0;
  
  pCVar5 = CPools::ms_pObjectPool;
  pCVar4 = CPools::ms_pPedPool;
                    /* Unresolved local var: CMatrix * mat@[???] */
  if (7 < (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info) {
    return;
  }
  CStreaming::m_bStreamHarvesterModelsThisFrame = true;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar20 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar21 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  pCVar18 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (0.01 < SQRT(fVar21 * fVar21 + fVar20 * fVar20)) {
    if (((byte)CTimer::m_FrameCounter & 1) == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CObjectPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
      iVar8 = CPools::ms_pObjectPool->m_nSize;
      if (iVar8 != 0) {
        lVar12 = (long)iVar8;
        lVar3 = lVar12 * 0x220;
        do {
          lVar12 = lVar12 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
          if (-1 < (char)pCVar5->m_aFlags[lVar12]) {
            pauVar13 = pCVar5->m_aStorage;
            pCVar11 = (CObject *)(pauVar13[-1] + lVar3);
            if (((pCVar11 != (CObject *)0x0) &&
                ((uVar16 = (uint)(pCVar11->super_CPhysical).super_CEntity.m_nModelIndex,
                 uVar16 == MI_GRASSHOUSE || (uVar16 == MI_GRASSPLANT)))) &&
               ((*(ulong *)(pauVar13[-1] + lVar3 + 0x28) & 0x280) == 0x80)) {
                    /* Begin: lexical_block_2_4
                       Unresolved local var: float Forward@[???]
                       Unresolved local var: CVector RelCoors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar17 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
              ;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              uVar36 = pCVar18->yy;
              uVar38 = pCVar18->zy;
              puVar1 = pauVar13[-1] + lVar3 + 8;
              if (*(long *)(pauVar13[-1] + lVar3 + 0x18) != 0) {
                puVar1 = (uint8 *)(*(long *)(pauVar13[-1] + lVar3 + 0x18) + 0x30);
              }
              pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                        m_transform;
              if (pCVar17 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar17->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar32 = (pCVar2->m_translate).super_RwV3d.y;
              uVar34 = (pCVar2->m_translate).super_RwV3d.z;
              fVar21 = (float)*(undefined8 *)(puVar1 + 4) - (float)uVar32;
              fVar22 = (float)((ulong)*(undefined8 *)(puVar1 + 4) >> 0x20) - (float)uVar34;
              fVar20 = *(float *)puVar1 - (pCVar2->m_translate).super_RwV3d.x;
              fVar23 = fVar21 * (float)uVar36 + pCVar18->xy * fVar20 + fVar22 * (float)uVar38;
                    /* Begin: lexical_block_2_4_4
                       Unresolved local var: float Side@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: lexical_block_2_4_4_1
                       Unresolved local var: float Up@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              if (((4.0 < fVar23) && (fVar23 < 5.0)) &&
                 ((uVar24 = pCVar18->yx, uVar28 = pCVar18->zx,
                  ABS(fVar21 * (float)uVar24 + pCVar18->xx * fVar20 + fVar22 * (float)uVar28) < 4.0
                  && (uVar25 = pCVar18->yz, uVar29 = pCVar18->zz,
                     ABS(fVar21 * (float)uVar25 + pCVar18->xz * fVar20 + fVar22 * (float)uVar29) <
                     4.0)))) {
                CObject::ObjectDamage
                          (pCVar11,99999.0,(CVector *)0x0,(CVector *)0x0,(CEntity *)this,
                           WEAPONTYPE_RUNOVERBYCAR);
              }
            }
          }
          iVar8 = iVar8 + -1;
          lVar3 = lVar3 + -0x220;
        } while (iVar8 != 0);
      }
    }
    else {
                    /* Begin: lexical_block_3
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
      iVar8 = CPools::ms_pPedPool->m_nSize;
      if (iVar8 != 0) {
        lVar12 = (long)iVar8;
        lVar3 = lVar12 * 0x9c8;
        do {
          lVar12 = lVar12 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
          if (-1 < (char)pCVar4->m_aFlags[lVar12]) {
            pauVar19 = pCVar4->m_aStorage;
            this_00 = (CPed *)(pauVar19[-1] + lVar3);
            if ((this_00 != (CPed *)0x0) && (bVar6 = CPed::IsPlayer(this_00), !bVar6)) {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: float Forward@[???]
                       Unresolved local var: CVector RelCoors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar17 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
              ;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              uVar37 = pCVar18->yy;
              uVar39 = pCVar18->zy;
              puVar1 = pauVar19[-1] + lVar3 + 8;
              if (*(long *)(pauVar19[-1] + lVar3 + 0x18) != 0) {
                puVar1 = (uint8 *)(*(long *)(pauVar19[-1] + lVar3 + 0x18) + 0x30);
              }
              pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                        m_transform;
              if (pCVar17 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar17->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar33 = (pCVar2->m_translate).super_RwV3d.y;
              uVar35 = (pCVar2->m_translate).super_RwV3d.z;
              fVar21 = (float)*(undefined8 *)(puVar1 + 4) - (float)uVar33;
              fVar22 = (float)((ulong)*(undefined8 *)(puVar1 + 4) >> 0x20) - (float)uVar35;
              fVar20 = *(float *)puVar1 - (pCVar2->m_translate).super_RwV3d.x;
              fVar23 = fVar21 * (float)uVar37 + pCVar18->xy * fVar20 + fVar22 * (float)uVar39;
                    /* Begin: lexical_block_3_2_4
                       Unresolved local var: float Side@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: lexical_block_3_2_4_1
                       Unresolved local var: float Up@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              if ((((4.0 < fVar23) && (fVar23 < 5.0)) &&
                  (uVar26 = pCVar18->yx, uVar30 = pCVar18->zx,
                  ABS(fVar21 * (float)uVar26 + pCVar18->xx * fVar20 + fVar22 * (float)uVar30) < 4.0)
                  ) && (uVar27 = pCVar18->yz, uVar31 = pCVar18->zz,
                       ABS(fVar21 * (float)uVar27 + pCVar18->xz * fVar20 + fVar22 * (float)uVar31) <
                       4.0)) {
                (**(code **)(*(long *)(pauVar19[-1] + lVar3) + 0xb0))(this_00);
                this->m_HarvesterTimer = '\x14';
                CAEVehicleAudioEntity::AddAudioEvent
                          (&(this->super_CVehicle).m_VehicleAudioEntity,0x73,0.0);
              }
            }
          }
          iVar8 = iVar8 + -1;
          lVar3 = lVar3 + -0x9c8;
        } while (iVar8 != 0);
      }
    }
  }
  if (this->m_HarvesterTimer == '\0') {
    return;
  }
  local_d0.m_red = -1.2;
  local_d0.m_green = -3.8;
                    /* Begin: lexical_block_5
                       Unresolved local var: Int32 MI@[???]
                       Unresolved local var: CVector ObjectCoors@[???]
                       Unresolved local var: CVector ObjectSpeed@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_d0.m_blue = 1.5;
  CVar40 = operator*(pCVar18,(CVector *)&local_d0);
  local_a0.z = CVar40.super_RwV3d.z;
  local_a0.y = CVar40.super_RwV3d.y;
  local_a0.x = CVar40.super_RwV3d.x;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar21 = pCVar18->yy;
  fVar20 = pCVar18->xy;
  local_b0.z = pCVar18->zy * -0.1;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar8 = rand();
  local_b0.x = (float)iVar8 * 4.656613e-10 * 0.1 + -0.05 + fVar20 * -0.1;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar8 = rand();
  local_b0.y = (float)iVar8 * 4.656613e-10 * 0.1 + -0.05 + fVar21 * -0.1;
  uVar16 = 0xffffffff;
  switch(this->m_HarvesterTimer) {
  case '\x01':
  case '\a':
    pUVar14 = &MI_HARVESTERBODYPART1;
    break;
  case '\x02':
  case '\x04':
    pUVar14 = &MI_HARVESTERBODYPART2;
    break;
  case '\x03':
    pUVar14 = &MI_HARVESTERBODYPART3;
    break;
  default:
    goto switchD_00778050_caseD_5;
  case '\x06':
    pUVar14 = &MI_HARVESTERBODYPART4;
  }
  uVar16 = (uint)*pUVar14;
switchD_00778050_caseD_5:
  bVar7 = CLocalisation::ShootLimbs();
  if (bVar7 == '\0') {
    uVar16 = 0xffffffff;
  }
  if (-1 < (int)uVar16) {
                    /* Begin: lexical_block_5_4
                       Unresolved local var: CObject * pObj@[???] */
    pCVar11 = CObject::operator_new(0x1f8);
    CObject::CObject(pCVar11,uVar16,true);
    CPlaceable::SetMatrix((CPlaceable *)pCVar11,pCVar18);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar18 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar18 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      x = local_a0.x;
      (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      y = local_a0.y;
      (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      z = local_a0.z;
    }
    else {
      pCVar18->tx = local_a0.x;
      ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_a0.y;
      ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_a0.z;
    }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = local_b0.z;
    (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = local_b0.x;
    (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = local_b0.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar8 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar9 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar10 = rand();
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    pRVar15 = (pCVar11->super_CPhysical).super_CEntity.m_pRwObject;
                    /* Begin: inline void SetTurnSpeed(CPhysical * this, float x, float y, float z)
                        */
    (pCVar11->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x =
         (float)iVar8 * 4.656613e-10 * 0.08 + -0.04;
    (pCVar11->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y =
         (float)iVar9 * 4.656613e-10 * 0.08 + -0.04;
    (pCVar11->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z =
         (float)iVar10 * 4.656613e-10 * 0.08 + -0.04;
    pCVar11->ObjectCreatedBy = '\x03';
    if (pRVar15 != (RwObject *)0x0) {
                    /* Begin: lexical_block_5_4_5_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar18 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pMatrix = (RwMatrix *)((long)pRVar15->parent + 0x20);
      if (pCVar18 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar18,pMatrix);
      }
    }
    CEntity::UpdateRwFrame((CEntity *)pCVar11);
    (*(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])(pCVar11,0);
    CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
    CWorld::Add((CEntity *)pCVar11);
  }
  this->m_HarvesterTimer = this->m_HarvesterTimer + 0xff;
  bVar7 = CLocalisation::Blood();
  if ((bVar7 != '\0') && ((uint)this->m_HarvesterTimer + (this->m_HarvesterTimer / 3) * -3 == 0)) {
                    /* Begin: lexical_block_5_5
                       Unresolved local var: FxPrtMult_c fxMults@[???] */
    FxPrtMult_c::FxPrtMult_c(&local_d0);
    FxPrtMult_c::SetUp(&local_d0,0.15,0.0,0.0,1.0,1.0,0.0,1.0);
    FxSystem_c::AddParticle(g_fx.m_fxSysSmoke2,&local_a0,&local_b0,0.0,&local_d0,-1.0,1.2,0.6,'\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x777c58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x777c58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x777c58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x777c58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x777c58` | **COPY** | `(unique, 0x10000bf8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 5 | `0x777c58` | **COPY** | `(unique, 0x10000c00, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 6 | `0x777c88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x777c88` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x777c88` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x777c88` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x777c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000270, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x777c90` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x10000c68, 1)` | Unsigned integer less-than (<) |
| 12 | `0x777c90` | **CBRANCH** | `` | `(ram, 0x778248, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x777c90` | **CAST** | `(unique, 0x10000c68, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x777ca0` | **COPY** | `(ram, 0xa72a8c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x777ca4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000978, 8)` | Load value from memory address |
| 16 | `0x777ca4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x777ca4` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x777ca4` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x777ca4` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x777ca4` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x777ca4` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x777ca4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x777ca4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002c0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x777ca4` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x777ca4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x777ca4` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x777cb0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x777cb0` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x777cb0` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x777cb0` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x777cb0` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x777cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000330, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x777cb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x777cb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x777cb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x777cbc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 37 | `0x777cc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 38 | `0x777cc4` | **CBRANCH** | `` | `(ram, 0x777f94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x777cd4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001cb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x777cd4` | **CBRANCH** | `` | `(ram, 0x777e48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x777cd4` | **INT_AND** | `(unique, 0x100001cb, 1)` | `(ram, 0xcdc590, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x777ce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x777ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x777ce8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x777ce8` | **CBRANCH** | `` | `(ram, 0x777f94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x777d04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x777d0c` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x100001dc, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 48 | `0x777d10` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 49 | `0x777d14` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x777d14` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x777d14` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x777d14` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x777d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000380, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x777d1c` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x100001e4, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 55 | `0x777d24` | **COPY** | `(unique, 0x10000c48, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 56 | `0x777d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x777d28` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x777d28` | **MULTIEQUAL** | `(unique, 0x100001dc, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x777d28` | **MULTIEQUAL** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000c48, 8), (unique, 0x10000c50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x777d28` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x777d28` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x777d28` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x777d28` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x777d28` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x777d28` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x777d28` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x777d28` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x777d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x777d2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x777d2c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x777d30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000cd2, 1)` | Signed integer less-than (<) |
| 72 | `0x777d30` | **CBRANCH** | `` | `(ram, 0x777e34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x777d30` | **CAST** | `(unique, 0x10000cd2, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 74 | `0x777d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8)` | Load value from memory address |
| 75 | `0x777d34` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000c00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x777d38` | **PTRADD** | `(unique, 0x10000980, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x777d38` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x10000980, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x777d38` | **PTRADD** | `(unique, 0x10000cd3, 8)` | `(unique, 0x10000988, 8), (unique, 0x100001e4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x777d38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000cd3, 8)` | Type cast without changing bit representation |
| 80 | `0x777d3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x777d3c` | **CBRANCH** | `` | `(ram, 0x777e34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x777d40` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x777d40` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x777d40` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x777d40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003b8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x777d48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 87 | `0x777d48` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x777d48` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862d0, 2)` | Zero-extend integer to a larger bit-width |
| 89 | `0x777d4c` | **CBRANCH** | `` | `(ram, 0x777d5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x777d54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 91 | `0x777d54` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862d4, 2)` | Zero-extend integer to a larger bit-width |
| 92 | `0x777d58` | **CBRANCH** | `` | `(ram, 0x777e34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x777d60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cdb, 8)` | Load value from memory address |
| 94 | `0x777d60` | **INT_ADD** | `(unique, 0x100009b0, 8)` | `(unique, 0x100001e4, 8), (const, 0x28, 8)` | Integer addition |
| 95 | `0x777d60` | **PTRADD** | `(unique, 0x100009b8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x777d60` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(unique, 0x100009b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x777d60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100009c0, 8), (unique, 0x100009b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x777d60` | **CAST** | `(unique, 0x10000cdb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 99 | `0x777d64` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x280, 8)` | Bitwise AND |
| 100 | `0x777d68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Integer equality comparison (==) |
| 101 | `0x777d6c` | **CBRANCH** | `` | `(ram, 0x777e34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x777d70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ce3, 8)` | Load value from memory address |
| 103 | `0x777d70` | **INT_ADD** | `(unique, 0x100009d0, 8)` | `(unique, 0x100001e4, 8), (const, 0x18, 8)` | Integer addition |
| 104 | `0x777d70` | **PTRADD** | `(unique, 0x100009d8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x777d70` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(unique, 0x100009d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x777d70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100009e0, 8), (unique, 0x100009d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x777d70` | **CAST** | `(unique, 0x10000ce3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 108 | `0x777d74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x777d74` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x777d74` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x777d74` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x777d74` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x777d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x777d78` | **INT_ADD** | `(unique, 0x100009f0, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Integer addition |
| 115 | `0x777d78` | **PTRADD** | `(unique, 0x100009f8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x777d78` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x100009f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x777d78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a00, 8), (unique, 0x100009f0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x777d7c` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x777d7c` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x777d7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae8, 8)` | Load value from memory address |
| 121 | `0x777d7c` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000af0, 8)` | Load value from memory address |
| 122 | `0x777d80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x777d84` | **INT_ADD** | `(unique, 0x10000ceb, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 124 | `0x777d84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ceb, 8)` | Type cast without changing bit representation |
| 125 | `0x777d88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x777d88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c28, 8), (unique, 0x10000c30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x777d88` | **COPY** | `(unique, 0x10000c28, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 128 | `0x777d88` | **COPY** | `(unique, 0x10000c30, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 129 | `0x777d8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x777d90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x777d94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x777d94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c08, 8), (unique, 0x10000c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x777d94` | **COPY** | `(unique, 0x10000c08, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 134 | `0x777d94` | **COPY** | `(unique, 0x10000c10, 8)` | `(unique, 0x10000cf3, 8)` | Direct copy/assignment of a value |
| 135 | `0x777d94` | **CAST** | `(unique, 0x10000cf3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 136 | `0x777d98` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cfb, 8)` | Load value from memory address |
| 137 | `0x777d98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x777d98` | **CAST** | `(unique, 0x10000cfb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 139 | `0x777d9c` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x777d9c` | **PTRSUB** | `(unique, 0x10000b00, 8)` | `(unique, 0x10000af8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x777d9c` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(unique, 0x10000b00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x777d9c` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x777d9c` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000b10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x777d9c` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(unique, 0x10000b18, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x777d9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b08, 8)` | Load value from memory address |
| 146 | `0x777d9c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b20, 8)` | Load value from memory address |
| 147 | `0x777da0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d03, 8)` | Load value from memory address |
| 148 | `0x777da0` | **CAST** | `(unique, 0x10000d03, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 149 | `0x777da4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ab8, 8)` | Load value from memory address |
| 150 | `0x777da4` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x777da4` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x777da4` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(unique, 0x10000a10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x777da8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x777da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x777dac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000d13, 4)` | Floating-point subtraction |
| 156 | `0x777dac` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000d17, 4)` | Floating-point subtraction |
| 157 | `0x777dac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x777dac` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000b28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x777dac` | **INT_RIGHT** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000d0b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 160 | `0x777dac` | **CAST** | `(unique, 0x10000d0b, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 161 | `0x777dac` | **CAST** | `(unique, 0x10000d13, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 162 | `0x777dac` | **CAST** | `(unique, 0x10000d17, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 163 | `0x777db0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 164 | `0x777db4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x10000d1b, 4)` | Floating-point multiplication |
| 165 | `0x777db4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x10000d1f, 4)` | Floating-point multiplication |
| 166 | `0x777db4` | **CAST** | `(unique, 0x10000d1b, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 167 | `0x777db4` | **CAST** | `(unique, 0x10000d1f, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 168 | `0x777db8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 169 | `0x777db8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 170 | `0x777dc0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 171 | `0x777dc8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 172 | `0x777dc8` | **CBRANCH** | `` | `(ram, 0x777e34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x777dcc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 174 | `0x777dd0` | **CBRANCH** | `` | `(ram, 0x777e34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 175 | `0x777dd4` | **PTRSUB** | `(unique, 0x10000b30, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x777dd4` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x777dd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b30, 8)` | Load value from memory address |
| 178 | `0x777dd4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b38, 8)` | Load value from memory address |
| 179 | `0x777dd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000470, 8)` | Load value from memory address |
| 180 | `0x777dd8` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x777ddc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x10000d23, 4)` | Floating-point multiplication |
| 182 | `0x777ddc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x10000d27, 4)` | Floating-point multiplication |
| 183 | `0x777ddc` | **CAST** | `(unique, 0x10000d23, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 184 | `0x777ddc` | **CAST** | `(unique, 0x10000d27, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 185 | `0x777de0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 186 | `0x777de0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x777de8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 188 | `0x777dec` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 189 | `0x777df0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 190 | `0x777df4` | **CBRANCH** | `` | `(ram, 0x777e34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 191 | `0x777df8` | **PTRSUB** | `(unique, 0x10000b40, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x777df8` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x777df8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b40, 8)` | Load value from memory address |
| 194 | `0x777df8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b48, 8)` | Load value from memory address |
| 195 | `0x777dfc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x777dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x777e00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000d2b, 4)` | Floating-point multiplication |
| 198 | `0x777e00` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000d2f, 4)` | Floating-point multiplication |
| 199 | `0x777e00` | **CAST** | `(unique, 0x10000d2b, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 200 | `0x777e00` | **CAST** | `(unique, 0x10000d2f, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 201 | `0x777e04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 202 | `0x777e04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x777e0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 204 | `0x777e10` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 205 | `0x777e14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 206 | `0x777e18` | **CBRANCH** | `` | `(ram, 0x777e34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 207 | `0x777e30` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x24100, 8), (const, 0x47c34f80, 4), (co...` | Direct function call |
| 208 | `0x777e30` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x777e30` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x777e30` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x777e30` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x777e30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x777e30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x777e30` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x777e30` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x777e30` | **CAST** | `(unique, 0x10000d33, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 217 | `0x777e34` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x777e34` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x777e34` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x777e34` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x777e34` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x777e34` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x777e34` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x777e34` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x777e38` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 226 | `0x777e40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x777e40` | **CBRANCH** | `` | `(ram, 0x777d28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 228 | `0x777e40` | **COPY** | `(unique, 0x10000c50, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 229 | `0x777e54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x777e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x777e58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 232 | `0x777e58` | **CBRANCH** | `` | `(ram, 0x777f94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 233 | `0x777e5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 234 | `0x777e64` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x100001ec, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 235 | `0x777e68` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 236 | `0x777e6c` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x777e6c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x777e6c` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x777e6c` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x777e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x777e70` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x777e70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d8, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x777e7c` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x100001f4, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 244 | `0x777e80` | **BRANCH** | `` | `(ram, 0x777f60, 1)` | Unconditional jump to target address |
| 245 | `0x777e80` | **COPY** | `(unique, 0x10000c58, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 246 | `0x777e88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c72, 8)` | Load value from memory address |
| 247 | `0x777e88` | **INT_ADD** | `(unique, 0x10000a28, 8)` | `(unique, 0x100001f4, 8), (const, 0x18, 8)` | Integer addition |
| 248 | `0x777e88` | **PTRADD** | `(unique, 0x10000a30, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x777e88` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000a30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x777e88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a38, 8), (unique, 0x10000a28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x777e88` | **CAST** | `(unique, 0x10000c72, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 252 | `0x777e8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x777e8c` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x777e8c` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x777e8c` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x777e8c` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x777e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000520, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x777e90` | **INT_ADD** | `(unique, 0x10000a48, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Integer addition |
| 259 | `0x777e90` | **PTRADD** | `(unique, 0x10000a50, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x777e90` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(unique, 0x10000a50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x777e90` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a58, 8), (unique, 0x10000a48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x777e94` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x777e94` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x777e94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b50, 8)` | Load value from memory address |
| 265 | `0x777e94` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b58, 8)` | Load value from memory address |
| 266 | `0x777e98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x777e9c` | **INT_ADD** | `(unique, 0x10000c7a, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 268 | `0x777e9c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c7a, 8)` | Type cast without changing bit representation |
| 269 | `0x777ea0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x777ea0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c38, 8), (unique, 0x10000c40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x777ea0` | **COPY** | `(unique, 0x10000c38, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 272 | `0x777ea0` | **COPY** | `(unique, 0x10000c40, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 273 | `0x777ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x777ea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 275 | `0x777eac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x777eac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c18, 8), (unique, 0x10000c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x777eac` | **COPY** | `(unique, 0x10000c18, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 278 | `0x777eac` | **COPY** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000c82, 8)` | Direct copy/assignment of a value |
| 279 | `0x777eac` | **CAST** | `(unique, 0x10000c82, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 280 | `0x777eb0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c8a, 8)` | Load value from memory address |
| 281 | `0x777eb0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x777eb0` | **CAST** | `(unique, 0x10000c8a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 283 | `0x777eb4` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x777eb4` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x777eb4` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000b68, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x777eb4` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x777eb4` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000b78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x777eb4` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000b80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x777eb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b70, 8)` | Load value from memory address |
| 290 | `0x777eb4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b88, 8)` | Load value from memory address |
| 291 | `0x777eb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c92, 8)` | Load value from memory address |
| 292 | `0x777eb8` | **CAST** | `(unique, 0x10000c92, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 293 | `0x777ebc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ac0, 8)` | Load value from memory address |
| 294 | `0x777ebc` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x777ebc` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x777ebc` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(unique, 0x10000a68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x777ec0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x777ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x777ec4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000ca2, 4)` | Floating-point subtraction |
| 300 | `0x777ec4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000ca6, 4)` | Floating-point subtraction |
| 301 | `0x777ec4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x777ec4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000b90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x777ec4` | **INT_RIGHT** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000c9a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 304 | `0x777ec4` | **CAST** | `(unique, 0x10000c9a, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 305 | `0x777ec4` | **CAST** | `(unique, 0x10000ca2, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 306 | `0x777ec4` | **CAST** | `(unique, 0x10000ca6, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 307 | `0x777ec8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 308 | `0x777ecc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x10000caa, 4)` | Floating-point multiplication |
| 309 | `0x777ecc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x10000cae, 4)` | Floating-point multiplication |
| 310 | `0x777ecc` | **CAST** | `(unique, 0x10000caa, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 311 | `0x777ecc` | **CAST** | `(unique, 0x10000cae, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 312 | `0x777ed0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 313 | `0x777ed0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 314 | `0x777ed8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 315 | `0x777ee0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 316 | `0x777ee0` | **CBRANCH** | `` | `(ram, 0x777f84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 317 | `0x777ee4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 318 | `0x777ee8` | **CBRANCH** | `` | `(ram, 0x777f84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 319 | `0x777eec` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x777eec` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x777eec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b98, 8)` | Load value from memory address |
| 322 | `0x777eec` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba0, 8)` | Load value from memory address |
| 323 | `0x777ef0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000590, 8)` | Load value from memory address |
| 324 | `0x777ef0` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x777ef4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x10000cb2, 4)` | Floating-point multiplication |
| 326 | `0x777ef4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x10000cb6, 4)` | Floating-point multiplication |
| 327 | `0x777ef4` | **CAST** | `(unique, 0x10000cb2, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 328 | `0x777ef4` | **CAST** | `(unique, 0x10000cb6, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 329 | `0x777ef8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 330 | `0x777ef8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x777f00` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 332 | `0x777f04` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 333 | `0x777f08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 334 | `0x777f0c` | **CBRANCH** | `` | `(ram, 0x777f84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 335 | `0x777f10` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x777f10` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x777f10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba8, 8)` | Load value from memory address |
| 338 | `0x777f10` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb0, 8)` | Load value from memory address |
| 339 | `0x777f14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 340 | `0x777f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x777f18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000cba, 4)` | Floating-point multiplication |
| 342 | `0x777f18` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000cbe, 4)` | Floating-point multiplication |
| 343 | `0x777f18` | **CAST** | `(unique, 0x10000cba, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 344 | `0x777f18` | **CAST** | `(unique, 0x10000cbe, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 345 | `0x777f1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 346 | `0x777f1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 347 | `0x777f24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 348 | `0x777f28` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 349 | `0x777f2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 350 | `0x777f30` | **CBRANCH** | `` | `(ram, 0x777f84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 351 | `0x777f34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cc2, 8)` | Load value from memory address |
| 352 | `0x777f34` | **PTRADD** | `(unique, 0x10000a70, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x777f34` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(unique, 0x10000a70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x777f34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a78, 8), (unique, 0x100001f4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x777f34` | **CAST** | `(unique, 0x10000cc2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 356 | `0x777f3c` | **INT_ADD** | `(unique, 0x10000cca, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Integer addition |
| 357 | `0x777f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x777f3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000cca, 8)` | Type cast without changing bit representation |
| 359 | `0x777f40` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 360 | `0x777f40` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x777f40` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x777f40` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x777f40` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x777f40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x777f40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x777f40` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x777f40` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x777f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 369 | `0x777f54` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x777f54` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x777f54` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x777f54` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x777f54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x777f54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x777f54` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x777f54` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x777f54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x777f58` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x73, 4), (const, 0...` | Direct function call |
| 379 | `0x777f58` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x777f58` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x777f58` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x777f58` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x777f58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x777f58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x777f58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x777f58` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x777f5c` | **BRANCH** | `` | `(ram, 0x777f84, 1)` | Unconditional jump to target address |
| 388 | `0x777f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x777f60` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x777f60` | **MULTIEQUAL** | `(unique, 0x100001ec, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x777f60` | **MULTIEQUAL** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000c58, 8), (unique, 0x10000c60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x777f60` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x777f60` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x777f60` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x777f60` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x777f60` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x777f60` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x777f60` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x777f60` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x777f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bf8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x777f64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x777f64` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 403 | `0x777f68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000c69, 1)` | Signed integer less-than (<) |
| 404 | `0x777f68` | **CBRANCH** | `` | `(ram, 0x777f84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 405 | `0x777f68` | **CAST** | `(unique, 0x10000c69, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 406 | `0x777f6c` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8)` | Load value from memory address |
| 407 | `0x777f6c` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000bf8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x777f70` | **PTRADD** | `(unique, 0x10000a88, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x777f70` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(unique, 0x10000a88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x777f70` | **PTRADD** | `(unique, 0x10000c6a, 8)` | `(unique, 0x10000a90, 8), (unique, 0x100001f4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x777f70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000c6a, 8)` | Type cast without changing bit representation |
| 412 | `0x777f74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 413 | `0x777f74` | **CBRANCH** | `` | `(ram, 0x777f84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 414 | `0x777f7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x24100, 8)` | Direct function call |
| 415 | `0x777f7c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x777f7c` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x777f7c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x777f7c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x777f7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x777f7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x777f7c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x777f7c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x777f80` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 424 | `0x777f80` | **CBRANCH** | `` | `(ram, 0x777e84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 425 | `0x777f84` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x777f84` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x777f84` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x777f84` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x777f84` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x777f84` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x777f84` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x777f84` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x777f88` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 434 | `0x777f90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 435 | `0x777f90` | **CBRANCH** | `` | `(ram, 0x777f60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 436 | `0x777f90` | **COPY** | `(unique, 0x10000c60, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 437 | `0x777f94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 438 | `0x777f94` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x777f94` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x777f94` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x777f94` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x777f94` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x777f94` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x777f94` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x777f94` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x777f94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x777f98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 448 | `0x777f98` | **CBRANCH** | `` | `(ram, 0x778248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 449 | `0x777fb8` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 450 | `0x777fb8` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0xbf99999a, 4)` | Direct copy/assignment of a value |
| 451 | `0x777fb8` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0xc0733333, 4)` | Direct copy/assignment of a value |
| 452 | `0x777fbc` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 453 | `0x777fc0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x40a0, 8), (unique, 0x10000d3b, 8)` | Direct function call |
| 454 | `0x777fc0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 455 | `0x777fc0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x777fc0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 457 | `0x777fc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x777fc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x777fc0` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x777fc0` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x777fc0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x777fc0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x777fc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x777fc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x777fc0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x777fc0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x777fc0` | **CAST** | `(unique, 0x10000d3b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 468 | `0x777fd0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 469 | `0x777fd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 470 | `0x777fd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x777fd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x777fd8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x777fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x777fdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 475 | `0x777fe4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 476 | `0x777fe4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x777fe4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x777fe4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x777fe4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x777fe4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x777fe4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x777fe4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x777fe4` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x777fe4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x777fe4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x777fe4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x777fe4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x777fe4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x777fe4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x778000` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 491 | `0x778004` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 492 | `0x778008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 493 | `0x778008` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 494 | `0x77800c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 495 | `0x77800c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 496 | `0x778014` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 497 | `0x778014` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x778014` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x778014` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x778014` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x778014` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x778014` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x778014` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x778014` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x778014` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x778014` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x778014` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x778014` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x778014` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x778014` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x778014` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x778018` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 513 | `0x77801c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 514 | `0x778020` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 515 | `0x778020` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 516 | `0x778024` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 517 | `0x778024` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 518 | `0x77802c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 519 | `0x77802c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x778030` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 521 | `0x778050` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 522 | `0x778058` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862ca, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x77805c` | **BRANCH** | `` | `(ram, 0x778080, 1)` | Unconditional jump to target address |
| 524 | `0x778064` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862c8, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x778068` | **BRANCH** | `` | `(ram, 0x778080, 1)` | Unconditional jump to target address |
| 526 | `0x778070` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862cc, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x778074` | **BRANCH** | `` | `(ram, 0x778080, 1)` | Unconditional jump to target address |
| 528 | `0x77807c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862ce, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x778080` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 530 | `0x778080` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x778080` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 532 | `0x778084` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e9f0, 8)` | Direct function call |
| 533 | `0x778084` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x778084` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x778084` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x778084` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x778084` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x778084` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x778084` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x778084` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x778084` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x778084` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x778084` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x778084` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x778084` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x778084` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x778084` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x778084` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x778084` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x778088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 551 | `0x77808c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 552 | `0x77808c` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 553 | `0x77808c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x40a8, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x778090` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000d43, 4)` | Signed integer less-than (<) |
| 555 | `0x778090` | **CBRANCH** | `` | `(ram, 0x7781a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 556 | `0x778090` | **CAST** | `(unique, 0x10000d43, 4)` | `(unique, 0x3cc00, 4)` | Type cast without changing bit representation |
| 557 | `0x778098` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 558 | `0x778098` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x778098` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x778098` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x778098` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x778098` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x778098` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x778098` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x778098` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x778098` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x778098` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x778098` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x778098` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x778098` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x778098` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x778098` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x778098` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7780a8` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (unique, 0x3cc00, 4), (con...` | Direct function call |
| 575 | `0x7780a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7780a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7780a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7780a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7780a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7780a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7780a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7780a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7780a8` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7780a8` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7780a8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7780a8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7780a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7780a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7780a8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7780a8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7780b4` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x10000d47, 8), (register, 0x40a0, 8)` | Direct function call |
| 592 | `0x7780b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7780b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7780b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7780b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7780b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7780b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7780b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7780b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7780b4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7780b4` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7780b4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7780b4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7780b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7780b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7780b4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7780b4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7780b4` | **CAST** | `(unique, 0x10000d47, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 609 | `0x7780bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 610 | `0x7780bc` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7780bc` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x100005e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7780bc` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x100005f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7780bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000608, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7780c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 615 | `0x7780c4` | **CBRANCH** | `` | `(ram, 0x7780e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 616 | `0x7780c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4)` | Store value to memory address |
| 617 | `0x7780c8` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7780c8` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7780c8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7780c8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7780c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7780c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7780c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7780c8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7780c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7780cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 627 | `0x7780cc` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x7780cc` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x7780cc` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000638, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x7780cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000648, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x7780d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff64, 4)` | Store value to memory address |
| 632 | `0x7780d0` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7780d0` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7780d0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7780d0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7780d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7780d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7780d0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7780d0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7780d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7780d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 642 | `0x7780d4` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7780d4` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7780d4` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x10000678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x7780d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000688, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x7780d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 647 | `0x7780d8` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7780d8` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7780d8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7780d8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7780d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7780d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7780d8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7780d8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7780d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x7780dc` | **BRANCH** | `` | `(ram, 0x7780e8, 1)` | Unconditional jump to target address |
| 657 | `0x7780e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac8, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 658 | `0x7780e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff64, 4)` | Store value to memory address |
| 659 | `0x7780e0` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7780e0` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7780e0` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7780e0` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7780e0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7780e0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7780e0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7780e0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7780e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7780e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7780e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7780e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7780e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7780e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7780e0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7780e0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7780e0` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7780e0` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x7780e0` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x7780e0` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x7780e0` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7780e0` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x7780e0` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100006e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x7780e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7780e0` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x7780e0` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000718, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x7780e0` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x7780e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x7780e0` | **PTRSUB** | `(unique, 0x10000aa0, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x7780e0` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(unique, 0x10000aa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x7780e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 690 | `0x7780e4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7780e4` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7780e4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7780e4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7780e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7780e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7780e4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7780e4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7780e4` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x7780e4` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x7780e4` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x7780e4` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000770, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x7780e4` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x7780e4` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x7780e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x7780e8` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7780e8` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7780e8` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7780e8` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7780e8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7780e8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7780e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7780e8` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7780ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 714 | `0x7780ec` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7780ec` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7780ec` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7780ec` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7780ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7780ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7780ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7780ec` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7780ec` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7780ec` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x7780ec` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x7780ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x7780f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd0, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 727 | `0x7780f4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7780f4` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7780f4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7780f4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7780f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7780f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7780f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7780f4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7780f4` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x7780f4` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(unique, 0x10000bb8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x7780f4` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(unique, 0x10000bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x7780f4` | **PTRSUB** | `(unique, 0x10000bd0, 8)` | `(unique, 0x10000bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7780f4` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7780f4` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(unique, 0x10000bd8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x7780f4` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(unique, 0x10000be0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7780f4` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(unique, 0x10000be8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7780f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf0, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 744 | `0x7780f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 745 | `0x7780f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7780f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7780f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7780f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7780f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7780f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7780f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7780f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7780f8` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7780f8` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7780f8` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7780f8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7780f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7780f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7780f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7780f8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x77810c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 762 | `0x778110` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 763 | `0x778114` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 764 | `0x778114` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0xbd23d70a, 4)` | Floating-point addition |
| 765 | `0x778118` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 766 | `0x778118` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x778118` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x778118` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x778118` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x778118` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x778118` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x778118` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x778118` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x778118` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x778118` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x778118` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x778118` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x778118` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x778118` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x778118` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x778118` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x77811c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 783 | `0x778120` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 784 | `0x778124` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 785 | `0x778124` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x176400, 4), (const, 0xbd23d70a, 4)` | Floating-point addition |
| 786 | `0x778128` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 787 | `0x778128` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x778128` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x778128` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x778128` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x778128` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x778128` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x778128` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x778128` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x778128` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x778128` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x778128` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x778128` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x778128` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x778128` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x778128` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x778128` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x77812c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 804 | `0x77812c` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x77812c` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x10000810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x77812c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000820, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x778130` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 808 | `0x778134` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 809 | `0x778138` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 810 | `0x778138` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbd23d70a, 4)` | Floating-point addition |
| 811 | `0x778140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa8, 8), (register, 0x5160, 4)` | Store value to memory address |
| 812 | `0x778140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5180, 4)` | Store value to memory address |
| 813 | `0x778140` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x778140` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x778140` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x778140` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x778140` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x778140` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x778140` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x778140` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x778140` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x778140` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x778140` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x778140` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x778140` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x778140` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x778140` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x778140` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x778140` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x778140` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x778140` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x778140` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000838, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x778140` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x10000850, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x778140` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x10000868, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x778140` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000878, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x778140` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(unique, 0x10000848, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x778144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 838 | `0x778144` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x778144` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x778144` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x778144` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x778144` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x778144` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x778144` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x778144` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x778144` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x778144` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000890, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x778144` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100008a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x778144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x778148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 851 | `0x778148` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x778148` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x778148` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x778148` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x778148` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x778148` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x778148` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x778148` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x778148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x77814c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 861 | `0x77814c` | **CBRANCH** | `` | `(ram, 0x778170, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 862 | `0x778150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 863 | `0x778150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x778154` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 865 | `0x778154` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x778154` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x100008d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x778154` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x100008e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x778154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x778158` | **INT_ADD** | `(unique, 0x10000d57, 8)` | `(unique, 0x10000d4f, 8), (const, 0x20, 8)` | Integer addition |
| 870 | `0x778158` | **CAST** | `(unique, 0x10000d4f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 871 | `0x778158` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d57, 8)` | Type cast without changing bit representation |
| 872 | `0x77815c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 873 | `0x77815c` | **CBRANCH** | `` | `(ram, 0x778168, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 874 | `0x778160` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 875 | `0x778160` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x778160` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x778160` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x778160` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x778160` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x778160` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x778160` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x778160` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x778160` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x778160` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x778160` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x778160` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x778160` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x778160` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x778160` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x778160` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x778164` | **BRANCH** | `` | `(ram, 0x778170, 1)` | Unconditional jump to target address |
| 892 | `0x778168` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x778168` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x10000910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x778168` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x10000920, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x778168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000930, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x77816c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 897 | `0x77816c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x77816c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x77816c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x77816c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x77816c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x77816c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x77816c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x77816c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x77816c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x77816c` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x77816c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x77816c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x77816c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x77816c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x77816c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x77816c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x778170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x778170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x778170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x778170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x778170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x778170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x778170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x778170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x778170` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x778170` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x778170` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x778170` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x778170` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x778170` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x778170` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x778170` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x778174` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000d5f, 8)` | Direct function call |
| 930 | `0x778174` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x778174` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x778174` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x778174` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x778174` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x778174` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x778174` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x778174` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x778174` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x778174` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x778174` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x778174` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x778174` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x778174` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x778174` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x778174` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x778174` | **CAST** | `(unique, 0x10000d5f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 947 | `0x778178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad8, 8)` | Load value from memory address |
| 948 | `0x778178` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x778178` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(unique, 0x10000948, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x778178` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(unique, 0x10000ab0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x778178` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(unique, 0x10000ad0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x778184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 953 | `0x778184` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x778188` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 955 | `0x778188` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x778188` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x778188` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x778188` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x778188` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x778188` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x778188` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x778188` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x778188` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x778188` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x778188` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x778188` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x778188` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x778188` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x778188` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x778188` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x77819c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 972 | `0x7781a4` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000d67, 8)` | Direct function call |
| 973 | `0x7781a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7781a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7781a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7781a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7781a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7781a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7781a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7781a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7781a4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7781a4` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7781a4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7781a4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7781a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7781a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7781a4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7781a4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x22f00, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7781a4` | **CAST** | `(unique, 0x10000d67, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 990 | `0x7781a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 991 | `0x7781a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7781a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7781a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x7781a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7781a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x7781a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7781a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x7781a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7781a8` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x7781a8` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7781a8` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7781a8` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7781a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x7781a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x7781a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x7781a8` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7781a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x7781ac` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 1009 | `0x7781b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1010 | `0x7781b0` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7781b0` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7781b0` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7781b0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7781b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7781b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7781b0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7781b0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7781b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7781b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 1020 | `0x7781b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7781b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7781b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7781b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7781b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7781b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7781b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7781b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7781b4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7781b4` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7781b4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7781b4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7781b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7781b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7781b4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7781b4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7781bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1037 | `0x7781bc` | **CBRANCH** | `` | `(ram, 0x778248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x7781c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1039 | `0x7781c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x7781d4` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x100001fe, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1041 | `0x7781d4` | **INT_ZEXT** | `(unique, 0x100001fe, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1042 | `0x7781d8` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x100001a3, 4)` | Integer addition |
| 1043 | `0x7781d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1044 | `0x7781d8` | **INT_MULT** | `(unique, 0x100001a3, 4)` | `(register, 0x4048, 4), (const, 0xfffffffd, 4)` | Integer multiplication |
| 1045 | `0x7781dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1046 | `0x7781dc` | **CBRANCH** | `` | `(ram, 0x778248, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1047 | `0x7781e4` | **CALL** | `` | `(ram, 0x32ee50, 8), (register, 0x8, 8)` | Direct function call |
| 1048 | `0x7781e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7781e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7781e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7781e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7781e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7781e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7781e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7781e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7781e4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7781e4` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7781e4` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7781e4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7781e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7781e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7781e4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7781e4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x77820c` | **CALL** | `` | `(ram, 0x3245a0, 8), (register, 0x8, 8), (const, 0x3e19999a, 4), (cons...` | Direct function call |
| 1065 | `0x77820c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x77820c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x77820c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x77820c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x77820c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x77820c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x77820c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x77820c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x77820c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x77820c` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x77820c` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x77820c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x77820c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x77820c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x77820c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x77820c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x778230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x778234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x778244` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 1084 | `0x778244` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x778244` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x778244` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x778244` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x778244` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x778244` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x778244` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x778244` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x778244` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x778244` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x778244` | **INDIRECT** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x778244` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x778244` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x778244` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x778244` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x778244` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x778248` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x778248` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x778248` | **MULTIEQUAL** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x778248` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x778248` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x778248` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x778248` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x778248` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x778270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1109 | `0x778270` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 1110 | `0x778270` | **COPY** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2)` | Direct copy/assignment of a value |
| 1111 | `0x778270` | **COPY** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1)` | Direct copy/assignment of a value |
| 1112 | `0x778270` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1113 | `0x778270` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1114 | `0x778270` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1115 | `0x778270` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 1116 | `0x778270` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 1117 | `0x778270` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 1118 | `0x778270` | **COPY** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2)` | Direct copy/assignment of a value |
| 1119 | `0x778270` | **COPY** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1)` | Direct copy/assignment of a value |
| 1120 | `0x778270` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1121 | `0x778270` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1122 | `0x778270` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1123 | `0x778270` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 1124 | `0x778270` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 1125 | `0x778270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1126 | `0x778270` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 1127 | `0x778270` | **COPY** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2)` | Direct copy/assignment of a value |
| 1128 | `0x778270` | **COPY** | `(ram, 0xa72a8c, 1)` | `(ram, 0xa72a8c, 1)` | Direct copy/assignment of a value |
| 1129 | `0x778270` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1130 | `0x778270` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1131 | `0x778270` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1132 | `0x778270` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 1133 | `0x778270` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 1134 | `0x778270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ABS | Floating-point absolute value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 6096 | 6519 | 423 |
| lVar3 | (unique, 0x100001e4, 8) | ? | — | 174 | 6340 | 6166 |
| lVar3 | (unique, 0x100001f4, 8) | ? | — | 1120 | 6361 | 5241 |
| lVar3 | (unique, 0x10000c48, 8) | ? | — | 4856 | 6479 | 1623 |
| lVar3 | (unique, 0x10000c50, 8) | ? | — | 4856 | 6480 | 1624 |
| lVar3 | (unique, 0x10000c58, 8) | ? | — | 4860 | 6481 | 1621 |
| lVar3 | (unique, 0x10000c60, 8) | ? | — | 4860 | 6482 | 1622 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1730 | 6438 | 4708 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1728 | 6413 | 4685 |
| pCVar2 | (unique, 0x10000c08, 8) | ? | — | 1728 | 6471 | 4743 |
| pCVar2 | (unique, 0x10000c10, 8) | ? | — | 1728 | 6472 | 4744 |
| pCVar2 | (unique, 0x10000c18, 8) | ? | — | 1730 | 6473 | 4743 |
| pCVar2 | (unique, 0x10000c20, 8) | ? | — | 1730 | 6474 | 4744 |
| pCVar5 | (unique, 0x10000c00, 8) | ? | — | 6137 | 6470 | 333 |
| pCVar4 | (unique, 0x10000bf8, 8) | ? | — | 6204 | 6469 | 265 |
| bVar7 | (register, 0x4000, 1) | ? | — | 674 | 677 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 871 | 874 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1148 | 1151 | 3 |
| iVar9 | (register, 0x4000, 4) | ? | — | 771 | 772 | 1 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 1088 | 4673 | 3585 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 145 | 4600 | 4455 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 1155 | 4673 | 3518 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 507 | 4600 | 4093 |
| iVar8 | (register, 0x4000, 4) | ? | — | 575 | 597 | 22 |
| iVar8 | (register, 0x4000, 4) | ? | — | 614 | 615 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 743 | 758 | 15 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 507 | 4600 | 4093 |
| iVar8 | (register, 0x40c0, 4) | ? | — | 1155 | 4673 | 3518 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 828 | 6524 | 5696 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1733 | 6490 | 4757 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1732 | 6509 | 4777 |
| puVar1 | (unique, 0x10000c28, 8) | ? | — | 1732 | 6475 | 4743 |
| puVar1 | (unique, 0x10000c30, 8) | ? | — | 1732 | 6476 | 4744 |
| puVar1 | (unique, 0x10000c38, 8) | ? | — | 1733 | 6477 | 4744 |
| puVar1 | (unique, 0x10000c40, 8) | ? | — | 1733 | 6478 | 4745 |
| this_00 | (unique, 0x24100, 8) | ? | — | 1144 | 6485 | 5341 |
| pauVar19 | (register, 0x40e0, 8) | ? | — | 1136 | 6359 | 5223 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 817 | 828 | 11 |
| pCVar18 | (register, 0x4058, 8) | ? | — | 716 | 6218 | 5502 |
| pCVar18 | (register, 0x40a0, 8) | ? | — | 100 | 6451 | 6351 |
| fVar21 | (register, 0x5020, 4) | ? | — | 87 | 101 | 14 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1253 | 1367 | 114 |
| fVar21 | (register, 0x5020, 4) | ? | — | 347 | 461 | 114 |
| fVar21 | (register, 0x5160, 4) | ? | — | 544 | 627 | 83 |
| fVar20 | (register, 0x5000, 4) | ? | — | 81 | 106 | 25 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1258 | 1372 | 114 |
| fVar20 | (register, 0x5000, 4) | ? | — | 352 | 466 | 114 |
| fVar20 | (register, 0x5140, 4) | ? | — | 562 | 609 | 47 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1275 | 4705 | 3430 |
| fVar23 | (register, 0x5040, 4) | ? | — | 369 | 4638 | 4269 |
| fVar22 | (register, 0x5024, 4) | ? | — | 1254 | 1368 | 114 |
| fVar22 | (register, 0x5024, 4) | ? | — | 348 | 462 | 114 |
| uVar25 | (register, 0x5040, 4) | ? | — | 6428 | 6517 | 89 |
| uVar24 | (register, 0x5040, 4) | ? | — | 6423 | 6515 | 92 |
| pCVar11 | (unique, 0x24100, 8) | ? | — | 207 | 6503 | 6296 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 697 | 6526 | 5829 |
| iVar10 | (register, 0x4000, 4) | ? | — | 785 | 788 | 3 |
| pauVar13 | (register, 0x4040, 8) | ? | — | 199 | 6341 | 6142 |
| lVar12 | (unique, 0x100001dc, 8) | ? | — | 164 | 4855 | 4691 |
| lVar12 | (unique, 0x100001ec, 8) | ? | — | 1094 | 4859 | 3765 |
| lVar12 | (register, 0x4040, 8) | ? | — | 1092 | 4859 | 3767 |
| lVar12 | (register, 0x4040, 8) | ? | — | 162 | 4855 | 4693 |
| lVar12 | (register, 0x40d0, 8) | ? | — | 1094 | 4859 | 3765 |
| lVar12 | (register, 0x40d0, 8) | ? | — | 164 | 4855 | 4691 |
| pRVar15 | (register, 0x4040, 8) | ? | — | 787 | 6304 | 5517 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4870 | 6455 | 1585 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4870 | 4871 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4871 | 4872 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4872 | 4873 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4873 | 4893 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4874 | 4875 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4875 | 4876 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4876 | 4877 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4877 | 4878 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4878 | 4879 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4879 | 4891 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4881 | 4891 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4880 | 4891 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4882 | 4891 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4882 | 4883 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4883 | 4884 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4884 | 4893 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4885 | 4893 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4885 | 4886 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4886 | 4887 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4887 | 4888 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4888 | 4888 | 0 |
| pUVar14 | (register, 0x4040, 8) | ? | — | 1434 | 2393 | 959 |
| pUVar14 | (register, 0x4040, 8) | ? | — | 1431 | 2393 | 962 |
| pUVar14 | (register, 0x4040, 8) | ? | — | 1438 | 2393 | 955 |
| pUVar14 | (register, 0x4040, 8) | ? | — | 1441 | 2393 | 952 |
| pUVar14 | (register, 0x4040, 8) | ? | — | 1445 | 2393 | 948 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 1170 | 6190 | 5020 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 264 | 6154 | 5890 |
| uVar16 | (unique, 0x3cc00, 4) | ? | — | 702 | 6521 | 5819 |
| uVar16 | (unique, 0x3cc00, 4) | ? | — | 686 | 1738 | 1052 |
| uVar16 | (register, 0x4048, 4) | ? | — | 219 | 2398 | 2179 |
| uVar16 | (register, 0x40a8, 4) | ? | — | 1738 | 4782 | 3044 |
| uVar16 | (register, 0x40a8, 4) | ? | — | 4780 | 4782 | 2 |
| uVar16 | (register, 0x40a8, 4) | ? | — | 4781 | 4782 | 1 |
| uVar35 | (register, 0x5064, 4) | ? | — | 6443 | 6493 | 50 |
| local_a0 | (register, 0x5000, 4) | ? | — | 1505 | 5027 | 3522 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5027 | 5028 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5028 | 5029 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5029 | 5049 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5030 | 5031 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5031 | 5032 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 723 | 5033 | 4310 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5033 | 5034 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5034 | 5035 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5035 | 5047 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5037 | 5047 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5036 | 5047 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5038 | 5047 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5038 | 5039 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5039 | 5040 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5040 | 5049 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5041 | 5049 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5041 | 5042 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5042 | 5043 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5043 | 5044 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5044 | 5044 | 0 |
| uVar34 | (register, 0x5064, 4) | ? | — | 6418 | 6512 | 94 |
| uVar37 | (register, 0x5080, 4) | ? | — | 6433 | 6494 | 61 |
| local_b0 | (register, 0x5000, 4) | ? | — | 567 | 4996 | 4429 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4996 | 4997 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4997 | 4998 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4998 | 5018 | 20 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 4999 | 5000 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5000 | 5001 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 737 | 5002 | 4265 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5002 | 5003 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5003 | 5004 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5004 | 5016 | 12 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5006 | 5016 | 10 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5005 | 5016 | 11 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5007 | 5016 | 9 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5007 | 5008 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5008 | 5009 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5009 | 5018 | 9 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5010 | 5018 | 8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5010 | 5011 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5011 | 5012 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5012 | 5013 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 5013 | 5013 | 0 |
| uVar36 | (register, 0x5080, 4) | ? | — | 6408 | 6513 | 105 |
| uVar39 | (register, 0x5084, 4) | ? | — | 6434 | 6495 | 61 |
| uVar38 | (register, 0x5084, 4) | ? | — | 6409 | 6514 | 105 |
| CVar40 | (VARIABLE, 0x0, 12) | ? | — | 535 | 1505 | 970 |
| uVar27 | (register, 0x5040, 4) | ? | — | 6453 | 6498 | 45 |
| uVar26 | (register, 0x5040, 4) | ? | — | 6448 | 6496 | 48 |
| uVar29 | (register, 0x5044, 4) | ? | — | 6429 | 6518 | 89 |
| uVar28 | (register, 0x5044, 4) | ? | — | 6424 | 6516 | 92 |
| uVar31 | (register, 0x5044, 4) | ? | — | 6454 | 6499 | 45 |
| uVar30 | (register, 0x5044, 4) | ? | — | 6449 | 6497 | 48 |
| uVar33 | (register, 0x5060, 4) | ? | — | 6442 | 6492 | 50 |
| uVar32 | (register, 0x5060, 4) | ? | — | 6417 | 6511 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x100001e4, 8) | 0x777d28 | INT_ADD@0x777d1c, PTRADD@0x777d38, INT_ADD@0x777d60, INT_ADD@0x777d70, INT_ADD@0x777d78 |
| lVar3 | (unique, 0x100001f4, 8) | 0x777f60 | INT_ADD@0x777e7c, PTRADD@0x777f70, INT_ADD@0x777e88, INT_ADD@0x777e90, PTRADD@0x777f34 |
| pCVar2 | (unique, 0x3b500, 8) | 0x777eac | PTRSUB@0x777eb4, PTRSUB@0x777eb4, PTRSUB@0x777ebc |
| pCVar2 | (unique, 0x3b500, 8) | 0x777d94 | PTRSUB@0x777d9c, PTRSUB@0x777d9c, PTRSUB@0x777da4 |
| iVar8 | (register, 0x40b0, 4) | 0x777d28 | INT_ADD@0x777e38 |
| iVar8 | (register, 0x40c0, 4) | 0x777f60 | INT_ADD@0x777f88 |
| puVar1 | (unique, 0x3b500, 8) | 0x777ea0 | PTRADD@0x777eb0, CAST@0x777eb8 |
| puVar1 | (unique, 0x3b500, 8) | 0x777d88 | PTRADD@0x777d98, CAST@0x777da0 |
| lVar12 | (unique, 0x100001dc, 8) | 0x777d28 | INT_ADD@0x777d0c |
| lVar12 | (unique, 0x100001ec, 8) | 0x777f60 | INT_ADD@0x777e64 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x778170 | INDIRECT@0x778174 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7781a8 | INDIRECT@0x7781b4 |
| pUVar14 | (register, 0x4040, 8) | 0x778080 | LOAD@0x778080 |
| uVar16 | (unique, 0x3cc00, 4) | 0x77808c | CAST@0x778090, CALL@0x7780a8 |
| uVar16 | (register, 0x40a8, 4) | 0x778084 | MULTIEQUAL@0x77808c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x778170 | INDIRECT@0x778174 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7781a8 | INDIRECT@0x7781b4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x778170 | INDIRECT@0x778174 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7781a8 | INDIRECT@0x7781b4 |

### SSA Def-Use Graph

Nodes: 157 | Edges: 442

## Decompiler AST

Nodes: 2330 | Edges: 2329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x777c58 | — |
| block_1 | BlockNode | B1 | 0x778248 | — |
| block_2 | BlockNode | B2 | 0x777c94 | — |
| block_3 | BlockNode | B3 | 0x777cc8 | — |
| block_4 | BlockNode | B4 | 0x777e48 | — |
| block_5 | BlockNode | B5 | 0x777e5c | — |
| block_6 | BlockNode | B6 | 0x777f60 | — |
| block_7 | BlockNode | B7 | 0x777f6c | — |
| block_8 | BlockNode | B8 | 0x777f78 | — |
| block_9 | BlockNode | B9 | 0x777e84 | — |
| block_10 | BlockNode | B10 | 0x777ea0 | — |
| block_11 | BlockNode | B11 | 0x777ea0 | — |
| block_12 | BlockNode | B12 | 0x777eac | — |
| block_13 | BlockNode | B13 | 0x777eac | — |
| block_14 | BlockNode | B14 | 0x777ee4 | — |
| block_15 | BlockNode | B15 | 0x777eec | — |
| block_16 | BlockNode | B16 | 0x777f10 | — |
| block_17 | BlockNode | B17 | 0x777f34 | — |
| block_18 | BlockNode | B18 | 0x777f84 | — |
| block_19 | BlockNode | B19 | 0x777cd8 | — |
| block_20 | BlockNode | B20 | 0x777cec | — |
| block_21 | BlockNode | B21 | 0x777d28 | — |
| block_22 | BlockNode | B22 | 0x777d34 | — |
| block_23 | BlockNode | B23 | 0x777d40 | — |
| block_24 | BlockNode | B24 | 0x777d50 | — |
| block_25 | BlockNode | B25 | 0x777d5c | — |
| block_26 | BlockNode | B26 | 0x777d70 | — |
| block_27 | BlockNode | B27 | 0x777d88 | — |
| block_28 | BlockNode | B28 | 0x777d88 | — |
| block_29 | BlockNode | B29 | 0x777d94 | — |
| block_30 | BlockNode | B30 | 0x777d94 | — |
| block_31 | BlockNode | B31 | 0x777dcc | — |
| block_32 | BlockNode | B32 | 0x777dd4 | — |
| block_33 | BlockNode | B33 | 0x777df8 | — |
| block_34 | BlockNode | B34 | 0x777e1c | — |
| block_35 | BlockNode | B35 | 0x777e34 | — |
| block_36 | BlockNode | B36 | 0x777f94 | — |
| block_37 | BlockNode | B37 | 0x778248 | — |
| block_38 | BlockNode | B38 | 0x777f9c | — |
| block_39 | BlockNode | B39 | 0x778078 | — |
| block_40 | BlockNode | B40 | 0x77806c | — |
| block_41 | BlockNode | B41 | 0x778054 | — |
| block_42 | BlockNode | B42 | 0x778060 | — |
| block_43 | BlockNode | B43 | 0x778080 | — |
| block_44 | BlockNode | B44 | 0x778084 | — |
| block_45 | BlockNode | B45 | 0x77808c | — |
| block_46 | BlockNode | B46 | 0x77808c | — |
| block_47 | BlockNode | B47 | 0x778094 | — |
| block_48 | BlockNode | B48 | 0x7780e0 | — |
| block_49 | BlockNode | B49 | 0x7780c8 | — |
| block_50 | BlockNode | B50 | 0x7780e8 | — |
| block_51 | BlockNode | B51 | 0x778150 | — |
| block_52 | BlockNode | B52 | 0x778168 | — |
| block_53 | BlockNode | B53 | 0x778160 | — |
| block_54 | BlockNode | B54 | 0x778170 | — |
| block_55 | BlockNode | B55 | 0x7781a8 | — |
| block_56 | BlockNode | B56 | 0x7781c0 | — |
| block_57 | BlockNode | B57 | 0x7781e0 | — |
| block_58 | BlockNode | B58 | 0x778248 | — |
| stmt_0 | StmtNode | assignment | 0x777c58 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x777c58 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x777c58 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x777c58 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x777c58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000bf8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x777c58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000c00, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x777c88 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x777c88 | 7 |
| expr_15 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x777c88 | 8 |
| expr_17 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x777c88 | 9 |
| expr_19 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x777c88 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000270, 8), (const, 0x5a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x777c90 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 1), (unique, 0x10000c68, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x777c90 | 12 |
| expr_25 | ExprNode | None (ram, 0x778248, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x777c90 | 13 |
| expr_27 | ExprNode | (unique, 0x10000c68, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x777ca0 | 14 |
| expr_29 | ExprNode | (ram, 0xa72a8c, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x777ca4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000978, 8) | — | — |
| stmt_32 | StmtNode | load | 0x777ca4 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x777ca4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x777ca4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000298, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x777ca4 | 19 |
| expr_39 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x777ca4 | 20 |
| expr_41 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x777ca4 | 21 |
| expr_43 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x777ca4 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b0, 8), (const, 0x68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x777ca4 | 23 |
| expr_47 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002c0, 8), (const, 0x68, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x777ca4 | 24 |
| expr_49 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x777ca4 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e8, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x777ca4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000978, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x777cb0 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x777cb0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x777cb0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x777cb0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x777cb0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x777cb0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000330, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x777cb4 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x777cb8 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x777cb8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x777cbc | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x777cc4 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x777cc4 | 38 |
| expr_77 | ExprNode | None (ram, 0x777f94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x777cd4 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001cb, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x777cd4 | 40 |
| expr_81 | ExprNode | None (ram, 0x777e48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x777cd4 | 41 |
| expr_83 | ExprNode | (unique, 0x100001cb, 1) (ram, 0xcdc590, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x777ce4 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x777ce4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x777ce8 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x777ce8 | 45 |
| expr_91 | ExprNode | None (ram, 0x777f94, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x777d04 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x777d0c | 47 |
| expr_95 | ExprNode | (register, 0x40d0, 8) (unique, 0x100001dc, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x777d10 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x220, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x777d14 | 49 |
| expr_99 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x777d14 | 50 |
| expr_101 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x777d14 | 51 |
| expr_103 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x777d14 | 52 |
| expr_105 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x777d14 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000380, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x777d1c | 54 |
| expr_109 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001e4, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x777d24 | 55 |
| expr_111 | ExprNode | (unique, 0x10000c48, 8) (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | load | 0x777d28 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x777d28 | 57 |
| expr_115 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x777d28 | 58 |
| expr_117 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4040, 8), (register, 0x40d0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x777d28 | 59 |
| expr_119 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000c48, 8), (unique, 0x10000c50, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x777d28 | 60 |
| expr_121 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x777d28 | 61 |
| expr_123 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (ram, 0x9862d4, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x777d28 | 62 |
| expr_125 | ExprNode | (ram, 0xa72a8c, 1) (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x777d28 | 63 |
| expr_127 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x777d28 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x777d28 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x777d28 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x777d28 | 67 |
| expr_135 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x777d28 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c00, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x777d2c | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | load | 0x777d2c | 70 |
| expr_141 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x777d30 | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000cd2, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x777d30 | 72 |
| expr_145 | ExprNode | None (ram, 0x777e34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x777d30 | 73 |
| expr_147 | ExprNode | (unique, 0x10000cd2, 1) (unique, 0x4b700, 1) | — | — |
| stmt_148 | StmtNode | load | 0x777d34 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x777d34 | 75 |
| expr_151 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000c00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x777d38 | 76 |
| expr_153 | ExprNode | (unique, 0x10000980, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_154 | StmtNode | assignment | 0x777d38 | 77 |
| expr_155 | ExprNode | (unique, 0x10000988, 8) (unique, 0x10000980, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x777d38 | 78 |
| expr_157 | ExprNode | (unique, 0x10000cd3, 8) (unique, 0x10000988, 8), (unique, 0x100001e4, 8), (co... | — | — |
| stmt_158 | StmtNode | assignment | 0x777d38 | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000cd3, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x777d3c | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x777d3c | 81 |
| expr_163 | ExprNode | None (ram, 0x777e34, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | load | 0x777d40 | 82 |
| expr_165 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x777d40 | 83 |
| expr_167 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x777d40 | 84 |
| expr_169 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x777d40 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003b8, 8), (const, 0x32, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x777d48 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x777d48 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x777d48 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 4) (ram, 0x9862d0, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x777d4c | 89 |
| expr_179 | ExprNode | None (ram, 0x777d5c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x777d54 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x777d54 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 4) (ram, 0x9862d4, 2) | — | — |
| stmt_184 | StmtNode | branch | 0x777d58 | 92 |
| expr_185 | ExprNode | None (ram, 0x777e34, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x777d60 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000cdb, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x777d60 | 94 |
| expr_189 | ExprNode | (unique, 0x100009b0, 8) (unique, 0x100001e4, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x777d60 | 95 |
| expr_191 | ExprNode | (unique, 0x100009b8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_192 | StmtNode | assignment | 0x777d60 | 96 |
| expr_193 | ExprNode | (unique, 0x100009c0, 8) (unique, 0x100009b8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x777d60 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009c0, 8), (unique, 0x100009b0, 8), (const,... | — | — |
| stmt_196 | StmtNode | assignment | 0x777d60 | 98 |
| expr_197 | ExprNode | (unique, 0x10000cdb, 8) (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x777d64 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x280, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x777d68 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x777d6c | 101 |
| expr_203 | ExprNode | None (ram, 0x777e34, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x777d70 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000ce3, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x777d70 | 103 |
| expr_207 | ExprNode | (unique, 0x100009d0, 8) (unique, 0x100001e4, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x777d70 | 104 |
| expr_209 | ExprNode | (unique, 0x100009d8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_210 | StmtNode | assignment | 0x777d70 | 105 |
| expr_211 | ExprNode | (unique, 0x100009e0, 8) (unique, 0x100009d8, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x777d70 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009e0, 8), (unique, 0x100009d0, 8), (const,... | — | — |
| stmt_214 | StmtNode | assignment | 0x777d70 | 107 |
| expr_215 | ExprNode | (unique, 0x10000ce3, 8) (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | load | 0x777d74 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x777d74 | 109 |
| expr_219 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x777d74 | 110 |
| expr_221 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x777d74 | 111 |
| expr_223 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x777d74 | 112 |
| expr_225 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x777d74 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000400, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x777d78 | 114 |
| expr_229 | ExprNode | (unique, 0x100009f0, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x777d78 | 115 |
| expr_231 | ExprNode | (unique, 0x100009f8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_232 | StmtNode | assignment | 0x777d78 | 116 |
| expr_233 | ExprNode | (unique, 0x10000a00, 8) (unique, 0x100009f8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x777d78 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a00, 8), (unique, 0x100009f0, 8), (const... | — | — |
| stmt_236 | StmtNode | assignment | 0x777d7c | 118 |
| expr_237 | ExprNode | (unique, 0x10000ae8, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x777d7c | 119 |
| expr_239 | ExprNode | (unique, 0x10000af0, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | load | 0x777d7c | 120 |
| expr_241 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000ae8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x777d7c | 121 |
| expr_243 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000af0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x777d80 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x777d84 | 123 |
| expr_247 | ExprNode | (unique, 0x10000ceb, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x777d84 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ceb, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x777d88 | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x777d88 | 126 |
| expr_253 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c28, 8), (unique, 0x10000c30, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x777d88 | 127 |
| expr_255 | ExprNode | (unique, 0x10000c28, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x777d88 | 128 |
| expr_257 | ExprNode | (unique, 0x10000c30, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x777d8c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x777d90 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x777d94 | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x777d94 | 132 |
| expr_265 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c08, 8), (unique, 0x10000c10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x777d94 | 133 |
| expr_267 | ExprNode | (unique, 0x10000c08, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x777d94 | 134 |
| expr_269 | ExprNode | (unique, 0x10000c10, 8) (unique, 0x10000cf3, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x777d94 | 135 |
| expr_271 | ExprNode | (unique, 0x10000cf3, 8) (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | load | 0x777d98 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000cfb, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x777d98 | 137 |
| expr_275 | ExprNode | (unique, 0xcb00, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x777d98 | 138 |
| expr_277 | ExprNode | (unique, 0x10000cfb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x777d9c | 139 |
| expr_279 | ExprNode | (unique, 0x10000af8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x777d9c | 140 |
| expr_281 | ExprNode | (unique, 0x10000b00, 8) (unique, 0x10000af8, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x777d9c | 141 |
| expr_283 | ExprNode | (unique, 0x10000b08, 8) (unique, 0x10000b00, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x777d9c | 142 |
| expr_285 | ExprNode | (unique, 0x10000b10, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x777d9c | 143 |
| expr_287 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x10000b10, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x777d9c | 144 |
| expr_289 | ExprNode | (unique, 0x10000b20, 8) (unique, 0x10000b18, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | load | 0x777d9c | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000b08, 8) | — | — |
| stmt_292 | StmtNode | load | 0x777d9c | 146 |
| expr_293 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000b20, 8) | — | — |
| stmt_294 | StmtNode | load | 0x777da0 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000d03, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x777da0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000d03, 8) (unique, 0x3b500, 8) | — | — |
| stmt_298 | StmtNode | load | 0x777da4 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000ab8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x777da4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000458, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x777da4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000a10, 8) (unique, 0x10000458, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x777da4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000ab8, 8) (unique, 0x10000a10, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x777da8 | 153 |
| expr_307 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x777da8 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x777dac | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x10000d13, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x777dac | 156 |
| expr_313 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x10000d17, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x777dac | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x777dac | 158 |
| expr_317 | ExprNode | (register, 0x5024, 4) (unique, 0x10000b28, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x777dac | 159 |
| expr_319 | ExprNode | (unique, 0x10000b28, 8) (unique, 0x10000d0b, 8), (const, 0x20, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x777dac | 160 |
| expr_321 | ExprNode | (unique, 0x10000d0b, 8) (register, 0x5020, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x777dac | 161 |
| expr_323 | ExprNode | (unique, 0x10000d13, 4) (register, 0x5060, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x777dac | 162 |
| expr_325 | ExprNode | (unique, 0x10000d17, 4) (register, 0x5064, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x777db0 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x777db4 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x10000d1b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x777db4 | 165 |
| expr_331 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (unique, 0x10000d1f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x777db4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000d1b, 4) (register, 0x5080, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x777db4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000d1f, 4) (register, 0x5084, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x777db8 | 168 |
| expr_337 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x777db8 | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x777dc0 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5044, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x777dc8 | 171 |
| expr_343 | ExprNode | (unique, 0x2b00, 1) (const, 0x40800000, 4), (register, 0x5040, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x777dc8 | 172 |
| expr_345 | ExprNode | None (ram, 0x777e34, 1), (unique, 0x2b00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x777dcc | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x40a00000, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x777dd0 | 174 |
| expr_349 | ExprNode | None (ram, 0x777e34, 1), (register, 0x100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x777dd4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000b30, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x777dd4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000b38, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | load | 0x777dd4 | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000b30, 8) | — | — |
| stmt_356 | StmtNode | load | 0x777dd4 | 178 |
| expr_357 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000b38, 8) | — | — |
| stmt_358 | StmtNode | load | 0x777dd8 | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000470, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x777dd8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000470, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x777ddc | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x10000d23, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x777ddc | 182 |
| expr_365 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (unique, 0x10000d27, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x777ddc | 183 |
| expr_367 | ExprNode | (unique, 0x10000d23, 4) (register, 0x5040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x777ddc | 184 |
| expr_369 | ExprNode | (unique, 0x10000d27, 4) (register, 0x5044, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x777de0 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x777de0 | 186 |
| expr_373 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x777de8 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5044, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x777dec | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x777df0 | 189 |
| expr_379 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x777df4 | 190 |
| expr_381 | ExprNode | None (ram, 0x777e34, 1), (register, 0x100, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x777df8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000b40, 8) (register, 0x40a0, 8), (const, 0x24, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x777df8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000b48, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_386 | StmtNode | load | 0x777df8 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000b40, 8) | — | — |
| stmt_388 | StmtNode | load | 0x777df8 | 194 |
| expr_389 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000b48, 8) | — | — |
| stmt_390 | StmtNode | load | 0x777dfc | 195 |
| expr_391 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x777dfc | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x777e00 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x10000d2b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x777e00 | 198 |
| expr_397 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x10000d2f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x777e00 | 199 |
| expr_399 | ExprNode | (unique, 0x10000d2b, 4) (register, 0x5040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x777e00 | 200 |
| expr_401 | ExprNode | (unique, 0x10000d2f, 4) (register, 0x5044, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x777e04 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x777e04 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x777e0c | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x777e10 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x777e14 | 205 |
| expr_411 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x777e18 | 206 |
| expr_413 | ExprNode | None (ram, 0x777e34, 1), (register, 0x100, 1) | — | — |
| stmt_414 | StmtNode | call | 0x777e30 | 207 |
| expr_415 | ExprNode | None (ram, 0x32fd70, 8), (unique, 0x24100, 8), (const, 0x47c34f80, 4), (const... | — | — |
| stmt_416 | StmtNode | assignment | 0x777e30 | 208 |
| expr_417 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x1f9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x777e30 | 209 |
| expr_419 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0x1f9, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x777e30 | 210 |
| expr_421 | ExprNode | (ram, 0xa72a8c, 1) (ram, 0xa72a8c, 1), (const, 0x1f9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x777e30 | 211 |
| expr_423 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x1f9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x777e30 | 212 |
| expr_425 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1f9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x777e30 | 213 |
| expr_427 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1f9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x777e30 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x1f9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x777e30 | 215 |
| expr_431 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x1f9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x777e30 | 216 |
| expr_433 | ExprNode | (unique, 0x10000d33, 8) (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x777e34 | 217 |
| expr_435 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)... | — | — |
| stmt_436 | StmtNode | assignment | 0x777e34 | 218 |
| expr_437 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2)... | — | — |
| stmt_438 | StmtNode | assignment | 0x777e34 | 219 |
| expr_439 | ExprNode | (ram, 0xa72a8c, 1) (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x777c58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x777c58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x777c58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 3 | 0x777c58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 4 | 0x777c58 | (unique, 0x10000bf8, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000bf8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 5 | 0x777c58 | (unique, 0x10000c00, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000c00, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 6 | 0x777c88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x777c88 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x777c88 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 9 | 0x777c88 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 10 | 0x777c88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000270, 8), (const, 0x5a, 8) | inferred |
| 11 | 0x777c90 | (unique, 0x1d00, 1) = int_less((const, 0x7, 1), (unique, 0x10000c68, 1)) | (unique, 0x1d00, 1) | (const, 0x7, 1), (unique, 0x10000c68, 1) | inferred |
| 12 | 0x777c90 | if ((unique, 0x1d00, 1)) goto (ram, 0x778248, 1) |  | (ram, 0x778248, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x777c90 | (unique, 0x10000c68, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c68, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x777ca0 | (ram, 0xa72a8c, 1) = copy((const, 0x1, 1)) | (ram, 0xa72a8c, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x777ca4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000978, 8) | exact |
| 16 | 0x777ca4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x777ca4 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x777ca4 | (unique, 0x10000298, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x777ca4 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x777ca4 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 21 | 0x777ca4 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x777ca4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b0, 8), (const, 0x68, 8) | inferred |
| 23 | 0x777ca4 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x68, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002c0, 8), (const, 0x68, 8) | inferred |
| 24 | 0x777ca4 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x777ca4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e8, 8), (const, 0x4, 8) | inferred |
| 26 | 0x777ca4 | (unique, 0x10000978, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000978, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 27 | 0x777cb0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x777cb0 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x777cb0 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 30 | 0x777cb0 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 31 | 0x777cb0 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 32 | 0x777cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000330, 8), (const, 0x18, 8) | inferred |
| 33 | 0x777cb4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x777cb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x777cb8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x777cbc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x777cc4 | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x777cc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x777f94, 1) |  | (ram, 0x777f94, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x777cd4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001cb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001cb, 1), (const, 0x0, 1) | inferred |
| 40 | 0x777cd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x777e48, 1) |  | (ram, 0x777e48, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x777cd4 | (unique, 0x100001cb, 1) = int_and((ram, 0xcdc590, 1), (const, 0x1, 1)) | (unique, 0x100001cb, 1) | (ram, 0xcdc590, 1), (const, 0x1, 1) | inferred |
| 42 | 0x777ce4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x777ce4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 44 | 0x777ce8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x777ce8 | if ((unique, 0x31500, 1)) goto (ram, 0x777f94, 1) |  | (ram, 0x777f94, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x777d04 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 47 | 0x777d0c | (register, 0x40d0, 8) = (unique, 0x100001dc, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (unique, 0x100001dc, 8), (const, 0xffffffffffffffff, 8) | exact |
| 48 | 0x777d10 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x220, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 49 | 0x777d14 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x777d14 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 51 | 0x777d14 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 52 | 0x777d14 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 53 | 0x777d14 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000380, 8), (const, 0x8, 8) | inferred |
| 54 | 0x777d1c | (register, 0x40d8, 8) = (unique, 0x100001e4, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40d8, 8) | (unique, 0x100001e4, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 55 | 0x777d24 | (unique, 0x10000c48, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c48, 8) | (register, 0x4040, 8) | inferred |
| 56 | 0x777d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x777d28 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 58 | 0x777d28 | (unique, 0x100001dc, 8) = phi((register, 0x4040, 8), (register, 0x40d0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4040, 8), (register, 0x40d0, 8) | inferred |
| 59 | 0x777d28 | (unique, 0x100001e4, 8) = phi((unique, 0x10000c48, 8), (unique, 0x10000c50, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000c48, 8), (unique, 0x10000c50, 8) | inferred |
| 60 | 0x777d28 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | inferred |
| 61 | 0x777d28 | (ram, 0x9862d4, 2) = phi((ram, 0x9862d4, 2), (ram, 0x9862d4, 2)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (ram, 0x9862d4, 2) | inferred |
| 62 | 0x777d28 | (ram, 0xa72a8c, 1) = phi((ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1) | inferred |
| 63 | 0x777d28 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 64 | 0x777d28 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 65 | 0x777d28 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 66 | 0x777d28 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 67 | 0x777d28 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 68 | 0x777d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c00, 8), (const, 0x8, 8) | inferred |
| 69 | 0x777d2c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 70 | 0x777d2c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x777d30 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000cd2, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000cd2, 1) | inferred |
| 72 | 0x777d30 | if ((unique, 0x30c00, 1)) goto (ram, 0x777e34, 1) |  | (ram, 0x777e34, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x777d30 | (unique, 0x10000cd2, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000cd2, 1) | (unique, 0x4b700, 1) | inferred |
| 74 | 0x777d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a0, 8) | exact |
| 75 | 0x777d34 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000c00, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000c00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x777d38 | (unique, 0x10000980, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x10000980, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 77 | 0x777d38 | (unique, 0x10000988, 8) = ptrsub((unique, 0x10000980, 8), (const, 0x0, 8)) | (unique, 0x10000988, 8) | (unique, 0x10000980, 8), (const, 0x0, 8) | inferred |
| 78 | 0x777d38 | (unique, 0x10000cd3, 8) = ptradd((unique, 0x10000988, 8), (unique, 0x100001e4, 8), (const, 0x1, 8)) | (unique, 0x10000cd3, 8) | (unique, 0x10000988, 8), (unique, 0x100001e4, 8), (const, 0x1, 8) | inferred |
| 79 | 0x777d38 | (unique, 0x24100, 8) = cast((unique, 0x10000cd3, 8)) | (unique, 0x24100, 8) | (unique, 0x10000cd3, 8) | inferred |
| 80 | 0x777d3c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 81 | 0x777d3c | if ((unique, 0x31600, 1)) goto (ram, 0x777e34, 1) |  | (ram, 0x777e34, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x777d40 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x777d40 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 84 | 0x777d40 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x777d40 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003b8, 8), (const, 0x32, 8) | inferred |
| 86 | 0x777d48 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 87 | 0x777d48 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 88 | 0x777d48 | (register, 0x4050, 4) = int_zext((ram, 0x9862d0, 2)) | (register, 0x4050, 4) | (ram, 0x9862d0, 2) | inferred |
| 89 | 0x777d4c | if ((register, 0x108, 1)) goto (ram, 0x777d5c, 1) |  | (ram, 0x777d5c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x777d54 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 91 | 0x777d54 | (register, 0x4050, 4) = int_zext((ram, 0x9862d4, 2)) | (register, 0x4050, 4) | (ram, 0x9862d4, 2) | inferred |
| 92 | 0x777d58 | if ((register, 0x108, 1)) goto (ram, 0x777e34, 1) |  | (ram, 0x777e34, 1), (register, 0x108, 1) | inferred |
| 93 | 0x777d60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000cdb, 8) | exact |
| 94 | 0x777d60 | (unique, 0x100009b0, 8) = (unique, 0x100001e4, 8) + (const, 0x28, 8) | (unique, 0x100009b0, 8) | (unique, 0x100001e4, 8), (const, 0x28, 8) | exact |
| 95 | 0x777d60 | (unique, 0x100009b8, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100009b8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 96 | 0x777d60 | (unique, 0x100009c0, 8) = ptrsub((unique, 0x100009b8, 8), (const, 0x0, 8)) | (unique, 0x100009c0, 8) | (unique, 0x100009b8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x777d60 | (unique, 0xc200, 8) = ptradd((unique, 0x100009c0, 8), (unique, 0x100009b0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100009c0, 8), (unique, 0x100009b0, 8), (const, 0x1, 8) | inferred |
| 98 | 0x777d60 | (unique, 0x10000cdb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000cdb, 8) | (unique, 0xc200, 8) | inferred |
| 99 | 0x777d64 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x280, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x280, 8) | inferred |
| 100 | 0x777d68 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x80, 8) | inferred |
| 101 | 0x777d6c | if ((register, 0x108, 1)) goto (ram, 0x777e34, 1) |  | (ram, 0x777e34, 1), (register, 0x108, 1) | inferred |
| 102 | 0x777d70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000ce3, 8) | exact |
| 103 | 0x777d70 | (unique, 0x100009d0, 8) = (unique, 0x100001e4, 8) + (const, 0x18, 8) | (unique, 0x100009d0, 8) | (unique, 0x100001e4, 8), (const, 0x18, 8) | exact |
| 104 | 0x777d70 | (unique, 0x100009d8, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100009d8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 105 | 0x777d70 | (unique, 0x100009e0, 8) = ptrsub((unique, 0x100009d8, 8), (const, 0x0, 8)) | (unique, 0x100009e0, 8) | (unique, 0x100009d8, 8), (const, 0x0, 8) | inferred |
| 106 | 0x777d70 | (unique, 0xc200, 8) = ptradd((unique, 0x100009e0, 8), (unique, 0x100009d0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100009e0, 8), (unique, 0x100009d0, 8), (const, 0x1, 8) | inferred |
| 107 | 0x777d70 | (unique, 0x10000ce3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000ce3, 8) | (unique, 0xc200, 8) | inferred |
| 108 | 0x777d74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x777d74 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x777d74 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x777d74 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x777d74 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 113 | 0x777d74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000400, 8), (const, 0x18, 8) | inferred |
| 114 | 0x777d78 | (unique, 0x100009f0, 8) = (unique, 0x100001e4, 8) + (const, 0x8, 8) | (unique, 0x100009f0, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | exact |
| 115 | 0x777d78 | (unique, 0x100009f8, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100009f8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 116 | 0x777d78 | (unique, 0x10000a00, 8) = ptrsub((unique, 0x100009f8, 8), (const, 0x0, 8)) | (unique, 0x10000a00, 8) | (unique, 0x100009f8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x777d78 | (unique, 0x23700, 8) = ptradd((unique, 0x10000a00, 8), (unique, 0x100009f0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a00, 8), (unique, 0x100009f0, 8), (const, 0x1, 8) | inferred |
| 118 | 0x777d7c | (unique, 0x10000ae8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000ae8, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 119 | 0x777d7c | (unique, 0x10000af0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000af0, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 120 | 0x777d7c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000ae8, 8) | exact |
| 121 | 0x777d7c | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000af0, 8) | exact |
| 122 | 0x777d80 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 123 | 0x777d84 | (unique, 0x10000ceb, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000ceb, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 124 | 0x777d84 | (unique, 0x23700, 8) = cast((unique, 0x10000ceb, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ceb, 8) | inferred |
| 125 | 0x777d88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 126 | 0x777d88 | (unique, 0x3b500, 8) = phi((unique, 0x10000c28, 8), (unique, 0x10000c30, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c28, 8), (unique, 0x10000c30, 8) | inferred |
| 127 | 0x777d88 | (unique, 0x10000c28, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c28, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x777d88 | (unique, 0x10000c30, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c30, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x777d8c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 130 | 0x777d90 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 131 | 0x777d94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 132 | 0x777d94 | (unique, 0x3b500, 8) = phi((unique, 0x10000c08, 8), (unique, 0x10000c10, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c08, 8), (unique, 0x10000c10, 8) | inferred |
| 133 | 0x777d94 | (unique, 0x10000c08, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c08, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x777d94 | (unique, 0x10000c10, 8) = copy((unique, 0x10000cf3, 8)) | (unique, 0x10000c10, 8) | (unique, 0x10000cf3, 8) | inferred |
| 135 | 0x777d94 | (unique, 0x10000cf3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cf3, 8) | (unique, 0x23700, 8) | inferred |
| 136 | 0x777d98 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000cfb, 8) | exact |
| 137 | 0x777d98 | (unique, 0xcb00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 138 | 0x777d98 | (unique, 0x10000cfb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000cfb, 8) | (unique, 0xcb00, 8) | inferred |
| 139 | 0x777d9c | (unique, 0x10000af8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000af8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x777d9c | (unique, 0x10000b00, 8) = ptrsub((unique, 0x10000af8, 8), (const, 0x0, 8)) | (unique, 0x10000b00, 8) | (unique, 0x10000af8, 8), (const, 0x0, 8) | inferred |
| 141 | 0x777d9c | (unique, 0x10000b08, 8) = ptrsub((unique, 0x10000b00, 8), (const, 0x4, 8)) | (unique, 0x10000b08, 8) | (unique, 0x10000b00, 8), (const, 0x4, 8) | inferred |
| 142 | 0x777d9c | (unique, 0x10000b10, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b10, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x777d9c | (unique, 0x10000b18, 8) = ptrsub((unique, 0x10000b10, 8), (const, 0x0, 8)) | (unique, 0x10000b18, 8) | (unique, 0x10000b10, 8), (const, 0x0, 8) | inferred |
| 144 | 0x777d9c | (unique, 0x10000b20, 8) = ptrsub((unique, 0x10000b18, 8), (const, 0x8, 8)) | (unique, 0x10000b20, 8) | (unique, 0x10000b18, 8), (const, 0x8, 8) | inferred |
| 145 | 0x777d9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000b08, 8) | exact |
| 146 | 0x777d9c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000b20, 8) | exact |
| 147 | 0x777da0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d03, 8) | exact |
| 148 | 0x777da0 | (unique, 0x10000d03, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000d03, 8) | (unique, 0x3b500, 8) | inferred |
| 149 | 0x777da4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000ab8, 8) | exact |
| 150 | 0x777da4 | (unique, 0x10000458, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 151 | 0x777da4 | (unique, 0x10000a10, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000a10, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 152 | 0x777da4 | (unique, 0x10000ab8, 8) = ptrsub((unique, 0x10000a10, 8), (const, 0x0, 8)) | (unique, 0x10000ab8, 8) | (unique, 0x10000a10, 8), (const, 0x0, 8) | inferred |
| 153 | 0x777da8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x777da8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 155 | 0x777dac | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000d13, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000d13, 4) | inferred |
| 156 | 0x777dac | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x10000d17, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x10000d17, 4) | inferred |
| 157 | 0x777dac | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 158 | 0x777dac | (register, 0x5024, 4) = subpiece((unique, 0x10000b28, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000b28, 8), (const, 0x0, 4) | inferred |
| 159 | 0x777dac | (unique, 0x10000b28, 8) = int_right((unique, 0x10000d0b, 8), (const, 0x20, 4)) | (unique, 0x10000b28, 8) | (unique, 0x10000d0b, 8), (const, 0x20, 4) | inferred |
| 160 | 0x777dac | (unique, 0x10000d0b, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000d0b, 8) | (register, 0x5020, 8) | inferred |
| 161 | 0x777dac | (unique, 0x10000d13, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000d13, 4) | (register, 0x5060, 4) | inferred |
| 162 | 0x777dac | (unique, 0x10000d17, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000d17, 4) | (register, 0x5064, 4) | inferred |
| 163 | 0x777db0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 164 | 0x777db4 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000d1b, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x10000d1b, 4) | inferred |
| 165 | 0x777db4 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000d1f, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (unique, 0x10000d1f, 4) | inferred |
| 166 | 0x777db4 | (unique, 0x10000d1b, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000d1b, 4) | (register, 0x5080, 4) | inferred |
| 167 | 0x777db4 | (unique, 0x10000d1f, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000d1f, 4) | (register, 0x5084, 4) | inferred |
| 168 | 0x777db8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x777db8 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 170 | 0x777dc0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 171 | 0x777dc8 | (unique, 0x2b00, 1) = float_less((const, 0x40800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x40800000, 4), (register, 0x5040, 4) | inferred |
| 172 | 0x777dc8 | if ((unique, 0x2b00, 1)) goto (ram, 0x777e34, 1) |  | (ram, 0x777e34, 1), (unique, 0x2b00, 1) | inferred |
| 173 | 0x777dcc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x40a00000, 4) | inferred |
| 174 | 0x777dd0 | if ((register, 0x100, 1)) goto (ram, 0x777e34, 1) |  | (ram, 0x777e34, 1), (register, 0x100, 1) | inferred |
| 175 | 0x777dd4 | (unique, 0x10000b30, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x10000b30, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 176 | 0x777dd4 | (unique, 0x10000b38, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000b38, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 177 | 0x777dd4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000b30, 8) | exact |
| 178 | 0x777dd4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000b38, 8) | exact |
| 179 | 0x777dd8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000470, 8) | exact |
| 180 | 0x777dd8 | (unique, 0x10000470, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 181 | 0x777ddc | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000d23, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x10000d23, 4) | inferred |
| 182 | 0x777ddc | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000d27, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (unique, 0x10000d27, 4) | inferred |
| 183 | 0x777ddc | (unique, 0x10000d23, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000d23, 4) | (register, 0x5040, 4) | inferred |
| 184 | 0x777ddc | (unique, 0x10000d27, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000d27, 4) | (register, 0x5044, 4) | inferred |
| 185 | 0x777de0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x777de0 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x777de8 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 188 | 0x777dec | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 189 | 0x777df0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 190 | 0x777df4 | if ((register, 0x100, 1)) goto (ram, 0x777e34, 1) |  | (ram, 0x777e34, 1), (register, 0x100, 1) | inferred |
| 191 | 0x777df8 | (unique, 0x10000b40, 8) = ptrsub((register, 0x40a0, 8), (const, 0x24, 8)) | (unique, 0x10000b40, 8) | (register, 0x40a0, 8), (const, 0x24, 8) | inferred |
| 192 | 0x777df8 | (unique, 0x10000b48, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x10000b48, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 193 | 0x777df8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000b40, 8) | exact |
| 194 | 0x777df8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000b48, 8) | exact |
| 195 | 0x777dfc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x777dfc | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 197 | 0x777e00 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000d2b, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000d2b, 4) | inferred |
| 198 | 0x777e00 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000d2f, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x10000d2f, 4) | inferred |
| 199 | 0x777e00 | (unique, 0x10000d2b, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000d2b, 4) | (register, 0x5040, 4) | inferred |
| 200 | 0x777e00 | (unique, 0x10000d2f, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000d2f, 4) | (register, 0x5044, 4) | inferred |
| 201 | 0x777e04 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 202 | 0x777e04 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x777e0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 204 | 0x777e10 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 205 | 0x777e14 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 206 | 0x777e18 | if ((register, 0x100, 1)) goto (ram, 0x777e34, 1) |  | (ram, 0x777e34, 1), (register, 0x100, 1) | inferred |
| 207 | 0x777e30 | (ram, 0x32fd70, 8)((unique, 0x24100, 8), (const, 0x47c34f80, 4), (const, 0x0, 8), (const, 0x0, 8), (unique, 0x10000d33, 8), (const, 0x32, 4)) |  | (ram, 0x32fd70, 8), (unique, 0x24100, 8), (const, 0x47c34f80, 4), (... | inferred |
| 208 | 0x777e30 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1f9, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1f9, 4) | inferred |
| 209 | 0x777e30 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x1f9, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x1f9, 4) | inferred |
| 210 | 0x777e30 | (ram, 0xa72a8c, 1) = indirect((ram, 0xa72a8c, 1), (const, 0x1f9, 4)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (const, 0x1f9, 4) | inferred |
| 211 | 0x777e30 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x1f9, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x1f9, 4) | inferred |
| 212 | 0x777e30 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1f9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1f9, 4) | inferred |
| 213 | 0x777e30 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1f9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1f9, 4) | inferred |
| 214 | 0x777e30 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1f9, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1f9, 4) | inferred |
| 215 | 0x777e30 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1f9, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1f9, 4) | inferred |
| 216 | 0x777e30 | (unique, 0x10000d33, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d33, 8) | (register, 0x4000, 8) | inferred |
| 217 | 0x777e34 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0... | inferred |
| 218 | 0x777e34 | (ram, 0x9862d4, 2) = phi((ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0... | inferred |
| 219 | 0x777e34 | (ram, 0xa72a8c, 1) = phi((ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0... | inferred |
| 220 | 0x777e34 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0... | inferred |
| 221 | 0x777e34 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 222 | 0x777e34 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 223 | 0x777e34 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 224 | 0x777e34 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0... | inferred |
| 225 | 0x777e38 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 226 | 0x777e40 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 227 | 0x777e40 | if ((unique, 0x31300, 1)) goto (ram, 0x777d28, 1) |  | (ram, 0x777d28, 1), (unique, 0x31300, 1) | inferred |
| 228 | 0x777e40 | (unique, 0x10000c50, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000c50, 8) | (register, 0x40d8, 8) | inferred |
| 229 | 0x777e54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x777e54 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 231 | 0x777e58 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 232 | 0x777e58 | if ((unique, 0x31500, 1)) goto (ram, 0x777f94, 1) |  | (ram, 0x777f94, 1), (unique, 0x31500, 1) | inferred |
| 233 | 0x777e5c | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 234 | 0x777e64 | (register, 0x40d0, 8) = (unique, 0x100001ec, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (unique, 0x100001ec, 8), (const, 0xffffffffffffffff, 8) | exact |
| 235 | 0x777e68 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 236 | 0x777e6c | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x777e6c | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 238 | 0x777e6c | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 239 | 0x777e6c | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 240 | 0x777e6c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c0, 8), (const, 0x8, 8) | inferred |
| 241 | 0x777e70 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x777e70 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d8, 8), (const, 0x198, 8) | inferred |
| 243 | 0x777e7c | (register, 0x40d8, 8) = (unique, 0x100001f4, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40d8, 8) | (unique, 0x100001f4, 8), (const, 0xfffffffffffff638, 8) | exact |
| 244 | 0x777e80 | branch((ram, 0x777f60, 1)) |  | (ram, 0x777f60, 1) | inferred |
| 245 | 0x777e80 | (unique, 0x10000c58, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c58, 8) | (register, 0x4040, 8) | inferred |
| 246 | 0x777e88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000c72, 8) | exact |
| 247 | 0x777e88 | (unique, 0x10000a28, 8) = (unique, 0x100001f4, 8) + (const, 0x18, 8) | (unique, 0x10000a28, 8) | (unique, 0x100001f4, 8), (const, 0x18, 8) | exact |
| 248 | 0x777e88 | (unique, 0x10000a30, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000a30, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 249 | 0x777e88 | (unique, 0x10000a38, 8) = ptrsub((unique, 0x10000a30, 8), (const, 0x0, 8)) | (unique, 0x10000a38, 8) | (unique, 0x10000a30, 8), (const, 0x0, 8) | inferred |
| 250 | 0x777e88 | (unique, 0xc200, 8) = ptradd((unique, 0x10000a38, 8), (unique, 0x10000a28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a38, 8), (unique, 0x10000a28, 8), (const, 0x1, 8) | inferred |
| 251 | 0x777e88 | (unique, 0x10000c72, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000c72, 8) | (unique, 0xc200, 8) | inferred |
| 252 | 0x777e8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x777e8c | (unique, 0x100004f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x777e8c | (unique, 0x10000500, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 255 | 0x777e8c | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000500, 8), (const, 0x0, 8) | inferred |
| 256 | 0x777e8c | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000510, 8), (const, 0x0, 8) | inferred |
| 257 | 0x777e8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000520, 8), (const, 0x18, 8) | inferred |
| 258 | 0x777e90 | (unique, 0x10000a48, 8) = (unique, 0x100001f4, 8) + (const, 0x8, 8) | (unique, 0x10000a48, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | exact |
| 259 | 0x777e90 | (unique, 0x10000a50, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000a50, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 260 | 0x777e90 | (unique, 0x10000a58, 8) = ptrsub((unique, 0x10000a50, 8), (const, 0x0, 8)) | (unique, 0x10000a58, 8) | (unique, 0x10000a50, 8), (const, 0x0, 8) | inferred |
| 261 | 0x777e90 | (unique, 0x23700, 8) = ptradd((unique, 0x10000a58, 8), (unique, 0x10000a48, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a58, 8), (unique, 0x10000a48, 8), (const, 0x1, 8) | inferred |
| 262 | 0x777e94 | (unique, 0x10000b50, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x10000b50, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 263 | 0x777e94 | (unique, 0x10000b58, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000b58, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 264 | 0x777e94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000b50, 8) | exact |
| 265 | 0x777e94 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000b58, 8) | exact |
| 266 | 0x777e98 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 267 | 0x777e9c | (unique, 0x10000c7a, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000c7a, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 268 | 0x777e9c | (unique, 0x23700, 8) = cast((unique, 0x10000c7a, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c7a, 8) | inferred |
| 269 | 0x777ea0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 270 | 0x777ea0 | (unique, 0x3b500, 8) = phi((unique, 0x10000c38, 8), (unique, 0x10000c40, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c38, 8), (unique, 0x10000c40, 8) | inferred |
| 271 | 0x777ea0 | (unique, 0x10000c38, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c38, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x777ea0 | (unique, 0x10000c40, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c40, 8) | (unique, 0x23700, 8) | inferred |
| 273 | 0x777ea4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 274 | 0x777ea8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 275 | 0x777eac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 276 | 0x777eac | (unique, 0x3b500, 8) = phi((unique, 0x10000c18, 8), (unique, 0x10000c20, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c18, 8), (unique, 0x10000c20, 8) | inferred |
| 277 | 0x777eac | (unique, 0x10000c18, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c18, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x777eac | (unique, 0x10000c20, 8) = copy((unique, 0x10000c82, 8)) | (unique, 0x10000c20, 8) | (unique, 0x10000c82, 8) | inferred |
| 279 | 0x777eac | (unique, 0x10000c82, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c82, 8) | (unique, 0x23700, 8) | inferred |
| 280 | 0x777eb0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000c8a, 8) | exact |
| 281 | 0x777eb0 | (unique, 0xcb00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 282 | 0x777eb0 | (unique, 0x10000c8a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000c8a, 8) | (unique, 0xcb00, 8) | inferred |
| 283 | 0x777eb4 | (unique, 0x10000b60, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b60, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 284 | 0x777eb4 | (unique, 0x10000b68, 8) = ptrsub((unique, 0x10000b60, 8), (const, 0x0, 8)) | (unique, 0x10000b68, 8) | (unique, 0x10000b60, 8), (const, 0x0, 8) | inferred |
| 285 | 0x777eb4 | (unique, 0x10000b70, 8) = ptrsub((unique, 0x10000b68, 8), (const, 0x4, 8)) | (unique, 0x10000b70, 8) | (unique, 0x10000b68, 8), (const, 0x4, 8) | inferred |
| 286 | 0x777eb4 | (unique, 0x10000b78, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b78, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 287 | 0x777eb4 | (unique, 0x10000b80, 8) = ptrsub((unique, 0x10000b78, 8), (const, 0x0, 8)) | (unique, 0x10000b80, 8) | (unique, 0x10000b78, 8), (const, 0x0, 8) | inferred |
| 288 | 0x777eb4 | (unique, 0x10000b88, 8) = ptrsub((unique, 0x10000b80, 8), (const, 0x8, 8)) | (unique, 0x10000b88, 8) | (unique, 0x10000b80, 8), (const, 0x8, 8) | inferred |
| 289 | 0x777eb4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000b70, 8) | exact |
| 290 | 0x777eb4 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000b88, 8) | exact |
| 291 | 0x777eb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000c92, 8) | exact |
| 292 | 0x777eb8 | (unique, 0x10000c92, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000c92, 8) | (unique, 0x3b500, 8) | inferred |
| 293 | 0x777ebc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000ac0, 8) | exact |
| 294 | 0x777ebc | (unique, 0x10000578, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 295 | 0x777ebc | (unique, 0x10000a68, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x0, 8)) | (unique, 0x10000a68, 8) | (unique, 0x10000578, 8), (const, 0x0, 8) | inferred |
| 296 | 0x777ebc | (unique, 0x10000ac0, 8) = ptrsub((unique, 0x10000a68, 8), (const, 0x0, 8)) | (unique, 0x10000ac0, 8) | (unique, 0x10000a68, 8), (const, 0x0, 8) | inferred |
| 297 | 0x777ec0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x777ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 299 | 0x777ec4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000ca2, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000ca2, 4) | inferred |
| 300 | 0x777ec4 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x10000ca6, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x10000ca6, 4) | inferred |
| 301 | 0x777ec4 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 302 | 0x777ec4 | (register, 0x5024, 4) = subpiece((unique, 0x10000b90, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000b90, 8), (const, 0x0, 4) | inferred |
| 303 | 0x777ec4 | (unique, 0x10000b90, 8) = int_right((unique, 0x10000c9a, 8), (const, 0x20, 4)) | (unique, 0x10000b90, 8) | (unique, 0x10000c9a, 8), (const, 0x20, 4) | inferred |
| 304 | 0x777ec4 | (unique, 0x10000c9a, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000c9a, 8) | (register, 0x5020, 8) | inferred |
| 305 | 0x777ec4 | (unique, 0x10000ca2, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000ca2, 4) | (register, 0x5060, 4) | inferred |
| 306 | 0x777ec4 | (unique, 0x10000ca6, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000ca6, 4) | (register, 0x5064, 4) | inferred |
| 307 | 0x777ec8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 308 | 0x777ecc | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000caa, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x10000caa, 4) | inferred |
| 309 | 0x777ecc | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000cae, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (unique, 0x10000cae, 4) | inferred |
| 310 | 0x777ecc | (unique, 0x10000caa, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000caa, 4) | (register, 0x5080, 4) | inferred |
| 311 | 0x777ecc | (unique, 0x10000cae, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000cae, 4) | (register, 0x5084, 4) | inferred |
| 312 | 0x777ed0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 313 | 0x777ed0 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 314 | 0x777ed8 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 315 | 0x777ee0 | (unique, 0x2b00, 1) = float_less((const, 0x40800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x40800000, 4), (register, 0x5040, 4) | inferred |
| 316 | 0x777ee0 | if ((unique, 0x2b00, 1)) goto (ram, 0x777f84, 1) |  | (ram, 0x777f84, 1), (unique, 0x2b00, 1) | inferred |
| 317 | 0x777ee4 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x40a00000, 4) | inferred |
| 318 | 0x777ee8 | if ((register, 0x100, 1)) goto (ram, 0x777f84, 1) |  | (ram, 0x777f84, 1), (register, 0x100, 1) | inferred |
| 319 | 0x777eec | (unique, 0x10000b98, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x10000b98, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 320 | 0x777eec | (unique, 0x10000ba0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000ba0, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 321 | 0x777eec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000b98, 8) | exact |
| 322 | 0x777eec | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000ba0, 8) | exact |
| 323 | 0x777ef0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000590, 8) | exact |
| 324 | 0x777ef0 | (unique, 0x10000590, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 325 | 0x777ef4 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000cb2, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x10000cb2, 4) | inferred |
| 326 | 0x777ef4 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000cb6, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (unique, 0x10000cb6, 4) | inferred |
| 327 | 0x777ef4 | (unique, 0x10000cb2, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000cb2, 4) | (register, 0x5040, 4) | inferred |
| 328 | 0x777ef4 | (unique, 0x10000cb6, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000cb6, 4) | (register, 0x5044, 4) | inferred |
| 329 | 0x777ef8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x777ef8 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x777f00 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 332 | 0x777f04 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 333 | 0x777f08 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 334 | 0x777f0c | if ((register, 0x100, 1)) goto (ram, 0x777f84, 1) |  | (ram, 0x777f84, 1), (register, 0x100, 1) | inferred |
| 335 | 0x777f10 | (unique, 0x10000ba8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x24, 8)) | (unique, 0x10000ba8, 8) | (register, 0x40a0, 8), (const, 0x24, 8) | inferred |
| 336 | 0x777f10 | (unique, 0x10000bb0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x10000bb0, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 337 | 0x777f10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000ba8, 8) | exact |
| 338 | 0x777f10 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000bb0, 8) | exact |
| 339 | 0x777f14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 340 | 0x777f14 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 341 | 0x777f18 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000cba, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000cba, 4) | inferred |
| 342 | 0x777f18 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000cbe, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x10000cbe, 4) | inferred |
| 343 | 0x777f18 | (unique, 0x10000cba, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000cba, 4) | (register, 0x5040, 4) | inferred |
| 344 | 0x777f18 | (unique, 0x10000cbe, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000cbe, 4) | (register, 0x5044, 4) | inferred |
| 345 | 0x777f1c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 346 | 0x777f1c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 347 | 0x777f24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 348 | 0x777f28 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 349 | 0x777f2c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 350 | 0x777f30 | if ((register, 0x100, 1)) goto (ram, 0x777f84, 1) |  | (ram, 0x777f84, 1), (register, 0x100, 1) | inferred |
| 351 | 0x777f34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000cc2, 8) | exact |
| 352 | 0x777f34 | (unique, 0x10000a70, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000a70, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 353 | 0x777f34 | (unique, 0x10000a78, 8) = ptrsub((unique, 0x10000a70, 8), (const, 0x0, 8)) | (unique, 0x10000a78, 8) | (unique, 0x10000a70, 8), (const, 0x0, 8) | inferred |
| 354 | 0x777f34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a78, 8), (unique, 0x100001f4, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a78, 8), (unique, 0x100001f4, 8), (const, 0x1, 8) | inferred |
| 355 | 0x777f34 | (unique, 0x10000cc2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000cc2, 8) | (unique, 0xe300, 8) | inferred |
| 356 | 0x777f3c | (unique, 0x10000cca, 8) = (register, 0x4040, 8) + (const, 0xb0, 8) | (unique, 0x10000cca, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | exact |
| 357 | 0x777f3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x777f3c | (unique, 0xc200, 8) = cast((unique, 0x10000cca, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cca, 8) | inferred |
| 359 | 0x777f40 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 360 | 0x777f40 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x585, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x585, 4) | inferred |
| 361 | 0x777f40 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x585, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x585, 4) | inferred |
| 362 | 0x777f40 | (ram, 0xa72a8c, 1) = indirect((ram, 0xa72a8c, 1), (const, 0x585, 4)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (const, 0x585, 4) | inferred |
| 363 | 0x777f40 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x585, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x585, 4) | inferred |
| 364 | 0x777f40 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x585, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x585, 4) | inferred |
| 365 | 0x777f40 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x585, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x585, 4) | inferred |
| 366 | 0x777f40 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x585, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x585, 4) | inferred |
| 367 | 0x777f40 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x585, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x585, 4) | inferred |
| 368 | 0x777f54 | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 369 | 0x777f54 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x591, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x591, 4) | inferred |
| 370 | 0x777f54 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x591, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x591, 4) | inferred |
| 371 | 0x777f54 | (ram, 0xa72a8c, 1) = indirect((ram, 0xa72a8c, 1), (const, 0x591, 4)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (const, 0x591, 4) | inferred |
| 372 | 0x777f54 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x591, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x591, 4) | inferred |
| 373 | 0x777f54 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x591, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x591, 4) | inferred |
| 374 | 0x777f54 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x591, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x591, 4) | inferred |
| 375 | 0x777f54 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x591, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x591, 4) | inferred |
| 376 | 0x777f54 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x591, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x591, 4) | inferred |
| 377 | 0x777f54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc0, 8) | inferred |
| 378 | 0x777f58 | (ram, 0x331510, 8)((unique, 0x23700, 8), (const, 0x73, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x73, 4), (const,... | inferred |
| 379 | 0x777f58 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x593, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x593, 4) | inferred |
| 380 | 0x777f58 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x593, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x593, 4) | inferred |
| 381 | 0x777f58 | (ram, 0xa72a8c, 1) = indirect((ram, 0xa72a8c, 1), (const, 0x593, 4)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (const, 0x593, 4) | inferred |
| 382 | 0x777f58 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x593, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x593, 4) | inferred |
| 383 | 0x777f58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x593, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x593, 4) | inferred |
| 384 | 0x777f58 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x593, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x593, 4) | inferred |
| 385 | 0x777f58 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x593, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x593, 4) | inferred |
| 386 | 0x777f58 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x593, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x593, 4) | inferred |
| 387 | 0x777f5c | branch((ram, 0x777f84, 1)) |  | (ram, 0x777f84, 1) | inferred |
| 388 | 0x777f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x777f60 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 390 | 0x777f60 | (unique, 0x100001ec, 8) = phi((register, 0x4040, 8), (register, 0x40d0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4040, 8), (register, 0x40d0, 8) | inferred |
| 391 | 0x777f60 | (unique, 0x100001f4, 8) = phi((unique, 0x10000c58, 8), (unique, 0x10000c60, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000c58, 8), (unique, 0x10000c60, 8) | inferred |
| 392 | 0x777f60 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | inferred |
| 393 | 0x777f60 | (ram, 0x9862d4, 2) = phi((ram, 0x9862d4, 2), (ram, 0x9862d4, 2)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (ram, 0x9862d4, 2) | inferred |
| 394 | 0x777f60 | (ram, 0xa72a8c, 1) = phi((ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1) | inferred |
| 395 | 0x777f60 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 396 | 0x777f60 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 397 | 0x777f60 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 398 | 0x777f60 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 399 | 0x777f60 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 400 | 0x777f60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bf8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bf8, 8), (const, 0x8, 8) | inferred |
| 401 | 0x777f64 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 402 | 0x777f64 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 403 | 0x777f68 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000c69, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000c69, 1) | inferred |
| 404 | 0x777f68 | if ((unique, 0x30c00, 1)) goto (ram, 0x777f84, 1) |  | (ram, 0x777f84, 1), (unique, 0x30c00, 1) | inferred |
| 405 | 0x777f68 | (unique, 0x10000c69, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000c69, 1) | (unique, 0x4b700, 1) | inferred |
| 406 | 0x777f6c | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x100005b8, 8) | exact |
| 407 | 0x777f6c | (unique, 0x100005b8, 8) = ptrsub((unique, 0x10000bf8, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x10000bf8, 8), (const, 0x0, 8) | inferred |
| 408 | 0x777f70 | (unique, 0x10000a88, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000a88, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 409 | 0x777f70 | (unique, 0x10000a90, 8) = ptrsub((unique, 0x10000a88, 8), (const, 0x0, 8)) | (unique, 0x10000a90, 8) | (unique, 0x10000a88, 8), (const, 0x0, 8) | inferred |
| 410 | 0x777f70 | (unique, 0x10000c6a, 8) = ptradd((unique, 0x10000a90, 8), (unique, 0x100001f4, 8), (const, 0x1, 8)) | (unique, 0x10000c6a, 8) | (unique, 0x10000a90, 8), (unique, 0x100001f4, 8), (const, 0x1, 8) | inferred |
| 411 | 0x777f70 | (unique, 0x24100, 8) = cast((unique, 0x10000c6a, 8)) | (unique, 0x24100, 8) | (unique, 0x10000c6a, 8) | inferred |
| 412 | 0x777f74 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 413 | 0x777f74 | if ((unique, 0x31600, 1)) goto (ram, 0x777f84, 1) |  | (ram, 0x777f84, 1), (unique, 0x31600, 1) | inferred |
| 414 | 0x777f7c | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x24100, 8) | inferred |
| 415 | 0x777f7c | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x47c, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x47c, 4) | inferred |
| 416 | 0x777f7c | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x47c, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x47c, 4) | inferred |
| 417 | 0x777f7c | (ram, 0xa72a8c, 1) = indirect((ram, 0xa72a8c, 1), (const, 0x47c, 4)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (const, 0x47c, 4) | inferred |
| 418 | 0x777f7c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x47c, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x47c, 4) | inferred |
| 419 | 0x777f7c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x47c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x47c, 4) | inferred |
| 420 | 0x777f7c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x47c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x47c, 4) | inferred |
| 421 | 0x777f7c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x47c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x47c, 4) | inferred |
| 422 | 0x777f7c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x47c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x47c, 4) | inferred |
| 423 | 0x777f80 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 424 | 0x777f80 | if ((unique, 0x30c00, 1)) goto (ram, 0x777e84, 1) |  | (ram, 0x777e84, 1), (unique, 0x30c00, 1) | inferred |
| 425 | 0x777f84 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0... | inferred |
| 426 | 0x777f84 | (ram, 0x9862d4, 2) = phi((ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0... | inferred |
| 427 | 0x777f84 | (ram, 0xa72a8c, 1) = phi((ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0... | inferred |
| 428 | 0x777f84 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0... | inferred |
| 429 | 0x777f84 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 430 | 0x777f84 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 431 | 0x777f84 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 432 | 0x777f84 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0... | inferred |
| 433 | 0x777f88 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 434 | 0x777f90 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 435 | 0x777f90 | if ((unique, 0x31300, 1)) goto (ram, 0x777f60, 1) |  | (ram, 0x777f60, 1), (unique, 0x31300, 1) | inferred |
| 436 | 0x777f90 | (unique, 0x10000c60, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000c60, 8) | (register, 0x40d8, 8) | inferred |
| 437 | 0x777f94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 438 | 0x777f94 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0... | inferred |
| 439 | 0x777f94 | (ram, 0x9862d4, 2) = phi((ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0... | inferred |
| 440 | 0x777f94 | (ram, 0xa72a8c, 1) = phi((ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0xa72a8c, 1), (ram, 0... | inferred |
| 441 | 0x777f94 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0... | inferred |
| 442 | 0x777f94 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 443 | 0x777f94 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 444 | 0x777f94 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 445 | 0x777f94 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0... | inferred |
| 446 | 0x777f94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc0, 8) | inferred |
| 447 | 0x777f98 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 448 | 0x777f98 | if ((unique, 0x31500, 1)) goto (ram, 0x778248, 1) |  | (ram, 0x778248, 1), (unique, 0x31500, 1) | inferred |
| 449 | 0x777fb8 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 450 | 0x777fb8 | (stack, 0xffffffffffffff30, 4) = copy((const, 0xbf99999a, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0xbf99999a, 4) | inferred |
| 451 | 0x777fb8 | (stack, 0xffffffffffffff34, 4) = copy((const, 0xc0733333, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0xc0733333, 4) | inferred |
| 452 | 0x777fbc | (stack, 0xffffffffffffff38, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x3fc00000, 4) | inferred |
| 453 | 0x777fc0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x40a0, 8), (unique, 0x10000d3b, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x40a0, 8), (unique, 0x10000d3b, 8) | inferred |
| 454 | 0x777fc0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 455 | 0x777fc0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 456 | 0x777fc0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 457 | 0x777fc0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x217, 4) | inferred |
| 458 | 0x777fc0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x217, 4) | inferred |
| 459 | 0x777fc0 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x217, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x217, 4) | inferred |
| 460 | 0x777fc0 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x217, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x217, 4) | inferred |
| 461 | 0x777fc0 | (ram, 0xa72a8c, 1) = indirect((ram, 0xa72a8c, 1), (const, 0x217, 4)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (const, 0x217, 4) | inferred |
| 462 | 0x777fc0 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x217, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x217, 4) | inferred |
| 463 | 0x777fc0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x217, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x217, 4) | inferred |
| 464 | 0x777fc0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x217, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x217, 4) | inferred |
| 465 | 0x777fc0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x217, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x217, 4) | inferred |
| 466 | 0x777fc0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x217, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x217, 4) | inferred |
| 467 | 0x777fc0 | (unique, 0x10000d3b, 8) = cast((register, 0x8, 8)) | (unique, 0x10000d3b, 8) | (register, 0x8, 8) | inferred |
| 468 | 0x777fd0 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 469 | 0x777fd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 470 | 0x777fd0 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 471 | 0x777fd0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 472 | 0x777fd8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x777fd8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 474 | 0x777fdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbdcccccd, 4) | inferred |
| 475 | 0x777fe4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 476 | 0x777fe4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x23f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x23f, 4) | inferred |
| 477 | 0x777fe4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x23f, 4) | inferred |
| 478 | 0x777fe4 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x23f, 4) | inferred |
| 479 | 0x777fe4 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x23f, 4) | inferred |
| 480 | 0x777fe4 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x23f, 4) | inferred |
| 481 | 0x777fe4 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x23f, 4) | inferred |
| 482 | 0x777fe4 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x23f, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x23f, 4) | inferred |
| 483 | 0x777fe4 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x23f, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x23f, 4) | inferred |
| 484 | 0x777fe4 | (ram, 0xa72a8c, 1) = indirect((ram, 0xa72a8c, 1), (const, 0x23f, 4)) | (ram, 0xa72a8c, 1) | (ram, 0xa72a8c, 1), (const, 0x23f, 4) | inferred |
| 485 | 0x777fe4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x23f, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x23f, 4) | inferred |
| 486 | 0x777fe4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x23f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x23f, 4) | inferred |
| 487 | 0x777fe4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x23f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x23f, 4) | inferred |
| 488 | 0x777fe4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x23f, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x23f, 4) | inferred |
| 489 | 0x777fe4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x23f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x23f, 4) | inferred |
| 490 | 0x778000 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 491 | 0x778004 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 492 | 0x778008 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 493 | 0x778008 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbd4ccccd, 4) | inferred |
| 494 | 0x77800c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0xbdcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0xbdcccccd, 4) | inferred |
| 495 | 0x77800c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 496 | 0x778014 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 497 | 0x778014 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x266, 4) | inferred |
| 498 | 0x778014 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x266, 4) | inferred |
| 499 | 0x778014 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x266, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x777c58\n0x777c90"]
    BB1["Block 1\n0x778248\n0x778270"]
    BB2["Block 2\n0x777c94\n0x777cc4"]
    BB3["Block 3\n0x777cc8\n0x777cd4"]
    BB4["Block 4\n0x777e48\n0x777e58"]
    BB5["Block 5\n0x777e5c\n0x777e80"]
    BB6["Block 6\n0x777f60\n0x777f68"]
    BB7["Block 7\n0x777f6c\n0x777f74"]
    BB8["Block 8\n0x777f78\n0x777f80"]
    BB9["Block 9\n0x777e84\n0x777ea0"]
    BB10["Block 10\n0x777ea0\n0x777ea0"]
    BB11["Block 11\n0x777ea0\n0x777eac"]
    BB12["Block 12\n0x777eac\n0x777eac"]
    BB13["Block 13\n0x777eac\n0x777ee0"]
    BB14["Block 14\n0x777ee4\n0x777ee8"]
    BB15["Block 15\n0x777eec\n0x777f0c"]
    BB16["Block 16\n0x777f10\n0x777f30"]
    BB17["Block 17\n0x777f34\n0x777f5c"]
    BB18["Block 18\n0x777f84\n0x777f90"]
    BB19["Block 19\n0x777cd8\n0x777ce8"]
    BB20["Block 20\n0x777cec\n0x777d24"]
    BB21["Block 21\n0x777d28\n0x777d30"]
    BB22["Block 22\n0x777d34\n0x777d3c"]
    BB23["Block 23\n0x777d40\n0x777d4c"]
    BB24["Block 24\n0x777d50\n0x777d58"]
    BB25["Block 25\n0x777d5c\n0x777d6c"]
    BB26["Block 26\n0x777d70\n0x777d88"]
    BB27["Block 27\n0x777d88\n0x777d88"]
    BB28["Block 28\n0x777d88\n0x777d94"]
    BB29["Block 29\n0x777d94\n0x777d94"]
    BB30["Block 30\n0x777d94\n0x777dc8"]
    BB31["Block 31\n0x777dcc\n0x777dd0"]
    BB32["Block 32\n0x777dd4\n0x777df4"]
    BB33["Block 33\n0x777df8\n0x777e18"]
    BB34["Block 34\n0x777e1c\n0x777e30"]
    BB35["Block 35\n0x777e34\n0x777e40"]
    BB36["Block 36\n0x777f94\n0x777f98"]
    BB37["Block 37\n0x778248\n0x778270"]
    BB38["Block 38\n0x777f9c\n0x778050"]
    BB39["Block 39\n0x778078\n0x77807c"]
    BB40["Block 40\n0x77806c\n0x778074"]
    BB41["Block 41\n0x778054\n0x77805c"]
    BB42["Block 42\n0x778060\n0x778068"]
    BB43["Block 43\n0x778080\n0x778080"]
    BB44["Block 44\n0x778084\n0x77808c"]
    BB45["Block 45\n0x77808c\n0x77808c"]
    BB46["Block 46\n0x77808c\n0x778090"]
    BB47["Block 47\n0x778094\n0x7780c4"]
    BB48["Block 48\n0x7780e0\n0x7780e4"]
    BB49["Block 49\n0x7780c8\n0x7780dc"]
    BB50["Block 50\n0x7780e8\n0x77814c"]
    BB51["Block 51\n0x778150\n0x77815c"]
    BB52["Block 52\n0x778168\n0x77816c"]
    BB53["Block 53\n0x778160\n0x778164"]
    BB54["Block 54\n0x778170\n0x7781a4"]
    BB55["Block 55\n0x7781a8\n0x7781bc"]
    BB56["Block 56\n0x7781c0\n0x7781dc"]
    BB57["Block 57\n0x7781e0\n0x778244"]
    BB58["Block 58\n0x778248\n0x778270"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB58
    BB2 -->|"branch false"| BB36
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB36
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB6
    BB19 -->|"branch false"| BB36
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB21
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB58
    BB38 -->|"switch case"| BB42
    BB38 -->|"switch case"| BB41
    BB38 -->|"switch case"| BB40
    BB38 -->|"switch case"| BB44
    BB38 -->|"switch case"| BB39
    BB39 -->|"fallthrough"| BB43
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB55
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x777c58 | 0x777c90 | 0 | 2 |
| 1 | 0x778248 | 0x778270 | 1 | 0 |
| 2 | 0x777c94 | 0x777cc4 | 1 | 2 |
| 3 | 0x777cc8 | 0x777cd4 | 1 | 2 |
| 4 | 0x777e48 | 0x777e58 | 1 | 2 |
| 5 | 0x777e5c | 0x777e80 | 1 | 1 |
| 6 | 0x777f60 | 0x777f68 | 2 | 2 |
| 7 | 0x777f6c | 0x777f74 | 1 | 2 |
| 8 | 0x777f78 | 0x777f80 | 1 | 2 |
| 9 | 0x777e84 | 0x777ea0 | 1 | 2 |
| 10 | 0x777ea0 | 0x777ea0 | 1 | 1 |
| 11 | 0x777ea0 | 0x777eac | 2 | 2 |
| 12 | 0x777eac | 0x777eac | 1 | 1 |
| 13 | 0x777eac | 0x777ee0 | 2 | 2 |
| 14 | 0x777ee4 | 0x777ee8 | 1 | 2 |
| 15 | 0x777eec | 0x777f0c | 1 | 2 |
| 16 | 0x777f10 | 0x777f30 | 1 | 2 |
| 17 | 0x777f34 | 0x777f5c | 1 | 1 |
| 18 | 0x777f84 | 0x777f90 | 8 | 2 |
| 19 | 0x777cd8 | 0x777ce8 | 1 | 2 |
| 20 | 0x777cec | 0x777d24 | 1 | 1 |
| 21 | 0x777d28 | 0x777d30 | 2 | 2 |
| 22 | 0x777d34 | 0x777d3c | 1 | 2 |
| 23 | 0x777d40 | 0x777d4c | 1 | 2 |
| 24 | 0x777d50 | 0x777d58 | 1 | 2 |
| 25 | 0x777d5c | 0x777d6c | 2 | 2 |
| 26 | 0x777d70 | 0x777d88 | 1 | 2 |
| 27 | 0x777d88 | 0x777d88 | 1 | 1 |
| 28 | 0x777d88 | 0x777d94 | 2 | 2 |
| 29 | 0x777d94 | 0x777d94 | 1 | 1 |
| 30 | 0x777d94 | 0x777dc8 | 2 | 2 |
| 31 | 0x777dcc | 0x777dd0 | 1 | 2 |
| 32 | 0x777dd4 | 0x777df4 | 1 | 2 |
| 33 | 0x777df8 | 0x777e18 | 1 | 2 |
| 34 | 0x777e1c | 0x777e30 | 1 | 1 |
| 35 | 0x777e34 | 0x777e40 | 9 | 2 |
| 36 | 0x777f94 | 0x777f98 | 5 | 2 |
| 37 | 0x778248 | 0x778270 | 1 | 0 |
| 38 | 0x777f9c | 0x778050 | 1 | 5 |
| 39 | 0x778078 | 0x77807c | 1 | 1 |
| 40 | 0x77806c | 0x778074 | 1 | 1 |
| 41 | 0x778054 | 0x77805c | 1 | 1 |
| 42 | 0x778060 | 0x778068 | 1 | 1 |
| 43 | 0x778080 | 0x778080 | 4 | 1 |
| 44 | 0x778084 | 0x77808c | 2 | 2 |
| 45 | 0x77808c | 0x77808c | 1 | 1 |
| 46 | 0x77808c | 0x778090 | 2 | 2 |
| 47 | 0x778094 | 0x7780c4 | 1 | 2 |
| 48 | 0x7780e0 | 0x7780e4 | 1 | 1 |
| 49 | 0x7780c8 | 0x7780dc | 1 | 1 |
| 50 | 0x7780e8 | 0x77814c | 2 | 2 |
| 51 | 0x778150 | 0x77815c | 1 | 2 |
| 52 | 0x778168 | 0x77816c | 1 | 1 |
| 53 | 0x778160 | 0x778164 | 1 | 1 |
| 54 | 0x778170 | 0x7781a4 | 3 | 1 |
| 55 | 0x7781a8 | 0x7781bc | 2 | 2 |
| 56 | 0x7781c0 | 0x7781dc | 1 | 2 |
| 57 | 0x7781e0 | 0x778244 | 1 | 1 |
| 58 | 0x778248 | 0x778270 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x777c58\n0x777c93"]
    BB1["Block 1\n0x777c94\n0x777cc7"]
    BB2["Block 2\n0x777cc8\n0x777cd7"]
    BB3["Block 3\n0x777cd8\n0x777ceb"]
    BB4["Block 4\n0x777cec\n0x777d27"]
    BB5["Block 5\n0x777d28\n0x777d33"]
    BB6["Block 6\n0x777d34\n0x777d3f"]
    BB7["Block 7\n0x777d40\n0x777d4f"]
    BB8["Block 8\n0x777d50\n0x777d5b"]
    BB9["Block 9\n0x777d5c\n0x777d6f"]
    BB10["Block 10\n0x777d70\n0x777dcb"]
    BB11["Block 11\n0x777dcc\n0x777dd3"]
    BB12["Block 12\n0x777dd4\n0x777df7"]
    BB13["Block 13\n0x777df8\n0x777e1b"]
    BB14["Block 14\n0x777e1c\n0x777e33"]
    BB15["Block 15\n0x777e34\n0x777e43"]
    BB16["Block 16\n0x777e44\n0x777e47"]
    BB17["Block 17\n0x777e48\n0x777e5b"]
    BB18["Block 18\n0x777e5c\n0x777e83"]
    BB19["Block 19\n0x777e84\n0x777ee3"]
    BB20["Block 20\n0x777ee4\n0x777eeb"]
    BB21["Block 21\n0x777eec\n0x777f0f"]
    BB22["Block 22\n0x777f10\n0x777f33"]
    BB23["Block 23\n0x777f34\n0x777f5f"]
    BB24["Block 24\n0x777f60\n0x777f6b"]
    BB25["Block 25\n0x777f6c\n0x777f77"]
    BB26["Block 26\n0x777f78\n0x777f83"]
    BB27["Block 27\n0x777f84\n0x777f93"]
    BB28["Block 28\n0x777f94\n0x777f9b"]
    BB29["Block 29\n0x777f9c\n0x77803f"]
    BB30["Block 30\n0x778040\n0x77804f"]
    BB31["Block 31\n0x778050\n0x778053"]
    BB32["Block 32\n0x778054\n0x77805f"]
    BB33["Block 33\n0x778060\n0x77806b"]
    BB34["Block 34\n0x77806c\n0x778077"]
    BB35["Block 35\n0x778078\n0x77807f"]
    BB36["Block 36\n0x778080\n0x778083"]
    BB37["Block 37\n0x778084\n0x778093"]
    BB38["Block 38\n0x778094\n0x7780c7"]
    BB39["Block 39\n0x7780c8\n0x7780df"]
    BB40["Block 40\n0x7780e0\n0x7780e7"]
    BB41["Block 41\n0x7780e8\n0x77814f"]
    BB42["Block 42\n0x778150\n0x77815f"]
    BB43["Block 43\n0x778160\n0x778167"]
    BB44["Block 44\n0x778168\n0x77816f"]
    BB45["Block 45\n0x778170\n0x7781a7"]
    BB46["Block 46\n0x7781a8\n0x7781bf"]
    BB47["Block 47\n0x7781c0\n0x7781df"]
    BB48["Block 48\n0x7781e0\n0x778247"]
    BB49["Block 49\n0x778248\n0x778273"]
    BB0 -->|"CONDITIONAL JUMP"| BB49
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB28
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB28
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB19
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB24
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB49
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"COMPUTED JUMP"| BB33
    BB31 -->|"COMPUTED JUMP"| BB32
    BB31 -->|"COMPUTED JUMP"| BB34
    BB31 -->|"COMPUTED JUMP"| BB37
    BB31 -->|"COMPUTED JUMP"| BB35
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x777c58 | 0x777c93 | 15 |
| 1 | 0x777c94 | 0x777cc7 | 13 |
| 2 | 0x777cc8 | 0x777cd7 | 4 |
| 3 | 0x777cd8 | 0x777ceb | 5 |
| 4 | 0x777cec | 0x777d27 | 15 |
| 5 | 0x777d28 | 0x777d33 | 3 |
| 6 | 0x777d34 | 0x777d3f | 3 |
| 7 | 0x777d40 | 0x777d4f | 4 |
| 8 | 0x777d50 | 0x777d5b | 3 |
| 9 | 0x777d5c | 0x777d6f | 5 |
| 10 | 0x777d70 | 0x777dcb | 23 |
| 11 | 0x777dcc | 0x777dd3 | 2 |
| 12 | 0x777dd4 | 0x777df7 | 9 |
| 13 | 0x777df8 | 0x777e1b | 9 |
| 14 | 0x777e1c | 0x777e33 | 6 |
| 15 | 0x777e34 | 0x777e43 | 4 |
| 16 | 0x777e44 | 0x777e47 | 1 |
| 17 | 0x777e48 | 0x777e5b | 5 |
| 18 | 0x777e5c | 0x777e83 | 10 |
| 19 | 0x777e84 | 0x777ee3 | 24 |
| 20 | 0x777ee4 | 0x777eeb | 2 |
| 21 | 0x777eec | 0x777f0f | 9 |
| 22 | 0x777f10 | 0x777f33 | 9 |
| 23 | 0x777f34 | 0x777f5f | 11 |
| 24 | 0x777f60 | 0x777f6b | 3 |
| 25 | 0x777f6c | 0x777f77 | 3 |
| 26 | 0x777f78 | 0x777f83 | 3 |
| 27 | 0x777f84 | 0x777f93 | 4 |
| 28 | 0x777f94 | 0x777f9b | 2 |
| 29 | 0x777f9c | 0x77803f | 41 |
| 30 | 0x778040 | 0x77804f | 4 |
| 31 | 0x778050 | 0x778053 | 1 |
| 32 | 0x778054 | 0x77805f | 3 |
| 33 | 0x778060 | 0x77806b | 3 |
| 34 | 0x77806c | 0x778077 | 3 |
| 35 | 0x778078 | 0x77807f | 2 |
| 36 | 0x778080 | 0x778083 | 1 |
| 37 | 0x778084 | 0x778093 | 4 |
| 38 | 0x778094 | 0x7780c7 | 13 |
| 39 | 0x7780c8 | 0x7780df | 6 |
| 40 | 0x7780e0 | 0x7780e7 | 2 |
| 41 | 0x7780e8 | 0x77814f | 26 |
| 42 | 0x778150 | 0x77815f | 4 |
| 43 | 0x778160 | 0x778167 | 2 |
| 44 | 0x778168 | 0x77816f | 2 |
| 45 | 0x778170 | 0x7781a7 | 14 |
| 46 | 0x7781a8 | 0x7781bf | 6 |
| 47 | 0x7781c0 | 0x7781df | 8 |
| 48 | 0x7781e0 | 0x778247 | 26 |
| 49 | 0x778248 | 0x778273 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 3 | 19 |
| 19 | 20 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 38 | 41 |
| 38 | 42 |
| 38 | 43 |
| 38 | 44 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 47 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 50 | 54 |
| 46 | 55 |
| 55 | 56 |
| 56 | 57 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 38 | — | 5 | 0..4 | 42, 41, 40, 44, 39 | out_edges=5 |
| jump_table_candidate | 38 | 0x778050 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fd70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31e9f0, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| call_arg | callee: (ram, 0x31e300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ac8, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000bd0, 8) |
| global_write | addr: (unique, 0x10000bf0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000aa8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessHarvester["ProcessHarvester"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessHarvester
    ObjectDamage_callee["ObjectDamage"]
    ProcessHarvester -->|"call"| ObjectDamage_callee
    None_callee[""]
    ProcessHarvester --->|"indirect"| None_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessHarvester -->|"call"| AddAudioEvent_callee
    IsPlayer_callee["IsPlayer"]
    ProcessHarvester -->|"call"| IsPlayer_callee
    operator__callee["operator*"]
    ProcessHarvester -->|"call"| operator__callee
    rand_callee["rand"]
    ProcessHarvester -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessHarvester -->|"call"| rand_callee
    ShootLimbs_callee["ShootLimbs"]
    ProcessHarvester -->|"call"| ShootLimbs_callee
    operator_new_callee["operator_new"]
    ProcessHarvester -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    ProcessHarvester -->|"call"| CObject_callee
    SetMatrix_callee["SetMatrix"]
    ProcessHarvester -->|"call"| SetMatrix_callee
    rand_callee["rand"]
    ProcessHarvester -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessHarvester -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessHarvester -->|"call"| rand_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessHarvester -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessHarvester -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessHarvester -->|"call"| UpdateRwFrame_callee
    None_callee[""]
    ProcessHarvester --->|"indirect"| None_callee
    Add_callee["Add"]
    ProcessHarvester -->|"call"| Add_callee
    Blood_callee["Blood"]
    ProcessHarvester -->|"call"| Blood_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    ProcessHarvester -->|"call"| FxPrtMult_c_callee
    SetUp_callee["SetUp"]
    ProcessHarvester -->|"call"| SetUp_callee
    AddParticle_callee["AddParticle"]
    ProcessHarvester -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObjectDamage` | `CObject` | `0x32fd70` | `0x777e30` | No | Yes | ObjectDamage |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x777f40` | Yes | No |  |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x777f58` | No | Yes | AddAudioEvent |
| `IsPlayer` | `CPed` | `0x328750` | `0x777f7c` | No | Yes | IsPlayer |
| `operator*` | `—` | `0x3272a0` | `0x777fc0` | No | Yes | operator* |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x777fe4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x778014` | No | Yes | rand |
| `ShootLimbs` | `CLocalisation` | `0x31e9f0` | `0x778084` | No | Yes | ShootLimbs |
| `operator_new` | `CObject` | `0x31d390` | `0x778098` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x7780a8` | No | Yes | CObject |
| `SetMatrix` | `CPlaceable` | `0x31e300` | `0x7780b4` | No | Yes | SetMatrix |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7780f8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x778118` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x778128` | No | Yes | rand |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x778160` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x77816c` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x778174` | No | Yes | UpdateRwFrame |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x778188` | Yes | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x7781a4` | No | Yes | Add |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x7781b4` | No | Yes | Blood |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x32ee50` | `0x7781e4` | No | Yes | FxPrtMult_c |
| `SetUp` | `FxPrtMult_c` | `0x3245a0` | `0x77820c` | No | Yes | SetUp |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x778244` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8849f0` | — | — | INDIRECTION | No | Yes |
| `0x902cf0` | — | — | DATA | No | Yes |
| `0x7762d4` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
