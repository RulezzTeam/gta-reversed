# Function: `ProcessCarOnFireAndExplode`

> **Qualified Name:** `CAutomobile::ProcessCarOnFireAndExplode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7711c0` |
| **Signature** | `void ProcessCarOnFireAndExplode(CAutomobile * this, bool8 forceExplode)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 395 |
| **Body Range** | `0x7711c0` .. `0x7717eb` |

## Function Metadata

**Comment:**

Automobile.cpp:2479
DWARF DIE: 10cbaad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessCarOnFireAndExplode(CAutomobile * this, bool8 forceExplode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7711c0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessCarOnFireAndExplode(CAutomobile * this, bool8 forceExplode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEngineStatus @ 0x321b90 | CDamageManager
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: ProcessDelayedExplosion @ 0x327a70 | CVehicle
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: CEventVehicleOnFire @ 0x326040 | CEventVehicleOnFire
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventVehicleOnFire @ 0x328180 | CEventVehicleOnFire
 * CALLEE: SetVelAdd @ 0x322c40 | FxSystem_c
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * TYPE: RwObject * | RwObject
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: char * | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: undefined1[8] | undefined1[8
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
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Automobile.cpp:2479
   DWARF DIE: 10cbaad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessCarOnFireAndExplode(CAutomobile * this, bool8 forceExplode)
    */

void __thiscall CAutomobile::ProcessCarOnFireAndExplode(CAutomobile *this,bool8 forceExplode)

{
  CSimpleTransform *pCVar1;
  RwV3d *pRVar2;
  CPhysicalFlags CVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint32 uVar7;
  int iVar8;
  uint uVar9;
  FxSystem_c *pFVar10;
  CEventGroup *this_00;
  char *bpName;
  uint8 uVar11;
  CMatrix *pCVar12;
  RwObject *pRVar13;
  float fVar14;
  float fVar15;
  undefined1[8] local_a0 [8];
  float local_98;
  float local_94;
  float fStack_90;
  float local_88;
  RwV3d local_80;
  RwV3d local_70;
  
                    /* Unresolved local var: uint8 EngineDamage@[???] */
  uVar7 = CDamageManager::GetEngineStatus(&this->Damage);
  if (((250.0 <= (this->super_CVehicle).m_nHealth) ||
      (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x28)) ||
     (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x3 >> 6 & 1) != 0)) {
    pFVar10 = (this->super_CVehicle).m_fxSysEngFire;
    this->m_BlowUpTimer = 0.0;
    if (pFVar10 != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(pFVar10);
      (this->super_CVehicle).m_fxSysEngFire = (FxSystem_c *)0x0;
    }
    goto LAB_00771248;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 triggerFire@[???] */
  iVar8 = (this->super_CVehicle).m_vehicleType;
  if ((this->super_CVehicle).m_fxSysEngFire == (FxSystem_c *)0x0) {
    if (iVar8 != 4) {
      bVar5 = iVar8 != 3;
      goto LAB_007712b4;
    }
    bVar5 = false;
    uVar11 = this->m_statusWhenEngineBlown;
joined_r0x007712a4:
    if (uVar11 == '\0') {
                    /* Begin: inline bool8 IsInAir(CAutomobile * this) */
      CVar3 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
      if ((((uint)CVar3 >> 0xd & 1) != 0) ||
         ((((((uint)CVar3 >> 8 & 1) == 0 && (1.0 <= this->m_aWheelRatios[0])) &&
           ((1.0 <= this->m_aWheelRatios[1] &&
            ((1.0 <= this->m_aWheelRatios[2] && (1.0 <= this->m_aWheelRatios[3])))))) &&
          (((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x != 0.0 ||
           (((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y != 0.0 ||
            ((this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z != 0.0)))))))) {
        uVar11 = '\x02';
      }
      else {
        uVar11 = '\x01';
      }
      this->m_statusWhenEngineBlown = uVar11;
    }
    if (forceExplode != '\0') goto LAB_00771390;
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: bool8 isRC@[???] */
    iVar8 = (int)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
    uVar9 = iVar8 - 0x1b9;
    if (((uVar9 < 0x3d) && ((1L << ((ulong)uVar9 & 0x3f) & 0x1000000001800001U) != 0)) ||
       (iVar8 == 0x234)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    fVar14 = (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    if (!bVar4 && uVar11 != '\x01') {
      fVar14 = fVar14 * 0.2;
    }
    fVar14 = this->m_BlowUpTimer + fVar14;
    this->m_BlowUpTimer = fVar14;
    if (fVar14 <= 5000.0) {
                    /* Begin: lexical_block_1_1_2
                       Unresolved local var: FxPrtMult_c fxMults@[???] */
      FxPrtMult_c::FxPrtMult_c((FxPrtMult_c *)local_a0,0.0,0.0,0.0,0.4,1.0,1.0,0.3);
      if (bVar4) {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
        bVar6 = ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x40;
        fStack_90 = *(float *)(&DAT_00861318 + (ulong)bVar6 * 4);
        local_94 = 0.5;
        local_88 = fStack_90;
        if (!bVar6) {
          local_94 = 0.15;
        }
      }
      if (((byte)CTimer::m_FrameCounter & 1) == 0) {
                    /* Begin: lexical_block_1_1_2_1
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: CVector vel@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar12 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar12->tx;
        }
        local_70.z = (pCVar1->m_translate).super_RwV3d.z;
        local_70.x = (pCVar1->m_translate).super_RwV3d.x;
        local_70.y = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar8 = rand();
        if (bVar4) {
          local_80.x = (float)iVar8 * 4.656613e-10 + -0.5;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
          iVar8 = rand();
          local_80.y = (float)iVar8 * 4.656613e-10 + -0.5;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
          iVar8 = rand();
          fVar14 = -0.7;
          fVar15 = 1.4;
          local_80.z = (float)iVar8 * 4.656613e-10 * 0.4;
        }
        else {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          local_80.x = (float)iVar8 * 4.656613e-10 * 3.0 + -1.5;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar8 = rand();
          local_80.y = (float)iVar8 * 4.656613e-10 * 3.0 + -1.5;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar8 = rand();
          fVar14 = -2.0;
          local_80.z = (float)iVar8 * 4.656613e-10;
          fVar15 = 4.0;
        }
        local_80.z = local_80.z + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar8 = rand();
        local_70.x = local_70.x + fVar14 + (float)iVar8 * 4.656613e-10 * fVar15;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar8 = rand();
        local_70.y = local_70.y + fVar14 + (float)iVar8 * 4.656613e-10 * fVar15;
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSmokeHuge,&local_70,&local_80,0.0,(FxPrtMult_c *)local_a0,-1.0,1.2,
                   0.6,'\0');
      }
    }
    else {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2a]
      )(this,this->pEntityThatSetUsOnFire,0);
    }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
    if ((byte)((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3 | 8) == 8) {
      if (((this->super_CVehicle).m_fxSysEngFire != (FxSystem_c *)0x0) ||
         (this->m_BlowUpTimer <= 2500.0)) goto LAB_007713a8;
      iVar8 = 2;
      goto LAB_007713b0;
    }
    iVar8 = (int)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
    uVar9 = iVar8 - 0x1b9;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if (((uVar9 < 0x3d) && ((1L << ((ulong)uVar9 & 0x3f) & 0x1000000001800001U) != 0)) ||
       ((iVar8 == 0x234 ||
        (uVar9 = rand(), 2 < (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 250.0)))))
    goto LAB_007713a8;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pRVar2 = (RwV3d *)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar12 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar12->tx;
    }
    CExplosion::AddExplosion
              ((CEntity *)this,this->pEntityThatSetUsOnFire,EXP_TYPE_ROCKET,(CVector)*pRVar2,0,
               '\x01',-1.0,'\0');
    if (bVar5) goto LAB_007713ac;
  }
  else {
    bVar5 = false;
LAB_007712b4:
    if (iVar8 - 3U < 2) {
      uVar11 = this->m_statusWhenEngineBlown;
      goto joined_r0x007712a4;
    }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    fVar14 = this->m_BlowUpTimer + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    this->m_BlowUpTimer = fVar14;
    if (fVar14 <= 5000.0) goto LAB_007713a8;
LAB_00771390:
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2a])
              (this,this->pEntityThatSetUsOnFire,0);
LAB_007713a8:
    if (bVar5) {
LAB_007713ac:
      iVar8 = 1;
LAB_007713b0:
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: CVector engineOffset@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      local_70.z = *(float *)((long)CModelInfo::ms_modelInfoPtrs
                                    [(this->super_CVehicle).super_CPhysical.super_CEntity.
                                     m_nModelIndex][2]._vptr_CBaseModelInfo + 0x5c);
      local_70._0_8_ =
           *(undefined8 *)
            ((long)CModelInfo::ms_modelInfoPtrs
                   [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2].
                   _vptr_CBaseModelInfo + 0x54);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      pRVar13 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
      if (pRVar13 == (RwObject *)0x0) {
LAB_0077140c:
        pFVar10 = (this->super_CVehicle).m_fxSysEngFire;
      }
      else {
        if (iVar8 == 2) {
          bpName = "fire_large";
        }
        else {
          if (iVar8 != 1) goto LAB_0077140c;
          bpName = "fire_car";
        }
        pFVar10 = FxManager_c::CreateFxSystem
                            (&g_fxMan,bpName,&local_70,(RwMatrix *)((long)pRVar13->parent + 0x20),
                             '\0');
        (this->super_CVehicle).m_fxSysEngFire = pFVar10;
      }
      if (pFVar10 != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_1_3_3
                       Unresolved local var: CEventVehicleOnFire event@[???] */
        FxSystem_c::Play(pFVar10);
        CEventVehicleOnFire::CEventVehicleOnFire
                  ((CEventVehicleOnFire *)local_a0,&this->super_CVehicle);
        this_00 = &GetEventGlobalGroup()->super_CEventGroup;
        CEventGroup::Add(this_00,(CEvent *)local_a0,false);
        CEventVehicleOnFire::~CEventVehicleOnFire((CEventVehicleOnFire *)local_a0);
      }
    }
  }
  pFVar10 = (this->super_CVehicle).m_fxSysEngFire;
  if (pFVar10 != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_1_4
                       Unresolved local var: RwV3d velAdd@[???]
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_a0._0_4_ = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x * 50.0;
    local_a0._4_4_ = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y * 50.0;
    local_98 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z * 50.0;
    FxSystem_c::SetVelAdd(pFVar10,(RwV3d *)local_a0);
  }
LAB_00771248:
  if ((0xe1 < (uVar7 & 0xfe)) && (fVar14 = (this->super_CVehicle).m_nHealth, 250.0 < fVar14)) {
    (this->super_CVehicle).m_nHealth = fVar14 + -2.0;
  }
  CVehicle::ProcessDelayedExplosion(&this->super_CVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7711c0` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7711c0` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7711c0` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7711c0` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7711c0` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7711c0` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7711c0` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000a20, 8)` | Type cast without changing bit representation |
| 7 | `0x7711c0` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000a28, 8)` | Type cast without changing bit representation |
| 8 | `0x7711c0` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000a30, 8)` | Type cast without changing bit representation |
| 9 | `0x7711c0` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000a38, 8)` | Type cast without changing bit representation |
| 10 | `0x7711c0` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000a40, 8)` | Type cast without changing bit representation |
| 11 | `0x7711c0` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000a48, 8)` | Type cast without changing bit representation |
| 12 | `0x7711e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7711ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b90, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x7711ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7711ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7711ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7711ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7711ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7711ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7711ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7711ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7711ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7711ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7711ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7711ec` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7711ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7711ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7711f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x7711f4` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7711f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023a, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x771200` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437a0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 32 | `0x771204` | **CBRANCH** | `` | `(ram, 0x771234, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x771208` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x771208` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x771208` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x771208` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x771208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000272, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77120c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a50, 1), (const, 0xf8, 1)` | Bitwise AND |
| 39 | `0x77120c` | **CAST** | `(unique, 0x10000a50, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x771210` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 41 | `0x771214` | **CBRANCH** | `` | `(ram, 0x771234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x771218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x771218` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x771218` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000028a, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x771218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77121c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x77121c` | **CBRANCH** | `` | `(ram, 0x771234, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x77121c` | **INT_RIGHT** | `(unique, 0x1000019b, 1)` | `(unique, 0x10000a51, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x77121c` | **INT_AND** | `(unique, 0x1000019c, 1)` | `(unique, 0x1000019b, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x77121c` | **CAST** | `(unique, 0x10000a51, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 51 | `0x771220` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x771220` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x771220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b2, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x771224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x771224` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x771224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ca, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x771228` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x771228` | **CBRANCH** | `` | `(ram, 0x771294, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x77122c` | **COPY** | `(unique, 0x100001cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x771230` | **BRANCH** | `` | `(ram, 0x7712b4, 1)` | Unconditional jump to target address |
| 61 | `0x771234` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x771234` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x771234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e2, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x771238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x771238` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x771238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x771238` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x771238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x77123c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x77123c` | **CBRANCH** | `` | `(ram, 0x771248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x771240` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x771240` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x771240` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x771240` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x771240` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x771240` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x771240` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x771240` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x771240` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x771240` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x771240` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x771240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x771240` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x771240` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x771240` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x771244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 87 | `0x771244` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x771244` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x771244` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x771244` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x771244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000302, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x771248` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xfe, 4)` | Bitwise AND |
| 93 | `0x771248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x771248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x771248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x771248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x771248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x771248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x771248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x771248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x771248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x771248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x771248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x771248` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x771248` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x771248` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x77124c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 108 | `0x771250` | **CBRANCH** | `` | `(ram, 0x77126c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 109 | `0x771254` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x771254` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x771254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031a, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x77125c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x437a0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 113 | `0x77125c` | **CBRANCH** | `` | `(ram, 0x77126c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x771264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 115 | `0x771268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 116 | `0x771268` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x771268` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x771268` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x771268` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x771268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000332, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x77126c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x77126c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x77126c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x771270` | **CALL** | `` | `(ram, 0x327a70, 8), (unique, 0x10000ad9, 8)` | Direct function call |
| 125 | `0x771270` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x771270` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x771270` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x771270` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x771270` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x771270` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x771270` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x771270` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x771270` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x771270` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x771270` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x771270` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x771270` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x771270` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x771270` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x771290` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 141 | `0x771290` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 142 | `0x771290` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 143 | `0x771290` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 144 | `0x771294` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 145 | `0x771298` | **CBRANCH** | `` | `(ram, 0x7712ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x77129c` | **COPY** | `(unique, 0x100001cb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 147 | `0x7712a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x7712a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc1, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7712a4` | **INT_EQUAL** | `(unique, 0x1000097a, 1)` | `(unique, 0x10000979, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 150 | `0x7712a4` | **CBRANCH** | `` | `(ram, 0x771388, 1), (unique, 0x1000097a, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7712a4` | **MULTIEQUAL** | `(unique, 0x10000979, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7712a4` | **MULTIEQUAL** | `(unique, 0x1000097b, 1)` | `(unique, 0x100001cb, 1), (unique, 0x100001c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7712ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 154 | `0x7712b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 155 | `0x7712b4` | **MULTIEQUAL** | `(unique, 0x100001c9, 1)` | `(unique, 0x100001cd, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7712bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 157 | `0x7712bc` | **CBRANCH** | `` | `(ram, 0x771310, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7712c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x7712c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc1, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7712c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x7712c8` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7712c8` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7712c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036a, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7712cc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000a52, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x7712cc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 166 | `0x7712cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x7712cc` | **CBRANCH** | `` | `(ram, 0x771380, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7712cc` | **CAST** | `(unique, 0x10000a52, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 169 | `0x7712d0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000a56, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x7712d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 171 | `0x7712d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 172 | `0x7712d0` | **CBRANCH** | `` | `(ram, 0x771308, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7712d0` | **CAST** | `(unique, 0x10000a56, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 174 | `0x7712d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x7712d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7712dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 177 | `0x7712e0` | **CBRANCH** | `` | `(ram, 0x771308, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 178 | `0x7712e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x7712e4` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7712e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000038a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7712e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 182 | `0x7712ec` | **CBRANCH** | `` | `(ram, 0x771308, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 183 | `0x7712f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x7712f0` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7712f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7712f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 187 | `0x7712f8` | **CBRANCH** | `` | `(ram, 0x771308, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7712fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x7712fc` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7712fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003ba, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x771300` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 192 | `0x771304` | **CBRANCH** | `` | `(ram, 0x77135c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 193 | `0x771308` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 194 | `0x77130c` | **BRANCH** | `` | `(ram, 0x771384, 1)` | Unconditional jump to target address |
| 195 | `0x771330` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 196 | `0x771334` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x771334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x771338` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 199 | `0x771340` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 200 | `0x771344` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000a95, 4)` | Zero-extend integer to a larger bit-width |
| 201 | `0x771344` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 202 | `0x771344` | **CAST** | `(unique, 0x10000a95, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 203 | `0x771348` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 204 | `0x771350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 205 | `0x771350` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x771350` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x771350` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x771350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x771354` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x459c4000, 4)` | Floating-point less-than-or-equal |
| 210 | `0x771354` | **CBRANCH** | `` | `(ram, 0x771390, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 211 | `0x77135c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000928, 8)` | Load value from memory address |
| 212 | `0x77135c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x77135c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x77135c` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x77135c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fa, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x77135c` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x771360` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 218 | `0x771364` | **CBRANCH** | `` | `(ram, 0x771380, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 219 | `0x771368` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x771368` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x771368` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x771368` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10000422, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x771368` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x771368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000442, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x77136c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 226 | `0x771370` | **CBRANCH** | `` | `(ram, 0x771380, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 227 | `0x771374` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x771374` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x771374` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x771374` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x1000046a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x771374` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x771374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x771378` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 234 | `0x77137c` | **CBRANCH** | `` | `(ram, 0x771308, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 235 | `0x771380` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 236 | `0x771384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 237 | `0x771384` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x771384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x771384` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x771384` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x771384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc1, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x771388` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x771388` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x771388` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x771388` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000979, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x77138c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 247 | `0x77138c` | **CBRANCH** | `` | `(ram, 0x771418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 248 | `0x771390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8)` | Load value from memory address |
| 249 | `0x771390` | **MULTIEQUAL** | `(unique, 0x100001cf, 1)` | `(unique, 0x1000097b, 1), (unique, 0x100001c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x771390` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x771390` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x771390` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x771390` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x771390` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x771390` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(unique, 0x10000930, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x771390` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(unique, 0x10000969, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x771390` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x1000097c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x771394` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x771394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7713a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x7713a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x7713a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 263 | `0x7713a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7713a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7713a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7713a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7713a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7713a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7713a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7713a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7713a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7713a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7713a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7713a4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7713a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7713a4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7713a8` | **CBRANCH** | `` | `(ram, 0x771520, 1), (unique, 0x100001c7, 1)` | Conditional branch based on boolean condition |
| 278 | `0x7713a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7713a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7713a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7713a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7713a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7713a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7713a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7713a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7713a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7713a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7713a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7713a8` | **MULTIEQUAL** | `(unique, 0x100001c7, 1)` | `(unique, 0x100001cf, 1), (unique, 0x1000097b, 1), (unique, 0x1000097b...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7713a8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7713a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7713a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7713ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 294 | `0x7713ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7713ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7713ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7713ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7713ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7713ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7713ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7713ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7713ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7713ac` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7713ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7713ac` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7713b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7713b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7713b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7713b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7713b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7713b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7713b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7713b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7713b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7713b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7713b0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7713b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7713b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7713b4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 320 | `0x7713b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 321 | `0x7713b4` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7713b4` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7713b4` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7713b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004da, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7713bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 326 | `0x7713bc` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7713bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fa, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x7713c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000940, 8)` | Load value from memory address |
| 329 | `0x7713c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x7713c0` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7713c4` | **INT_ADD** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000a99, 8), (const, 0x5c, 8)` | Integer addition |
| 332 | `0x7713c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x7713c4` | **CAST** | `(unique, 0x10000a99, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 334 | `0x7713c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa1, 8)` | Type cast without changing bit representation |
| 335 | `0x7713cc` | **INT_ADD** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000aa9, 8), (const, 0x54, 8)` | Integer addition |
| 336 | `0x7713cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 337 | `0x7713cc` | **CAST** | `(unique, 0x10000aa9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 338 | `0x7713cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000ab1, 8)` | Type cast without changing bit representation |
| 339 | `0x7713d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x7713d4` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7713d4` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7713d4` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7713d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7713d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 345 | `0x7713d8` | **CBRANCH** | `` | `(ram, 0x77140c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 346 | `0x7713dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x7713dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7713e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 349 | `0x7713e8` | **INT_ADD** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000ab9, 8), (const, 0x20, 8)` | Integer addition |
| 350 | `0x7713e8` | **CAST** | `(unique, 0x10000ab9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 351 | `0x7713e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ac1, 8)` | Type cast without changing bit representation |
| 352 | `0x7713ec` | **CBRANCH** | `` | `(ram, 0x7714d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x7713f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 354 | `0x7713f4` | **CBRANCH** | `` | `(ram, 0x77140c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x771404` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447d4, 8)` | Direct copy/assignment of a value |
| 356 | `0x771408` | **BRANCH** | `` | `(ram, 0x7714e4, 1)` | Unconditional jump to target address |
| 357 | `0x77140c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x77140c` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x77140c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053a, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x771410` | **INT_NOTEQUAL** | `(unique, 0x100008f6, 1)` | `(unique, 0x100008ee, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 361 | `0x771410` | **CBRANCH** | `` | `(ram, 0x7714f8, 1), (unique, 0x100008f6, 1)` | Conditional branch based on boolean condition |
| 362 | `0x771410` | **MULTIEQUAL** | `(unique, 0x100008e2, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x771410` | **MULTIEQUAL** | `(unique, 0x100008e6, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x771410` | **MULTIEQUAL** | `(unique, 0x100008ee, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x771410` | **MULTIEQUAL** | `(unique, 0x100008f7, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x771410` | **MULTIEQUAL** | `(unique, 0x100008fb, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x771410` | **MULTIEQUAL** | `(unique, 0x100008ff, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x771410` | **MULTIEQUAL** | `(unique, 0x10000903, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x771410` | **MULTIEQUAL** | `(unique, 0x10000907, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x771410` | **MULTIEQUAL** | `(unique, 0x1000090b, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x771410` | **MULTIEQUAL** | `(unique, 0x1000090f, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x771410` | **MULTIEQUAL** | `(unique, 0x10000913, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x771410` | **MULTIEQUAL** | `(unique, 0x10000917, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x771410` | **MULTIEQUAL** | `(unique, 0x1000091b, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x771410` | **MULTIEQUAL** | `(unique, 0x10000923, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x771410` | **MULTIEQUAL** | `(unique, 0x10000927, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x771418` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 378 | `0x771418` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x771418` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x771418` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x771418` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000572, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x77141c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1b9, 4)` | Integer subtraction |
| 383 | `0x77141c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 384 | `0x77141c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 385 | `0x771424` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3d, 4)` | Unsigned integer less-than (<) |
| 386 | `0x771424` | **CBRANCH** | `` | `(ram, 0x771444, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 387 | `0x77142c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 388 | `0x77142c` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 389 | `0x77143c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1000000001800001, 8)` | Bitwise AND |
| 390 | `0x771440` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 391 | `0x771440` | **CBRANCH** | `` | `(ram, 0x77144c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 392 | `0x771444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x234, 4)` | Integer equality comparison (==) |
| 393 | `0x771448` | **CBRANCH** | `` | `(ram, 0x771648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x77144c` | **COPY** | `(unique, 0x100001d7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 395 | `0x771450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 396 | `0x771450` | **MULTIEQUAL** | `(unique, 0x100001d3, 1)` | `(unique, 0x100001d7, 1), (unique, 0x100001d6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x771478` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 398 | `0x771484` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 399 | `0x771488` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 400 | `0x771488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x771494` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 402 | `0x771498` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000a5a, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x771498` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 404 | `0x771498` | **CAST** | `(unique, 0x10000a5a, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 405 | `0x77149c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 406 | `0x7714a4` | **CBRANCH** | `` | `(ram, 0x7714a8, 1), (unique, 0x100001d8, 1)` | Conditional branch based on boolean condition |
| 407 | `0x7714a4` | **BOOL_AND** | `(unique, 0x100001d8, 1)` | `(unique, 0x100001d9, 1), (register, 0x108, 1)` | Boolean AND |
| 408 | `0x7714a4` | **BOOL_NEGATE** | `(unique, 0x100001d9, 1)` | `(unique, 0x100001d3, 1)` | Boolean NOT (logical negation) |
| 409 | `0x7714a4` | **COPY** | `(unique, 0x100009fc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 410 | `0x7714a4` | **COPY** | `(unique, 0x10000a00, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 411 | `0x7714a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 412 | `0x7714a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009fc, 4), (unique, 0x10000a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7714b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 414 | `0x7714b0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7714b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7714b0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7714b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7714b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x459c4000, 4)` | Floating-point less-than-or-equal |
| 419 | `0x7714b4` | **CBRANCH** | `` | `(ram, 0x771558, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x7714b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000994, 8)` | Load value from memory address |
| 421 | `0x7714b8` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7714b8` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7714b8` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x10000948, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7714b8` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x10000971, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7714b8` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(unique, 0x10000984, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7714bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x7714bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7714c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x7714c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x7714cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 431 | `0x7714cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7714cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7714cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7714cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7714cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7714cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7714cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7714cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7714cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7714cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7714cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7714cc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7714cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7714cc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7714d0` | **BRANCH** | `` | `(ram, 0x771714, 1)` | Unconditional jump to target address |
| 446 | `0x7714e0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c9, 8)` | Direct copy/assignment of a value |
| 447 | `0x7714e4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7714e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7714ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100001f2, 8), (register, 0x4008, 8), (...` | Direct function call |
| 450 | `0x7714ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7714ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7714ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7714ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7714ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7714ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7714ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7714ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7714ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7714ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7714ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7714ec` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7714ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7714ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7714ec` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7714f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 466 | `0x7714f0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7714f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7714f0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7714f0` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7714f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b2, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7714f8` | **CALL** | `` | `(ram, 0x31b460, 8), (unique, 0x100008ee, 8)` | Direct function call |
| 472 | `0x7714f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100008f7, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7714f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100008fb, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7714f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100008ff, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7714f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000903, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7714f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000907, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7714f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000090b, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7714f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000090f, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7714f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000913, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7714f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000917, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7714f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100008e6, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7714f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100008e2, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7714f8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(unique, 0x1000091b, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7714f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000923, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7714f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(unique, 0x10000927, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x771504` | **CALL** | `` | `(ram, 0x326040, 8), (register, 0x8, 8), (unique, 0x10000ac9, 8)` | Direct function call |
| 487 | `0x771504` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x771504` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x771504` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x771504` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x771504` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x771504` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x771504` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x771504` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x771504` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x771504` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x771504` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x771504` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x771504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x771504` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x771504` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 502 | `0x771508` | **CALL** | `(unique, 0x10000ad1, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 503 | `0x771508` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x771508` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x771508` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x771508` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x771508` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x771508` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x771508` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x771508` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x771508` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x771508` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x771508` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x771508` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x771508` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x771508` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x771508` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000ad1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 518 | `0x771514` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 519 | `0x771514` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x771514` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x771514` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x771514` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x771514` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x771514` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x771514` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x771514` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x771514` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x771514` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x771514` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x771514` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x771514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x771514` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x77151c` | **CALL** | `` | `(ram, 0x328180, 8), (register, 0x8, 8)` | Direct function call |
| 534 | `0x77151c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x77151c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x77151c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x77151c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x77151c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x77151c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x77151c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x77151c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x77151c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x77151c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x77151c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x77151c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x77151c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x77151c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x771520` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x771520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x100008f7, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x771520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x100008fb, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x771520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100008ff, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x771520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000903, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x771520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000907, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x771520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x1000090b, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x771520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x1000090f, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x771520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000913, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x771520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x10000917, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x771520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (unique, 0x100008e6, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x771520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100008e2, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x771520` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (unique, 0x1000091b, 8), (ram, 0xb062e8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x771520` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000923, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x771520` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (unique, 0x10000927, 1), (ram, 0xcdc590, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x771520` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x771520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ca, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x771524` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 566 | `0x771524` | **CBRANCH** | `` | `(ram, 0x771248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 567 | `0x771530` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000950, 8)` | Load value from memory address |
| 568 | `0x771530` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 569 | `0x771530` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x771530` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x771530` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x771530` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x100005e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x771530` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x771530` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000060a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x771530` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x1000061a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x771530` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x771530` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000642, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x771530` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x771534` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 580 | `0x771534` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x771534` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x1000065a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x771534` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x1000066a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x771534` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x771534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x77153c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 586 | `0x771540` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 587 | `0x771544` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 588 | `0x771550` | **CALL** | `` | `(ram, 0x322c40, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 589 | `0x771550` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5020, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x771550` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5040, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x771550` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x771550` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x771550` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x771550` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x771550` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x771550` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x771550` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x771550` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x771550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x771550` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x771550` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x771550` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x771554` | **BRANCH** | `` | `(ram, 0x771248, 1)` | Unconditional jump to target address |
| 604 | `0x771584` | **CALL** | `` | `(ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0,...` | Direct function call |
| 605 | `0x771584` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x771584` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x771584` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x771584` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x771584` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x771584` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x771584` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x771584` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x771584` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x771584` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x771584` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x771584` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x771584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x771584` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x771588` | **CBRANCH** | `` | `(ram, 0x7715c0, 1), (unique, 0x100001d3, 1)` | Conditional branch based on boolean condition |
| 620 | `0x771588` | **COPY** | `(unique, 0x10000a04, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 621 | `0x77158c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 622 | `0x77158c` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x77158c` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x77158c` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x77158c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x77159c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a5e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 627 | `0x77159c` | **CAST** | `(unique, 0x10000a5e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 628 | `0x7715a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| 629 | `0x7715a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 630 | `0x7715a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 631 | `0x7715ac` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 632 | `0x7715ac` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001ea, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x7715ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a5f, 8)` | Load value from memory address |
| 634 | `0x7715ac` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0x861318, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x7715ac` | **CAST** | `(unique, 0x10000a5f, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 636 | `0x7715b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 637 | `0x7715b4` | **CBRANCH** | `` | `(ram, 0x7715b8, 1), (unique, 0x100001e1, 1)` | Conditional branch based on boolean condition |
| 638 | `0x7715b4` | **BOOL_NEGATE** | `(unique, 0x100001e1, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 639 | `0x7715b4` | **COPY** | `(unique, 0x10000a08, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 640 | `0x7715b4` | **COPY** | `(unique, 0x10000a0c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 641 | `0x7715b4` | **COPY** | `(unique, 0x10000a10, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 642 | `0x7715c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000a04, 4), (unique, 0x10000a08, 4), (unique, 0x10000a0c...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7715c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5020, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7715c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000a10, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7715cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 646 | `0x7715cc` | **CBRANCH** | `` | `(ram, 0x771714, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 647 | `0x7715cc` | **INT_AND** | `(unique, 0x1000019d, 1)` | `(ram, 0xcdc590, 1), (const, 0x1, 1)` | Bitwise AND |
| 648 | `0x7715d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 649 | `0x7715d0` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x7715d0` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7715d0` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x7715d0` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x7715d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x7715d4` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x7715d4` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x7715d4` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x10000732, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x7715d4` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x10000742, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x7715d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000752, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x7715d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x7715dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 661 | `0x7715e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 662 | `0x7715e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009ec, 8), (unique, 0x100009f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7715e0` | **COPY** | `(unique, 0x100009ec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 664 | `0x7715e0` | **COPY** | `(unique, 0x100009f4, 8)` | `(unique, 0x10000a67, 8)` | Direct copy/assignment of a value |
| 665 | `0x7715e0` | **CAST** | `(unique, 0x10000a67, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 666 | `0x7715e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 667 | `0x7715e4` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x7715e4` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x7715e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000782, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x7715ec` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x7715ec` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x100009ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x7715ec` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x100009b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x7715ec` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x7715ec` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(unique, 0x100009c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7715ec` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7715ec` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 677 | `0x7715ec` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009bc, 8)` | Load value from memory address |
| 678 | `0x7715ec` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d4, 8)` | Load value from memory address |
| 679 | `0x7715f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 680 | `0x7715f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7715f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7715f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7715f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7715f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7715f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7715f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7715f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7715f4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7715f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7715f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7715f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 692 | `0x771600` | **CBRANCH** | `` | `(ram, 0x771650, 1), (unique, 0x100001d3, 1)` | Conditional branch based on boolean condition |
| 693 | `0x77160c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 694 | `0x77160c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 695 | `0x771614` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 696 | `0x771614` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x771614` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x771614` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x771614` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x771614` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x771614` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x771614` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x771614` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x771614` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x771614` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x771614` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x771614` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x771618` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 709 | `0x77161c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 710 | `0x77161c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 711 | `0x771624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 712 | `0x771624` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x771624` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x771624` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x771624` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x771624` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x771624` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x771624` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x771624` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x771624` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x771624` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x771624` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x771624` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x771624` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x771630` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xbf333333, 4)` | Direct copy/assignment of a value |
| 726 | `0x771634` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 727 | `0x771638` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 728 | `0x77163c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 729 | `0x771640` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 730 | `0x771644` | **BRANCH** | `` | `(ram, 0x771690, 1)` | Unconditional jump to target address |
| 731 | `0x771648` | **COPY** | `(unique, 0x100001d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 732 | `0x77164c` | **BRANCH** | `` | `(ram, 0x771450, 1)` | Unconditional jump to target address |
| 733 | `0x77165c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 734 | `0x771660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 735 | `0x771660` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 736 | `0x771668` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 737 | `0x771668` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x771668` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x771668` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x771668` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x771668` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x771668` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x771668` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x771668` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x771668` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x771668` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x771668` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x771668` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x77166c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 750 | `0x771670` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 751 | `0x771674` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 752 | `0x771674` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 753 | `0x77167c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 754 | `0x77167c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x77167c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x77167c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x77167c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x77167c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x77167c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x77167c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x77167c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x77167c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x77167c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x77167c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x77167c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x77167c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x771680` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 768 | `0x771684` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 769 | `0x771688` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 770 | `0x77168c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 771 | `0x771690` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x771690` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x771690` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x771690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x771690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x771690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x771690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x771690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x771690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x771690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x771690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x771690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x771690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x771690` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x771690` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x771690` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x771694` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 788 | `0x77169c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 789 | `0x77169c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x77169c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x77169c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x77169c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x77169c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x77169c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x77169c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x77169c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x77169c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x77169c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x77169c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x77169c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x77169c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x77169c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7716a8` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 804 | `0x7716ac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 805 | `0x7716b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 806 | `0x7716b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 807 | `0x7716b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 808 | `0x7716b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)` | Floating-point addition |
| 809 | `0x7716bc` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 810 | `0x7716c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 811 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000a1c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7716c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000a18, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7716c0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7716c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7716c0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7716c0` | **COPY** | `(unique, 0x10000a18, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 827 | `0x7716c0` | **COPY** | `(unique, 0x10000a1c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 828 | `0x7716d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 829 | `0x7716d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 830 | `0x7716ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 831 | `0x7716ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 832 | `0x7716f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5000, 4)` | Floating-point addition |
| 833 | `0x7716f4` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 834 | `0x7716f4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 835 | `0x7716fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x771700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x771710` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 838 | `0x771710` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x771710` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x771710` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x771710` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x771710` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x771710` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x771710` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x771710` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x771710` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x771710` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x771710` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x771710` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x771710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x771710` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x771714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 853 | `0x771714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x771714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x771714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x771714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x771714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x771714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x771714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x771714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x771714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x771714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x771714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x771714` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x771714` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x771714` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x771714` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x771714` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x771714` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x771714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x771718` | **INT_RIGHT** | `(unique, 0x1000019e, 1)` | `(unique, 0x10000a6f, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 872 | `0x771718` | **CAST** | `(unique, 0x10000a6f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 873 | `0x77171c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x1000019e, 1), (const, 0x8, 1)` | Bitwise OR |
| 874 | `0x771720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000a70, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 875 | `0x771720` | **CAST** | `(unique, 0x10000a70, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 876 | `0x771724` | **CBRANCH** | `` | `(ram, 0x77174c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 877 | `0x771728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 878 | `0x771728` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x771728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ea, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x77172c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 881 | `0x77172c` | **CBRANCH** | `` | `(ram, 0x7713a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 882 | `0x771734` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 883 | `0x771734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x771740` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x451c4000, 4)` | Floating-point less-than-or-equal |
| 885 | `0x771740` | **CBRANCH** | `` | `(ram, 0x7713a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 886 | `0x771744` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 887 | `0x771748` | **BRANCH** | `` | `(ram, 0x7713b0, 1)` | Unconditional jump to target address |
| 888 | `0x77174c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 889 | `0x77174c` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x77174c` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x1000080a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x77174c` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x77174c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000082a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x771750` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1b9, 4)` | Integer subtraction |
| 894 | `0x771750` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 895 | `0x771750` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 896 | `0x771758` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3d, 4)` | Unsigned integer less-than (<) |
| 897 | `0x771758` | **CBRANCH** | `` | `(ram, 0x771778, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 898 | `0x771760` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 899 | `0x771760` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 900 | `0x771770` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1000000001800001, 8)` | Bitwise AND |
| 901 | `0x771774` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 902 | `0x771774` | **CBRANCH** | `` | `(ram, 0x7713a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 903 | `0x771778` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x234, 4)` | Integer equality comparison (==) |
| 904 | `0x77177c` | **CBRANCH** | `` | `(ram, 0x7713a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 905 | `0x771780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 906 | `0x771780` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x771780` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x771780` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x771780` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x771780` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x771780` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x771780` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x771780` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x771780` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x771780` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x771780` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x771780` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x771780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x771780` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x77178c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 921 | `0x771790` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 922 | `0x771794` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 923 | `0x771798` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point multiplication |
| 924 | `0x77179c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 925 | `0x7717a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 926 | `0x7717a4` | **CBRANCH** | `` | `(ram, 0x7713a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 927 | `0x7717a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 928 | `0x7717a8` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x7717a8` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x10000842, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x7717a8` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x10000852, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x7717a8` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x10000862, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x7717a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000872, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x7717ac` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x7717ac` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x1000088a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x7717ac` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x1000089a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x7717ac` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x100008aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x7717ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x7717b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 939 | `0x7717b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x7717b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x7717bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 942 | `0x7717c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 943 | `0x7717c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009dc, 8), (unique, 0x100009e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7717c0` | **COPY** | `(unique, 0x100009dc, 8)` | `(unique, 0x10000a71, 8)` | Direct copy/assignment of a value |
| 945 | `0x7717c0` | **COPY** | `(unique, 0x100009e4, 8)` | `(unique, 0x10000a79, 8)` | Direct copy/assignment of a value |
| 946 | `0x7717c0` | **CAST** | `(unique, 0x10000a71, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 947 | `0x7717c0` | **CAST** | `(unique, 0x10000a79, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 948 | `0x7717c8` | **LOAD** | `(unique, 0x1000019f, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 949 | `0x7717e0` | **CALL** | `` | `(ram, 0x31b380, 8), (unique, 0x10000a81, 8), (register, 0x4008, 8), (...` | Direct function call |
| 950 | `0x7717e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7717e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7717e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7717e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7717e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7717e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7717e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7717e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7717e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7717e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7717e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7717e0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7717e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7717e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7717e0` | **CAST** | `(unique, 0x10000a81, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 965 | `0x7717e0` | **CAST** | `(unique, 0x10000a89, 12)` | `(unique, 0x1000019f, 12)` | Type cast without changing bit representation |
| 966 | `0x7717e4` | **CBRANCH** | `` | `(ram, 0x7713ac, 1), (unique, 0x1000097b, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar13 | (register, 0x4048, 8) | ? | — | 274 | 5925 | 5651 |
| fVar14 | (unique, 0x100009fc, 4) | ? | — | 3042 | 6100 | 3058 |
| fVar14 | (unique, 0x10000a00, 4) | ? | — | 3042 | 6101 | 3059 |
| fVar14 | (register, 0x5000, 4) | ? | — | 670 | 690 | 20 |
| fVar14 | (register, 0x5000, 4) | ? | — | 670 | 3042 | 2372 |
| fVar14 | (register, 0x5000, 4) | ? | — | 637 | 6100 | 5463 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1441 | 1462 | 21 |
| fVar14 | (register, 0x5000, 4) | ? | — | 423 | 448 | 25 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1174 | 4860 | 3686 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1108 | 4860 | 3752 |
| fVar14 | (register, 0x5140, 4) | ? | — | 4860 | 4861 | 1 |
| fVar15 | (register, 0x5160, 4) | ? | — | 1173 | 4864 | 3691 |
| fVar15 | (register, 0x5160, 4) | ? | — | 1114 | 4864 | 3750 |
| fVar15 | (register, 0x5160, 4) | ? | — | 4864 | 4865 | 1 |
| forceExplode | (register, 0x4008, 1) | ? | — | 234 | 234 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 350 | 6137 | 5787 |
| bpName | (unique, 0x23700, 8) | ? | — | 318 | 2618 | 2300 |
| bpName | (unique, 0x23700, 8) | ? | — | 522 | 2618 | 2096 |
| bpName | (register, 0x4008, 8) | ? | — | 333 | 2618 | 2285 |
| uVar11 | (unique, 0x4a100, 1) | ? | — | 1480 | 6077 | 4597 |
| uVar11 | (unique, 0x4a100, 1) | ? | — | 125 | 6077 | 5952 |
| uVar11 | (unique, 0x10000979, 1) | ? | — | 1482 | 6077 | 4595 |
| uVar11 | (register, 0x4040, 1) | ? | — | 573 | 5815 | 5242 |
| uVar11 | (register, 0x4040, 1) | ? | — | 231 | 5816 | 5585 |
| uVar11 | (register, 0x4040, 1) | ? | — | 5816 | 5818 | 2 |
| uVar11 | (register, 0x4040, 1) | ? | — | 5816 | 5817 | 1 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1029 | 5996 | 4967 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 841 | 6042 | 5201 |
| this | (register, 0x4000, 8) | ? | — | 247 | 6138 | 5891 |
| uVar7 | (register, 0x4000, 4) | ? | — | 46 | 408 | 362 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 102 | 1490 | 1388 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1068 | 1069 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1284 | 1285 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1300 | 1301 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1093 | 1094 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1104 | 1119 | 15 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1149 | 1163 | 14 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1183 | 1193 | 10 |
| iVar8 | (register, 0x4040, 4) | ? | — | 286 | 4806 | 4520 |
| iVar8 | (register, 0x4040, 4) | ? | — | 4806 | 4809 | 3 |
| iVar8 | (register, 0x4040, 4) | ? | — | 4806 | 4808 | 2 |
| iVar8 | (register, 0x4040, 4) | ? | — | 761 | 2787 | 2026 |
| iVar8 | (register, 0x4048, 4) | ? | — | 529 | 2856 | 2327 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 529 | 542 | 13 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 761 | 774 | 13 |
| uVar9 | (register, 0x4000, 4) | ? | — | 799 | 807 | 8 |
| pFVar10 | (unique, 0x100008ee, 8) | ? | — | 339 | 6045 | 5706 |
| pFVar10 | (register, 0x4000, 8) | ? | — | 1498 | 1505 | 7 |
| pFVar10 | (register, 0x4000, 8) | ? | — | 511 | 6045 | 5534 |
| pFVar10 | (register, 0x4000, 8) | ? | — | 333 | 6045 | 5712 |
| pFVar10 | (register, 0x4000, 8) | ? | — | 355 | 406 | 51 |
| local_a0 | (unique, 0x100008f7, 4) | ? | — | 4935 | 6047 | 1112 |
| local_a0 | (register, 0x5020, 4) | ? | — | 384 | 4940 | 4556 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4919 | 4919 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4919 | 4949 | 30 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4920 | 4949 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4941 | 4949 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4941 | 4941 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4933 | 4946 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4942 | 4946 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4942 | 4947 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4934 | 6047 | 1113 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4930 | 4944 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4934 | 6047 | 1113 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4935 | 4936 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4936 | 4937 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4937 | 4938 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4938 | 4939 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4939 | 4943 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4943 | 4949 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4940 | 4949 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4921 | 4944 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4922 | 4925 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4925 | 4926 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4926 | 4945 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4923 | 4924 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4924 | 4945 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4927 | 4945 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4927 | 4928 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4928 | 4929 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4929 | 4944 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4931 | 4947 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4931 | 4946 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4932 | 4943 | 11 |
| local_98 | (unique, 0x100008ff, 4) | ? | — | 4997 | 6049 | 1052 |
| local_98 | (register, 0x5000, 4) | ? | — | 394 | 5002 | 4608 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4981 | 4981 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4981 | 5011 | 30 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4982 | 5011 | 29 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5003 | 5011 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5003 | 5003 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4995 | 5008 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5004 | 5008 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5004 | 5009 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4996 | 6049 | 1053 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4992 | 5006 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4996 | 6049 | 1053 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4997 | 4998 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4998 | 4999 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4999 | 5000 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5000 | 5001 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5001 | 5005 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5005 | 5011 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5002 | 5011 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4983 | 5006 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4984 | 4987 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4987 | 4988 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4988 | 5007 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4985 | 4986 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4986 | 5007 | 21 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4989 | 5007 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4989 | 4990 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4990 | 4991 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4991 | 5006 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4993 | 5009 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4993 | 5008 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4994 | 5005 | 11 |
| local_80 | (unique, 0x1000090f, 4) | ? | — | 5124 | 6053 | 929 |
| local_80 | (register, 0x5000, 4) | ? | — | 1089 | 5114 | 4025 |
| local_80 | (register, 0x5000, 4) | ? | — | 1280 | 5112 | 3832 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5108 | 5108 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5108 | 5138 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5109 | 5138 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5130 | 5138 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5130 | 5130 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5122 | 5135 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5131 | 5135 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5131 | 5136 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5123 | 6053 | 930 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5119 | 5133 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5123 | 6053 | 930 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5124 | 5125 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5125 | 5126 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5126 | 5127 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5127 | 5128 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5128 | 5132 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5129 | 5138 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5129 | 5138 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5110 | 5133 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5114 | 5115 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5115 | 5134 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5112 | 5113 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5113 | 5134 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5116 | 5134 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5116 | 5117 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5117 | 5118 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5118 | 5133 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5120 | 5136 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5120 | 5135 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5121 | 5132 | 11 |
| local_94 | (unique, 0x10000903, 4) | ? | — | 5028 | 6050 | 1022 |
| local_94 | (unique, 0x10000a04, 4) | ? | — | 5040 | 6102 | 1062 |
| local_94 | (unique, 0x10000a08, 4) | ? | — | 5040 | 6103 | 1063 |
| local_94 | (unique, 0x10000a0c, 4) | ? | — | 5040 | 6104 | 1064 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5012 | 5012 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5012 | 5043 | 31 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5013 | 5043 | 30 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5034 | 5043 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5034 | 5034 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5026 | 5039 | 13 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5035 | 5039 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5035 | 5041 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5027 | 6050 | 1023 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5023 | 5037 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5027 | 6050 | 1023 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5028 | 5029 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5029 | 5030 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5030 | 5031 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5031 | 5032 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5032 | 5036 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5033 | 5043 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5033 | 5043 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5014 | 6102 | 1088 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5015 | 5040 | 25 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5015 | 5018 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5018 | 5019 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5019 | 5038 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5016 | 5017 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5017 | 5038 | 21 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5020 | 5038 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5020 | 5021 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5021 | 5022 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5022 | 5037 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5024 | 5041 | 17 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5024 | 5039 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5025 | 5036 | 11 |
| local_88 | (unique, 0x1000090b, 4) | ? | — | 5092 | 6052 | 960 |
| local_88 | (unique, 0x10000a10, 4) | ? | — | 5104 | 6105 | 1001 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5076 | 5076 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5076 | 5107 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5077 | 5107 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5098 | 5107 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5098 | 5098 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5090 | 5103 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5099 | 5103 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5099 | 5105 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5091 | 6052 | 961 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5087 | 5101 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5091 | 6052 | 961 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5092 | 5093 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5093 | 5094 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5094 | 5095 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5095 | 5096 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5096 | 5100 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5097 | 5107 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5097 | 5107 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5078 | 5104 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5079 | 5104 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5079 | 5082 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5082 | 5083 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5083 | 5102 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5080 | 5081 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5081 | 5102 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5084 | 5102 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5084 | 5085 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5085 | 5086 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5086 | 5101 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5088 | 5105 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5088 | 5103 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5089 | 5100 | 11 |
| local_70 | (unique, 0x100008e6, 8) | ? | — | 5223 | 6044 | 821 |
| local_70 | (register, 0x4040, 8) | ? | — | 5210 | 6092 | 882 |
| local_70 | (register, 0x4048, 8) | ? | — | 270 | 6044 | 5774 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5207 | 5207 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5207 | 5237 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5208 | 5237 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5229 | 5237 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5229 | 5229 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5221 | 5234 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5231 | 5234 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5218 | 5233 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5222 | 6044 | 822 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5223 | 5224 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5224 | 5225 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5225 | 5226 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5226 | 5227 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5227 | 5231 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5228 | 5237 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5228 | 5237 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5209 | 5233 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5210 | 5213 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5213 | 5214 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5214 | 5232 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5211 | 5212 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5212 | 5232 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5215 | 5232 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5201 | 5215 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5206 | 5217 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5217 | 5233 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5219 | 5234 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5219 | 5234 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5220 | 5231 | 11 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 130 | 6118 | 5988 |
| bVar4 | (unique, 0x100001d3, 1) | ? | — | 954 | 5662 | 4708 |
| bVar4 | (unique, 0x100001d6, 1) | ? | — | 5656 | 5659 | 3 |
| bVar4 | (unique, 0x100001d7, 1) | ? | — | 5656 | 5660 | 4 |
| bVar5 | (unique, 0x100001c7, 1) | ? | — | 249 | 5644 | 5395 |
| bVar5 | (unique, 0x100001c9, 1) | ? | — | 5644 | 6079 | 435 |
| bVar5 | (unique, 0x100001cb, 1) | ? | — | 5648 | 6079 | 431 |
| bVar5 | (unique, 0x100001cd, 1) | ? | — | 5646 | 5650 | 4 |
| bVar5 | (unique, 0x100001cf, 1) | ? | — | 5644 | 5652 | 8 |
| bVar5 | (unique, 0x1000097b, 1) | ? | — | 905 | 6079 | 5174 |
| bVar5 | (register, 0x108, 1) | ? | — | 1490 | 5646 | 4156 |
| bVar6 | (register, 0x108, 1) | ? | — | 974 | 5672 | 4698 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1956 | 6089 | 4133 |
| pCVar1 | (unique, 0x100009ec, 8) | ? | — | 1956 | 6098 | 4142 |
| pCVar1 | (unique, 0x100009f4, 8) | ? | — | 1956 | 6099 | 4143 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 1953 | 4916 | 2963 |
| pRVar2 | (unique, 0x100009dc, 8) | ? | — | 1953 | 6096 | 4143 |
| pRVar2 | (unique, 0x100009e4, 8) | ? | — | 1953 | 6097 | 4144 |
| fStack_90 | (unique, 0x10000907, 4) | ? | — | 5060 | 6051 | 991 |
| fStack_90 | (register, 0x5020, 4) | ? | — | 989 | 6105 | 5116 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5044 | 5044 | 0 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5044 | 5075 | 31 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5045 | 5075 | 30 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5066 | 5075 | 9 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5066 | 5066 | 0 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5058 | 5071 | 13 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5067 | 5071 | 4 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5067 | 5073 | 6 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5059 | 6051 | 992 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5055 | 5069 | 14 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5059 | 6051 | 992 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5060 | 5061 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5061 | 5062 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5062 | 5063 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5063 | 5064 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5064 | 5068 | 4 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5065 | 5075 | 10 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5065 | 5075 | 10 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5046 | 5072 | 26 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5047 | 5072 | 25 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5047 | 5050 | 3 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5050 | 5051 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5051 | 5070 | 19 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5048 | 5049 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5049 | 5070 | 21 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5052 | 5070 | 18 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5052 | 5053 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5053 | 5054 | 1 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5054 | 5069 | 15 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5056 | 5073 | 17 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5056 | 5071 | 15 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5057 | 5068 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| forceExplode | typedef bool8 uchar | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar14 | (register, 0x5000, 4) | 0x7714a8 | FLOAT_ADD@0x7714a8 |
| fVar14 | (register, 0x5140, 4) | 0x771690 | FLOAT_ADD@0x7716b4, FLOAT_ADD@0x7716ec |
| fVar15 | (register, 0x5160, 4) | 0x771690 | FLOAT_MULT@0x7716b4, FLOAT_MULT@0x7716ec |
| bpName | (register, 0x4008, 8) | 0x7714e4 | CALL@0x7714ec |
| uVar11 | (unique, 0x10000979, 1) | 0x7712a4 | INT_EQUAL@0x7712a4, MULTIEQUAL@0x771388 |
| uVar11 | (register, 0x4040, 1) | 0x771388 | INT_NOTEQUAL@0x771450 |
| uVar11 | (register, 0x4040, 1) | 0x771384 | STORE@0x771384, MULTIEQUAL@0x771388 |
| iVar8 | (register, 0x4040, 4) | 0x7713b0 | INT_EQUAL@0x7713e4, INT_NOTEQUAL@0x7713f0 |
| pFVar10 | (unique, 0x100008ee, 8) | 0x771410 | INT_NOTEQUAL@0x771410, CALL@0x7714f8 |
| local_a0 | (unique, 0x100008f7, 4) | 0x771410 | INDIRECT@0x7714f8, MULTIEQUAL@0x771520 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x771248 | INDIRECT@0x771270 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7713a8 | MULTIEQUAL@0x7713ac, MULTIEQUAL@0x771520 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7713ac | MULTIEQUAL@0x7713b0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7713b0 | INDIRECT@0x7714ec, MULTIEQUAL@0x771410 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x771520 | MULTIEQUAL@0x771248 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x771690 | INDIRECT@0x77169c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x771714 | INDIRECT@0x771780, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTI... |
| local_98 | (unique, 0x100008ff, 4) | 0x771410 | INDIRECT@0x7714f8, MULTIEQUAL@0x771520 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x771248 | INDIRECT@0x771270 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7713a8 | MULTIEQUAL@0x7713ac, MULTIEQUAL@0x771520 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7713ac | MULTIEQUAL@0x7713b0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7713b0 | INDIRECT@0x7714ec, MULTIEQUAL@0x771410 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x771520 | MULTIEQUAL@0x771248 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x771690 | INDIRECT@0x77169c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x771714 | INDIRECT@0x771780, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTI... |
| local_80 | (unique, 0x1000090f, 4) | 0x771410 | INDIRECT@0x7714f8, MULTIEQUAL@0x771520 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x771248 | INDIRECT@0x771270 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7713a8 | MULTIEQUAL@0x7713ac, MULTIEQUAL@0x771520 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7713ac | MULTIEQUAL@0x7713b0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7713b0 | INDIRECT@0x7714ec, MULTIEQUAL@0x771410 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x771520 | INDIRECT@0x771550, MULTIEQUAL@0x771248 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x771690 | INDIRECT@0x77169c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x771714 | INDIRECT@0x771780, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTI... |
| local_94 | (unique, 0x10000903, 4) | 0x771410 | INDIRECT@0x7714f8, MULTIEQUAL@0x771520 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771248 | INDIRECT@0x771270 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7713a8 | MULTIEQUAL@0x7713ac, MULTIEQUAL@0x771520 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7713ac | MULTIEQUAL@0x7713b0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7713b0 | INDIRECT@0x7714ec, MULTIEQUAL@0x771410 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771520 | INDIRECT@0x771550, MULTIEQUAL@0x771248 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7715c0 | INDIRECT@0x7715f4, MULTIEQUAL@0x771714 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771690 | INDIRECT@0x77169c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x771714 | INDIRECT@0x771780, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTI... |
| local_88 | (unique, 0x1000090b, 4) | 0x771410 | INDIRECT@0x7714f8, MULTIEQUAL@0x771520 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x771248 | INDIRECT@0x771270 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7713a8 | MULTIEQUAL@0x7713ac, MULTIEQUAL@0x771520 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7713ac | MULTIEQUAL@0x7713b0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7713b0 | INDIRECT@0x7714ec, MULTIEQUAL@0x771410 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x771520 | INDIRECT@0x771550, MULTIEQUAL@0x771248 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x7715c0 | INDIRECT@0x7715f4, MULTIEQUAL@0x771714 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x771690 | INDIRECT@0x77169c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x771714 | INDIRECT@0x771780, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTI... |
| local_70 | (unique, 0x100008e6, 8) | 0x771410 | INDIRECT@0x7714f8, MULTIEQUAL@0x771520 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x771248 | INDIRECT@0x771270 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7713a8 | MULTIEQUAL@0x771520 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x771520 | INDIRECT@0x771550, MULTIEQUAL@0x771248 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x771690 | INDIRECT@0x77169c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x771714 | INDIRECT@0x771780, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTI... |
| bVar4 | (unique, 0x100001d3, 1) | 0x771450 | BOOL_NEGATE@0x7714a4, CBRANCH@0x771588, CBRANCH@0x771600 |
| bVar5 | (unique, 0x100001c7, 1) | 0x7713a8 | CBRANCH@0x7713a8 |
| bVar5 | (unique, 0x100001c9, 1) | 0x7712b4 | MULTIEQUAL@0x7712a4, MULTIEQUAL@0x771390, MULTIEQUAL@0x7713a8 |
| bVar5 | (unique, 0x100001cf, 1) | 0x771390 | MULTIEQUAL@0x7713a8 |
| bVar5 | (unique, 0x1000097b, 1) | 0x7712a4 | CBRANCH@0x7717e4, MULTIEQUAL@0x771390, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTIE... |
| pCVar1 | (unique, 0x3b500, 8) | 0x7715e0 | PTRSUB@0x7715e4, PTRSUB@0x7715ec, PTRSUB@0x7715ec |
| pRVar2 | (unique, 0x3b500, 8) | 0x7717c0 | LOAD@0x7717c8 |
| fStack_90 | (unique, 0x10000907, 4) | 0x771410 | INDIRECT@0x7714f8, MULTIEQUAL@0x771520 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | 0x771248 | INDIRECT@0x771270 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | 0x7713a8 | MULTIEQUAL@0x7713ac, MULTIEQUAL@0x771520 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | 0x7713ac | MULTIEQUAL@0x7713b0 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | 0x7713b0 | INDIRECT@0x7714ec, MULTIEQUAL@0x771410 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | 0x771520 | INDIRECT@0x771550, MULTIEQUAL@0x771248 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | 0x7715c0 | INDIRECT@0x7715f4, MULTIEQUAL@0x771714 |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | 0x771690 | INDIRECT@0x77169c |
| fStack_90 | (stack, 0xffffffffffffff70, 4) | 0x771714 | INDIRECT@0x771780, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTIEQUAL@0x7713a8, MULTI... |

### SSA Def-Use Graph

Nodes: 304 | Edges: 803

## Decompiler AST

Nodes: 2010 | Edges: 2009

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7711c0 | — |
| block_1 | BlockNode | B1 | 0x771208 | — |
| block_2 | BlockNode | B2 | 0x771218 | — |
| block_3 | BlockNode | B3 | 0x771234 | — |
| block_4 | BlockNode | B4 | 0x771240 | — |
| block_5 | BlockNode | B5 | 0x771220 | — |
| block_6 | BlockNode | B6 | 0x771294 | — |
| block_7 | BlockNode | B7 | 0x7712ac | — |
| block_8 | BlockNode | B8 | 0x77129c | — |
| block_9 | BlockNode | B9 | 0x77122c | — |
| block_10 | BlockNode | B10 | 0x7712b4 | — |
| block_11 | BlockNode | B11 | 0x7712c0 | — |
| block_12 | BlockNode | B12 | 0x7712a4 | — |
| block_13 | BlockNode | B13 | 0x7712c8 | — |
| block_14 | BlockNode | B14 | 0x7712d0 | — |
| block_15 | BlockNode | B15 | 0x7712d4 | — |
| block_16 | BlockNode | B16 | 0x7712e4 | — |
| block_17 | BlockNode | B17 | 0x7712f0 | — |
| block_18 | BlockNode | B18 | 0x7712fc | — |
| block_19 | BlockNode | B19 | 0x77135c | — |
| block_20 | BlockNode | B20 | 0x771368 | — |
| block_21 | BlockNode | B21 | 0x771374 | — |
| block_22 | BlockNode | B22 | 0x771380 | — |
| block_23 | BlockNode | B23 | 0x771308 | — |
| block_24 | BlockNode | B24 | 0x771384 | — |
| block_25 | BlockNode | B25 | 0x771388 | — |
| block_26 | BlockNode | B26 | 0x771418 | — |
| block_27 | BlockNode | B27 | 0x771428 | — |
| block_28 | BlockNode | B28 | 0x771444 | — |
| block_29 | BlockNode | B29 | 0x77144c | — |
| block_30 | BlockNode | B30 | 0x771648 | — |
| block_31 | BlockNode | B31 | 0x771450 | — |
| block_32 | BlockNode | B32 | 0x7714a4 | — |
| block_33 | BlockNode | B33 | 0x7714a8 | — |
| block_34 | BlockNode | B34 | 0x771558 | — |
| block_35 | BlockNode | B35 | 0x77158c | — |
| block_36 | BlockNode | B36 | 0x7715b4 | — |
| block_37 | BlockNode | B37 | 0x7715c0 | — |
| block_38 | BlockNode | B38 | 0x7715d0 | — |
| block_39 | BlockNode | B39 | 0x7715e0 | — |
| block_40 | BlockNode | B40 | 0x7715e0 | — |
| block_41 | BlockNode | B41 | 0x771650 | — |
| block_42 | BlockNode | B42 | 0x771604 | — |
| block_43 | BlockNode | B43 | 0x771690 | — |
| block_44 | BlockNode | B44 | 0x7714b8 | — |
| block_45 | BlockNode | B45 | 0x771714 | — |
| block_46 | BlockNode | B46 | 0x771728 | — |
| block_47 | BlockNode | B47 | 0x771730 | — |
| block_48 | BlockNode | B48 | 0x771744 | — |
| block_49 | BlockNode | B49 | 0x77174c | — |
| block_50 | BlockNode | B50 | 0x77175c | — |
| block_51 | BlockNode | B51 | 0x771778 | — |
| block_52 | BlockNode | B52 | 0x771780 | — |
| block_53 | BlockNode | B53 | 0x7717a8 | — |
| block_54 | BlockNode | B54 | 0x7717c0 | — |
| block_55 | BlockNode | B55 | 0x7717c0 | — |
| block_56 | BlockNode | B56 | 0x771310 | — |
| block_57 | BlockNode | B57 | 0x771390 | — |
| block_58 | BlockNode | B58 | 0x7713a8 | — |
| block_59 | BlockNode | B59 | 0x7713ac | — |
| block_60 | BlockNode | B60 | 0x7713b0 | — |
| block_61 | BlockNode | B61 | 0x7713dc | — |
| block_62 | BlockNode | B62 | 0x7714d4 | — |
| block_63 | BlockNode | B63 | 0x7713f0 | — |
| block_64 | BlockNode | B64 | 0x77140c | — |
| block_65 | BlockNode | B65 | 0x7713f8 | — |
| block_66 | BlockNode | B66 | 0x7714e4 | — |
| block_67 | BlockNode | B67 | 0x771410 | — |
| block_68 | BlockNode | B68 | 0x7714f8 | — |
| block_69 | BlockNode | B69 | 0x771520 | — |
| block_70 | BlockNode | B70 | 0x771528 | — |
| block_71 | BlockNode | B71 | 0x771248 | — |
| block_72 | BlockNode | B72 | 0x771254 | — |
| block_73 | BlockNode | B73 | 0x771260 | — |
| block_74 | BlockNode | B74 | 0x77126c | — |
| stmt_0 | StmtNode | assignment | 0x7711c0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000a20, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7711c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000a28, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7711c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000a30, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7711c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000a38, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7711c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000a40, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7711c0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000a48, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7711c0 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (unique, 0x10000a20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7711c0 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (unique, 0x10000a28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7711c0 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (unique, 0x10000a30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7711c0 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (unique, 0x10000a38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7711c0 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (unique, 0x10000a40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7711c0 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (unique, 0x10000a48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7711e4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7711ec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x321b90, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7711ec | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7711ec | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7711ec | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7711ec | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7711ec | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7711ec | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7711ec | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7711ec | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7711ec | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7711ec | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7711ec | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7711ec | 25 |
| expr_51 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x2e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7711ec | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7711ec | 27 |
| expr_55 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x2e, 4) | — | — |
| stmt_56 | StmtNode | load | 0x7711f4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7711f4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7711f4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023a, 8), (const, 0x634, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x771200 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (const, 0x437a0000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x771204 | 32 |
| expr_65 | ExprNode | None (ram, 0x771234, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | load | 0x771208 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x771208 | 34 |
| expr_69 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x771208 | 35 |
| expr_71 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x771208 | 36 |
| expr_73 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x771208 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000272, 8), (const, 0x5a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77120c | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000a50, 1), (const, 0xf8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x77120c | 39 |
| expr_79 | ExprNode | (unique, 0x10000a50, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x771210 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x771214 | 41 |
| expr_83 | ExprNode | None (ram, 0x771234, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x771218 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x771218 | 43 |
| expr_87 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x771218 | 44 |
| expr_89 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000028a, 8), (const, 0x568, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x771218 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029a, 8), (const, 0x3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77121c | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000019c, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x77121c | 47 |
| expr_95 | ExprNode | None (ram, 0x771234, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x77121c | 48 |
| expr_97 | ExprNode | (unique, 0x1000019b, 1) (unique, 0x10000a51, 1), (const, 0x6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x77121c | 49 |
| expr_99 | ExprNode | (unique, 0x1000019c, 1) (unique, 0x1000019b, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x77121c | 50 |
| expr_101 | ExprNode | (unique, 0x10000a51, 1) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | load | 0x771220 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x771220 | 52 |
| expr_105 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x771220 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b2, 8), (const, 0x710, 8) | — | — |
| stmt_108 | StmtNode | load | 0x771224 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x771224 | 55 |
| expr_111 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x771224 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ca, 8), (const, 0x738, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x771228 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x771228 | 58 |
| expr_117 | ExprNode | None (ram, 0x771294, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x77122c | 59 |
| expr_119 | ExprNode | (unique, 0x100001cd, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x771230 | 60 |
| expr_121 | ExprNode | None (ram, 0x7712b4, 1) | — | — |
| stmt_122 | StmtNode | load | 0x771234 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x771234 | 62 |
| expr_125 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x771234 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e2, 8), (const, 0x710, 8) | — | — |
| stmt_128 | StmtNode | store | 0x771238 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x771238 | 65 |
| expr_131 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x5dd, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x771238 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5dd, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x771238 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x5dd, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x771238 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x77123c | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x77123c | 70 |
| expr_141 | ExprNode | None (ram, 0x771248, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | call | 0x771240 | 71 |
| expr_143 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x771240 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x5e1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x771240 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x5e1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x771240 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x5e1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x771240 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x5e1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x771240 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5e1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x771240 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5e1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x771240 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5e1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x771240 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5e1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x771240 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5e1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x771240 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5e1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x771240 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5e1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x771240 | 83 |
| expr_167 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x5e1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x771240 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5e1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x771240 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x5e1, 4) | — | — |
| stmt_172 | StmtNode | store | 0x771244 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x771244 | 87 |
| expr_175 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x5e4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x771244 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5e4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x771244 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x5e4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x771244 | 90 |
| expr_181 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x771244 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000302, 8), (const, 0x710, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x771248 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xfe, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x771248 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x771248 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x771248 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x771248 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x771248 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x771248 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x771248 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x771248 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x771248 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x771248 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x771248 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x771248 | 104 |
| expr_209 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)... | — | — |
| stmt_210 | StmtNode | assignment | 0x771248 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_212 | StmtNode | assignment | 0x771248 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)... | — | — |
| stmt_214 | StmtNode | assignment | 0x77124c | 107 |
| expr_215 | ExprNode | (register, 0x105, 1) (const, 0xe1, 4), (unique, 0x24300, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x771250 | 108 |
| expr_217 | ExprNode | None (ram, 0x77126c, 1), (register, 0x105, 1) | — | — |
| stmt_218 | StmtNode | load | 0x771254 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x771254 | 110 |
| expr_221 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x771254 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031a, 8), (const, 0x634, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x77125c | 112 |
| expr_225 | ExprNode | (unique, 0x2b00, 1) (const, 0x437a0000, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x77125c | 113 |
| expr_227 | ExprNode | None (ram, 0x77126c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x771264 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_230 | StmtNode | store | 0x771268 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x771268 | 116 |
| expr_233 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x1c6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x771268 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x771268 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x1c6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x771268 | 119 |
| expr_239 | ExprNode | (unique, 0x10000332, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x771268 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000332, 8), (const, 0x634, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x77126c | 121 |
| expr_243 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x77126c | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x77126c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_248 | StmtNode | call | 0x771270 | 124 |
| expr_249 | ExprNode | None (ram, 0x327a70, 8), (unique, 0x10000ad9, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x771270 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1c9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x771270 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1c9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x771270 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1c9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x771270 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x1c9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x771270 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1c9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x771270 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1c9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x771270 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x771270 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1c9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x771270 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x771270 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1c9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x771270 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x771270 | 136 |
| expr_273 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x1c9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x771270 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x771270 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x1c9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x771270 | 139 |
| expr_279 | ExprNode | (unique, 0x10000ad9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | return | 0x771290 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x771290 | 141 |
| expr_283 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x771290 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x771290 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x771294 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x771298 | 145 |
| expr_291 | ExprNode | None (ram, 0x7712ac, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x77129c | 146 |
| expr_293 | ExprNode | (unique, 0x100001cb, 1) (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | load | 0x7712a0 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7712a0 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7712a4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000097a, 1) (unique, 0x10000979, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x7712a4 | 150 |
| expr_301 | ExprNode | None (ram, 0x771388, 1), (unique, 0x1000097a, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7712a4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000979, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7712a4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000097b, 1) (unique, 0x100001cb, 1), (unique, 0x100001c9, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7712ac | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7712b4 | 154 |
| expr_309 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7712b4 | 155 |
| expr_311 | ExprNode | (unique, 0x100001c9, 1) (unique, 0x100001cd, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7712bc | 156 |
| expr_313 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x7712bc | 157 |
| expr_315 | ExprNode | None (ram, 0x771310, 1), (unique, 0x1d00, 1) | — | — |
| stmt_316 | StmtNode | load | 0x7712c0 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7712c0 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc1, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7712c8 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7712c8 | 161 |
| expr_323 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7712c8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7712c8 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036a, 8), (const, 0x64, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7712cc | 164 |
| expr_329 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000a52, 4), (const, 0xd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7712cc | 165 |
| expr_331 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7712cc | 166 |
| expr_333 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x7712cc | 167 |
| expr_335 | ExprNode | None (ram, 0x771380, 1), (unique, 0x30c00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7712cc | 168 |
| expr_337 | ExprNode | (unique, 0x10000a52, 4) (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7712d0 | 169 |
| expr_339 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000a56, 4), (const, 0x8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7712d0 | 170 |
| expr_341 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7712d0 | 171 |
| expr_343 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x7712d0 | 172 |
| expr_345 | ExprNode | None (ram, 0x771308, 1), (unique, 0x30c00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7712d0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000a56, 4) (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | load | 0x7712d4 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7712d4 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7712dc | 176 |
| expr_353 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x7712e0 | 177 |
| expr_355 | ExprNode | None (ram, 0x771308, 1), (register, 0x100, 1) | — | — |
| stmt_356 | StmtNode | load | 0x7712e4 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7712e4 | 179 |
| expr_359 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7712e4 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7712e8 | 181 |
| expr_363 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x7712ec | 182 |
| expr_365 | ExprNode | None (ram, 0x771308, 1), (register, 0x100, 1) | — | — |
| stmt_366 | StmtNode | load | 0x7712f0 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7712f0 | 184 |
| expr_369 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7712f0 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7712f4 | 186 |
| expr_373 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x7712f8 | 187 |
| expr_375 | ExprNode | None (ram, 0x771308, 1), (register, 0x100, 1) | — | — |
| stmt_376 | StmtNode | load | 0x7712fc | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7712fc | 189 |
| expr_379 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7712fc | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ba, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x771300 | 191 |
| expr_383 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x771304 | 192 |
| expr_385 | ExprNode | None (ram, 0x77135c, 1), (register, 0x100, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x771308 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x77130c | 194 |
| expr_389 | ExprNode | None (ram, 0x771384, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x771330 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_392 | StmtNode | load | 0x771334 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x771334 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x771338 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x771340 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x771344 | 200 |
| expr_401 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000a95, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x771344 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x771344 | 202 |
| expr_405 | ExprNode | (unique, 0x10000a95, 4) (register, 0x4040, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x771348 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | store | 0x771350 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x771350 | 205 |
| expr_411 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x5b3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x771350 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5b3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x771350 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x5b3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x771350 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x771354 | 209 |
| expr_419 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x459c4000, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x771354 | 210 |
| expr_421 | ExprNode | None (ram, 0x771390, 1), (unique, 0x2800, 1) | — | — |
| stmt_422 | StmtNode | load | 0x77135c | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000928, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7711c0 | (unique, 0x10000a20, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000a20, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x7711c0 | (unique, 0x10000a28, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000a28, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x7711c0 | (unique, 0x10000a30, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000a30, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x7711c0 | (unique, 0x10000a38, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000a38, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 4 | 0x7711c0 | (unique, 0x10000a40, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000a40, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 5 | 0x7711c0 | (unique, 0x10000a48, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000a48, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 6 | 0x7711c0 | (register, 0x8, 8) = cast((unique, 0x10000a20, 8)) | (register, 0x8, 8) | (unique, 0x10000a20, 8) | inferred |
| 7 | 0x7711c0 | (register, 0x8, 8) = cast((unique, 0x10000a28, 8)) | (register, 0x8, 8) | (unique, 0x10000a28, 8) | inferred |
| 8 | 0x7711c0 | (register, 0x8, 8) = cast((unique, 0x10000a30, 8)) | (register, 0x8, 8) | (unique, 0x10000a30, 8) | inferred |
| 9 | 0x7711c0 | (register, 0x8, 8) = cast((unique, 0x10000a38, 8)) | (register, 0x8, 8) | (unique, 0x10000a38, 8) | inferred |
| 10 | 0x7711c0 | (register, 0x8, 8) = cast((unique, 0x10000a40, 8)) | (register, 0x8, 8) | (unique, 0x10000a40, 8) | inferred |
| 11 | 0x7711c0 | (register, 0x8, 8) = cast((unique, 0x10000a48, 8)) | (register, 0x8, 8) | (unique, 0x10000a48, 8) | inferred |
| 12 | 0x7711e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 13 | 0x7711ec | (register, 0x4000, 4) = (ram, 0x321b90, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x321b90, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x7711ec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2e, 4) | inferred |
| 15 | 0x7711ec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x7711ec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x7711ec | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x2e, 4) | inferred |
| 18 | 0x7711ec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2e, 4) | inferred |
| 19 | 0x7711ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2e, 4) | inferred |
| 20 | 0x7711ec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2e, 4) | inferred |
| 21 | 0x7711ec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2e, 4) | inferred |
| 22 | 0x7711ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2e, 4) | inferred |
| 23 | 0x7711ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2e, 4) | inferred |
| 24 | 0x7711ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2e, 4) | inferred |
| 25 | 0x7711ec | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x2e, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x2e, 4) | inferred |
| 26 | 0x7711ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e, 4) | inferred |
| 27 | 0x7711ec | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x2e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x2e, 4) | inferred |
| 28 | 0x7711f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x7711f4 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7711f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023a, 8), (const, 0x634, 8) | inferred |
| 31 | 0x771200 | (register, 0x100, 1) = float_lessequal((const, 0x437a0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x437a0000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x771204 | if ((register, 0x100, 1)) goto (ram, 0x771234, 1) |  | (ram, 0x771234, 1), (register, 0x100, 1) | inferred |
| 33 | 0x771208 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x771208 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x771208 | (unique, 0x10000262, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 36 | 0x771208 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 37 | 0x771208 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000272, 8), (const, 0x5a, 8) | inferred |
| 38 | 0x77120c | (unique, 0x24300, 1) = int_and((unique, 0x10000a50, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a50, 1), (const, 0xf8, 1) | inferred |
| 39 | 0x77120c | (unique, 0x10000a50, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a50, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x771210 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 41 | 0x771214 | if ((register, 0x108, 1)) goto (ram, 0x771234, 1) |  | (ram, 0x771234, 1), (register, 0x108, 1) | inferred |
| 42 | 0x771218 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x771218 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x771218 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x568, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000028a, 8), (const, 0x568, 8) | inferred |
| 45 | 0x771218 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029a, 8), (const, 0x3, 8) | inferred |
| 46 | 0x77121c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000019c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000019c, 1), (const, 0x0, 1) | inferred |
| 47 | 0x77121c | if ((unique, 0x30c00, 1)) goto (ram, 0x771234, 1) |  | (ram, 0x771234, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x77121c | (unique, 0x1000019b, 1) = int_right((unique, 0x10000a51, 1), (const, 0x6, 4)) | (unique, 0x1000019b, 1) | (unique, 0x10000a51, 1), (const, 0x6, 4) | inferred |
| 49 | 0x77121c | (unique, 0x1000019c, 1) = int_and((unique, 0x1000019b, 1), (const, 0x1, 1)) | (unique, 0x1000019c, 1) | (unique, 0x1000019b, 1), (const, 0x1, 1) | inferred |
| 50 | 0x77121c | (unique, 0x10000a51, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a51, 1) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x771220 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x771220 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x771220 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b2, 8), (const, 0x710, 8) | inferred |
| 54 | 0x771224 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x771224 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x771224 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ca, 8), (const, 0x738, 8) | inferred |
| 57 | 0x771228 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 58 | 0x771228 | if ((unique, 0x31600, 1)) goto (ram, 0x771294, 1) |  | (ram, 0x771294, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x77122c | (unique, 0x100001cd, 1) = copy((const, 0x0, 1)) | (unique, 0x100001cd, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x771230 | branch((ram, 0x7712b4, 1)) |  | (ram, 0x7712b4, 1) | inferred |
| 61 | 0x771234 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x771234 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x771234 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e2, 8), (const, 0x710, 8) | inferred |
| 64 | 0x771238 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 65 | 0x771238 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x5dd, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x5dd, 4) | inferred |
| 66 | 0x771238 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5dd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5dd, 4) | inferred |
| 67 | 0x771238 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x5dd, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x5dd, 4) | inferred |
| 68 | 0x771238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 69 | 0x77123c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x77123c | if ((unique, 0x31600, 1)) goto (ram, 0x771248, 1) |  | (ram, 0x771248, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x771240 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x771240 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x5e1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x5e1, 4) | inferred |
| 73 | 0x771240 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x5e1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x5e1, 4) | inferred |
| 74 | 0x771240 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5e1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5e1, 4) | inferred |
| 75 | 0x771240 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x5e1, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x5e1, 4) | inferred |
| 76 | 0x771240 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5e1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5e1, 4) | inferred |
| 77 | 0x771240 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5e1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5e1, 4) | inferred |
| 78 | 0x771240 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5e1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5e1, 4) | inferred |
| 79 | 0x771240 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5e1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5e1, 4) | inferred |
| 80 | 0x771240 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5e1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5e1, 4) | inferred |
| 81 | 0x771240 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5e1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5e1, 4) | inferred |
| 82 | 0x771240 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5e1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5e1, 4) | inferred |
| 83 | 0x771240 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x5e1, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x5e1, 4) | inferred |
| 84 | 0x771240 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e1, 4) | inferred |
| 85 | 0x771240 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x5e1, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x5e1, 4) | inferred |
| 86 | 0x771244 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 87 | 0x771244 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x5e4, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x5e4, 4) | inferred |
| 88 | 0x771244 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e4, 4) | inferred |
| 89 | 0x771244 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x5e4, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x5e4, 4) | inferred |
| 90 | 0x771244 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x771244 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (unique, 0x10000302, 8), (const, 0x710, 8) | inferred |
| 92 | 0x771248 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xfe, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xfe, 4) | inferred |
| 93 | 0x771248 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 94 | 0x771248 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 95 | 0x771248 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 96 | 0x771248 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 97 | 0x771248 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 98 | 0x771248 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 99 | 0x771248 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 100 | 0x771248 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 101 | 0x771248 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 102 | 0x771248 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 103 | 0x771248 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 104 | 0x771248 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0... | inferred |
| 105 | 0x771248 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 106 | 0x771248 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 107 | 0x77124c | (register, 0x105, 1) = int_less((const, 0xe1, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0xe1, 4), (unique, 0x24300, 4) | inferred |
| 108 | 0x771250 | if ((register, 0x105, 1)) goto (ram, 0x77126c, 1) |  | (ram, 0x77126c, 1), (register, 0x105, 1) | inferred |
| 109 | 0x771254 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x771254 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x771254 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031a, 8), (const, 0x634, 8) | inferred |
| 112 | 0x77125c | (unique, 0x2b00, 1) = float_less((const, 0x437a0000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x437a0000, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x77125c | if ((unique, 0x2b00, 1)) goto (ram, 0x77126c, 1) |  | (ram, 0x77126c, 1), (unique, 0x2b00, 1) | inferred |
| 114 | 0x771264 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 115 | 0x771268 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 116 | 0x771268 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x1c6, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x1c6, 4) | inferred |
| 117 | 0x771268 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c6, 4) | inferred |
| 118 | 0x771268 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1c6, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1c6, 4) | inferred |
| 119 | 0x771268 | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x771268 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x10000332, 8), (const, 0x634, 8) | inferred |
| 121 | 0x77126c | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 122 | 0x77126c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 123 | 0x77126c | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 124 | 0x771270 | (ram, 0x327a70, 8)((unique, 0x10000ad9, 8)) |  | (ram, 0x327a70, 8), (unique, 0x10000ad9, 8) | inferred |
| 125 | 0x771270 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1c9, 4) | inferred |
| 126 | 0x771270 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1c9, 4) | inferred |
| 127 | 0x771270 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1c9, 4) | inferred |
| 128 | 0x771270 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1c9, 4) | inferred |
| 129 | 0x771270 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1c9, 4) | inferred |
| 130 | 0x771270 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c9, 4) | inferred |
| 131 | 0x771270 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4) | inferred |
| 132 | 0x771270 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c9, 4) | inferred |
| 133 | 0x771270 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4) | inferred |
| 134 | 0x771270 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1c9, 4) | inferred |
| 135 | 0x771270 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4) | inferred |
| 136 | 0x771270 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x1c9, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x1c9, 4) | inferred |
| 137 | 0x771270 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c9, 4) | inferred |
| 138 | 0x771270 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1c9, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1c9, 4) | inferred |
| 139 | 0x771270 | (unique, 0x10000ad9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ad9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 140 | 0x771290 | return  |  | (const, 0x0, 8) | inferred |
| 141 | 0x771290 | (ram, 0xb062e8, 8) = copy((ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8) | inferred |
| 142 | 0x771290 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 143 | 0x771290 | (ram, 0xcdc590, 1) = copy((ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1) | inferred |
| 144 | 0x771294 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 145 | 0x771298 | if ((register, 0x108, 1)) goto (ram, 0x7712ac, 1) |  | (ram, 0x7712ac, 1), (register, 0x108, 1) | inferred |
| 146 | 0x77129c | (unique, 0x100001cb, 1) = copy((const, 0x0, 1)) | (unique, 0x100001cb, 1) | (const, 0x0, 1) | inferred |
| 147 | 0x7712a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x7712a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc1, 8) | inferred |
| 149 | 0x7712a4 | (unique, 0x1000097a, 1) = int_equal((unique, 0x10000979, 1), (const, 0x0, 1)) | (unique, 0x1000097a, 1) | (unique, 0x10000979, 1), (const, 0x0, 1) | inferred |
| 150 | 0x7712a4 | if ((unique, 0x1000097a, 1)) goto (ram, 0x771388, 1) |  | (ram, 0x771388, 1), (unique, 0x1000097a, 1) | inferred |
| 151 | 0x7712a4 | (unique, 0x10000979, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000979, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 152 | 0x7712a4 | (unique, 0x1000097b, 1) = phi((unique, 0x100001cb, 1), (unique, 0x100001c9, 1)) | (unique, 0x1000097b, 1) | (unique, 0x100001cb, 1), (unique, 0x100001c9, 1) | inferred |
| 153 | 0x7712ac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 154 | 0x7712b4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 155 | 0x7712b4 | (unique, 0x100001c9, 1) = phi((unique, 0x100001cd, 1), (register, 0x108, 1)) | (unique, 0x100001c9, 1) | (unique, 0x100001cd, 1), (register, 0x108, 1) | inferred |
| 156 | 0x7712bc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 157 | 0x7712bc | if ((unique, 0x1d00, 1)) goto (ram, 0x771310, 1) |  | (ram, 0x771310, 1), (unique, 0x1d00, 1) | inferred |
| 158 | 0x7712c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x7712c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc1, 8) | inferred |
| 160 | 0x7712c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x7712c8 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7712c8 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7712c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036a, 8), (const, 0x64, 8) | inferred |
| 164 | 0x7712cc | (unique, 0x30900, 4) = int_right((unique, 0x10000a52, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x10000a52, 4), (const, 0xd, 4) | inferred |
| 165 | 0x7712cc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 166 | 0x7712cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 167 | 0x7712cc | if ((unique, 0x30c00, 1)) goto (ram, 0x771380, 1) |  | (ram, 0x771380, 1), (unique, 0x30c00, 1) | inferred |
| 168 | 0x7712cc | (unique, 0x10000a52, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a52, 4) | (unique, 0x48f00, 4) | inferred |
| 169 | 0x7712d0 | (unique, 0x30900, 4) = int_right((unique, 0x10000a56, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x10000a56, 4), (const, 0x8, 4) | inferred |
| 170 | 0x7712d0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 171 | 0x7712d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 172 | 0x7712d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x771308, 1) |  | (ram, 0x771308, 1), (unique, 0x30c00, 1) | inferred |
| 173 | 0x7712d0 | (unique, 0x10000a56, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a56, 4) | (unique, 0x48f00, 4) | inferred |
| 174 | 0x7712d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x7712d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 176 | 0x7712dc | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 177 | 0x7712e0 | if ((register, 0x100, 1)) goto (ram, 0x771308, 1) |  | (ram, 0x771308, 1), (register, 0x100, 1) | inferred |
| 178 | 0x7712e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x7712e4 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 180 | 0x7712e4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000038a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 181 | 0x7712e8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x7712ec | if ((register, 0x100, 1)) goto (ram, 0x771308, 1) |  | (ram, 0x771308, 1), (register, 0x100, 1) | inferred |
| 183 | 0x7712f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x7712f0 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 185 | 0x7712f0 | (unique, 0xc000, 8) = ptradd((unique, 0x100003a2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 186 | 0x7712f4 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 187 | 0x7712f8 | if ((register, 0x100, 1)) goto (ram, 0x771308, 1) |  | (ram, 0x771308, 1), (register, 0x100, 1) | inferred |
| 188 | 0x7712fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x7712fc | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 190 | 0x7712fc | (unique, 0xc000, 8) = ptradd((unique, 0x100003ba, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ba, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 191 | 0x771300 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x771304 | if ((register, 0x100, 1)) goto (ram, 0x77135c, 1) |  | (ram, 0x77135c, 1), (register, 0x100, 1) | inferred |
| 193 | 0x771308 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 194 | 0x77130c | branch((ram, 0x771384, 1)) |  | (ram, 0x771384, 1) | inferred |
| 195 | 0x771330 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 196 | 0x771334 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x771334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 198 | 0x771338 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 199 | 0x771340 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 200 | 0x771344 | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000a95, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000a95, 4) | inferred |
| 201 | 0x771344 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 202 | 0x771344 | (unique, 0x10000a95, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000a95, 4) | (register, 0x4040, 4) | inferred |
| 203 | 0x771348 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x771350 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 205 | 0x771350 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x5b3, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x5b3, 4) | inferred |
| 206 | 0x771350 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5b3, 4) | inferred |
| 207 | 0x771350 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x5b3, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x5b3, 4) | inferred |
| 208 | 0x771350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 209 | 0x771354 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x459c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x459c4000, 4) | inferred |
| 210 | 0x771354 | if ((unique, 0x2800, 1)) goto (ram, 0x771390, 1) |  | (ram, 0x771390, 1), (unique, 0x2800, 1) | inferred |
| 211 | 0x77135c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000928, 8) | exact |
| 212 | 0x77135c | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x77135c | (unique, 0x100003f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x77135c | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 215 | 0x77135c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fa, 8), (const, 0x68, 8) | inferred |
| 216 | 0x77135c | (unique, 0x10000928, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x10000928, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 217 | 0x771360 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 218 | 0x771364 | if ((register, 0x101, 1)) goto (ram, 0x771380, 1) |  | (ram, 0x771380, 1), (register, 0x101, 1) | inferred |
| 219 | 0x771368 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x771368 | (unique, 0x10000412, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x771368 | (unique, 0x10000422, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 222 | 0x771368 | (unique, 0x10000432, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x68, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000422, 8), (const, 0x68, 8) | inferred |
| 223 | 0x771368 | (unique, 0x10000442, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 224 | 0x771368 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000442, 8), (const, 0x4, 8) | inferred |
| 225 | 0x77136c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 226 | 0x771370 | if ((register, 0x101, 1)) goto (ram, 0x771380, 1) |  | (ram, 0x771380, 1), (register, 0x101, 1) | inferred |
| 227 | 0x771374 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x771374 | (unique, 0x1000045a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x771374 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 230 | 0x771374 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x68, 8)) | (unique, 0x1000047a, 8) | (unique, 0x1000046a, 8), (const, 0x68, 8) | inferred |
| 231 | 0x771374 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 232 | 0x771374 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048a, 8), (const, 0x8, 8) | inferred |
| 233 | 0x771378 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 234 | 0x77137c | if ((register, 0x101, 1)) goto (ram, 0x771308, 1) |  | (ram, 0x771308, 1), (register, 0x101, 1) | inferred |
| 235 | 0x771380 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 236 | 0x771384 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 237 | 0x771384 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xe7, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xe7, 4) | inferred |
| 238 | 0x771384 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe7, 4) | inferred |
| 239 | 0x771384 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xe7, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xe7, 4) | inferred |
| 240 | 0x771384 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 241 | 0x771384 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc1, 8) | inferred |
| 242 | 0x771388 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 243 | 0x771388 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 244 | 0x771388 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 245 | 0x771388 | (register, 0x4040, 1) = phi((unique, 0x10000979, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x10000979, 1), (register, 0x4040, 1) | inferred |
| 246 | 0x77138c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 247 | 0x77138c | if ((unique, 0x31500, 1)) goto (ram, 0x771418, 1) |  | (ram, 0x771418, 1), (unique, 0x31500, 1) | inferred |
| 248 | 0x771390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000098c, 8) | exact |
| 249 | 0x771390 | (unique, 0x100001cf, 1) = phi((unique, 0x1000097b, 1), (unique, 0x100001c9, 1)) | (unique, 0x100001cf, 1) | (unique, 0x1000097b, 1), (unique, 0x100001c9, 1) | inferred |
| 250 | 0x771390 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 251 | 0x771390 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 252 | 0x771390 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 253 | 0x771390 | (unique, 0x100004aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x771390 | (unique, 0x10000930, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x10000930, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 255 | 0x771390 | (unique, 0x10000969, 8) = ptrsub((unique, 0x10000930, 8), (const, 0x0, 8)) | (unique, 0x10000969, 8) | (unique, 0x10000930, 8), (const, 0x0, 8) | inferred |
| 256 | 0x771390 | (unique, 0x1000097c, 8) = ptrsub((unique, 0x10000969, 8), (const, 0x0, 8)) | (unique, 0x1000097c, 8) | (unique, 0x10000969, 8), (const, 0x0, 8) | inferred |
| 257 | 0x771390 | (unique, 0x1000098c, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x0, 8)) | (unique, 0x1000098c, 8) | (unique, 0x1000097c, 8), (const, 0x0, 8) | inferred |
| 258 | 0x771394 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x771394 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb58, 8) | inferred |
| 260 | 0x7713a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x7713a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | inferred |
| 262 | 0x7713a4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 263 | 0x7713a4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xf7, 4) | inferred |
| 264 | 0x7713a4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xf7, 4) | inferred |
| 265 | 0x7713a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf7, 4) | inferred |
| 266 | 0x7713a4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xf7, 4) | inferred |
| 267 | 0x7713a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf7, 4) | inferred |
| 268 | 0x7713a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf7, 4) | inferred |
| 269 | 0x7713a4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf7, 4) | inferred |
| 270 | 0x7713a4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf7, 4) | inferred |
| 271 | 0x7713a4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf7, 4) | inferred |
| 272 | 0x7713a4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf7, 4) | inferred |
| 273 | 0x7713a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf7, 4) | inferred |
| 274 | 0x7713a4 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xf7, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xf7, 4) | inferred |
| 275 | 0x7713a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf7, 4) | inferred |
| 276 | 0x7713a4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xf7, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xf7, 4) | inferred |
| 277 | 0x7713a8 | if ((unique, 0x100001c7, 1)) goto (ram, 0x771520, 1) |  | (ram, 0x771520, 1), (unique, 0x100001c7, 1) | inferred |
| 278 | 0x7713a8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 279 | 0x7713a8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 280 | 0x7713a8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 281 | 0x7713a8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 282 | 0x7713a8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 283 | 0x7713a8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 284 | 0x7713a8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 285 | 0x7713a8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 286 | 0x7713a8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 287 | 0x7713a8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 288 | 0x7713a8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 289 | 0x7713a8 | (unique, 0x100001c7, 1) = phi((unique, 0x100001cf, 1), (unique, 0x1000097b, 1), (unique, 0x1000097b, 1), (unique, 0x1000097b, 1), (unique, 0x1000097b, 1), (unique, 0x1000097b, 1), (unique, 0x100001c9, 1)) | (unique, 0x100001c7, 1) | (unique, 0x100001cf, 1), (unique, 0x1000097b, 1), (unique, 0x100009... | inferred |
| 290 | 0x7713a8 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0... | inferred |
| 291 | 0x7713a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 292 | 0x7713a8 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 293 | 0x7713ac | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 294 | 0x7713ac | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 295 | 0x7713ac | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 296 | 0x7713ac | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 297 | 0x7713ac | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 298 | 0x7713ac | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 299 | 0x7713ac | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 300 | 0x7713ac | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 301 | 0x7713ac | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 302 | 0x7713ac | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 303 | 0x7713ac | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 304 | 0x7713ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 305 | 0x7713ac | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 306 | 0x7713b0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 307 | 0x7713b0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 308 | 0x7713b0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 309 | 0x7713b0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 310 | 0x7713b0 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 311 | 0x7713b0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 312 | 0x7713b0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 313 | 0x7713b0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 314 | 0x7713b0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 315 | 0x7713b0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 316 | 0x7713b0 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 317 | 0x7713b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 318 | 0x7713b0 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 319 | 0x7713b4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 320 | 0x7713b4 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 321 | 0x7713b4 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x7713b4 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 323 | 0x7713b4 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 324 | 0x7713b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004da, 8), (const, 0x32, 8) | inferred |
| 325 | 0x7713bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 326 | 0x7713bc | (unique, 0x100001fa, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001fa, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 327 | 0x7713bc | (unique, 0xe300, 8) = ptradd((unique, 0x100001fa, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fa, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 328 | 0x7713c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000940, 8) | exact |
| 329 | 0x7713c0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 330 | 0x7713c0 | (unique, 0x10000940, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000940, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7713c4 | (unique, 0x10000aa1, 8) = (unique, 0x10000a99, 8) + (const, 0x5c, 8) | (unique, 0x10000aa1, 8) | (unique, 0x10000a99, 8), (const, 0x5c, 8) | exact |
| 332 | 0x7713c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x7713c4 | (unique, 0x10000a99, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000a99, 8) | (register, 0x4048, 8) | inferred |
| 334 | 0x7713c4 | (unique, 0xc000, 8) = cast((unique, 0x10000aa1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aa1, 8) | inferred |
| 335 | 0x7713cc | (unique, 0x10000ab1, 8) = (unique, 0x10000aa9, 8) + (const, 0x54, 8) | (unique, 0x10000ab1, 8) | (unique, 0x10000aa9, 8), (const, 0x54, 8) | exact |
| 336 | 0x7713cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 337 | 0x7713cc | (unique, 0x10000aa9, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000aa9, 8) | (register, 0x4048, 8) | inferred |
| 338 | 0x7713cc | (unique, 0xcb00, 8) = cast((unique, 0x10000ab1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000ab1, 8) | inferred |
| 339 | 0x7713d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x7713d4 | (unique, 0x100004fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x7713d4 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 342 | 0x7713d4 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 343 | 0x7713d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051a, 8), (const, 0x20, 8) | inferred |
| 344 | 0x7713d8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 345 | 0x7713d8 | if ((unique, 0x31600, 1)) goto (ram, 0x77140c, 1) |  | (ram, 0x77140c, 1), (unique, 0x31600, 1) | inferred |
| 346 | 0x7713dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x7713dc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 348 | 0x7713e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 349 | 0x7713e8 | (unique, 0x10000ac1, 8) = (unique, 0x10000ab9, 8) + (const, 0x20, 8) | (unique, 0x10000ac1, 8) | (unique, 0x10000ab9, 8), (const, 0x20, 8) | exact |
| 350 | 0x7713e8 | (unique, 0x10000ab9, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000ab9, 8) | (register, 0x4048, 8) | inferred |
| 351 | 0x7713e8 | (unique, 0x23700, 8) = cast((unique, 0x10000ac1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ac1, 8) | inferred |
| 352 | 0x7713ec | if ((register, 0x108, 1)) goto (ram, 0x7714d4, 1) |  | (ram, 0x7714d4, 1), (register, 0x108, 1) | inferred |
| 353 | 0x7713f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 354 | 0x7713f4 | if ((register, 0x108, 1)) goto (ram, 0x77140c, 1) |  | (ram, 0x77140c, 1), (register, 0x108, 1) | inferred |
| 355 | 0x771404 | (unique, 0x23700, 8) = copy((const, 0x8447d4, 8)) | (unique, 0x23700, 8) | (const, 0x8447d4, 8) | inferred |
| 356 | 0x771408 | branch((ram, 0x7714e4, 1)) |  | (ram, 0x7714e4, 1) | inferred |
| 357 | 0x77140c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x77140c | (unique, 0x1000053a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x77140c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053a, 8), (const, 0x710, 8) | inferred |
| 360 | 0x771410 | (unique, 0x100008f6, 1) = int_notequal((unique, 0x100008ee, 8), (const, 0x0, 8)) | (unique, 0x100008f6, 1) | (unique, 0x100008ee, 8), (const, 0x0, 8) | inferred |
| 361 | 0x771410 | if ((unique, 0x100008f6, 1)) goto (ram, 0x7714f8, 1) |  | (ram, 0x7714f8, 1), (unique, 0x100008f6, 1) | inferred |
| 362 | 0x771410 | (unique, 0x100008e2, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x100008e2, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 363 | 0x771410 | (unique, 0x100008e6, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x100008e6, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 364 | 0x771410 | (unique, 0x100008ee, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100008ee, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 365 | 0x771410 | (unique, 0x100008f7, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x100008f7, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 366 | 0x771410 | (unique, 0x100008fb, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x100008fb, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 367 | 0x771410 | (unique, 0x100008ff, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x100008ff, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 368 | 0x771410 | (unique, 0x10000903, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x10000903, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 369 | 0x771410 | (unique, 0x10000907, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x10000907, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 370 | 0x771410 | (unique, 0x1000090b, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x1000090b, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 371 | 0x771410 | (unique, 0x1000090f, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x1000090f, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 372 | 0x771410 | (unique, 0x10000913, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x10000913, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 373 | 0x771410 | (unique, 0x10000917, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x10000917, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 374 | 0x771410 | (unique, 0x1000091b, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (unique, 0x1000091b, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 375 | 0x771410 | (unique, 0x10000923, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000923, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 376 | 0x771410 | (unique, 0x10000927, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (unique, 0x10000927, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 377 | 0x771418 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 378 | 0x771418 | (unique, 0x10000552, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x771418 | (unique, 0x10000562, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x10000552, 8), (const, 0x0, 8) | inferred |
| 380 | 0x771418 | (unique, 0x10000572, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 381 | 0x771418 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000572, 8), (const, 0x32, 8) | inferred |
| 382 | 0x77141c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1b9, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1b9, 4) | exact |
| 383 | 0x77141c | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 384 | 0x77141c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 385 | 0x771424 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3d, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3d, 4) | inferred |
| 386 | 0x771424 | if ((unique, 0x1d00, 1)) goto (ram, 0x771444, 1) |  | (ram, 0x771444, 1), (unique, 0x1d00, 1) | inferred |
| 387 | 0x77142c | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 388 | 0x77142c | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 389 | 0x77143c | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x1000000001800001, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1000000001800001, 8) | inferred |
| 390 | 0x771440 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 391 | 0x771440 | if ((unique, 0x31400, 1)) goto (ram, 0x77144c, 1) |  | (ram, 0x77144c, 1), (unique, 0x31400, 1) | inferred |
| 392 | 0x771444 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x234, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x234, 4) | inferred |
| 393 | 0x771448 | if ((register, 0x108, 1)) goto (ram, 0x771648, 1) |  | (ram, 0x771648, 1), (register, 0x108, 1) | inferred |
| 394 | 0x77144c | (unique, 0x100001d7, 1) = copy((const, 0x1, 1)) | (unique, 0x100001d7, 1) | (const, 0x1, 1) | inferred |
| 395 | 0x771450 | (register, 0x108, 1) = int_notequal((register, 0x4040, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 396 | 0x771450 | (unique, 0x100001d3, 1) = phi((unique, 0x100001d7, 1), (unique, 0x100001d6, 1)) | (unique, 0x100001d3, 1) | (unique, 0x100001d7, 1), (unique, 0x100001d6, 1) | inferred |
| 397 | 0x771478 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 398 | 0x771484 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 399 | 0x771488 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 400 | 0x771488 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 401 | 0x771494 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 402 | 0x771498 | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000a5a, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000a5a, 4) | inferred |
| 403 | 0x771498 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 404 | 0x771498 | (unique, 0x10000a5a, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000a5a, 4) | (register, 0x4048, 4) | inferred |
| 405 | 0x77149c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 406 | 0x7714a4 | if ((unique, 0x100001d8, 1)) goto (ram, 0x7714a8, 1) |  | (ram, 0x7714a8, 1), (unique, 0x100001d8, 1) | inferred |
| 407 | 0x7714a4 | (unique, 0x100001d8, 1) = bool_and((unique, 0x100001d9, 1), (register, 0x108, 1)) | (unique, 0x100001d8, 1) | (unique, 0x100001d9, 1), (register, 0x108, 1) | inferred |
| 408 | 0x7714a4 | (unique, 0x100001d9, 1) = bool_negate((unique, 0x100001d3, 1)) | (unique, 0x100001d9, 1) | (unique, 0x100001d3, 1) | inferred |
| 409 | 0x7714a4 | (unique, 0x100009fc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009fc, 4) | (register, 0x5000, 4) | inferred |
| 410 | 0x7714a4 | (unique, 0x10000a00, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000a00, 4) | (register, 0x5020, 4) | inferred |
| 411 | 0x7714a8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 412 | 0x7714a8 | (register, 0x5000, 4) = phi((unique, 0x100009fc, 4), (unique, 0x10000a00, 4)) | (register, 0x5000, 4) | (unique, 0x100009fc, 4), (unique, 0x10000a00, 4) | inferred |
| 413 | 0x7714b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 414 | 0x7714b0 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x2b0, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x2b0, 4) | inferred |
| 415 | 0x7714b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b0, 4) | inferred |
| 416 | 0x7714b0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x2b0, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x2b0, 4) | inferred |
| 417 | 0x7714b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 418 | 0x7714b4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x459c4000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x459c4000, 4) | inferred |
| 419 | 0x7714b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x771558, 1) |  | (ram, 0x771558, 1), (unique, 0x2b00, 1) | inferred |
| 420 | 0x7714b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000994, 8) | exact |
| 421 | 0x7714b8 | (unique, 0x1000059a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x7714b8 | (unique, 0x10000948, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x0, 8)) | (unique, 0x10000948, 8) | (unique, 0x1000059a, 8), (const, 0x0, 8) | inferred |
| 423 | 0x7714b8 | (unique, 0x10000971, 8) = ptrsub((unique, 0x10000948, 8), (const, 0x0, 8)) | (unique, 0x10000971, 8) | (unique, 0x10000948, 8), (const, 0x0, 8) | inferred |
| 424 | 0x7714b8 | (unique, 0x10000984, 8) = ptrsub((unique, 0x10000971, 8), (const, 0x0, 8)) | (unique, 0x10000984, 8) | (unique, 0x10000971, 8), (const, 0x0, 8) | inferred |
| 425 | 0x7714b8 | (unique, 0x10000994, 8) = ptrsub((unique, 0x10000984, 8), (const, 0x0, 8)) | (unique, 0x10000994, 8) | (unique, 0x10000984, 8), (const, 0x0, 8) | inferred |
| 426 | 0x7714bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x7714bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb58, 8) | inferred |
| 428 | 0x7714c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x7714c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | inferred |
| 430 | 0x7714cc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 431 | 0x7714cc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2bf, 4) | inferred |
| 432 | 0x7714cc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2bf, 4) | inferred |
| 433 | 0x7714cc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2bf, 4) | inferred |
| 434 | 0x7714cc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x2bf, 4) | inferred |
| 435 | 0x7714cc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2bf, 4) | inferred |
| 436 | 0x7714cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2bf, 4) | inferred |
| 437 | 0x7714cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2bf, 4) | inferred |
| 438 | 0x7714cc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2bf, 4) | inferred |
| 439 | 0x7714cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2bf, 4) | inferred |
| 440 | 0x7714cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2bf, 4) | inferred |
| 441 | 0x7714cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2bf, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2bf, 4) | inferred |
| 442 | 0x7714cc | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x2bf, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x2bf, 4) | inferred |
| 443 | 0x7714cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2bf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2bf, 4) | inferred |
| 444 | 0x7714cc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x2bf, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x2bf, 4) | inferred |
| 445 | 0x7714d0 | branch((ram, 0x771714, 1)) |  | (ram, 0x771714, 1) | inferred |
| 446 | 0x7714e0 | (unique, 0x23700, 8) = copy((const, 0x8447c9, 8)) | (unique, 0x23700, 8) | (const, 0x8447c9, 8) | inferred |
| 447 | 0x7714e4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 448 | 0x7714e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 449 | 0x7714ec | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x100001f2, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x100001f2, 8), (register, 0x4008, 8),... | inferred |
| 450 | 0x7714ec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x14d, 4) | inferred |
| 451 | 0x7714ec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x14d, 4) | inferred |
| 452 | 0x7714ec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x14d, 4) | inferred |
| 453 | 0x7714ec | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x14d, 4) | inferred |
| 454 | 0x7714ec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x14d, 4) | inferred |
| 455 | 0x7714ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x14d, 4) | inferred |
| 456 | 0x7714ec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x14d, 4) | inferred |
| 457 | 0x7714ec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x14d, 4) | inferred |
| 458 | 0x7714ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14d, 4) | inferred |
| 459 | 0x7714ec | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4048, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (const, 0x14d, 4) | inferred |
| 460 | 0x7714ec | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x14d, 4) | inferred |
| 461 | 0x7714ec | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x14d, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x14d, 4) | inferred |
| 462 | 0x7714ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14d, 4) | inferred |
| 463 | 0x7714ec | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x14d, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x14d, 4) | inferred |
| 464 | 0x7714ec | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 465 | 0x7714f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 466 | 0x7714f0 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x14f, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x14f, 4) | inferred |
| 467 | 0x7714f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14f, 4) | inferred |
| 468 | 0x7714f0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x14f, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x14f, 4) | inferred |
| 469 | 0x7714f0 | (unique, 0x100005b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 470 | 0x7714f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b2, 8), (const, 0x710, 8) | inferred |
| 471 | 0x7714f8 | (ram, 0x31b460, 8)((unique, 0x100008ee, 8)) |  | (ram, 0x31b460, 8), (unique, 0x100008ee, 8) | inferred |
| 472 | 0x7714f8 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x100008f7, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x100008f7, 4), (const, 0x153, 4) | inferred |
| 473 | 0x7714f8 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x100008fb, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100008fb, 4), (const, 0x153, 4) | inferred |
| 474 | 0x7714f8 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100008ff, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100008ff, 4), (const, 0x153, 4) | inferred |
| 475 | 0x7714f8 | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x10000903, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10000903, 4), (const, 0x153, 4) | inferred |
| 476 | 0x7714f8 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000907, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000907, 4), (const, 0x153, 4) | inferred |
| 477 | 0x7714f8 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000090b, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000090b, 4), (const, 0x153, 4) | inferred |
| 478 | 0x7714f8 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x1000090f, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x1000090f, 4), (const, 0x153, 4) | inferred |
| 479 | 0x7714f8 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000913, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000913, 4), (const, 0x153, 4) | inferred |
| 480 | 0x7714f8 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000917, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000917, 4), (const, 0x153, 4) | inferred |
| 481 | 0x7714f8 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100008e6, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100008e6, 8), (const, 0x153, 4) | inferred |
| 482 | 0x7714f8 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100008e2, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100008e2, 4), (const, 0x153, 4) | inferred |
| 483 | 0x7714f8 | (ram, 0xb062e8, 8) = indirect((unique, 0x1000091b, 8), (const, 0x153, 4)) | (ram, 0xb062e8, 8) | (unique, 0x1000091b, 8), (const, 0x153, 4) | inferred |
| 484 | 0x7714f8 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000923, 4), (const, 0x153, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000923, 4), (const, 0x153, 4) | inferred |
| 485 | 0x7714f8 | (ram, 0xcdc590, 1) = indirect((unique, 0x10000927, 1), (const, 0x153, 4)) | (ram, 0xcdc590, 1) | (unique, 0x10000927, 1), (const, 0x153, 4) | inferred |
| 486 | 0x771504 | (ram, 0x326040, 8)((register, 0x8, 8), (unique, 0x10000ac9, 8)) |  | (ram, 0x326040, 8), (register, 0x8, 8), (unique, 0x10000ac9, 8) | inferred |
| 487 | 0x771504 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x157, 4) | inferred |
| 488 | 0x771504 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x157, 4) | inferred |
| 489 | 0x771504 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x157, 4) | inferred |
| 490 | 0x771504 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x157, 4) | inferred |
| 491 | 0x771504 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x157, 4) | inferred |
| 492 | 0x771504 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x157, 4) | inferred |
| 493 | 0x771504 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x157, 4) | inferred |
| 494 | 0x771504 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x157, 4) | inferred |
| 495 | 0x771504 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x157, 4) | inferred |
| 496 | 0x771504 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x157, 4) | inferred |
| 497 | 0x771504 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x157, 4) | inferred |
| 498 | 0x771504 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x157, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x157, 4) | inferred |
| 499 | 0x771504 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x157, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x157, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x7711c0\n0x771204"]
    BB1["Block 1\n0x771208\n0x771214"]
    BB2["Block 2\n0x771218\n0x77121c"]
    BB3["Block 3\n0x771234\n0x77123c"]
    BB4["Block 4\n0x771240\n0x771244"]
    BB5["Block 5\n0x771220\n0x771228"]
    BB6["Block 6\n0x771294\n0x771298"]
    BB7["Block 7\n0x7712ac\n0x7712b0"]
    BB8["Block 8\n0x77129c\n0x7712a4"]
    BB9["Block 9\n0x77122c\n0x771230"]
    BB10["Block 10\n0x7712b4\n0x7712bc"]
    BB11["Block 11\n0x7712c0\n0x7712c4"]
    BB12["Block 12\n0x7712a4\n0x7712a4"]
    BB13["Block 13\n0x7712c8\n0x7712cc"]
    BB14["Block 14\n0x7712d0\n0x7712d0"]
    BB15["Block 15\n0x7712d4\n0x7712e0"]
    BB16["Block 16\n0x7712e4\n0x7712ec"]
    BB17["Block 17\n0x7712f0\n0x7712f8"]
    BB18["Block 18\n0x7712fc\n0x771304"]
    BB19["Block 19\n0x77135c\n0x771364"]
    BB20["Block 20\n0x771368\n0x771370"]
    BB21["Block 21\n0x771374\n0x77137c"]
    BB22["Block 22\n0x771380\n0x771380"]
    BB23["Block 23\n0x771308\n0x77130c"]
    BB24["Block 24\n0x771384\n0x771384"]
    BB25["Block 25\n0x771388\n0x77138c"]
    BB26["Block 26\n0x771418\n0x771424"]
    BB27["Block 27\n0x771428\n0x771440"]
    BB28["Block 28\n0x771444\n0x771448"]
    BB29["Block 29\n0x77144c\n0x77144c"]
    BB30["Block 30\n0x771648\n0x77164c"]
    BB31["Block 31\n0x771450\n0x7714a4"]
    BB32["Block 32\n0x7714a4\n0x7714a4"]
    BB33["Block 33\n0x7714a8\n0x7714b4"]
    BB34["Block 34\n0x771558\n0x771588"]
    BB35["Block 35\n0x77158c\n0x7715b4"]
    BB36["Block 36\n0x7715b4\n0x7715b4"]
    BB37["Block 37\n0x7715c0\n0x7715cc"]
    BB38["Block 38\n0x7715d0\n0x7715e0"]
    BB39["Block 39\n0x7715e0\n0x7715e0"]
    BB40["Block 40\n0x7715e0\n0x771600"]
    BB41["Block 41\n0x771650\n0x77168c"]
    BB42["Block 42\n0x771604\n0x771644"]
    BB43["Block 43\n0x771690\n0x771710"]
    BB44["Block 44\n0x7714b8\n0x7714d0"]
    BB45["Block 45\n0x771714\n0x771724"]
    BB46["Block 46\n0x771728\n0x77172c"]
    BB47["Block 47\n0x771730\n0x771740"]
    BB48["Block 48\n0x771744\n0x771748"]
    BB49["Block 49\n0x77174c\n0x771758"]
    BB50["Block 50\n0x77175c\n0x771774"]
    BB51["Block 51\n0x771778\n0x77177c"]
    BB52["Block 52\n0x771780\n0x7717a4"]
    BB53["Block 53\n0x7717a8\n0x7717c0"]
    BB54["Block 54\n0x7717c0\n0x7717c0"]
    BB55["Block 55\n0x7717c0\n0x7717e4"]
    BB56["Block 56\n0x771310\n0x771354"]
    BB57["Block 57\n0x771390\n0x7713a4"]
    BB58["Block 58\n0x7713a8\n0x7713a8"]
    BB59["Block 59\n0x7713ac\n0x7713ac"]
    BB60["Block 60\n0x7713b0\n0x7713d8"]
    BB61["Block 61\n0x7713dc\n0x7713ec"]
    BB62["Block 62\n0x7714d4\n0x7714e0"]
    BB63["Block 63\n0x7713f0\n0x7713f4"]
    BB64["Block 64\n0x77140c\n0x771410"]
    BB65["Block 65\n0x7713f8\n0x771408"]
    BB66["Block 66\n0x7714e4\n0x7714f4"]
    BB67["Block 67\n0x771410\n0x771410"]
    BB68["Block 68\n0x7714f8\n0x77151c"]
    BB69["Block 69\n0x771520\n0x771524"]
    BB70["Block 70\n0x771528\n0x771554"]
    BB71["Block 71\n0x771248\n0x771250"]
    BB72["Block 72\n0x771254\n0x77125c"]
    BB73["Block 73\n0x771260\n0x771268"]
    BB74["Block 74\n0x77126c\n0x771290"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB71
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB71
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB56
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB22
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB57
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB44
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB58
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB58
    BB48 -->|"fallthrough"| BB60
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB58
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB58
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB58
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB69
    BB55 -->|"branch true"| BB59
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB69
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB64
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB66
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB67
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7711c0 | 0x771204 | 0 | 2 |
| 1 | 0x771208 | 0x771214 | 1 | 2 |
| 2 | 0x771218 | 0x77121c | 1 | 2 |
| 3 | 0x771234 | 0x77123c | 3 | 2 |
| 4 | 0x771240 | 0x771244 | 1 | 1 |
| 5 | 0x771220 | 0x771228 | 1 | 2 |
| 6 | 0x771294 | 0x771298 | 1 | 2 |
| 7 | 0x7712ac | 0x7712b0 | 1 | 1 |
| 8 | 0x77129c | 0x7712a4 | 1 | 1 |
| 9 | 0x77122c | 0x771230 | 1 | 1 |
| 10 | 0x7712b4 | 0x7712bc | 2 | 2 |
| 11 | 0x7712c0 | 0x7712c4 | 1 | 1 |
| 12 | 0x7712a4 | 0x7712a4 | 2 | 2 |
| 13 | 0x7712c8 | 0x7712cc | 1 | 2 |
| 14 | 0x7712d0 | 0x7712d0 | 1 | 2 |
| 15 | 0x7712d4 | 0x7712e0 | 1 | 2 |
| 16 | 0x7712e4 | 0x7712ec | 1 | 2 |
| 17 | 0x7712f0 | 0x7712f8 | 1 | 2 |
| 18 | 0x7712fc | 0x771304 | 1 | 2 |
| 19 | 0x77135c | 0x771364 | 1 | 2 |
| 20 | 0x771368 | 0x771370 | 1 | 2 |
| 21 | 0x771374 | 0x77137c | 1 | 2 |
| 22 | 0x771380 | 0x771380 | 4 | 1 |
| 23 | 0x771308 | 0x77130c | 6 | 1 |
| 24 | 0x771384 | 0x771384 | 2 | 1 |
| 25 | 0x771388 | 0x77138c | 2 | 2 |
| 26 | 0x771418 | 0x771424 | 1 | 2 |
| 27 | 0x771428 | 0x771440 | 1 | 2 |
| 28 | 0x771444 | 0x771448 | 2 | 2 |
| 29 | 0x77144c | 0x77144c | 2 | 1 |
| 30 | 0x771648 | 0x77164c | 1 | 1 |
| 31 | 0x771450 | 0x7714a4 | 2 | 2 |
| 32 | 0x7714a4 | 0x7714a4 | 1 | 1 |
| 33 | 0x7714a8 | 0x7714b4 | 2 | 2 |
| 34 | 0x771558 | 0x771588 | 1 | 2 |
| 35 | 0x77158c | 0x7715b4 | 1 | 2 |
| 36 | 0x7715b4 | 0x7715b4 | 1 | 1 |
| 37 | 0x7715c0 | 0x7715cc | 3 | 2 |
| 38 | 0x7715d0 | 0x7715e0 | 1 | 2 |
| 39 | 0x7715e0 | 0x7715e0 | 1 | 1 |
| 40 | 0x7715e0 | 0x771600 | 2 | 2 |
| 41 | 0x771650 | 0x77168c | 1 | 1 |
| 42 | 0x771604 | 0x771644 | 1 | 1 |
| 43 | 0x771690 | 0x771710 | 2 | 1 |
| 44 | 0x7714b8 | 0x7714d0 | 1 | 1 |
| 45 | 0x771714 | 0x771724 | 3 | 2 |
| 46 | 0x771728 | 0x77172c | 1 | 2 |
| 47 | 0x771730 | 0x771740 | 1 | 2 |
| 48 | 0x771744 | 0x771748 | 1 | 1 |
| 49 | 0x77174c | 0x771758 | 1 | 2 |
| 50 | 0x77175c | 0x771774 | 1 | 2 |
| 51 | 0x771778 | 0x77177c | 2 | 2 |
| 52 | 0x771780 | 0x7717a4 | 1 | 2 |
| 53 | 0x7717a8 | 0x7717c0 | 1 | 2 |
| 54 | 0x7717c0 | 0x7717c0 | 1 | 1 |
| 55 | 0x7717c0 | 0x7717e4 | 2 | 2 |
| 56 | 0x771310 | 0x771354 | 1 | 2 |
| 57 | 0x771390 | 0x7713a4 | 2 | 1 |
| 58 | 0x7713a8 | 0x7713a8 | 7 | 2 |
| 59 | 0x7713ac | 0x7713ac | 2 | 1 |
| 60 | 0x7713b0 | 0x7713d8 | 2 | 2 |
| 61 | 0x7713dc | 0x7713ec | 1 | 2 |
| 62 | 0x7714d4 | 0x7714e0 | 1 | 1 |
| 63 | 0x7713f0 | 0x7713f4 | 1 | 2 |
| 64 | 0x77140c | 0x771410 | 2 | 1 |
| 65 | 0x7713f8 | 0x771408 | 1 | 1 |
| 66 | 0x7714e4 | 0x7714f4 | 2 | 1 |
| 67 | 0x771410 | 0x771410 | 2 | 2 |
| 68 | 0x7714f8 | 0x77151c | 1 | 1 |
| 69 | 0x771520 | 0x771524 | 4 | 2 |
| 70 | 0x771528 | 0x771554 | 1 | 1 |
| 71 | 0x771248 | 0x771250 | 4 | 2 |
| 72 | 0x771254 | 0x77125c | 1 | 2 |
| 73 | 0x771260 | 0x771268 | 1 | 1 |
| 74 | 0x77126c | 0x771290 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 70 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x7711c0\n0x771207"]
    BB1["Block 1\n0x771208\n0x771217"]
    BB2["Block 2\n0x771218\n0x77121f"]
    BB3["Block 3\n0x771220\n0x77122b"]
    BB4["Block 4\n0x77122c\n0x771233"]
    BB5["Block 5\n0x771234\n0x77123f"]
    BB6["Block 6\n0x771240\n0x771247"]
    BB7["Block 7\n0x771248\n0x771253"]
    BB8["Block 8\n0x771254\n0x77125f"]
    BB9["Block 9\n0x771260\n0x77126b"]
    BB10["Block 10\n0x77126c\n0x771293"]
    BB11["Block 11\n0x771294\n0x77129b"]
    BB12["Block 12\n0x77129c\n0x7712a7"]
    BB13["Block 13\n0x7712a8\n0x7712ab"]
    BB14["Block 14\n0x7712ac\n0x7712b3"]
    BB15["Block 15\n0x7712b4\n0x7712bf"]
    BB16["Block 16\n0x7712c0\n0x7712c7"]
    BB17["Block 17\n0x7712c8\n0x7712cf"]
    BB18["Block 18\n0x7712d0\n0x7712d3"]
    BB19["Block 19\n0x7712d4\n0x7712e3"]
    BB20["Block 20\n0x7712e4\n0x7712ef"]
    BB21["Block 21\n0x7712f0\n0x7712fb"]
    BB22["Block 22\n0x7712fc\n0x771307"]
    BB23["Block 23\n0x771308\n0x77130f"]
    BB24["Block 24\n0x771310\n0x771357"]
    BB25["Block 25\n0x771358\n0x77135b"]
    BB26["Block 26\n0x77135c\n0x771367"]
    BB27["Block 27\n0x771368\n0x771373"]
    BB28["Block 28\n0x771374\n0x77137f"]
    BB29["Block 29\n0x771380\n0x771383"]
    BB30["Block 30\n0x771384\n0x771387"]
    BB31["Block 31\n0x771388\n0x77138f"]
    BB32["Block 32\n0x771390\n0x7713a7"]
    BB33["Block 33\n0x7713a8\n0x7713ab"]
    BB34["Block 34\n0x7713ac\n0x7713af"]
    BB35["Block 35\n0x7713b0\n0x7713db"]
    BB36["Block 36\n0x7713dc\n0x7713ef"]
    BB37["Block 37\n0x7713f0\n0x7713f7"]
    BB38["Block 38\n0x7713f8\n0x77140b"]
    BB39["Block 39\n0x77140c\n0x771413"]
    BB40["Block 40\n0x771414\n0x771417"]
    BB41["Block 41\n0x771418\n0x771427"]
    BB42["Block 42\n0x771428\n0x771443"]
    BB43["Block 43\n0x771444\n0x77144b"]
    BB44["Block 44\n0x77144c\n0x77144f"]
    BB45["Block 45\n0x771450\n0x7714b7"]
    BB46["Block 46\n0x7714b8\n0x7714d3"]
    BB47["Block 47\n0x7714d4\n0x7714e3"]
    BB48["Block 48\n0x7714e4\n0x7714f7"]
    BB49["Block 49\n0x7714f8\n0x77151f"]
    BB50["Block 50\n0x771520\n0x771527"]
    BB51["Block 51\n0x771528\n0x771557"]
    BB52["Block 52\n0x771558\n0x77158b"]
    BB53["Block 53\n0x77158c\n0x7715bf"]
    BB54["Block 54\n0x7715c0\n0x7715cf"]
    BB55["Block 55\n0x7715d0\n0x771603"]
    BB56["Block 56\n0x771604\n0x771647"]
    BB57["Block 57\n0x771648\n0x77164f"]
    BB58["Block 58\n0x771650\n0x77168f"]
    BB59["Block 59\n0x771690\n0x771713"]
    BB60["Block 60\n0x771714\n0x771727"]
    BB61["Block 61\n0x771728\n0x77172f"]
    BB62["Block 62\n0x771730\n0x771743"]
    BB63["Block 63\n0x771744\n0x77174b"]
    BB64["Block 64\n0x77174c\n0x77175b"]
    BB65["Block 65\n0x77175c\n0x771777"]
    BB66["Block 66\n0x771778\n0x77177f"]
    BB67["Block 67\n0x771780\n0x7717a7"]
    BB68["Block 68\n0x7717a8\n0x7717e7"]
    BB69["Block 69\n0x7717e8\n0x7717eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB31
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB30
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB33
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB23
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB50
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB47
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB48
    BB39 -->|"CONDITIONAL JUMP"| BB49
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB50
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB57
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB60
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB7
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB7
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB59
    BB57 -->|"UNCONDITIONAL JUMP"| BB45
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB33
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB33
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB35
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB33
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB33
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB33
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB34
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7711c0 | 0x771207 | 18 |
| 1 | 0x771208 | 0x771217 | 4 |
| 2 | 0x771218 | 0x77121f | 2 |
| 3 | 0x771220 | 0x77122b | 3 |
| 4 | 0x77122c | 0x771233 | 2 |
| 5 | 0x771234 | 0x77123f | 3 |
| 6 | 0x771240 | 0x771247 | 2 |
| 7 | 0x771248 | 0x771253 | 3 |
| 8 | 0x771254 | 0x77125f | 3 |
| 9 | 0x771260 | 0x77126b | 3 |
| 10 | 0x77126c | 0x771293 | 10 |
| 11 | 0x771294 | 0x77129b | 2 |
| 12 | 0x77129c | 0x7712a7 | 3 |
| 13 | 0x7712a8 | 0x7712ab | 1 |
| 14 | 0x7712ac | 0x7712b3 | 2 |
| 15 | 0x7712b4 | 0x7712bf | 3 |
| 16 | 0x7712c0 | 0x7712c7 | 2 |
| 17 | 0x7712c8 | 0x7712cf | 2 |
| 18 | 0x7712d0 | 0x7712d3 | 1 |
| 19 | 0x7712d4 | 0x7712e3 | 4 |
| 20 | 0x7712e4 | 0x7712ef | 3 |
| 21 | 0x7712f0 | 0x7712fb | 3 |
| 22 | 0x7712fc | 0x771307 | 3 |
| 23 | 0x771308 | 0x77130f | 2 |
| 24 | 0x771310 | 0x771357 | 18 |
| 25 | 0x771358 | 0x77135b | 1 |
| 26 | 0x77135c | 0x771367 | 3 |
| 27 | 0x771368 | 0x771373 | 3 |
| 28 | 0x771374 | 0x77137f | 3 |
| 29 | 0x771380 | 0x771383 | 1 |
| 30 | 0x771384 | 0x771387 | 1 |
| 31 | 0x771388 | 0x77138f | 2 |
| 32 | 0x771390 | 0x7713a7 | 6 |
| 33 | 0x7713a8 | 0x7713ab | 1 |
| 34 | 0x7713ac | 0x7713af | 1 |
| 35 | 0x7713b0 | 0x7713db | 11 |
| 36 | 0x7713dc | 0x7713ef | 5 |
| 37 | 0x7713f0 | 0x7713f7 | 2 |
| 38 | 0x7713f8 | 0x77140b | 5 |
| 39 | 0x77140c | 0x771413 | 2 |
| 40 | 0x771414 | 0x771417 | 1 |
| 41 | 0x771418 | 0x771427 | 4 |
| 42 | 0x771428 | 0x771443 | 7 |
| 43 | 0x771444 | 0x77144b | 2 |
| 44 | 0x77144c | 0x77144f | 1 |
| 45 | 0x771450 | 0x7714b7 | 26 |
| 46 | 0x7714b8 | 0x7714d3 | 7 |
| 47 | 0x7714d4 | 0x7714e3 | 4 |
| 48 | 0x7714e4 | 0x7714f7 | 5 |
| 49 | 0x7714f8 | 0x77151f | 10 |
| 50 | 0x771520 | 0x771527 | 2 |
| 51 | 0x771528 | 0x771557 | 12 |
| 52 | 0x771558 | 0x77158b | 13 |
| 53 | 0x77158c | 0x7715bf | 13 |
| 54 | 0x7715c0 | 0x7715cf | 4 |
| 55 | 0x7715d0 | 0x771603 | 13 |
| 56 | 0x771604 | 0x771647 | 17 |
| 57 | 0x771648 | 0x77164f | 2 |
| 58 | 0x771650 | 0x77168f | 16 |
| 59 | 0x771690 | 0x771713 | 33 |
| 60 | 0x771714 | 0x771727 | 5 |
| 61 | 0x771728 | 0x77172f | 2 |
| 62 | 0x771730 | 0x771743 | 5 |
| 63 | 0x771744 | 0x77174b | 2 |
| 64 | 0x77174c | 0x77175b | 4 |
| 65 | 0x77175c | 0x771777 | 7 |
| 66 | 0x771778 | 0x77177f | 2 |
| 67 | 0x771780 | 0x7717a7 | 10 |
| 68 | 0x7717a8 | 0x7717e7 | 16 |
| 69 | 0x7717e8 | 0x7717eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 13 | 22 |
| 14 | 23 |
| 13 | 24 |
| 12 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 28 | 30 |
| 26 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 40 | 41 |
| 40 | 42 |
| 40 | 43 |
| 33 | 44 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 45 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 53 |
| 10 | 56 |
| 5 | 57 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 60 | 64 |
| 63 | 65 |
| 61 | 66 |
| 60 | 67 |
| 67 | 68 |
| 69 | 70 |
| 71 | 72 |
| 72 | 73 |
| 71 | 74 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | forceExplode | typedef bool8 uchar |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321b90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a70, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| call_arg | callee: (ram, 0x326040, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x328180, 8) |
| call_arg | callee: (ram, 0x322c40, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessCarOnFireAndExplode["ProcessCarOnFireAndExplode"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessCarOnFireAndExplode
    GetEngineStatus_callee["GetEngineStatus"]
    ProcessCarOnFireAndExplode -->|"call"| GetEngineStatus_callee
    Kill_callee["Kill"]
    ProcessCarOnFireAndExplode -->|"call"| Kill_callee
    ProcessDelayedExplosion_callee["ProcessDelayedExplosion"]
    ProcessCarOnFireAndExplode -->|"call"| ProcessDelayedExplosion_callee
    None_callee[""]
    ProcessCarOnFireAndExplode --->|"indirect"| None_callee
    None_callee[""]
    ProcessCarOnFireAndExplode --->|"indirect"| None_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ProcessCarOnFireAndExplode -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    ProcessCarOnFireAndExplode -->|"call"| Play_callee
    CEventVehicleOnFire_callee["CEventVehicleOnFire"]
    ProcessCarOnFireAndExplode -->|"call"| CEventVehicleOnFire_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    ProcessCarOnFireAndExplode -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    ProcessCarOnFireAndExplode -->|"call"| Add_callee
    _CEventVehicleOnFire_callee["~CEventVehicleOnFire"]
    ProcessCarOnFireAndExplode -->|"call"| _CEventVehicleOnFire_callee
    SetVelAdd_callee["SetVelAdd"]
    ProcessCarOnFireAndExplode -->|"call"| SetVelAdd_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    ProcessCarOnFireAndExplode -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    ProcessCarOnFireAndExplode -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessCarOnFireAndExplode -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessCarOnFireAndExplode -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessCarOnFireAndExplode -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessCarOnFireAndExplode -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessCarOnFireAndExplode -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessCarOnFireAndExplode -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    ProcessCarOnFireAndExplode -->|"call"| AddParticle_callee
    rand_callee["rand"]
    ProcessCarOnFireAndExplode -->|"call"| rand_callee
    AddExplosion_callee["AddExplosion"]
    ProcessCarOnFireAndExplode -->|"call"| AddExplosion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEngineStatus` | `CDamageManager` | `0x321b90` | `0x7711ec` | No | Yes | GetEngineStatus |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x771240` | No | Yes | Kill |
| `ProcessDelayedExplosion` | `CVehicle` | `0x327a70` | `0x771270` | No | Yes | ProcessDelayedExplosion |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7713a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7714cc` | Yes | No |  |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7714ec` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x7714f8` | No | Yes | Play |
| `CEventVehicleOnFire` | `CEventVehicleOnFire` | `0x326040` | `0x771504` | No | Yes | CEventVehicleOnFire |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x771508` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x771514` | No | Yes | Add |
| `~CEventVehicleOnFire` | `CEventVehicleOnFire` | `0x328180` | `0x77151c` | No | Yes | ~CEventVehicleOnFire |
| `SetVelAdd` | `FxSystem_c` | `0x322c40` | `0x771550` | No | Yes | SetVelAdd |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x771584` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7715f4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x771614` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x771624` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x771668` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x77167c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x77169c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7716c0` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x771710` | No | Yes | AddParticle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x771780` | No | Yes | rand |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x7717e0` | No | Yes | AddExplosion |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884928` | — | — | INDIRECTION | No | Yes |
| `0x9028f0` | — | — | DATA | No | Yes |
| `0x7759a4` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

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
