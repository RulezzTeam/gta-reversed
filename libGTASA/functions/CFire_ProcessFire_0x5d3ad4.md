# Function: `ProcessFire`

> **Qualified Name:** `CFire::ProcessFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3ad4` |
| **Signature** | `void ProcessFire(CFire * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFire` |
| **Class** | `CFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 695 |
| **Body Range** | `0x5d3ad4` .. `0x5d45af` |

## Function Metadata

**Comment:**

Fire.cpp:776
DWARF DIE: 9cecfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessFire(CFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d3ad4
 * Qualified namespace: CFire
 * Class / struct (namespace): CFire
 * Signature: void ProcessFire(CFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: InflictDamage @ 0x322d80 | CVehicle
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: SetOffsetPos @ 0x32f130 | FxSystem_c
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: DoStuffToGoOnFire @ 0x32cbe0 | CPlayerPed
 * CALLEE: StartFire @ 0x5d48e0 | CFireManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindTyreNearestPoint @ 0x321980 | CVehicle
 * CALLEE: ? @ (register, 0x40e0, 8) | (global)
 * CALLEE: ObjectFireDamage @ 0x3222a0 | CObject
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: TryToStartFireAtCoors @ 0x5d4c6c | CCreepingFire
 * CALLEE: SetConstTime @ 0x32b990 | FxSystem_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: CFire * | CFire
 * TYPE: CObject * | CObject
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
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
 * TYPE: undefined * | undefined
 * TYPE: StorageType * | StorageType
 * TYPE: FxSystem_c * * | FxSystem_c
 * TYPE: CEntity * * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Fire.cpp:776
   DWARF DIE: 9cecfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessFire(CFire * this) */

void __thiscall CFire::ProcessFire(CFire *this)

{
  byte *pbVar1;
  uint32 uVar2;
  CObject *this_00;
  CSimpleTransform *pCVar3;
  char *pcVar4;
  CFire *pCVar5;
  byte bVar6;
  long lVar7;
  RwReal RVar8;
  CVehiclePool *pCVar9;
  CObjectPool *pCVar10;
  bool bVar11;
  uint uVar12;
  UInt32 UVar13;
  int iVar14;
  int iVar15;
  FxSystem_c *pFVar16;
  CPlayerPed *pCVar17;
  CEntity *pCVar18;
  undefined8 in_x3;
  CMatrix *pCVar19;
  CVehicle *pCVar20;
  long lVar21;
  CFire **ppCVar22;
  CEntity **ppAddress;
  CPed *this_01;
  FxSystem_c **ppFVar23;
  CEntity **ppAddress_00;
  CFire *pCVar24;
  StorageType *pauVar25;
  code *pcVar26;
  float fVar27;
  float fFireSize;
  float fFireSize_00;
  undefined4 uVar28;
  undefined4 uVar29;
  float fVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  float fVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  float fVar40;
  undefined8 uVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  CVector CVar47;
  ulonglong local_90;
  float local_88;
  
                    /* Unresolved local var: float OldStrength@[???]
                       Unresolved local var: CVector ShadowCoors@[???] */
  fVar27 = CTimer::ms_fTimeStep;
  ppAddress = &this->m_pEntityOnFire;
                    /* Begin: inline float GetTimeStep(void) */
  this_01 = (CPed *)*ppAddress;
  fVar37 = this->m_Strength;
  fVar30 = (float)NEON_fminnm(fVar37 + CTimer::ms_fTimeStep * 0.002,0x40400000);
  if ((int)fVar37 != (int)fVar30) {
    fVar30 = fVar37;
  }
  this->m_Strength = fVar30;
  if (this_01 == (CPed *)0x0) {
LAB_005d3d78:
    pCVar20 = FindPlayerVehicle(-1,false);
    if ((pCVar20 == (CVehicle *)0x0) &&
       (((pCVar17 = FindPlayerPed(-1), (pCVar17->super_CPed).m_pFire == (CFire *)0x0 &&
         (pCVar17 = FindPlayerPed(-1),
         ((byte)(pCVar17->super_CPed).super_CPhysical.m_nPhysicalFlags.field_0x2 >> 3 & 1) == 0)) &&
        (pCVar17 = FindPlayerPed(-1),
        (pCVar17->super_CPed).super_CPhysical.m_pAttachToEntity == (CEntity *)0x0)))) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CVector Diff@[???] */
      pCVar17 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar19 = (pCVar17->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar38 = (this->m_vLocation).super_RwV3d.y;
      uVar39 = (this->m_vLocation).super_RwV3d.z;
      pCVar3 = &(pCVar17->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar19 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar19->tx;
      }
      uVar41 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
      fVar27 = (pCVar3->m_translate).super_RwV3d.x - (this->m_vLocation).super_RwV3d.x;
      fVar30 = (float)uVar41 - (float)uVar38;
      fVar37 = (float)((ulong)uVar41 >> 0x20) - (float)uVar39;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar30 * fVar30 + fVar27 * fVar27 + fVar37 * fVar37 < 1.2) {
        pCVar17 = FindPlayerPed(-1);
        CPlayerPed::DoStuffToGoOnFire(pCVar17);
        pCVar17 = FindPlayerPed(-1);
        CFireManager::StartFire
                  (&gFireManager,(CEntity *)pCVar17,this->m_pEntityStartedFire,fFireSize,
                   (bool8)in_x3,7000,'d');
      }
    }
LAB_005d3e3c:
    uVar12 = rand();
    pCVar9 = CPools::ms_pVehiclePool;
                    /* Begin: lexical_block_11
                       Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
    if (((uVar12 & 0x1f) == 0) && (iVar14 = CPools::ms_pVehiclePool->m_nSize, iVar14 != 0)) {
      lVar21 = (long)iVar14;
      lVar7 = lVar21 * 0xc68;
      do {
        lVar21 = lVar21 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if (-1 < (char)pCVar9->m_aFlags[lVar21]) {
          pauVar25 = pCVar9->m_aStorage;
          pCVar20 = (CVehicle *)(pauVar25[-1] + lVar7);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
          if (((pCVar20 != (CVehicle *)0x0) && (pCVar20->m_pFire == (CFire *)0x0)) &&
             (pCVar18 = (CEntity *)(pauVar25[-1] + lVar7), pCVar18->m_nModelIndex != 0x197)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar19 = (pCVar18->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar31 = (this->m_vLocation).super_RwV3d.y;
            uVar34 = (this->m_vLocation).super_RwV3d.z;
            pCVar3 = &(pCVar18->super_CPlaceable).m_transform;
            if (pCVar19 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar19->tx;
            }
            uVar41 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
            fVar30 = (float)uVar41 - (float)uVar31;
            fVar37 = (float)((ulong)uVar41 >> 0x20) - (float)uVar34;
            fVar27 = (pCVar3->m_translate).super_RwV3d.x - (this->m_vLocation).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar27 = SQRT(fVar30 * fVar30 + fVar27 * fVar27 + fVar37 * fVar37);
            if (fVar27 < 2.0) {
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
              if (*(int *)(pauVar25[-1] + lVar7 + 0x738) == 10) {
                pCVar17 = FindPlayerPed(-1);
                CPlayerPed::DoStuffToGoOnFire(pCVar17);
                pCVar17 = FindPlayerPed(-1);
                CFireManager::StartFire
                          (&gFireManager,(CEntity *)pCVar17,this->m_pEntityStartedFire,fFireSize_00,
                           (bool8)in_x3,7000,'d');
                pcVar26 = *(code **)(*(long *)(pauVar25[-1] + lVar7) + 0x168);
                UVar13 = CVehicle::FindTyreNearestPoint
                                   (pCVar20,(this->m_vLocation).super_RwV3d.x,
                                    (this->m_vLocation).super_RwV3d.y);
                (*pcVar26)(pCVar20,UVar13 + 0xd,0);
              }
              else {
                CFireManager::StartFire
                          (&gFireManager,pCVar18,this->m_pEntityStartedFire,fVar27,(bool8)in_x3,7000
                           ,'\0');
              }
            }
          }
        }
        iVar14 = iVar14 + -1;
        lVar7 = lVar7 + -0xc68;
      } while (iVar14 != 0);
    }
    uVar12 = rand();
    pCVar10 = CPools::ms_pObjectPool;
                    /* Begin: lexical_block_13
                       Unresolved local var: CObjectPool * ObjPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
    if (((uVar12 & 3) == 0) && (iVar14 = CPools::ms_pObjectPool->m_nSize, iVar14 != 0)) {
      lVar21 = (long)iVar14;
      lVar7 = lVar21 * 0x220;
      do {
        lVar21 = lVar21 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
        if ((-1 < (char)pCVar10->m_aFlags[lVar21]) &&
           (this_00 = (CObject *)(pCVar10->m_aStorage[-1] + lVar7), this_00 != (CObject *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar19 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar32 = (this->m_vLocation).super_RwV3d.y;
          uVar35 = (this->m_vLocation).super_RwV3d.z;
          pCVar3 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar19 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar19->tx;
          }
          uVar41 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
          fVar30 = (float)uVar41 - (float)uVar32;
          fVar37 = (float)((ulong)uVar41 >> 0x20) - (float)uVar35;
          fVar27 = (pCVar3->m_translate).super_RwV3d.x - (this->m_vLocation).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          if (SQRT(fVar30 * fVar30 + fVar27 * fVar27 + fVar37 * fVar37) < 3.0) {
            CObject::ObjectFireDamage
                      (this_00,CTimer::ms_fTimeStep * 24.0,this->m_pEntityStartedFire);
          }
        }
        iVar14 = iVar14 + -1;
        lVar7 = lVar7 + -0x220;
      } while (iVar14 != 0);
    }
    if (('\0' < this->m_nNumGenerationsAllowed) && (uVar12 = rand(), (uVar12 & 0x7f) == 0)) {
      lVar21 = 0;
      iVar14 = 0;
      do {
        pbVar1 = &gFireManager.m_Fires[0].field_0x0 + lVar21;
                    /* Begin: lexical_block_15
                       Unresolved local var: int32 numFiresActive@[???]
                       Begin: lexical_block_15_0
                       Unresolved local var: int32 i@[???] */
        lVar21 = lVar21 + 0x38;
        iVar14 = iVar14 + (*pbVar1 & 1);
      } while (lVar21 != 0xd20);
      if (iVar14 < 0x19) {
                    /* Begin: lexical_block_15_1
                       Unresolved local var: CVector RandomOffset@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar14 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar15 = rand();
        local_90._4_4_ = (float)iVar15 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_88 = 0.0;
        local_90._0_4_ = (float)iVar14 * 4.656613e-10 * 2.0 + -1.0;
        CVector::Normalise((CVector *)&local_90);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar14 = rand();
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar27 = (float)iVar14 * 4.656613e-10 + 2.0;
        CVar47.super_RwV3d.x = (this->m_vLocation).super_RwV3d.x + fVar27 * (float)local_90;
        CVar47.super_RwV3d.y = (this->m_vLocation).super_RwV3d.y + fVar27 * local_90._4_4_;
        local_90 = (_func_int *)CONCAT44(CVar47.super_RwV3d.y,CVar47.super_RwV3d.x);
        CVar47.super_RwV3d.z = (this->m_vLocation).super_RwV3d.z + local_88 * fVar27 + 2.0;
        local_88 = CVar47.super_RwV3d.z;
        CCreepingFire::TryToStartFireAtCoors
                  (CVar47,this->m_nNumGenerationsAllowed + -1,false,(bool)(*(byte *)this >> 1 & 1),
                   10.0);
      }
    }
    if (((2.0 < this->m_Strength) || (this->m_nNumGenerationsAllowed == '\0')) ||
       (uVar12 = rand(), (uVar12 & 0xf) != 0)) {
LAB_005d4130:
      pFVar16 = this->m_fxSysPtr;
    }
    else {
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: Int32 RandomFire@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar12 = rand();
      iVar14 = (int)((float)(uVar12 & 0xffff) * 1.5258789e-05 * 60.0);
      pCVar24 = gFireManager.m_Fires + iVar14;
      if (((pCVar24 == this) ||
          ((undefined1  [56])((undefined1  [56])*pCVar24 & (undefined1  [56])0x3) !=
           (undefined1  [56])0x1)) || (1.0 < gFireManager.m_Fires[iVar14].m_Strength))
      goto LAB_005d4130;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar27 = (this->m_vLocation).super_RwV3d.x;
      fVar30 = gFireManager.m_Fires[iVar14].m_vLocation.super_RwV3d.x;
      fVar37 = gFireManager.m_Fires[iVar14].m_vLocation.super_RwV3d.y;
      fVar42 = (this->m_vLocation).super_RwV3d.y;
      fVar40 = (this->m_vLocation).super_RwV3d.z;
      fVar43 = gFireManager.m_Fires[iVar14].m_vLocation.super_RwV3d.z;
      fVar44 = fVar27 - fVar30;
      fVar45 = fVar42 - fVar37;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar46 = fVar40 - fVar43;
      if (3.5 <= SQRT(fVar45 * fVar45 + fVar44 * fVar44 + fVar46 * fVar46)) goto LAB_005d4130;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar44 = this->m_Strength + 1.0;
      this->m_Strength = fVar44;
      (this->m_vLocation).super_RwV3d.x = fVar30 * 0.3 + fVar27 * 0.7;
      (this->m_vLocation).super_RwV3d.y = fVar37 * 0.3 + fVar42 * 0.7;
      (this->m_vLocation).super_RwV3d.z = fVar43 * 0.3 + fVar40 * 0.7;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void CreateFxSysForStrength(CFire * this, RwV3d * vecPosition,
                       RwMatrix * parentMat) */
      uVar12 = this->m_nTimeToBurn;
      if (this->m_nTimeToBurn <= CTimer::m_snTimeInMilliseconds + 7000) {
        uVar12 = CTimer::m_snTimeInMilliseconds + 7000;
      }
      this->m_nTimeToBurn = uVar12;
      if (this->m_fxSysPtr != (FxSystem_c *)0x0) {
        FxSystem_c::Kill(this->m_fxSysPtr);
        fVar44 = this->m_Strength;
        this->m_fxSysPtr = (FxSystem_c *)0x0;
      }
      pcVar4 = "fire_med";
      if (2.0 < fVar44) {
        pcVar4 = "fire_large";
      }
      if (fVar44 <= 1.0) {
        pcVar4 = "fire";
      }
      pFVar16 = FxManager_c::CreateFxSystem
                          (&g_fxMan,pcVar4,&(this->m_vLocation).super_RwV3d,(RwMatrix *)0x0,'\x01');
      this->m_fxSysPtr = pFVar16;
      if (pFVar16 != (FxSystem_c *)0x0) {
        FxSystem_c::Play(pFVar16);
      }
      pCVar5 = this;
      if (gFireManager.m_Fires[iVar14].m_nNumGenerationsAllowed <= this->m_nNumGenerationsAllowed) {
        pCVar5 = pCVar24;
      }
      this->m_nNumGenerationsAllowed = pCVar5->m_nNumGenerationsAllowed;
                    /* Begin: inline void Extinguish(CFire * this) */
      bVar6 = *(byte *)pCVar24;
      if ((bVar6 & 1) == 0) goto LAB_005d4130;
      gFireManager.m_Fires[iVar14].m_nTimeToBurn = 0;
      *(byte *)pCVar24 = bVar6 & 0xe6 | 0x10;
      ppFVar23 = &gFireManager.m_Fires[iVar14].m_fxSysPtr;
      pFVar16 = *ppFVar23;
      if (pFVar16 != (FxSystem_c *)0x0) {
        FxSystem_c::Kill(pFVar16);
        *ppFVar23 = (FxSystem_c *)0x0;
      }
      ppAddress_00 = &gFireManager.m_Fires[iVar14].m_pEntityOnFire;
      pCVar18 = *ppAddress_00;
      if (pCVar18 == (CEntity *)0x0) goto LAB_005d4130;
      bVar6 = (byte)pCVar18->m_info & 7;
      if (bVar6 == 2) {
                    /* Begin: lexical_block_17_8_2
                       Unresolved local var: CVehicle * pVehicle@[???] */
        pCVar18 = (CEntity *)&pCVar18[0xf].numLodChildren;
LAB_005d439c:
        (pCVar18->super_CPlaceable)._vptr_CPlaceable = (_func_int **)0x0;
        pCVar18 = *ppAddress_00;
        if (pCVar18 != (CEntity *)0x0) goto LAB_005d43a8;
      }
      else {
        if (bVar6 == 3) {
                    /* Begin: lexical_block_17_8_1
                       Unresolved local var: CPed * pPed@[???] */
          pCVar18 = pCVar18 + 0x18;
          goto LAB_005d439c;
        }
LAB_005d43a8:
        CEntity::CleanUpOldReference(pCVar18,ppAddress_00);
      }
      *ppAddress_00 = (CEntity *)0x0;
      pFVar16 = this->m_fxSysPtr;
    }
    if (pFVar16 != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_18
                       Unresolved local var: float fireLevel@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      fVar27 = (float)NEON_fminnm(this->m_Strength - (float)(int)this->m_Strength,
                                  (float)(this->m_nTimeToBurn - CTimer::m_snTimeInMilliseconds) /
                                  3500.0);
      FxSystem_c::SetConstTime(pFVar16,'\x01',fVar27);
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds < this->m_nTimeToBurn) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar28 = (this->m_vLocation).super_RwV3d.x;
      uVar29 = (this->m_vLocation).super_RwV3d.y;
      pCVar3 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      uVar33 = (pCVar3->m_translate).super_RwV3d.x;
      uVar36 = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar27 = (float)NEON_ucvtf((uint)this->m_RemovalDist);
      if (fVar27 <= SQRT(((float)uVar33 - (float)uVar28) * ((float)uVar33 - (float)uVar28) +
                         ((float)uVar36 - (float)uVar29) * ((float)uVar36 - (float)uVar29))) {
        bVar6 = *(byte *)this;
        goto joined_r0x005d4434;
      }
    }
    else {
      bVar6 = *(byte *)this;
joined_r0x005d4434:
      if ((bVar6 >> 1 & 1) == 0) {
        if (1.0 < this->m_Strength) {
                    /* Begin: inline void CreateFxSysForStrength(CFire * this, RwV3d * vecPosition,
                       RwMatrix * parentMat) */
          fVar27 = this->m_Strength + -1.0;
          uVar2 = CTimer::m_snTimeInMilliseconds + 7000;
          this->m_Strength = fVar27;
          this->m_nTimeToBurn = uVar2;
          if (this->m_fxSysPtr != (FxSystem_c *)0x0) {
            FxSystem_c::Kill(this->m_fxSysPtr);
            fVar27 = this->m_Strength;
            this->m_fxSysPtr = (FxSystem_c *)0x0;
          }
          pcVar4 = "fire_med";
          if (2.0 < fVar27) {
            pcVar4 = "fire_large";
          }
          if (fVar27 <= 1.0) {
            pcVar4 = "fire";
          }
          pFVar16 = FxManager_c::CreateFxSystem
                              (&g_fxMan,pcVar4,&(this->m_vLocation).super_RwV3d,(RwMatrix *)0x0,
                               '\x01');
          this->m_fxSysPtr = pFVar16;
          if (pFVar16 == (FxSystem_c *)0x0) {
            return;
          }
          FxSystem_c::Play(pFVar16);
          return;
        }
        if ((bVar6 & 1) == 0) {
          return;
        }
                    /* Begin: inline void Extinguish(CFire * this) */
        this->m_nTimeToBurn = 0;
        *(byte *)this = bVar6 & 0xe6 | 0x10;
        if (this->m_fxSysPtr != (FxSystem_c *)0x0) {
          FxSystem_c::Kill(this->m_fxSysPtr);
          this->m_fxSysPtr = (FxSystem_c *)0x0;
        }
        this_01 = (CPed *)*ppAddress;
        if (this_01 == (CPed *)0x0) {
          return;
        }
        bVar6 = (byte)(this_01->super_CPhysical).super_CEntity.m_info & 7;
        if (bVar6 == 2) {
                    /* Begin: lexical_block_24_2
                       Unresolved local var: CVehicle * pVehicle@[???] */
          ppCVar22 = (CFire **)(this_01->m_aPedFrames + 0xc);
        }
        else {
          if (bVar6 != 3) goto LAB_005d4388;
                    /* Begin: lexical_block_24_1
                       Unresolved local var: CPed * pPed@[???] */
          ppCVar22 = &this_01->m_pFire;
        }
        *ppCVar22 = (CFire *)0x0;
        this_01 = (CPed *)*ppAddress;
joined_r0x005d45a8:
        if (this_01 != (CPed *)0x0) goto LAB_005d4388;
        goto LAB_005d4390;
      }
    }
                    /* Begin: inline int32 GetRandomNumber(void) */
    uVar12 = rand();
    fVar27 = (float)(uVar12 & 0xf | 0x40) * 0.001953125;
    CPointLights::AddLight
              ('\0',(CVector)(this->m_vLocation).super_RwV3d,(CVector)ZEXT412(0),8.0,fVar27,fVar27,
               0.0,'\0',false,(CEntity *)0x0);
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar19->tx;
    }
    (this->m_vLocation).super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
    RVar8 = (pCVar3->m_translate).super_RwV3d.y;
    (this->m_vLocation).super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x;
    (this->m_vLocation).super_RwV3d.y = RVar8;
    bVar6 = (byte)(this_01->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar6 != 2) {
      if (bVar6 == 3) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPed * pPed@[???] */
        if (this_01->m_pFire != this) {
                    /* Begin: inline void Extinguish(CFire * this) */
          bVar6 = *(byte *)this;
          goto joined_r0x005d3b90;
        }
        if ((this_01->m_nPedState & ~PED_IDLE) == PED_DIE) {
          (this->m_vLocation).super_RwV3d.z = (this->m_vLocation).super_RwV3d.z + -1.0;
        }
        if ((((this_01->m_nPedFlags).field_0x1 & 1) == 0) ||
           (pCVar20 = this_01->m_pMyVehicle, pCVar20 == (CVehicle *)0x0)) {
          bVar11 = CPed::IsPlayer(this_01);
          if ((!bVar11) && (bVar11 = CPed::IsAlive(this_01), !bVar11)) {
            (this_01->super_CPhysical).m_nPhysicalFlags =
                 (CPhysicalFlags)((uint)(this_01->super_CPhysical).m_nPhysicalFlags | 0x20000000);
          }
        }
        else if (((pCVar20->super_CPhysical).super_CEntity.m_nModelIndex != 0x197) &&
                (pCVar20->m_baseVehicleType == 0)) {
          pCVar20->m_nHealth = 75.0;
          pFVar16 = this->m_fxSysPtr;
          goto joined_r0x005d3c48;
        }
      }
LAB_005d3d20:
      pFVar16 = this->m_fxSysPtr;
joined_r0x005d3c48:
      if (pFVar16 != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector pos@[???] */
        pCVar18 = this->m_pEntityOnFire;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar27 = CTimer::ms_fTimeStep + CTimer::ms_fTimeStep;
        local_88 = (this->m_vLocation).super_RwV3d.z +
                   pCVar18[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z * fVar27;
        local_90 = (_func_int *)
                   CONCAT44((this->m_vLocation).super_RwV3d.y +
                            pCVar18[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y *
                            fVar27,(this->m_vLocation).super_RwV3d.x +
                                   fVar27 * pCVar18[1].super_CPlaceable.m_transform.m_translate.
                                            super_RwV3d.x);
        FxSystem_c::SetOffsetPos(pFVar16,(RwV3d *)&local_90);
      }
                    /* Begin: inline int32 GetType(CEntity * this) */
      if ((*ppAddress == (CEntity *)0x0) || (((byte)(*ppAddress)->m_info & 7) != 2))
      goto LAB_005d3d78;
      goto LAB_005d3e3c;
    }
    bVar6 = *(byte *)this;
    if ((CFire *)this_01->m_aPedFrames[0xc] == this) {
      if ((bVar6 >> 1 & 1) == 0) {
        CVehicle::InflictDamage
                  ((CVehicle *)this_01,this->m_pEntityStartedFire,WEAPONTYPE_FLAMETHROWER,
                   fVar27 * 1.2,(CVector)ZEXT412(0));
        this_01 = (CPed *)this->m_pEntityOnFire;
      }
      if (this_01->m_WeaponSlots[0].m_eState != WEAPONSTATE_READY) goto LAB_005d3d20;
                    /* Begin: lexical_block_5
                       Unresolved local var: CVector offsetVec@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      local_90 = *CModelInfo::ms_modelInfoPtrs
                  [(this_01->super_CPhysical).super_CEntity.m_nModelIndex][2]._vptr_CBaseModelInfo;
      local_88 = *(float *)(CModelInfo::ms_modelInfoPtrs
                            [(this_01->super_CPhysical).super_CEntity.m_nModelIndex][2].
                            _vptr_CBaseModelInfo + 1) + 0.15;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar19 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix((CPlaceable *)this_01);
        CSimpleTransform::UpdateMatrix
                  (&(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                   (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
        pCVar19 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      }
      CVar47 = operator*(pCVar19,(CVector *)&local_90);
      (this->m_vLocation).super_RwV3d.x = CVar47.super_RwV3d.x;
      (this->m_vLocation).super_RwV3d.y = CVar47.super_RwV3d.y;
      (this->m_vLocation).super_RwV3d.z = CVar47.super_RwV3d.z;
      pFVar16 = this->m_fxSysPtr;
      goto joined_r0x005d3c48;
    }
joined_r0x005d3b90:
    if ((bVar6 & 1) == 0) {
      return;
    }
    this->m_nTimeToBurn = 0;
    *(byte *)this = bVar6 & 0xe6 | 0x10;
    if (this->m_fxSysPtr != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(this->m_fxSysPtr);
      this_01 = (CPed *)this->m_pEntityOnFire;
      this->m_fxSysPtr = (FxSystem_c *)0x0;
      if (this_01 == (CPed *)0x0) {
        return;
      }
    }
    bVar6 = (byte)(this_01->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar6 == 2) {
                    /* Begin: lexical_block_2_0_2
                       Unresolved local var: CVehicle * pVehicle@[???] */
      ppCVar22 = (CFire **)(this_01->m_aPedFrames + 0xc);
LAB_005d4378:
      *ppCVar22 = (CFire *)0x0;
      this_01 = (CPed *)*ppAddress;
      goto joined_r0x005d45a8;
    }
    if (bVar6 == 3) {
                    /* Begin: lexical_block_2_0_1
                       Unresolved local var: CPed * pPed@[???] */
      ppCVar22 = &this_01->m_pFire;
      goto LAB_005d4378;
    }
LAB_005d4388:
    CEntity::CleanUpOldReference((CEntity *)this_01,ppAddress);
LAB_005d4390:
    *ppAddress = (CEntity *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3ad4` | **COPY** | `(unique, 0x100016c5, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1 | `0x5d3b0c` | **LOAD** | `(unique, 0x100017a1, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 2 | `0x5d3b0c` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d3b0c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100017a1, 8)` | Type cast without changing bit representation |
| 4 | `0x5d3b1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5d3b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d3b24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 7 | `0x5d3b24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 8 | `0x5d3b28` | **CALLOTHER** | `(unique, 0x100017a9, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x5d3b28` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100017a9, 4)` | Type cast without changing bit representation |
| 10 | `0x5d3b2c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 11 | `0x5d3b30` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 12 | `0x5d3b34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 13 | `0x5d3b38` | **CBRANCH** | `` | `(ram, 0x5d3b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d3b38` | **COPY** | `(unique, 0x10001771, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 15 | `0x5d3b38` | **COPY** | `(unique, 0x10001775, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 16 | `0x5d3b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x5d3b3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001771, 4), (unique, 0x10001775, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5d3b3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d3b3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d3b3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d3b3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d3b3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d3b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d3b40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x5d3b40` | **CBRANCH** | `` | `(ram, 0x5d3d78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5d3b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x5d3b44` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d3b44` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5d3b44` | **PTRSUB** | `(unique, 0x10001251, 8)` | `(unique, 0x10000d34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d3b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001251, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5d3b48` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5d3b48` | **PTRSUB** | `(unique, 0x10000d44, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5d3b48` | **PTRSUB** | `(unique, 0x10001261, 8)` | `(unique, 0x10000d44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5d3b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5d3b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5d3b50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5d3b54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5d3b54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001761, 8), (unique, 0x10001769, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5d3b54` | **COPY** | `(unique, 0x10001761, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x5d3b54` | **COPY** | `(unique, 0x10001769, 8)` | `(unique, 0x100017ad, 8)` | Direct copy/assignment of a value |
| 41 | `0x5d3b54` | **CAST** | `(unique, 0x100017ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x5d3b58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5d3b58` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5d3b58` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5d3b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5d3b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 47 | `0x5d3b5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5d3b5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d3b5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d3b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d3b5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d3b5c` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5d3b5c` | **PTRSUB** | `(unique, 0x10000d64, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5d3b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d64, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5d3b60` | **PTRSUB** | `(unique, 0x1000150d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5d3b60` | **PTRSUB** | `(unique, 0x10001515, 8)` | `(unique, 0x1000150d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5d3b60` | **PTRSUB** | `(unique, 0x1000151d, 8)` | `(unique, 0x10001515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5d3b60` | **PTRSUB** | `(unique, 0x10001525, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5d3b60` | **PTRSUB** | `(unique, 0x1000152d, 8)` | `(unique, 0x10001525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5d3b60` | **PTRSUB** | `(unique, 0x10001535, 8)` | `(unique, 0x1000152d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5d3b60` | **LOAD** | `(unique, 0x1000153d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000151d, 8)` | Load value from memory address |
| 62 | `0x5d3b60` | **LOAD** | `(unique, 0x10001541, 4)` | `(const, 0x1b1, 4), (unique, 0x10001535, 8)` | Load value from memory address |
| 63 | `0x5d3b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001555, 8), (unique, 0x1000153d, 4)` | Store value to memory address |
| 64 | `0x5d3b64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d3b64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d3b64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d3b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d3b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d3b64` | **PTRSUB** | `(unique, 0x10001545, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5d3b64` | **PTRSUB** | `(unique, 0x1000154d, 8)` | `(unique, 0x10001545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5d3b64` | **PTRSUB** | `(unique, 0x10001555, 8)` | `(unique, 0x1000154d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5d3b64` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5d3b64` | **PTRSUB** | `(unique, 0x10001565, 8)` | `(unique, 0x1000155d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5d3b64` | **PTRSUB** | `(unique, 0x1000156d, 8)` | `(unique, 0x10001565, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5d3b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000156d, 8), (unique, 0x10001541, 4)` | Store value to memory address |
| 76 | `0x5d3b68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x5d3b68` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5d3b68` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(unique, 0x1000058a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5d3b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d7c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5d3b6c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100017b5, 1), (const, 0x7, 1)` | Bitwise AND |
| 81 | `0x5d3b6c` | **CAST** | `(unique, 0x100017b5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 82 | `0x5d3b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 83 | `0x5d3b74` | **CBRANCH** | `` | `(ram, 0x5d3b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5d3b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 85 | `0x5d3b7c` | **CBRANCH** | `` | `(ram, 0x5d3d20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5d3b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x5d3b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5d3b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 89 | `0x5d3b88` | **CBRANCH** | `` | `(ram, 0x5d3bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5d3b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100017b6, 8)` | Load value from memory address |
| 91 | `0x5d3b8c` | **CAST** | `(unique, 0x100017b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x5d3b90` | **INT_EQUAL** | `(unique, 0x10000cbb, 1)` | `(unique, 0x10000d30, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x5d3b90` | **CBRANCH** | `` | `(ram, 0x5d4524, 1), (unique, 0x10000cbb, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5d3b90` | **INT_AND** | `(unique, 0x10000d30, 1)` | `(unique, 0x10000cba, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x5d3b90` | **MULTIEQUAL** | `(unique, 0x10000cba, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5d3b98` | **LOAD** | `(unique, 0x100017c6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x5d3b98` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x40a8, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5d3b98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005a2, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x5d3b98` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100017c6, 8)` | Type cast without changing bit representation |
| 100 | `0x5d3b9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100017ce, 8)` | Load value from memory address |
| 101 | `0x5d3b9c` | **CAST** | `(unique, 0x100017ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x5d3ba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 103 | `0x5d3ba4` | **CBRANCH** | `` | `(ram, 0x5d3c50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5d3bac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x5d3bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5d3bb4` | **INT_AND** | `(unique, 0x100003ab, 1)` | `(unique, 0x10000cba, 1), (const, 0xe6, 1)` | Bitwise AND |
| 107 | `0x5d3bb8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100003ab, 1), (const, 0x10, 1)` | Bitwise OR |
| 108 | `0x5d3bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x5d3bbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d3bbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d3bbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d3bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d3bbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d3bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5d3bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019a2, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 116 | `0x5d3bc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d3bc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5d3bc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d3bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d3bc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d3bc0` | **CAST** | `(unique, 0x100019a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 122 | `0x5d3bc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x5d3bc4` | **CBRANCH** | `` | `(ram, 0x5d3bd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5d3bc8` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x5d3bc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d3bc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d3bc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d3bc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d3bc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d3bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d3bc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d3bcc` | **LOAD** | `(unique, 0x100019aa, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x5d3bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5d3bcc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100019aa, 8)` | Type cast without changing bit representation |
| 135 | `0x5d3bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 136 | `0x5d3bd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d3bd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d3bd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d3bd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d3bd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d3bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5d3bd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 143 | `0x5d3bd4` | **CBRANCH** | `` | `(ram, 0x5d4524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5d3bd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x5d3bd8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5d3bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5d3bd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5d3bd8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5d3bd8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5d3bd8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5d3bd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5d3bd8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5d3bd8` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5d3bd8` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x100005d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5d3bd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d94, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5d3bdc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100019b2, 1), (const, 0x7, 1)` | Bitwise AND |
| 157 | `0x5d3bdc` | **CAST** | `(unique, 0x100019b2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 158 | `0x5d3be0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 159 | `0x5d3be4` | **CBRANCH** | `` | `(ram, 0x5d4374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x5d3be8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 161 | `0x5d3bec` | **CBRANCH** | `` | `(ram, 0x5d4384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5d3bf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5d3bf4` | **BRANCH** | `` | `(ram, 0x5d4378, 1)` | Unconditional jump to target address |
| 164 | `0x5d3bf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x5d3bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5d3bfc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 167 | `0x5d3c00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 168 | `0x5d3c04` | **CBRANCH** | `` | `(ram, 0x5d3c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5d3c08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x5d3c08` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5d3c08` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5d3c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000da4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5d3c10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 174 | `0x5d3c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 175 | `0x5d3c14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5d3c14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5d3c14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5d3c14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5d3c14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5d3c14` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5d3c14` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5d3c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000db4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5d3c18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x5d3c18` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5d3c18` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5d3c18` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5d3c18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5d3c18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5d3c18` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5d3c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000612, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5d3c1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 192 | `0x5d3c1c` | **CBRANCH** | `` | `(ram, 0x5d3cfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x5d3c1c` | **INT_AND** | `(unique, 0x1000038a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 194 | `0x5d3c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x5d3c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5d3c24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x5d3c24` | **CBRANCH** | `` | `(ram, 0x5d3cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x5d3c28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 199 | `0x5d3c28` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5d3c28` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5d3c28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000dcc, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5d3c2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x197, 2)` | Integer inequality comparison (!=) |
| 203 | `0x5d3c30` | **CBRANCH** | `` | `(ram, 0x5d3d20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x5d3c34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x5d3c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5d3c38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 207 | `0x5d3c38` | **CBRANCH** | `` | `(ram, 0x5d3d20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 208 | `0x5d3c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42960000, 4)` | Store value to memory address |
| 209 | `0x5d3c40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5d3c40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5d3c40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5d3c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5d3c40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d3c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5d3c44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x5d3c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5d3c48` | **INT_NOTEQUAL** | `(unique, 0x100011e4, 1)` | `(unique, 0x100011dc, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x5d3c48` | **CBRANCH** | `` | `(ram, 0x5d3d28, 1), (unique, 0x100011e4, 1)` | Conditional branch based on boolean condition |
| 219 | `0x5d3c48` | **MULTIEQUAL** | `(unique, 0x100011dc, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5d3c48` | **MULTIEQUAL** | `(unique, 0x100011e5, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5d3c48` | **MULTIEQUAL** | `(unique, 0x100011ed, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5d3c48` | **MULTIEQUAL** | `(unique, 0x100011f1, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5d3c48` | **MULTIEQUAL** | `(unique, 0x100011f9, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5d3c48` | **MULTIEQUAL** | `(unique, 0x10001201, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5d3c48` | **MULTIEQUAL** | `(unique, 0x10001209, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5d3c48` | **MULTIEQUAL** | `(unique, 0x10001211, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5d3c48` | **MULTIEQUAL** | `(unique, 0x10001215, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5d3c50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 229 | `0x5d3c50` | **CBRANCH** | `` | `(ram, 0x5d3c80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5d3c50` | **INT_RIGHT** | `(unique, 0x1000038b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 231 | `0x5d3c50` | **INT_AND** | `(unique, 0x1000038c, 1)` | `(unique, 0x1000038b, 1), (const, 0x1, 1)` | Bitwise AND |
| 232 | `0x5d3c5c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x5d3c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5d3c68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100016c5, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 235 | `0x5d3c78` | **CALL** | `` | `(ram, 0x322d80, 8), (unique, 0x100017d6, 8), (register, 0x4008, 8), (...` | Direct function call |
| 236 | `0x5d3c78` | **INT_ZEXT** | `(VARIABLE, 0x30, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x5d3c78` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5d3c78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5d3c78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5d3c78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5d3c78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5d3c78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5d3c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5d3c78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5d3c78` | **CAST** | `(unique, 0x100017d6, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 246 | `0x5d3c78` | **CAST** | `(unique, 0x100017de, 12)` | `(VARIABLE, 0x30, 12)` | Type cast without changing bit representation |
| 247 | `0x5d3c7c` | **LOAD** | `(unique, 0x100017ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x5d3c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5d3c7c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100017ea, 8)` | Type cast without changing bit representation |
| 250 | `0x5d3c80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x5d3c80` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5d3c80` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5d3c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5d3c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5d3c80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5d3c80` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5d3c80` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5d3c80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5d3c80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5d3c80` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x40a8, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5d3c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000662, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5d3c84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 263 | `0x5d3c84` | **CBRANCH** | `` | `(ram, 0x5d3d20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 264 | `0x5d3c8c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 265 | `0x5d3c8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 266 | `0x5d3c8c` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5d3c8c` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5d3c8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000de4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5d3c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 270 | `0x5d3c94` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5d3c94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x5d3c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dfc, 8)` | Load value from memory address |
| 273 | `0x5d3c98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x5d3c98` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5d3c9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017f2, 8)` | Load value from memory address |
| 276 | `0x5d3c9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x5d3c9c` | **CAST** | `(unique, 0x100017f2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 278 | `0x5d3cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 279 | `0x5d3cb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 280 | `0x5d3cc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x5d3cc0` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5d3cc0` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5d3cc0` | **PTRSUB** | `(unique, 0x100012b1, 8)` | `(unique, 0x10000e04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5d3cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5d3cc4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 286 | `0x5d3cc4` | **CBRANCH** | `` | `(ram, 0x5d3ce0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 287 | `0x5d3ccc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100017fa, 8)` | Direct function call |
| 288 | `0x5d3ccc` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5d3ccc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5d3ccc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5d3ccc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5d3ccc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5d3ccc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5d3ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5d3ccc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5d3ccc` | **CAST** | `(unique, 0x100017fa, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 297 | `0x5d3cd0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x5d3cd0` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5d3cd0` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5d3cd0` | **PTRSUB** | `(unique, 0x100012c1, 8)` | `(unique, 0x10000e14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5d3cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5d3cd4` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5d3cd4` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5d3cd4` | **PTRSUB** | `(unique, 0x100012d1, 8)` | `(unique, 0x10000e24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5d3cd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5d3cd8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 307 | `0x5d3cd8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5d3cd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5d3cd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5d3cd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5d3cd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5d3cd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5d3cd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5d3cd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5d3cdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x5d3cdc` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5d3cdc` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5d3cdc` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(unique, 0x10000e34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5d3cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5d3ce0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5d3ce0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5d3ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5d3ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5d3ce0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5d3ce0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5d3ce0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5d3ce0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5d3ce0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5d3ce0` | **PTRSUB** | `(unique, 0x10001802, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5d3ce0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001802, 8)` | Type cast without changing bit representation |
| 331 | `0x5d3ce4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 332 | `0x5d3ce4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x5d3ce4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x5d3ce4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x5d3ce4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5d3ce4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5d3ce4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5d3ce4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5d3ce4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5d3ce4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5d3ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5d3ce4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5d3ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e44, 8), (register, 0x5000, 4)` | Store value to memory address |
| 344 | `0x5d3ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 345 | `0x5d3ce8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5d3ce8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5d3ce8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5d3ce8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5d3ce8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5d3ce8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5d3ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5d3ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5d3ce8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5d3ce8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5d3ce8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5d3ce8` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5d3ce8` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5d3ce8` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5d3ce8` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5d3ce8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000e4c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5d3cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 362 | `0x5d3cec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5d3cec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5d3cec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5d3cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d3cec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5d3cec` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5d3cec` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5d3cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5d3cf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x5d3cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5d3d00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a8, 8)` | Direct function call |
| 373 | `0x5d3d00` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5d3d00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5d3d00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5d3d00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5d3d00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5d3d00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5d3d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5d3d00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5d3d04` | **CBRANCH** | `` | `(ram, 0x5d3d20, 1), (unique, 0x100003f9, 1)` | Conditional branch based on boolean condition |
| 382 | `0x5d3d04` | **BOOL_NEGATE** | `(unique, 0x100003f9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 383 | `0x5d3d0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x40a8, 8)` | Direct function call |
| 384 | `0x5d3d0c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5d3d0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5d3d0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5d3d0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5d3d0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5d3d0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5d3d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5d3d0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5d3d10` | **CBRANCH** | `` | `(ram, 0x5d3d20, 1), (unique, 0x100003fa, 1)` | Conditional branch based on boolean condition |
| 393 | `0x5d3d10` | **BOOL_NEGATE** | `(unique, 0x100003fa, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 394 | `0x5d3d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x5d3d14` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5d3d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000712, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5d3d18` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100017be, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 398 | `0x5d3d18` | **CAST** | `(unique, 0x100017be, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 399 | `0x5d3d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100017c2, 4)` | Store value to memory address |
| 400 | `0x5d3d1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5d3d1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5d3d1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5d3d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5d3d1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5d3d1c` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5d3d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000722, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5d3d1c` | **CAST** | `(unique, 0x100017c2, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 408 | `0x5d3d20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x5d3d20` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5d3d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5d3d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5d3d20` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5d3d20` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5d3d20` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5d3d20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5d3d20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5d3d20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5d3d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x5d3d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5d3d30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e7c, 8)` | Load value from memory address |
| 421 | `0x5d3d30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 422 | `0x5d3d30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5d3d30` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5d3d30` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5d3d30` | **PTRSUB** | `(unique, 0x10000e7c, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5d3d30` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0x10000752, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5d3d30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e84, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5d3d34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 429 | `0x5d3d34` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5d3d34` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(unique, 0x10000762, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5d3d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5d3d38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001311, 8)` | Load value from memory address |
| 433 | `0x5d3d38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 434 | `0x5d3d38` | **PTRADD** | `(unique, 0x10000772, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x5d3d38` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5d3d38` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5d3d38` | **PTRADD** | `(unique, 0x10000792, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x5d3d38` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000792, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5d3d38` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x1000078a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5d3d38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000077a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5d3d38` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x1000079a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5d3d38` | **PTRSUB** | `(unique, 0x10001311, 8)` | `(unique, 0x10000ea4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5d3d38` | **PTRSUB** | `(unique, 0x10001319, 8)` | `(unique, 0x10000eb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5d3d38` | **PTRSUB** | `(unique, 0x10001479, 8)` | `(unique, 0x10001319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5d3d38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001479, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5d3d3c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 447 | `0x5d3d3c` | **PTRADD** | `(unique, 0x100007aa, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x5d3d3c` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5d3d3c` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(unique, 0x100007b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5d3d3c` | **PTRSUB** | `(unique, 0x10001329, 8)` | `(unique, 0x10000ec4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5d3d3c` | **PTRSUB** | `(unique, 0x10001489, 8)` | `(unique, 0x10001329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5d3d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001489, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5d3d40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001215, 4), (unique, 0x10001215, 4)` | Floating-point addition |
| 454 | `0x5d3d44` | **PTRSUB** | `(unique, 0x1000180a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5d3d44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000180a, 8)` | Type cast without changing bit representation |
| 456 | `0x5d3d48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 457 | `0x5d3d48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 458 | `0x5d3d4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 459 | `0x5d3d4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 460 | `0x5d3d50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 461 | `0x5d3d50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 462 | `0x5d3d54` | **PIECE** | `(unique, 0x10001812, 8)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 463 | `0x5d3d54` | **CAST** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10001812, 8)` | Type cast without changing bit representation |
| 464 | `0x5d3d5c` | **CALL** | `` | `(ram, 0x32f130, 8), (unique, 0x100011dc, 8), (unique, 0x23700, 8)` | Direct function call |
| 465 | `0x5d3d5c` | **INDIRECT** | `(register, 0x4018, 8)` | `(unique, 0x100011e5, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5d3d5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5d3d5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x100011f9, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5d3d5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10001201, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5d3d5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10001209, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5d3d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001211, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5d3d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001215, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5d3d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 474 | `0x5d3d60` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (unique, 0x100011e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x5d3d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x100011f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5d3d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x100011ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5d3d60` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (unique, 0x100011f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5d3d60` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x10001201, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x5d3d60` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (unique, 0x10001209, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x5d3d60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10001211, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x5d3d60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10001215, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x5d3d64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 483 | `0x5d3d64` | **CBRANCH** | `` | `(ram, 0x5d3d78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 484 | `0x5d3d68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 485 | `0x5d3d68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5d3d6c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000181a, 1), (const, 0x7, 1)` | Bitwise AND |
| 487 | `0x5d3d6c` | **CAST** | `(unique, 0x1000181a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 488 | `0x5d3d70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 489 | `0x5d3d74` | **CBRANCH** | `` | `(ram, 0x5d3e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 490 | `0x5d3d78` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5d3d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5d3d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5d3d78` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5d3d78` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5d3d78` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5d3d78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5d3d78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5d3d80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 499 | `0x5d3d80` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5d3d80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5d3d80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5d3d80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5d3d80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5d3d80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5d3d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5d3d80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5d3d84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 508 | `0x5d3d84` | **CBRANCH** | `` | `(ram, 0x5d3e3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 509 | `0x5d3d8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 510 | `0x5d3d8c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5d3d8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5d3d8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5d3d8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5d3d8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5d3d8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5d3d8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5d3d8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5d3d90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x5d3d90` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5d3d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d2, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5d3d94` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 522 | `0x5d3d94` | **CBRANCH** | `` | `(ram, 0x5d3e3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 523 | `0x5d3d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 524 | `0x5d3d9c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5d3d9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5d3d9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5d3d9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5d3d9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5d3d9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5d3d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5d3d9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5d3da0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 533 | `0x5d3da0` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5d3da0` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x5d3da0` | **PTRSUB** | `(unique, 0x10001339, 8)` | `(unique, 0x10000edc, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5d3da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001339, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5d3da4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 538 | `0x5d3da4` | **CBRANCH** | `` | `(ram, 0x5d3e3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 539 | `0x5d3da4` | **INT_RIGHT** | `(unique, 0x1000038d, 1)` | `(unique, 0x1000181b, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 540 | `0x5d3da4` | **INT_AND** | `(unique, 0x1000038e, 1)` | `(unique, 0x1000038d, 1), (const, 0x1, 1)` | Bitwise AND |
| 541 | `0x5d3da4` | **CAST** | `(unique, 0x1000181b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 542 | `0x5d3dac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 543 | `0x5d3dac` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5d3dac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5d3dac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5d3dac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5d3dac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5d3dac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5d3dac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5d3dac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5d3db0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 552 | `0x5d3db0` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5d3db0` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x5d3db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eec, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x5d3db4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 556 | `0x5d3db4` | **CBRANCH** | `` | `(ram, 0x5d3e3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 557 | `0x5d3dbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 558 | `0x5d3dbc` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5d3dbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5d3dbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5d3dbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5d3dbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5d3dbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5d3dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5d3dbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5d3dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 567 | `0x5d3dc0` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x5d3dc0` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000802, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x5d3dc0` | **PTRSUB** | `(unique, 0x10001351, 8)` | `(unique, 0x10000efc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x5d3dc0` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(unique, 0x10001351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5d3dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x5d3dc4` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5d3dc4` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000812, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5d3dc4` | **PTRSUB** | `(unique, 0x10001361, 8)` | `(unique, 0x10000f0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x5d3dc4` | **PTRSUB** | `(unique, 0x100014b1, 8)` | `(unique, 0x10001361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5d3dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5d3dc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f1c, 8)` | Load value from memory address |
| 578 | `0x5d3dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5d3dc8` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5d3dc8` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(unique, 0x1000082a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5d3dcc` | **PTRSUB** | `(unique, 0x10001575, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5d3dcc` | **PTRSUB** | `(unique, 0x1000157d, 8)` | `(unique, 0x10001575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5d3dcc` | **PTRSUB** | `(unique, 0x10001585, 8)` | `(unique, 0x1000157d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x5d3dcc` | **PTRSUB** | `(unique, 0x1000158d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5d3dcc` | **PTRSUB** | `(unique, 0x10001595, 8)` | `(unique, 0x1000158d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x5d3dcc` | **PTRSUB** | `(unique, 0x1000159d, 8)` | `(unique, 0x10001595, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5d3dcc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001585, 8)` | Load value from memory address |
| 588 | `0x5d3dcc` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000159d, 8)` | Load value from memory address |
| 589 | `0x5d3dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x5d3dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 591 | `0x5d3dd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 592 | `0x5d3dd8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001751, 8), (unique, 0x10001759, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x5d3dd8` | **COPY** | `(unique, 0x10001751, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 594 | `0x5d3dd8` | **COPY** | `(unique, 0x10001759, 8)` | `(unique, 0x1000181c, 8)` | Direct copy/assignment of a value |
| 595 | `0x5d3dd8` | **CAST** | `(unique, 0x1000181c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 596 | `0x5d3ddc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001379, 8)` | Load value from memory address |
| 597 | `0x5d3ddc` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5d3ddc` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(unique, 0x1000084a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5d3ddc` | **PTRSUB** | `(unique, 0x10001379, 8)` | `(unique, 0x10000f34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5d3de0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10001824, 8)` | Load value from memory address |
| 601 | `0x5d3de0` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5d3de0` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(unique, 0x10000852, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x5d3de0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f3c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5d3de0` | **CAST** | `(unique, 0x10001824, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 605 | `0x5d3de8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 606 | `0x5d3dec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x1000182c, 4)` | Floating-point subtraction |
| 607 | `0x5d3dec` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x10001838, 4)` | Floating-point subtraction |
| 608 | `0x5d3dec` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 609 | `0x5d3dec` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100015a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 610 | `0x5d3dec` | **INT_RIGHT** | `(unique, 0x100015a5, 8)` | `(unique, 0x10001830, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 611 | `0x5d3dec` | **CAST** | `(unique, 0x1000182c, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 612 | `0x5d3dec` | **CAST** | `(unique, 0x10001830, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 613 | `0x5d3dec` | **CAST** | `(unique, 0x10001838, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 614 | `0x5d3df4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 615 | `0x5d3df4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 616 | `0x5d3df8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 617 | `0x5d3df8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 618 | `0x5d3e00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 619 | `0x5d3e04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f99999a, 4)` | Floating-point less-than |
| 620 | `0x5d3e08` | **CBRANCH** | `` | `(ram, 0x5d3e3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 621 | `0x5d3e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 622 | `0x5d3e10` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5d3e10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5d3e10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5d3e10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5d3e10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5d3e10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5d3e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5d3e10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5d3e14` | **CALL** | `` | `(ram, 0x32cbe0, 8), (register, 0x4000, 8)` | Direct function call |
| 631 | `0x5d3e14` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5d3e14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5d3e14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5d3e14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5d3e14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5d3e14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5d3e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5d3e14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5d3e1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 640 | `0x5d3e1c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5d3e1c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5d3e1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5d3e1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5d3e1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5d3e1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5d3e1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5d3e1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5d3e1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5d3e28` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 650 | `0x5d3e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5d3e38` | **CALL** | `` | `(ram, 0x5d48e0, 8), (unique, 0x1000046a, 8), (unique, 0x1000183c, 8),...` | Direct function call |
| 652 | `0x5d3e38` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 653 | `0x5d3e38` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5d3e38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5d3e38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5d3e38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5d3e38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5d3e38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5d3e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5d3e38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5d3e38` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x5d3e38` | **CAST** | `(unique, 0x1000183c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 663 | `0x5d3e3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 664 | `0x5d3e3c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5d3e3c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5d3e3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5d3e3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5d3e3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5d3e3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5d3e3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5d3e3c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5d3e3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5d3e3c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5d3e3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5d3e3c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5d3e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5d3e3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5d3e3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5d3e3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5d3e3c` | **COPY** | `(unique, 0x100016b5, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 681 | `0x5d3e40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 682 | `0x5d3e44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 683 | `0x5d3e44` | **CBRANCH** | `` | `(ram, 0x5d3f7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 684 | `0x5d3e54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 685 | `0x5d3e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x5d3e58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 687 | `0x5d3e58` | **CBRANCH** | `` | `(ram, 0x5d3f7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 688 | `0x5d3e64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 689 | `0x5d3e6c` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x100003af, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 690 | `0x5d3e70` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 691 | `0x5d3e78` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x100003b7, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 692 | `0x5d3e78` | **COPY** | `(unique, 0x10001779, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 693 | `0x5d3e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 694 | `0x5d3e7c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5d3e7c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x5d3e7c` | **MULTIEQUAL** | `(unique, 0x100003af, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5d3e7c` | **MULTIEQUAL** | `(unique, 0x100003b7, 8)` | `(unique, 0x10001779, 8), (unique, 0x10001781, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5d3e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5d3e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5d3e7c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5d3e7c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5d3e7c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5d3e7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5d3e7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5d3e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x5d3e80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x5d3e80` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 708 | `0x5d3e84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001844, 1)` | Signed integer less-than (<) |
| 709 | `0x5d3e84` | **CBRANCH** | `` | `(ram, 0x5d3f6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x5d3e84` | **CAST** | `(unique, 0x10001844, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 711 | `0x5d3e88` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000087a, 8)` | Load value from memory address |
| 712 | `0x5d3e88` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x100016b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x5d3e8c` | **PTRADD** | `(unique, 0x10000f4c, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x5d3e8c` | **PTRSUB** | `(unique, 0x10000f54, 8)` | `(unique, 0x10000f4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x5d3e8c` | **PTRADD** | `(unique, 0x10001845, 8)` | `(unique, 0x10000f54, 8), (unique, 0x100003b7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x5d3e8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001845, 8)` | Type cast without changing bit representation |
| 717 | `0x5d3e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 718 | `0x5d3e90` | **CBRANCH** | `` | `(ram, 0x5d3f6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 719 | `0x5d3e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 720 | `0x5d3e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x5d3e98` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 722 | `0x5d3e98` | **CBRANCH** | `` | `(ram, 0x5d3f6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 723 | `0x5d3e9c` | **PTRADD** | `(unique, 0x10000f64, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x5d3e9c` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10000f64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x5d3e9c` | **PTRADD** | `(unique, 0x1000184d, 8)` | `(unique, 0x10000f6c, 8), (unique, 0x100003b7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x5d3e9c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000184d, 8)` | Type cast without changing bit representation |
| 727 | `0x5d3ea0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 728 | `0x5d3ea0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x5d3ea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x197, 2)` | Integer inequality comparison (!=) |
| 730 | `0x5d3ea8` | **CBRANCH** | `` | `(ram, 0x5d3f6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 731 | `0x5d3eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 732 | `0x5d3eac` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5d3eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000892, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x5d3eb0` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5d3eb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x5d3eb4` | **PTRSUB** | `(unique, 0x100015ad, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x5d3eb4` | **PTRSUB** | `(unique, 0x100015b5, 8)` | `(unique, 0x100015ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x5d3eb4` | **PTRSUB** | `(unique, 0x100015bd, 8)` | `(unique, 0x100015b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x5d3eb4` | **PTRSUB** | `(unique, 0x100015c5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x5d3eb4` | **PTRSUB** | `(unique, 0x100015cd, 8)` | `(unique, 0x100015c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x5d3eb4` | **PTRSUB** | `(unique, 0x100015d5, 8)` | `(unique, 0x100015cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x5d3eb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100015bd, 8)` | Load value from memory address |
| 743 | `0x5d3eb4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100015d5, 8)` | Load value from memory address |
| 744 | `0x5d3eb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f9c, 8)` | Load value from memory address |
| 745 | `0x5d3eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5d3eb8` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5d3eb8` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x100008ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5d3ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5d3ec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 750 | `0x5d3ec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 751 | `0x5d3ec4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001721, 8), (unique, 0x10001729, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x5d3ec4` | **COPY** | `(unique, 0x10001721, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 753 | `0x5d3ec4` | **COPY** | `(unique, 0x10001729, 8)` | `(unique, 0x10001855, 8)` | Direct copy/assignment of a value |
| 754 | `0x5d3ec4` | **CAST** | `(unique, 0x10001855, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 755 | `0x5d3ec8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000185d, 8)` | Load value from memory address |
| 756 | `0x5d3ec8` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5d3ec8` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(unique, 0x100008da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5d3ec8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000fa4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5d3ec8` | **CAST** | `(unique, 0x1000185d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 760 | `0x5d3ecc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001399, 8)` | Load value from memory address |
| 761 | `0x5d3ecc` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x5d3ecc` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(unique, 0x100008ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x5d3ecc` | **PTRSUB** | `(unique, 0x10001399, 8)` | `(unique, 0x10000fb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x5d3ed0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x10001865, 4)` | Floating-point subtraction |
| 765 | `0x5d3ed0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x10001871, 4)` | Floating-point subtraction |
| 766 | `0x5d3ed0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 767 | `0x5d3ed0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100015dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 768 | `0x5d3ed0` | **INT_RIGHT** | `(unique, 0x100015dd, 8)` | `(unique, 0x10001869, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 769 | `0x5d3ed0` | **CAST** | `(unique, 0x10001865, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 770 | `0x5d3ed0` | **CAST** | `(unique, 0x10001869, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 771 | `0x5d3ed0` | **CAST** | `(unique, 0x10001871, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 772 | `0x5d3ed4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 773 | `0x5d3ed8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 774 | `0x5d3ed8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 775 | `0x5d3edc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 776 | `0x5d3edc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 777 | `0x5d3ee4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 778 | `0x5d3ee8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 779 | `0x5d3eec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 780 | `0x5d3ef0` | **CBRANCH** | `` | `(ram, 0x5d3f6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 781 | `0x5d3ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001875, 8)` | Load value from memory address |
| 782 | `0x5d3ef8` | **INT_ADD** | `(unique, 0x10000fc4, 8)` | `(unique, 0x100003b7, 8), (const, 0x738, 8)` | Integer addition |
| 783 | `0x5d3ef8` | **PTRADD** | `(unique, 0x10000fcc, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x5d3ef8` | **PTRSUB** | `(unique, 0x10000fd4, 8)` | `(unique, 0x10000fcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x5d3ef8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000fd4, 8), (unique, 0x10000fc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x5d3ef8` | **CAST** | `(unique, 0x10001875, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 787 | `0x5d3efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 788 | `0x5d3f00` | **CBRANCH** | `` | `(ram, 0x5d3f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 789 | `0x5d3f08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 790 | `0x5d3f08` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5d3f08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5d3f08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5d3f08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5d3f08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5d3f08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5d3f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5d3f08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5d3f0c` | **CALL** | `` | `(ram, 0x32cbe0, 8), (register, 0x4000, 8)` | Direct function call |
| 799 | `0x5d3f0c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5d3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5d3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5d3f0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5d3f0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5d3f0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5d3f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5d3f0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5d3f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 808 | `0x5d3f14` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5d3f14` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5d3f14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5d3f14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5d3f14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5d3f14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5d3f14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5d3f14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5d3f14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5d3f18` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 818 | `0x5d3f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x5d3f2c` | **CALL** | `` | `(ram, 0x5d48e0, 8), (unique, 0x10000472, 8), (unique, 0x1000187d, 8),...` | Direct function call |
| 820 | `0x5d3f2c` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 821 | `0x5d3f2c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5d3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5d3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5d3f2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5d3f2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5d3f2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5d3f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5d3f2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5d3f2c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5d3f2c` | **CAST** | `(unique, 0x1000187d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 831 | `0x5d3f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001885, 8)` | Load value from memory address |
| 832 | `0x5d3f30` | **PTRADD** | `(unique, 0x10000fe4, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x5d3f30` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(unique, 0x10000fe4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5d3f30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000fec, 8), (unique, 0x100003b7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x5d3f30` | **CAST** | `(unique, 0x10001885, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 836 | `0x5d3f34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ffc, 8)` | Load value from memory address |
| 837 | `0x5d3f34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 838 | `0x5d3f34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x5d3f34` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x5d3f34` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x5d3f34` | **PTRSUB** | `(unique, 0x10000ffc, 8)` | `(unique, 0x10000902, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x5d3f34` | **PTRSUB** | `(unique, 0x10001004, 8)` | `(unique, 0x1000090a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x5d3f34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001004, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x5d3f3c` | **INT_ADD** | `(unique, 0x1000188d, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Integer addition |
| 845 | `0x5d3f3c` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 846 | `0x5d3f3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000188d, 8)` | Type cast without changing bit representation |
| 847 | `0x5d3f40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321980, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 848 | `0x5d3f40` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5d3f40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5d3f40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5d3f40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5d3f40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5d3f40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5d3f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5d3f40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5d3f44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0xd, 4)` | Integer addition |
| 857 | `0x5d3f50` | **CALLIND** | `` | `(register, 0x40e0, 8), (unique, 0x24100, 8), (unique, 0x22f00, 4), (c...` | Indirect (virtual/computed) function call |
| 858 | `0x5d3f50` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5d3f50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5d3f50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5d3f50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5d3f50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5d3f50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5d3f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5d3f50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5d3f54` | **BRANCH** | `` | `(ram, 0x5d3f6c, 1)` | Unconditional jump to target address |
| 867 | `0x5d3f58` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 868 | `0x5d3f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x5d3f68` | **CALL** | `` | `(ram, 0x5d48e0, 8), (unique, 0x1000047a, 8), (unique, 0x24100, 8), (r...` | Direct function call |
| 870 | `0x5d3f68` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 871 | `0x5d3f68` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5d3f68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5d3f68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5d3f68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5d3f68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5d3f68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5d3f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5d3f68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5d3f68` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x5d3f6c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x5d3f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x5d3f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x5d3f6c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x5d3f6c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x5d3f6c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x5d3f6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x5d3f6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x5d3f70` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 889 | `0x5d3f78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 890 | `0x5d3f78` | **CBRANCH** | `` | `(ram, 0x5d3e7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 891 | `0x5d3f78` | **COPY** | `(unique, 0x10001781, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 892 | `0x5d3f7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 893 | `0x5d3f7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5d3f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x5d3f7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5d3f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x5d3f7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5d3f7c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5d3f7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5d3f7c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x5d3f7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5d3f7c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x5d3f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5d3f7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5d3f7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5d3f7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x5d3f7c` | **COPY** | `(unique, 0x100016bd, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 908 | `0x5d3f80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 909 | `0x5d3f84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 910 | `0x5d3f84` | **CBRANCH** | `` | `(ram, 0x5d4034, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 911 | `0x5d3f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 912 | `0x5d3f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x5d3f98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 914 | `0x5d3f98` | **CBRANCH** | `` | `(ram, 0x5d4034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 915 | `0x5d3f9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 916 | `0x5d3fa4` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x100003bf, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 917 | `0x5d3fa8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 918 | `0x5d3fac` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x100003c7, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 919 | `0x5d3fb0` | **COPY** | `(unique, 0x10001789, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 920 | `0x5d3fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 921 | `0x5d3fb4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x5d3fb4` | **MULTIEQUAL** | `(unique, 0x100003bf, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x5d3fb4` | **MULTIEQUAL** | `(unique, 0x100003c7, 8)` | `(unique, 0x10001789, 8), (unique, 0x10001791, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x5d3fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x5d3fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5d3fb4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x5d3fb4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x5d3fb4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x5d3fb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x5d3fb4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x5d3fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x5d3fb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 933 | `0x5d3fb8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 934 | `0x5d3fbc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001895, 1)` | Signed integer less-than (<) |
| 935 | `0x5d3fbc` | **CBRANCH** | `` | `(ram, 0x5d4024, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 936 | `0x5d3fbc` | **CAST** | `(unique, 0x10001895, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 937 | `0x5d3fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000932, 8)` | Load value from memory address |
| 938 | `0x5d3fc0` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x100016bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x5d3fc4` | **PTRADD** | `(unique, 0x10001014, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 940 | `0x5d3fc4` | **PTRSUB** | `(unique, 0x1000101c, 8)` | `(unique, 0x10001014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x5d3fc4` | **PTRADD** | `(unique, 0x10001896, 8)` | `(unique, 0x1000101c, 8), (unique, 0x100003c7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x5d3fc4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001896, 8)` | Type cast without changing bit representation |
| 943 | `0x5d3fc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 944 | `0x5d3fc8` | **CBRANCH** | `` | `(ram, 0x5d4024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 945 | `0x5d3fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 946 | `0x5d3fcc` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x5d3fcc` | **PTRSUB** | `(unique, 0x1000102c, 8)` | `(unique, 0x1000093a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x5d3fcc` | **PTRSUB** | `(unique, 0x100013a9, 8)` | `(unique, 0x1000102c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x5d3fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x5d3fd0` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x5d3fd0` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(unique, 0x1000094a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x5d3fd0` | **PTRSUB** | `(unique, 0x100013b9, 8)` | `(unique, 0x1000103c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x5d3fd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x5d3fd4` | **PTRSUB** | `(unique, 0x100015e5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x5d3fd4` | **PTRSUB** | `(unique, 0x100015ed, 8)` | `(unique, 0x100015e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x5d3fd4` | **PTRSUB** | `(unique, 0x100015f5, 8)` | `(unique, 0x100015ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5d3fd4` | **PTRSUB** | `(unique, 0x100015fd, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x5d3fd4` | **PTRSUB** | `(unique, 0x10001605, 8)` | `(unique, 0x100015fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x5d3fd4` | **PTRSUB** | `(unique, 0x1000160d, 8)` | `(unique, 0x10001605, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x5d3fd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100015f5, 8)` | Load value from memory address |
| 961 | `0x5d3fd4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000160d, 8)` | Load value from memory address |
| 962 | `0x5d3fd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000105c, 8)` | Load value from memory address |
| 963 | `0x5d3fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x5d3fd8` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x5d3fd8` | **PTRSUB** | `(unique, 0x1000105c, 8)` | `(unique, 0x10000972, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5d3fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x5d3fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 968 | `0x5d3fe4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 969 | `0x5d3fe4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001741, 8), (unique, 0x10001749, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x5d3fe4` | **COPY** | `(unique, 0x10001741, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 971 | `0x5d3fe4` | **COPY** | `(unique, 0x10001749, 8)` | `(unique, 0x1000189e, 8)` | Direct copy/assignment of a value |
| 972 | `0x5d3fe4` | **CAST** | `(unique, 0x1000189e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 973 | `0x5d3fe8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100018a6, 8)` | Load value from memory address |
| 974 | `0x5d3fe8` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x5d3fe8` | **PTRSUB** | `(unique, 0x10001064, 8)` | `(unique, 0x10000982, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x5d3fe8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001064, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x5d3fe8` | **CAST** | `(unique, 0x100018a6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 978 | `0x5d3fec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100013d9, 8)` | Load value from memory address |
| 979 | `0x5d3fec` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5d3fec` | **PTRSUB** | `(unique, 0x10001074, 8)` | `(unique, 0x10000992, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x5d3fec` | **PTRSUB** | `(unique, 0x100013d9, 8)` | `(unique, 0x10001074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x5d3ff0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x100018ae, 4)` | Floating-point subtraction |
| 983 | `0x5d3ff0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x100018ba, 4)` | Floating-point subtraction |
| 984 | `0x5d3ff0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 985 | `0x5d3ff0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10001615, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 986 | `0x5d3ff0` | **INT_RIGHT** | `(unique, 0x10001615, 8)` | `(unique, 0x100018b2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 987 | `0x5d3ff0` | **CAST** | `(unique, 0x100018ae, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 988 | `0x5d3ff0` | **CAST** | `(unique, 0x100018b2, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 989 | `0x5d3ff0` | **CAST** | `(unique, 0x100018ba, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 990 | `0x5d3ff4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 991 | `0x5d3ff8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 992 | `0x5d3ff8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 993 | `0x5d3ffc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 994 | `0x5d3ffc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 995 | `0x5d4004` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 996 | `0x5d4008` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 997 | `0x5d400c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 998 | `0x5d4010` | **CBRANCH** | `` | `(ram, 0x5d4024, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 999 | `0x5d4018` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1000 | `0x5d4018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x5d401c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x41c00000, 4)` | Floating-point multiplication |
| 1002 | `0x5d4020` | **CALL** | `` | `(ram, 0x3222a0, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 1003 | `0x5d4020` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5d4020` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5d4020` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5d4020` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5d4020` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5d4020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5d4020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5d4024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x5d4024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x5d4024` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x5d4024` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x5d4024` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x5d4024` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x5d4024` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x5d4028` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1018 | `0x5d4030` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1019 | `0x5d4030` | **CBRANCH** | `` | `(ram, 0x5d3fb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x5d4030` | **COPY** | `(unique, 0x10001791, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1021 | `0x5d4034` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1022 | `0x5d4034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x5d4034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5d4034` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x5d4034` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x5d4034` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x5d4034` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x5d4034` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x5d4034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x5d403c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 1031 | `0x5d403c` | **CBRANCH** | `` | `(ram, 0x5d410c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x5d4040` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1033 | `0x5d4040` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5d4040` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5d4040` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5d4040` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5d4040` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5d4040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5d4040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5d4044` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 1041 | `0x5d4048` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1042 | `0x5d4048` | **CBRANCH** | `` | `(ram, 0x5d410c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x5d4054` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1044 | `0x5d4054` | **COPY** | `(unique, 0x10000446, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1045 | `0x5d4058` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1046 | `0x5d4058` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x5d4058` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000446, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x5d4058` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x5d4058` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x5d4058` | **PTRSUB** | `(unique, 0x1000107c, 8)` | `(unique, 0x100009aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5d4058` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000107c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x5d405c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 1053 | `0x5d4060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer inequality comparison (!=) |
| 1054 | `0x5d4064` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Bitwise AND |
| 1055 | `0x5d4064` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1056 | `0x5d4068` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | Integer addition |
| 1057 | `0x5d406c` | **CBRANCH** | `` | `(ram, 0x5d4058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1058 | `0x5d4074` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23d00, 4), (const, 0x19, 4)` | Signed integer less-than (<) |
| 1059 | `0x5d4074` | **CBRANCH** | `` | `(ram, 0x5d410c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x5d4078` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1061 | `0x5d4078` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5d4078` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5d4078` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5d4078` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5d4078` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5d4078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5d4078` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5d4084` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1069 | `0x5d4090` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1070 | `0x5d4094` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1071 | `0x5d4094` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1072 | `0x5d4098` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1073 | `0x5d4098` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5d4098` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5d4098` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5d4098` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5d4098` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5d4098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5d4098` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5d409c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1081 | `0x5d40a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1082 | `0x5d40a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1083 | `0x5d40a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1084 | `0x5d40a8` | **PTRSUB** | `(unique, 0x100018be, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x5d40a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100018be, 8)` | Type cast without changing bit representation |
| 1086 | `0x5d40b0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1087 | `0x5d40b4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1088 | `0x5d40b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5d40b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000179d, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5d40b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5d40b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5d40b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5d40b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5d40b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5d40b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5d40b4` | **COPY** | `(unique, 0x1000179d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1097 | `0x5d40b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1098 | `0x5d40b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5d40b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5d40b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5d40b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5d40b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5d40b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5d40b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5d40b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5d40c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000108c, 8)` | Load value from memory address |
| 1107 | `0x5d40c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x5d40c0` | **PTRSUB** | `(unique, 0x100009ca, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x5d40c0` | **PTRSUB** | `(unique, 0x1000108c, 8)` | `(unique, 0x100009ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x5d40c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1111 | `0x5d40c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1112 | `0x5d40c8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1113 | `0x5d40d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 1114 | `0x5d40d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1115 | `0x5d40d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1116 | `0x5d40d4` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x5d40d4` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(unique, 0x100009d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x5d40d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001094, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x5d40dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 1120 | `0x5d40dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1121 | `0x5d40e0` | **PIECE** | `(unique, 0x100018c6, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1122 | `0x5d40e0` | **CAST** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100018c6, 8)` | Type cast without changing bit representation |
| 1123 | `0x5d40e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1124 | `0x5d40e4` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x5d40e4` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(unique, 0x100009e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x5d40e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x5d40ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1128 | `0x5d40ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1129 | `0x5d40f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1130 | `0x5d40f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1131 | `0x5d40f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x5d40fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100018ce, 8)` | Load value from memory address |
| 1133 | `0x5d40fc` | **CAST** | `(unique, 0x100018ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1134 | `0x5d4100` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 1135 | `0x5d4104` | **INT_RIGHT** | `(unique, 0x10000397, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1136 | `0x5d4104` | **INT_AND** | `(unique, 0x100003df, 1)` | `(unique, 0x10000397, 1), (const, 0x1, 1)` | Bitwise AND |
| 1137 | `0x5d4108` | **CALL** | `` | `(ram, 0x5d4c6c, 8), (VARIABLE, 0x0, 12), (unique, 0x22f00, 1), (const...` | Direct function call |
| 1138 | `0x5d4108` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1139 | `0x5d4108` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1140 | `0x5d4108` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5d4108` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001799, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5d4108` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5d4108` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5d4108` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5d4108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5d4108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5d4108` | **COPY** | `(unique, 0x10001799, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1148 | `0x5d4108` | **CAST** | `(unique, 0x100018d6, 1)` | `(unique, 0x100003df, 1)` | Type cast without changing bit representation |
| 1149 | `0x5d410c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1150 | `0x5d410c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5d410c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5d410c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5d410c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5d410c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5d410c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5d410c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5d410c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x5d4118` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1159 | `0x5d4118` | **CBRANCH** | `` | `(ram, 0x5d4130, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x5d411c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1161 | `0x5d411c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x5d4120` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1163 | `0x5d4120` | **CBRANCH** | `` | `(ram, 0x5d4130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x5d4124` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1165 | `0x5d4124` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5d4124` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5d4124` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5d4124` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5d4124` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5d4124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5d4124` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5d4128` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 1173 | `0x5d412c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1174 | `0x5d412c` | **CBRANCH** | `` | `(ram, 0x5d4180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1175 | `0x5d4130` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1176 | `0x5d4130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5d4130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5d4130` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5d4130` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5d4130` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5d4130` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5d4130` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5d4130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x5d4134` | **INT_NOTEQUAL** | `(unique, 0x10001221, 1)` | `(unique, 0x10001219, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1185 | `0x5d4134` | **CBRANCH** | `` | `(ram, 0x5d43bc, 1), (unique, 0x10001221, 1)` | Conditional branch based on boolean condition |
| 1186 | `0x5d4134` | **MULTIEQUAL** | `(unique, 0x10001219, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x5d4134` | **MULTIEQUAL** | `(unique, 0x10001222, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5d4134` | **MULTIEQUAL** | `(unique, 0x1000122a, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x5d4134` | **MULTIEQUAL** | `(unique, 0x1000122e, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x5d4134` | **MULTIEQUAL** | `(unique, 0x10001236, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x5d4134` | **MULTIEQUAL** | `(unique, 0x1000123e, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x5d4134` | **MULTIEQUAL** | `(unique, 0x10001246, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x5d4134` | **MULTIEQUAL** | `(unique, 0x1000124a, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x5d4140` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1195 | `0x5d4140` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x5d4150` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1197 | `0x5d4150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x5d415c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49300, 4), (unique, 0x10001246, 4)` | Integer subtraction |
| 1199 | `0x5d4160` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 1200 | `0x5d4160` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1201 | `0x5d4164` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1202 | `0x5d4168` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1203 | `0x5d416c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1204 | `0x5d4170` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x455ac000, 4)` | Floating-point division |
| 1205 | `0x5d4174` | **CALLOTHER** | `(unique, 0x10001931, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1206 | `0x5d4174` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001931, 4)` | Type cast without changing bit representation |
| 1207 | `0x5d4178` | **CALL** | `` | `(ram, 0x32b990, 8), (unique, 0x10001219, 8), (const, 0x1, 1), (regist...` | Direct function call |
| 1208 | `0x5d4178` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10001222, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5d4178` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000122a, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5d4178` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000122e, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5d4178` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10001236, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5d4178` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x1000123e, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5d4178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001246, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5d4178` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000124a, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5d417c` | **BRANCH** | `` | `(ram, 0x5d43c0, 1)` | Unconditional jump to target address |
| 1216 | `0x5d4180` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1217 | `0x5d4180` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5d4180` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5d4180` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5d4180` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5d4180` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5d4180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5d4180` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5d4194` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1225 | `0x5d41a0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1226 | `0x5d41a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1227 | `0x5d41a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 1228 | `0x5d41ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1229 | `0x5d41b4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1230 | `0x5d41b4` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x5d41b4` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x5d41b4` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000a22, 8), (unique, 0x6db00, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1233 | `0x5d41b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1234 | `0x5d41bc` | **CBRANCH** | `` | `(ram, 0x5d4130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1235 | `0x5d41c0` | **LOAD** | `(unique, 0x1000161d, 56)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1236 | `0x5d41c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100018d7, 56), (const, 0x3, 56)` | Bitwise AND |
| 1237 | `0x5d41c4` | **CAST** | `(unique, 0x100018d7, 56)` | `(unique, 0x1000161d, 56)` | Type cast without changing bit representation |
| 1238 | `0x5d41c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000190f, 1), (const, 0x1, 56)` | Integer inequality comparison (!=) |
| 1239 | `0x5d41c8` | **CAST** | `(unique, 0x1000190f, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 1240 | `0x5d41cc` | **CBRANCH** | `` | `(ram, 0x5d4130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x5d41d0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1242 | `0x5d41d0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1243 | `0x5d41d0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1244 | `0x5d41d0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1245 | `0x5d41d0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1246 | `0x5d41d0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1247 | `0x5d41d0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1248 | `0x5d41d0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1249 | `0x5d41dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1250 | `0x5d41dc` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x5d41dc` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x5d41dc` | **PTRADD** | `(unique, 0x100010bc, 8)` | `(unique, 0x10000c3a, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1253 | `0x5d41dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010bc, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x5d41e8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1255 | `0x5d41e8` | **CBRANCH** | `` | `(ram, 0x5d4130, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1256 | `0x5d41f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100010cc, 8)` | Load value from memory address |
| 1257 | `0x5d41f0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x5d41f0` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x5d41f0` | **PTRSUB** | `(unique, 0x100010cc, 8)` | `(unique, 0x10000a42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x5d41fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100014d1, 8)` | Load value from memory address |
| 1261 | `0x5d41fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1262 | `0x5d41fc` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x5d41fc` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x5d41fc` | **PTRSUB** | `(unique, 0x10000c4a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x5d41fc` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x5d41fc` | **PTRADD** | `(unique, 0x100010d4, 8)` | `(unique, 0x10000c4a, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x5d41fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x5d41fc` | **PTRADD** | `(unique, 0x100010e4, 8)` | `(unique, 0x10000c5a, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x5d41fc` | **PTRSUB** | `(unique, 0x100010ec, 8)` | `(unique, 0x100010e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x5d41fc` | **PTRSUB** | `(unique, 0x100013f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x5d41fc` | **PTRSUB** | `(unique, 0x100013f9, 8)` | `(unique, 0x100010ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x5d41fc` | **PTRSUB** | `(unique, 0x100014d1, 8)` | `(unique, 0x100013f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x5d41fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x5d4200` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1275 | `0x5d4200` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1276 | `0x5d4200` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x5d4200` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x5d4200` | **PTRSUB** | `(unique, 0x100010fc, 8)` | `(unique, 0x10000a5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x5d4200` | **PTRSUB** | `(unique, 0x1000110c, 8)` | `(unique, 0x10000a6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x5d4200` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x5d4200` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000110c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x5d4204` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1283 | `0x5d4204` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x5d4204` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x5d4204` | **PTRADD** | `(unique, 0x1000111c, 8)` | `(unique, 0x10000c6a, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1286 | `0x5d4204` | **PTRSUB** | `(unique, 0x10001124, 8)` | `(unique, 0x1000111c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x5d4204` | **PTRSUB** | `(unique, 0x10001419, 8)` | `(unique, 0x10001124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x5d4204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001419, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x5d4208` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1290 | `0x5d420c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1291 | `0x5d4210` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1292 | `0x5d4214` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1293 | `0x5d4218` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1294 | `0x5d4218` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1295 | `0x5d421c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1296 | `0x5d421c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1297 | `0x5d4220` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 1298 | `0x5d4228` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40600000, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 1299 | `0x5d422c` | **CBRANCH** | `` | `(ram, 0x5d4130, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1300 | `0x5d423c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1301 | `0x5d423c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x5d4244` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1303 | `0x5d4248` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1304 | `0x5d424c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1305 | `0x5d4250` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 1306 | `0x5d4250` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1307 | `0x5d4254` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1308 | `0x5d4258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 1309 | `0x5d4258` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1310 | `0x5d425c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 1311 | `0x5d425c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1312 | `0x5d4260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1313 | `0x5d4260` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5d4260` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5d4260` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5d4260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5d4260` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5d4260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x5d4264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001134, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1320 | `0x5d4264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1321 | `0x5d4264` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5d4264` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5d4264` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5d4264` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5d4264` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5d4264` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5d4264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5d4264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5d4264` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5d4264` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5d4264` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x5d4264` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x5d4264` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x5d4264` | **PTRSUB** | `(unique, 0x10001134, 8)` | `(unique, 0x10000a9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x5d4264` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(unique, 0x10000aa2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x5d4264` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000113c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x5d4268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1338 | `0x5d4268` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5d4268` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5d4268` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5d4268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5d4268` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5d4268` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x5d4268` | **PTRSUB** | `(unique, 0x1000114c, 8)` | `(unique, 0x10000ab2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x5d4268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000114c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x5d4274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1347 | `0x5d4274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x5d427c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1349 | `0x5d427c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x5d4284` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b58, 4)` | Integer addition |
| 1351 | `0x5d428c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1352 | `0x5d428c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x5d428c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016c9, 4), (unique, 0x100016cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5d428c` | **COPY** | `(unique, 0x100016c9, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1355 | `0x5d428c` | **COPY** | `(unique, 0x100016cd, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 1356 | `0x5d4290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1357 | `0x5d4290` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5d4290` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5d4290` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5d4290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5d4290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5d4290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x5d4294` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1364 | `0x5d4294` | **CBRANCH** | `` | `(ram, 0x5d42a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1365 | `0x5d4298` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1366 | `0x5d4298` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5d4298` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5d4298` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5d4298` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5d4298` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5d4298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5d4298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5d429c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1374 | `0x5d429c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x5d42a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1376 | `0x5d42a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5d42a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5d42a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5d42a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5d42a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5d42a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x5d42a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x5d42a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x5d42a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x5d42a4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x5d42a4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x5d42a4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x5d42a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x5d42a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x5d42b4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c9, 8)` | Direct copy/assignment of a value |
| 1391 | `0x5d42b8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c0, 8)` | Direct copy/assignment of a value |
| 1392 | `0x5d42c4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x846c00, 8)` | Direct copy/assignment of a value |
| 1393 | `0x5d42c8` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1394 | `0x5d42c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 1395 | `0x5d42c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100016f1, 8), (unique, 0x100016f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x5d42c8` | **COPY** | `(unique, 0x100016f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1397 | `0x5d42c8` | **COPY** | `(unique, 0x100016f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1398 | `0x5d42d0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1399 | `0x5d42d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1400 | `0x5d42d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100016e1, 8), (unique, 0x100016e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x5d42d0` | **COPY** | `(unique, 0x100016e1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 1402 | `0x5d42d0` | **COPY** | `(unique, 0x100016e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1403 | `0x5d42e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000044a, 8), (unique, 0x3b500, 8), (u...` | Direct function call |
| 1404 | `0x5d42e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5d42e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5d42e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5d42e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5d42e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5d42e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5d42e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5d42e0` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x5d42e0` | **PTRSUB** | `(unique, 0x10001910, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1413 | `0x5d42e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1414 | `0x5d42e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5d42e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5d42e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5d42e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5d42e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5d42e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x5d42e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1421 | `0x5d42e8` | **CBRANCH** | `` | `(ram, 0x5d42f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x5d42ec` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 1423 | `0x5d42ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5d42ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5d42ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5d42ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5d42ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5d42ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5d42ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5d42f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x5d42f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x5d42f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x5d42f0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x5d42f0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x5d42f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x5d42f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x5d42f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1438 | `0x5d42f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x5d42fc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1440 | `0x5d42fc` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x5d42fc` | **PTRSUB** | `(unique, 0x10000c7a, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x5d42fc` | **PTRADD** | `(unique, 0x1000115c, 8)` | `(unique, 0x10000c7a, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1443 | `0x5d42fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000115c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x5d4304` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | Signed integer less-than-or-equal (<=) |
| 1445 | `0x5d4304` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1446 | `0x5d4304` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100016d1, 8), (unique, 0x100016d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x5d4304` | **COPY** | `(unique, 0x100016d1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1448 | `0x5d4304` | **COPY** | `(unique, 0x100016d9, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1449 | `0x5d4308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1450 | `0x5d4308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x5d430c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1452 | `0x5d430c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5d430c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5d430c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5d430c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5d430c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5d430c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x5d4310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001918, 8)` | Load value from memory address |
| 1459 | `0x5d4310` | **CAST** | `(unique, 0x10001918, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1460 | `0x5d4314` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003a5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1461 | `0x5d4314` | **CBRANCH** | `` | `(ram, 0x5d4130, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1462 | `0x5d4314` | **INT_AND** | `(unique, 0x100003a5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1463 | `0x5d4320` | **INT_AND** | `(unique, 0x100003cf, 1)` | `(unique, 0x4a100, 1), (const, 0xe6, 1)` | Bitwise AND |
| 1464 | `0x5d4328` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100003cf, 1), (const, 0x10, 1)` | Bitwise OR |
| 1465 | `0x5d432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1466 | `0x5d432c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5d432c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5d432c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5d432c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5d432c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5d432c` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x5d432c` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x5d432c` | **PTRADD** | `(unique, 0x1000116c, 8)` | `(unique, 0x10000c8a, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1474 | `0x5d432c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000116c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x5d4330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001920, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1476 | `0x5d4330` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5d4330` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5d4330` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5d4330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5d4330` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5d4330` | **CAST** | `(unique, 0x10001920, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1482 | `0x5d4334` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1483 | `0x5d4334` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x5d4334` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x5d4334` | **PTRADD** | `(unique, 0x1000117c, 8)` | `(unique, 0x10000c9a, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1486 | `0x5d4334` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000117c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x5d4338` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1488 | `0x5d4338` | **CBRANCH** | `` | `(ram, 0x5d4344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1489 | `0x5d433c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1490 | `0x5d433c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5d433c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5d433c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5d433c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5d433c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5d433c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5d433c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5d4340` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 1498 | `0x5d4340` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5d4340` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5d4340` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5d4340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5d4340` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5d4344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5d4344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5d4344` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x5d4344` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x5d4344` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x5d4344` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x5d4344` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x5d434c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1511 | `0x5d434c` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x5d434c` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x5d434c` | **PTRADD** | `(unique, 0x1000118c, 8)` | `(unique, 0x10000caa, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1514 | `0x5d434c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000118c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x5d4350` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1516 | `0x5d4350` | **CBRANCH** | `` | `(ram, 0x5d4130, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1517 | `0x5d4354` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1518 | `0x5d4354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x5d4358` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001928, 1), (const, 0x7, 1)` | Bitwise AND |
| 1520 | `0x5d4358` | **CAST** | `(unique, 0x10001928, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1521 | `0x5d435c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1522 | `0x5d4360` | **CBRANCH** | `` | `(ram, 0x5d4398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1523 | `0x5d4364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1524 | `0x5d4368` | **CBRANCH** | `` | `(ram, 0x5d43a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1525 | `0x5d436c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1526 | `0x5d4370` | **BRANCH** | `` | `(ram, 0x5d439c, 1)` | Unconditional jump to target address |
| 1527 | `0x5d4374` | **PTRSUB** | `(unique, 0x10000b3a, 8)` | `(register, 0x40a8, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x5d4374` | **PTRADD** | `(unique, 0x100019b3, 8)` | `(unique, 0x10000b3a, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1529 | `0x5d4374` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100019b3, 8)` | Type cast without changing bit representation |
| 1530 | `0x5d4378` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 1531 | `0x5d4378` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5d4378` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5d4378` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5d4378` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5d4378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5d4378` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5d437c` | **LOAD** | `(unique, 0x100019bb, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1538 | `0x5d437c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100019bb, 8)` | Type cast without changing bit representation |
| 1539 | `0x5d4388` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000cfb, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5d4388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x10000d04, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x5d4388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000d0c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x5d4388` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (unique, 0x10000d10, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x5d4388` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x10000d18, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x5d4388` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (unique, 0x10000d20, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x5d4388` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000d28, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x5d4388` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000d2c, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x5d438c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100019c3, 8), (register, 0x4098, 8)` | Direct function call |
| 1548 | `0x5d438c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5d438c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5d438c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5d438c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5d438c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5d438c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5d438c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5d438c` | **CAST** | `(unique, 0x100019c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1556 | `0x5d4390` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 1557 | `0x5d4390` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5d4390` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000d10, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x5d4390` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5d4390` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000d18, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x5d4390` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5d4390` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000d20, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x5d4390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5d4390` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000d28, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x5d4390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5d4390` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000d2c, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x5d4394` | **BRANCH** | `` | `(ram, 0x5d4524, 1)` | Unconditional jump to target address |
| 1568 | `0x5d4398` | **PTRADD** | `(unique, 0x10000b52, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1569 | `0x5d4398` | **PTRSUB** | `(unique, 0x10001929, 8)` | `(unique, 0x10000b52, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x5d4398` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001929, 8)` | Type cast without changing bit representation |
| 1571 | `0x5d439c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a4, 8), (const, 0x0, 8)` | Store value to memory address |
| 1572 | `0x5d439c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x5d439c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5d439c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5d439c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5d439c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5d439c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5d439c` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x5d439c` | **PTRSUB** | `(unique, 0x100011a4, 8)` | `(unique, 0x10000b62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x5d43a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1581 | `0x5d43a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1582 | `0x5d43a4` | **CBRANCH** | `` | `(ram, 0x5d43b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1583 | `0x5d43a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x5d43a8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x5d43a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x5d43a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x5d43a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x5d43a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x5d43ac` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 1590 | `0x5d43ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5d43ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5d43ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5d43ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5d43ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5d43ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5d43ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5d43b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 1598 | `0x5d43b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x5d43b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x5d43b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5d43b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x5d43b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5d43b0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x5d43b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5d43b0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x5d43b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5d43b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x5d43b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5d43b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x5d43b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1611 | `0x5d43b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x5d43c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x10001222, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x5d43c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x1000122a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x5d43c0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (unique, 0x1000122e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x5d43c0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x10001236, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x5d43c0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (unique, 0x1000123e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x5d43c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10001246, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x5d43c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x1000124a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x5d43c0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x5d43c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1621 | `0x5d43d0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1622 | `0x5d43d4` | **CBRANCH** | `` | `(ram, 0x5d4430, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1623 | `0x5d43e8` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x5d43e8` | **PTRSUB** | `(unique, 0x10000b7a, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x5d43e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b7a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x5d43ec` | **PTRSUB** | `(unique, 0x10001655, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x5d43ec` | **PTRSUB** | `(unique, 0x1000165d, 8)` | `(unique, 0x10001655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x5d43ec` | **PTRSUB** | `(unique, 0x10001665, 8)` | `(unique, 0x1000165d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x5d43ec` | **PTRSUB** | `(unique, 0x1000166d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x5d43ec` | **PTRSUB** | `(unique, 0x10001675, 8)` | `(unique, 0x1000166d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x5d43ec` | **PTRSUB** | `(unique, 0x1000167d, 8)` | `(unique, 0x10001675, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x5d43ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001665, 8)` | Load value from memory address |
| 1633 | `0x5d43ec` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000167d, 8)` | Load value from memory address |
| 1634 | `0x5d43f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x5d43f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1636 | `0x5d43f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1637 | `0x5d43f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001731, 8), (unique, 0x10001739, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x5d43f8` | **COPY** | `(unique, 0x10001731, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1639 | `0x5d43f8` | **COPY** | `(unique, 0x10001739, 8)` | `(unique, 0x1000193d, 8)` | Direct copy/assignment of a value |
| 1640 | `0x5d43f8` | **CAST** | `(unique, 0x1000193d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1641 | `0x5d43fc` | **PTRSUB** | `(unique, 0x10001685, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x5d43fc` | **PTRSUB** | `(unique, 0x1000168d, 8)` | `(unique, 0x10001685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x5d43fc` | **PTRSUB** | `(unique, 0x10001695, 8)` | `(unique, 0x1000168d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x5d43fc` | **PTRSUB** | `(unique, 0x1000169d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x5d43fc` | **PTRSUB** | `(unique, 0x100016a5, 8)` | `(unique, 0x1000169d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x5d43fc` | **PTRSUB** | `(unique, 0x100016ad, 8)` | `(unique, 0x100016a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x5d43fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001695, 8)` | Load value from memory address |
| 1648 | `0x5d43fc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100016ad, 8)` | Load value from memory address |
| 1649 | `0x5d4404` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001945, 4), (unique, 0x10001949, 4)` | Floating-point subtraction |
| 1650 | `0x5d4404` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000194d, 4), (unique, 0x10001951, 4)` | Floating-point subtraction |
| 1651 | `0x5d4404` | **CAST** | `(unique, 0x10001945, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1652 | `0x5d4404` | **CAST** | `(unique, 0x10001949, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1653 | `0x5d4404` | **CAST** | `(unique, 0x1000194d, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1654 | `0x5d4404` | **CAST** | `(unique, 0x10001951, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1655 | `0x5d4408` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1656 | `0x5d4408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x5d440c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1658 | `0x5d440c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1659 | `0x5d4410` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1660 | `0x5d4414` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1661 | `0x5d4418` | **CALLOTHER** | `(unique, 0x10001955, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1662 | `0x5d4418` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 1663 | `0x5d4418` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001955, 4)` | Type cast without changing bit representation |
| 1664 | `0x5d441c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1665 | `0x5d4420` | **CBRANCH** | `` | `(ram, 0x5d44d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1666 | `0x5d4424` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001959, 8)` | Load value from memory address |
| 1667 | `0x5d4424` | **CAST** | `(unique, 0x10001959, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1668 | `0x5d4430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001935, 8)` | Load value from memory address |
| 1669 | `0x5d4430` | **CAST** | `(unique, 0x10001935, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1670 | `0x5d4434` | **INT_EQUAL** | `(unique, 0x10000cfa, 1)` | `(unique, 0x10000d32, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1671 | `0x5d4434` | **CBRANCH** | `` | `(ram, 0x5d44c8, 1), (unique, 0x10000cfa, 1)` | Conditional branch based on boolean condition |
| 1672 | `0x5d4434` | **INT_RIGHT** | `(unique, 0x10000d33, 1)` | `(unique, 0x10000cf9, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1673 | `0x5d4434` | **INT_AND** | `(unique, 0x10000d32, 1)` | `(unique, 0x10000d33, 1), (const, 0x1, 1)` | Bitwise AND |
| 1674 | `0x5d4434` | **MULTIEQUAL** | `(unique, 0x10000cf9, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x5d4438` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1676 | `0x5d4438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x5d4444` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1678 | `0x5d4444` | **CBRANCH** | `` | `(ram, 0x5d454c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1679 | `0x5d4448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1680 | `0x5d4448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x5d4454` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1682 | `0x5d4458` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b58, 4)` | Integer addition |
| 1683 | `0x5d445c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x5d4460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1685 | `0x5d4460` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5d4460` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5d4460` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5d4460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5d4460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5d4460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x5d4464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1692 | `0x5d4464` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5d4464` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5d4464` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5d4464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5d4464` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5d4464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x5d4468` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1699 | `0x5d4468` | **CBRANCH** | `` | `(ram, 0x5d4478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1700 | `0x5d446c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1701 | `0x5d446c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5d446c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5d446c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5d446c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5d446c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5d446c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5d446c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5d4470` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1709 | `0x5d4470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x5d4474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1711 | `0x5d4474` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5d4474` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5d4474` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5d4474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5d4474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5d4474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x5d4478` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x5d4478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x5d4478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x5d4478` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x5d4478` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x5d4478` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x5d4478` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x5d4478` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x5d4488` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c9, 8)` | Direct copy/assignment of a value |
| 1726 | `0x5d448c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c0, 8)` | Direct copy/assignment of a value |
| 1727 | `0x5d4498` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x846c00, 8)` | Direct copy/assignment of a value |
| 1728 | `0x5d449c` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1729 | `0x5d449c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 1730 | `0x5d449c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001711, 8), (unique, 0x10001719, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x5d449c` | **COPY** | `(unique, 0x10001711, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1732 | `0x5d449c` | **COPY** | `(unique, 0x10001719, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1733 | `0x5d44a4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1734 | `0x5d44a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1735 | `0x5d44a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001701, 8), (unique, 0x10001709, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x5d44a4` | **COPY** | `(unique, 0x10001701, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 1737 | `0x5d44a4` | **COPY** | `(unique, 0x10001709, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1738 | `0x5d44b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000452, 8), (unique, 0x3b500, 8), (u...` | Direct function call |
| 1739 | `0x5d44b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5d44b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5d44b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5d44b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5d44b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5d44b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5d44b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5d44b4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x5d44b4` | **PTRSUB** | `(unique, 0x10001961, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1748 | `0x5d44b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1749 | `0x5d44b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5d44b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5d44b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5d44b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5d44b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5d44b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x5d44bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1756 | `0x5d44bc` | **CBRANCH** | `` | `(ram, 0x5d4524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1757 | `0x5d44c0` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 1758 | `0x5d44c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5d44c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5d44c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5d44c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5d44c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5d44c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5d44c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5d44d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1766 | `0x5d44d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5d44d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5d44d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5d44d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5d44d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5d44d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5d44d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5d44d0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x5d44e8` | **LOAD** | `(unique, 0x100003e1, 12)` | `(const, 0x1b1, 4), (unique, 0x100011bc, 8)` | Load value from memory address |
| 1775 | `0x5d44e8` | **PTRSUB** | `(unique, 0x100011bc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x5d44ec` | **INT_AND** | `(unique, 0x2a400, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 1777 | `0x5d44ec` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0x40, 4)` | Bitwise OR |
| 1778 | `0x5d44f0` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x2a700, 4)` | P-code operation |
| 1779 | `0x5d44f4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (const, 0x3b000000, 4)` | Floating-point multiplication |
| 1780 | `0x5d4520` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (unique, 0x1000198a, 12), (uniqu...` | Direct function call |
| 1781 | `0x5d4520` | **INT_ZEXT** | `(VARIABLE, 0x20, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 1782 | `0x5d4520` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5d4520` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5d4520` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5d4520` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5d4520` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5d4520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5d4520` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5d4520` | **CAST** | `(unique, 0x1000198a, 12)` | `(unique, 0x100003e1, 12)` | Type cast without changing bit representation |
| 1790 | `0x5d4520` | **CAST** | `(unique, 0x10001996, 12)` | `(VARIABLE, 0x20, 12)` | Type cast without changing bit representation |
| 1791 | `0x5d4524` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x5d4524` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x5d4524` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x5d4524` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x5d4524` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x5d4548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1797 | `0x5d4548` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1798 | `0x5d4548` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1799 | `0x5d4548` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1800 | `0x5d4548` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1801 | `0x5d4548` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1802 | `0x5d4548` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1803 | `0x5d4548` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1804 | `0x5d4548` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1805 | `0x5d4548` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1806 | `0x5d4548` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1807 | `0x5d4548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1808 | `0x5d4548` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1809 | `0x5d4548` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1810 | `0x5d4548` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1811 | `0x5d4548` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1812 | `0x5d4548` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1813 | `0x5d4548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1814 | `0x5d4548` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1815 | `0x5d4548` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1816 | `0x5d4548` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1817 | `0x5d4548` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1818 | `0x5d4548` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1819 | `0x5d4548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1820 | `0x5d4548` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1821 | `0x5d4548` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1822 | `0x5d4548` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1823 | `0x5d4548` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1824 | `0x5d4548` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1825 | `0x5d4548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1826 | `0x5d4548` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1827 | `0x5d4548` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1828 | `0x5d4548` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1829 | `0x5d4548` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1830 | `0x5d4548` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1831 | `0x5d4548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1832 | `0x5d4548` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1833 | `0x5d4548` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1834 | `0x5d4548` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1835 | `0x5d4548` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1836 | `0x5d4548` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1837 | `0x5d4548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1838 | `0x5d454c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003aa, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1839 | `0x5d454c` | **CBRANCH** | `` | `(ram, 0x5d4524, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1840 | `0x5d454c` | **INT_AND** | `(unique, 0x100003aa, 1)` | `(unique, 0x10000cf9, 1), (const, 0x1, 1)` | Bitwise AND |
| 1841 | `0x5d4550` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1842 | `0x5d4550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x5d4558` | **INT_AND** | `(unique, 0x100003d3, 1)` | `(unique, 0x10000cf9, 1), (const, 0xe6, 1)` | Bitwise AND |
| 1844 | `0x5d455c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100003d3, 1), (const, 0x10, 1)` | Bitwise OR |
| 1845 | `0x5d4560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1846 | `0x5d4560` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5d4560` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5d4560` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5d4560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5d4560` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5d4560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x5d4564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001969, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1853 | `0x5d4564` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5d4564` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5d4564` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5d4564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5d4564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5d4564` | **CAST** | `(unique, 0x10001969, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1859 | `0x5d4568` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1860 | `0x5d4568` | **CBRANCH** | `` | `(ram, 0x5d4574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1861 | `0x5d456c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1862 | `0x5d456c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5d456c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5d456c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5d456c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5d456c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5d456c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5d456c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5d4570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1870 | `0x5d4570` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5d4570` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5d4570` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5d4570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5d4570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5d4570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x5d4574` | **LOAD** | `(unique, 0x10001971, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1877 | `0x5d4574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x5d4574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x5d4574` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x5d4574` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x5d4574` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x5d4574` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x5d4574` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x5d4574` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001971, 8)` | Type cast without changing bit representation |
| 1885 | `0x5d4578` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1886 | `0x5d4578` | **CBRANCH** | `` | `(ram, 0x5d4524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1887 | `0x5d457c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1888 | `0x5d457c` | **PTRSUB** | `(unique, 0x10000c0a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x5d457c` | **PTRSUB** | `(unique, 0x100011c4, 8)` | `(unique, 0x10000c0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x5d457c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011c4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1891 | `0x5d4580` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001979, 1), (const, 0x7, 1)` | Bitwise AND |
| 1892 | `0x5d4580` | **CAST** | `(unique, 0x10001979, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1893 | `0x5d4584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1894 | `0x5d4588` | **CBRANCH** | `` | `(ram, 0x5d459c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1895 | `0x5d458c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1896 | `0x5d4590` | **CBRANCH** | `` | `(ram, 0x5d4388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1897 | `0x5d4594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x5d4598` | **BRANCH** | `` | `(ram, 0x5d45a0, 1)` | Unconditional jump to target address |
| 1899 | `0x5d459c` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x5d459c` | **PTRADD** | `(unique, 0x1000197a, 8)` | `(unique, 0x10000c22, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1901 | `0x5d459c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000197a, 8)` | Type cast without changing bit representation |
| 1902 | `0x5d45a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 1903 | `0x5d45a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x5d45a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5d45a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5d45a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5d45a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5d45a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5d45a4` | **LOAD** | `(unique, 0x10001982, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1910 | `0x5d45a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001982, 8)` | Type cast without changing bit representation |
| 1911 | `0x5d45a8` | **INT_NOTEQUAL** | `(unique, 0x10000d03, 1)` | `(unique, 0x10000cfb, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1912 | `0x5d45a8` | **CBRANCH** | `` | `(ram, 0x5d4388, 1), (unique, 0x10000d03, 1)` | Conditional branch based on boolean condition |
| 1913 | `0x5d45a8` | **MULTIEQUAL** | `(unique, 0x10000cfb, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x5d45a8` | **MULTIEQUAL** | `(unique, 0x10000d04, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x5d45a8` | **MULTIEQUAL** | `(unique, 0x10000d0c, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x5d45a8` | **MULTIEQUAL** | `(unique, 0x10000d10, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x5d45a8` | **MULTIEQUAL** | `(unique, 0x10000d18, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x5d45a8` | **MULTIEQUAL** | `(unique, 0x10000d20, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x5d45a8` | **MULTIEQUAL** | `(unique, 0x10000d28, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x5d45a8` | **MULTIEQUAL** | `(unique, 0x10000d2c, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SQRT | Floating-point square root |
| CALLIND | Indirect (virtual/computed) function call |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar10 | (unique, 0x100016bd, 8) | ? | — | 13345 | 13886 | 541 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2390 | 12530 | 10140 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2398 | 12531 | 10133 |
| RVar8 | (unique, 0x10001541, 4) | ? | — | 13821 | 13828 | 7 |
| pCVar9 | (unique, 0x100016b5, 8) | ? | — | 13322 | 13885 | 563 |
| bVar6 | (unique, 0x24300, 1) | ? | — | 165 | 12517 | 12352 |
| bVar6 | (unique, 0x24300, 1) | ? | — | 2256 | 12591 | 10335 |
| bVar6 | (unique, 0x24300, 1) | ? | — | 1730 | 12612 | 10882 |
| bVar6 | (unique, 0x24300, 1) | ? | — | 238 | 12523 | 12285 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 196 | 13459 | 13263 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 2414 | 13459 | 11045 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 2205 | 10946 | 8741 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 1772 | 13471 | 11699 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 1454 | 13471 | 12017 |
| bVar6 | (unique, 0x10000cba, 1) | ? | — | 207 | 13459 | 13252 |
| bVar6 | (unique, 0x10000cf9, 1) | ? | — | 1699 | 13471 | 11772 |
| lVar7 | (unique, 0x100003b7, 8) | ? | — | 626 | 13574 | 12948 |
| lVar7 | (unique, 0x100003c7, 8) | ? | — | 874 | 13580 | 12706 |
| lVar7 | (unique, 0x10001779, 8) | ? | — | 10958 | 13912 | 2954 |
| lVar7 | (unique, 0x10001781, 8) | ? | — | 10958 | 13913 | 2955 |
| lVar7 | (unique, 0x10001789, 8) | ? | — | 10962 | 13914 | 2952 |
| lVar7 | (unique, 0x10001791, 8) | ? | — | 10962 | 13915 | 2953 |
| pcVar4 | (unique, 0x3b500, 8) | ? | — | 2166 | 3477 | 1311 |
| pcVar4 | (unique, 0x3b500, 8) | ? | — | 3478 | 13892 | 10414 |
| pcVar4 | (unique, 0x3b500, 8) | ? | — | 1683 | 3479 | 1796 |
| pcVar4 | (unique, 0x3b500, 8) | ? | — | 3481 | 13896 | 10415 |
| pcVar4 | (unique, 0x100016e1, 8) | ? | — | 3477 | 13892 | 10415 |
| pcVar4 | (unique, 0x100016e9, 8) | ? | — | 3477 | 13893 | 10416 |
| pcVar4 | (unique, 0x100016f1, 8) | ? | — | 3478 | 13894 | 10416 |
| pcVar4 | (unique, 0x100016f9, 8) | ? | — | 3478 | 13895 | 10417 |
| pcVar4 | (unique, 0x10001701, 8) | ? | — | 3479 | 13896 | 10417 |
| pcVar4 | (unique, 0x10001709, 8) | ? | — | 3479 | 13897 | 10418 |
| pcVar4 | (unique, 0x10001711, 8) | ? | — | 3481 | 13898 | 10417 |
| pcVar4 | (unique, 0x10001719, 8) | ? | — | 3481 | 13899 | 10418 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 3473 | 13404 | 9931 |
| pCVar5 | (unique, 0x100016d1, 8) | ? | — | 3473 | 13890 | 10417 |
| pCVar5 | (unique, 0x100016d9, 8) | ? | — | 3473 | 13891 | 10418 |
| this_00 | (unique, 0x24100, 8) | ? | — | 902 | 13956 | 13054 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3498 | 13817 | 10319 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3494 | 13318 | 9824 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3482 | 13337 | 9855 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3487 | 13358 | 9871 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3484 | 13879 | 10395 |
| pCVar3 | (unique, 0x10001721, 8) | ? | — | 3482 | 13900 | 10418 |
| pCVar3 | (unique, 0x10001729, 8) | ? | — | 3482 | 13901 | 10419 |
| pCVar3 | (unique, 0x10001731, 8) | ? | — | 3484 | 13902 | 10418 |
| pCVar3 | (unique, 0x10001739, 8) | ? | — | 3484 | 13903 | 10419 |
| pCVar3 | (unique, 0x10001741, 8) | ? | — | 3487 | 13904 | 10417 |
| pCVar3 | (unique, 0x10001749, 8) | ? | — | 3487 | 13905 | 10418 |
| pCVar3 | (unique, 0x10001751, 8) | ? | — | 3494 | 13906 | 10412 |
| pCVar3 | (unique, 0x10001759, 8) | ? | — | 3494 | 13907 | 10413 |
| pCVar3 | (unique, 0x10001761, 8) | ? | — | 3498 | 13908 | 10410 |
| pCVar3 | (unique, 0x10001769, 8) | ? | — | 3498 | 13909 | 10411 |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 1052 | 13592 | 12540 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 1587 | 1601 | 14 |
| this | (register, 0x4000, 8) | ? | — | 189 | 13990 | 13801 |
| fVar45 | (register, 0x50e0, 4) | ? | — | 1952 | 1957 | 5 |
| fVar46 | (register, 0x5200, 4) | ? | — | 1962 | 1969 | 7 |
| fVar43 | (register, 0x50a0, 4) | ? | — | 1942 | 2025 | 83 |
| fVar44 | (register, 0x5000, 4) | ? | — | 2138 | 10804 | 8666 |
| fVar44 | (register, 0x5000, 4) | ? | — | 2032 | 10804 | 8772 |
| fVar44 | (register, 0x5000, 4) | ? | — | 2090 | 10804 | 8714 |
| fVar44 | (register, 0x50c0, 4) | ? | — | 1947 | 1967 | 20 |
| uVar41 | (register, 0x5060, 8) | ? | — | 528 | 13940 | 13412 |
| uVar41 | (register, 0x5060, 8) | ? | — | 718 | 13949 | 13231 |
| uVar41 | (register, 0x5060, 8) | ? | — | 946 | 13960 | 13014 |
| fVar42 | (register, 0x5080, 4) | ? | — | 1930 | 2037 | 107 |
| uVar39 | (register, 0x5044, 4) | ? | — | 13837 | 13941 | 104 |
| fVar40 | (register, 0x5060, 4) | ? | — | 1936 | 2039 | 103 |
| fVar37 | (register, 0x5024, 4) | ? | — | 539 | 550 | 11 |
| fVar37 | (register, 0x5024, 4) | ? | — | 729 | 739 | 10 |
| fVar37 | (register, 0x5024, 4) | ? | — | 957 | 967 | 10 |
| fVar37 | (register, 0x5040, 4) | ? | — | 73 | 13911 | 13838 |
| fVar37 | (register, 0x5040, 4) | ? | — | 1924 | 2020 | 96 |
| uVar38 | (register, 0x5040, 4) | ? | — | 13836 | 13939 | 103 |
| uVar35 | (register, 0x5024, 4) | ? | — | 13857 | 13961 | 104 |
| uVar36 | (register, 0x5024, 4) | ? | — | 13884 | 13978 | 94 |
| uVar33 | (register, 0x5020, 4) | ? | — | 13883 | 13976 | 93 |
| uVar34 | (register, 0x5024, 4) | ? | — | 13847 | 13950 | 103 |
| uVar31 | (register, 0x5020, 4) | ? | — | 13846 | 13948 | 102 |
| uVar32 | (register, 0x5020, 4) | ? | — | 13856 | 13959 | 103 |
| uVar29 | (register, 0x5004, 4) | ? | — | 13875 | 13979 | 104 |
| fVar30 | (unique, 0x10001771, 4) | ? | — | 10493 | 13910 | 3417 |
| fVar30 | (unique, 0x10001775, 4) | ? | — | 10493 | 13911 | 3418 |
| fVar30 | (register, 0x5020, 4) | ? | — | 112 | 10493 | 10381 |
| fVar30 | (register, 0x5020, 4) | ? | — | 88 | 13919 | 13831 |
| fVar30 | (register, 0x5020, 4) | ? | — | 538 | 549 | 11 |
| fVar30 | (register, 0x5020, 4) | ? | — | 728 | 738 | 10 |
| fVar30 | (register, 0x5020, 4) | ? | — | 956 | 966 | 10 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1918 | 2015 | 97 |
| CVar47 | (VARIABLE, 0x0, 12) | ? | — | 2549 | 2675 | 126 |
| CVar47 | (VARIABLE, 0x0, 12) | ? | — | 1246 | 2676 | 1430 |
| uVar28 | (register, 0x5000, 4) | ? | — | 13874 | 13977 | 103 |
| fFireSize | (register, 0x5000, 4) | ? | — | 597 | 10585 | 9988 |
| fFireSize_00 | (register, 0x5000, 4) | ? | — | 811 | 10617 | 9806 |
| pcVar26 | (register, 0x40e0, 8) | ? | — | 831 | 846 | 15 |
| fVar27 | (unique, 0x100016c5, 4) | ? | — | 2452 | 13887 | 11435 |
| fVar27 | (register, 0x5000, 4) | ? | — | 2358 | 2374 | 16 |
| fVar27 | (register, 0x5000, 4) | ? | — | 533 | 554 | 21 |
| fVar27 | (register, 0x5000, 4) | ? | — | 733 | 743 | 10 |
| fVar27 | (register, 0x5000, 4) | ? | — | 755 | 10612 | 9857 |
| fVar27 | (register, 0x5000, 4) | ? | — | 961 | 971 | 10 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1907 | 2030 | 123 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1340 | 13973 | 12633 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1655 | 10875 | 9220 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1579 | 10875 | 9296 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1607 | 10875 | 9268 |
| fVar27 | (register, 0x5020, 4) | ? | — | 10855 | 13980 | 3125 |
| fVar27 | (register, 0x5080, 4) | ? | — | 1181 | 1215 | 34 |
| fVar27 | (register, 0x50e0, 4) | ? | — | 1503 | 1544 | 41 |
| pCVar24 | (register, 0x40c0, 8) | ? | — | 1849 | 13970 | 12121 |
| pauVar25 | (register, 0x40e0, 8) | ? | — | 641 | 13572 | 12931 |
| ppFVar23 | (register, 0x40a8, 8) | ? | — | 2229 | 13624 | 11395 |
| local_90 | (unique, 0x10000d04, 8) | ? | — | 11204 | 13475 | 2271 |
| local_90 | (unique, 0x100011f1, 8) | ? | — | 11212 | 13639 | 2427 |
| local_90 | (unique, 0x10001222, 8) | ? | — | 11185 | 13647 | 2462 |
| local_90 | (register, 0x4040, 8) | ? | — | 2511 | 11213 | 8702 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11146 | 13639 | 2493 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11192 | 11220 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11204 | 13475 | 2271 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11146 | 11219 | 73 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11209 | 11219 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11147 | 11148 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11148 | 11213 | 65 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11149 | 11213 | 64 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11149 | 13639 | 2490 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11150 | 11209 | 59 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11151 | 11209 | 58 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11209 | 13639 | 2430 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11152 | 13934 | 2782 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11152 | 11212 | 60 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11208 | 11221 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11153 | 11221 | 68 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11153 | 11208 | 55 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11154 | 11208 | 54 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11155 | 11208 | 53 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11156 | 11208 | 52 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11157 | 11208 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11158 | 11159 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11159 | 11160 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11160 | 11161 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11161 | 11208 | 47 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11162 | 11218 | 56 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11162 | 11208 | 46 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11163 | 11218 | 55 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11164 | 11165 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11165 | 11166 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11166 | 11167 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11167 | 11168 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11168 | 11169 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11169 | 11202 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11163 | 11202 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11202 | 11218 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11170 | 11215 | 45 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11170 | 11217 | 47 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11171 | 11215 | 44 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11171 | 11207 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11207 | 11215 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11172 | 11214 | 42 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11172 | 11210 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11173 | 11174 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11174 | 11174 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11177 | 13963 | 2786 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11177 | 11210 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11178 | 11210 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11178 | 11198 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11198 | 13647 | 2449 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11185 | 11216 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11179 | 11200 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11180 | 11200 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11181 | 11200 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11181 | 11199 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11182 | 11199 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11183 | 11199 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11183 | 11197 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11184 | 11198 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11193 | 11204 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11193 | 11193 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11184 | 11194 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11194 | 13647 | 2453 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11186 | 11216 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11187 | 11206 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11188 | 11206 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11188 | 11189 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11189 | 11189 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11190 | 11191 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11191 | 11191 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11186 | 11203 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11203 | 13475 | 2272 |
| ppAddress_00 | (register, 0x40a8, 8) | ? | — | 2243 | 13626 | 11383 |
| ppAddress | (register, 0x4098, 8) | ? | — | 58 | 13214 | 13156 |
| this_01 | (unique, 0x10000cfb, 8) | ? | — | 1761 | 13473 | 11712 |
| this_01 | (register, 0x4000, 8) | ? | — | 4645 | 13995 | 9350 |
| this_01 | (register, 0x4000, 8) | ? | — | 1718 | 13984 | 12266 |
| this_01 | (register, 0x4000, 8) | ? | — | 13473 | 13987 | 514 |
| this_01 | (register, 0x40a8, 8) | ? | — | 4645 | 13411 | 8766 |
| this_01 | (register, 0x40a8, 8) | ? | — | 5557 | 13931 | 8374 |
| this_01 | (register, 0x40a8, 8) | ? | — | 113 | 13927 | 13814 |
| this_01 | (register, 0x40a8, 8) | ? | — | 5557 | 13929 | 8372 |
| this_01 | (register, 0x40a8, 8) | ? | — | 226 | 13991 | 13765 |
| this_01 | (register, 0x40a8, 8) | ? | — | 13473 | 13994 | 521 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1057 | 5378 | 4321 |
| lVar21 | (unique, 0x100003af, 8) | ? | — | 619 | 10957 | 10338 |
| lVar21 | (unique, 0x100003bf, 8) | ? | — | 872 | 10961 | 10089 |
| lVar21 | (register, 0x4040, 8) | ? | — | 617 | 10957 | 10340 |
| lVar21 | (register, 0x4040, 8) | ? | — | 870 | 10961 | 10091 |
| lVar21 | (register, 0x4048, 8) | ? | — | 1057 | 13592 | 12535 |
| lVar21 | (register, 0x4048, 8) | ? | — | 1047 | 5378 | 4331 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 872 | 10961 | 10089 |
| lVar21 | (register, 0x40d0, 8) | ? | — | 619 | 10957 | 10338 |
| ppCVar22 | (unique, 0x23700, 8) | ? | — | 5242 | 13439 | 8197 |
| ppCVar22 | (unique, 0x23700, 8) | ? | — | 5242 | 13986 | 8744 |
| ppCVar22 | (unique, 0x23700, 8) | ? | — | 5260 | 13240 | 7980 |
| ppCVar22 | (unique, 0x23700, 8) | ? | — | 5260 | 13993 | 8733 |
| ppCVar22 | (register, 0x4040, 8) | ? | — | 1758 | 5242 | 3484 |
| ppCVar22 | (register, 0x4040, 8) | ? | — | 266 | 5260 | 4994 |
| local_88 | (unique, 0x10000d0c, 4) | ? | — | 11280 | 13476 | 2196 |
| local_88 | (unique, 0x100011ed, 4) | ? | — | 11288 | 13638 | 2350 |
| local_88 | (unique, 0x1000122a, 4) | ? | — | 11261 | 13648 | 2387 |
| local_88 | (unique, 0x10001799, 4) | ? | — | 11253 | 13916 | 2663 |
| local_88 | (register, 0x5000, 4) | ? | — | 2375 | 11228 | 8853 |
| local_88 | (register, 0x5000, 4) | ? | — | 2512 | 11289 | 8777 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11222 | 13638 | 2416 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11268 | 11296 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11280 | 13476 | 2196 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11222 | 11295 | 73 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11285 | 11295 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11223 | 11224 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11224 | 11289 | 65 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11225 | 11289 | 64 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11225 | 13638 | 2413 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11226 | 11285 | 59 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11227 | 11285 | 58 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11285 | 13638 | 2353 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11228 | 11288 | 60 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11284 | 11297 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11229 | 11297 | 68 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11229 | 11284 | 55 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11230 | 11284 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11231 | 11284 | 53 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11232 | 11284 | 52 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11233 | 11284 | 51 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11234 | 11235 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11235 | 11236 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11236 | 11237 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11237 | 11284 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11238 | 11294 | 56 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11238 | 11284 | 46 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11239 | 11294 | 55 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11240 | 11241 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11241 | 11242 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11242 | 11243 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11243 | 11244 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11244 | 11245 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11245 | 11278 | 33 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11239 | 11278 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11278 | 11294 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11246 | 11291 | 45 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11246 | 11293 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11247 | 11291 | 44 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11247 | 11283 | 36 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11283 | 11291 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11248 | 11290 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11248 | 11286 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11249 | 11250 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11250 | 11250 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1152 | 11251 | 10099 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11251 | 11252 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1215 | 11252 | 10037 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11253 | 11286 | 33 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11254 | 11286 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11254 | 11274 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11274 | 13648 | 2374 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11261 | 11292 | 31 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11255 | 11276 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11256 | 11276 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11257 | 11276 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11257 | 11275 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11258 | 11275 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11259 | 11275 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11259 | 11273 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11260 | 11274 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11269 | 11280 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11269 | 11269 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11260 | 11270 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11270 | 13648 | 2378 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11262 | 11292 | 30 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11263 | 11282 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11264 | 11282 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11264 | 11265 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11265 | 11265 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11266 | 11267 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11267 | 11267 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11262 | 11279 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 11279 | 13476 | 2197 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 2549 | 4656 | 2107 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 2522 | 4656 | 2134 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 2540 | 4656 | 2116 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 116 | 13221 | 13105 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 481 | 13316 | 12835 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 677 | 13334 | 12657 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 905 | 13355 | 12450 |
| pCVar20 | (unique, 0x24100, 8) | ? | — | 649 | 13944 | 13295 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 449 | 450 | 1 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 395 | 13252 | 12857 |
| pCVar18 | (unique, 0x23700, 8) | ? | — | 5232 | 13410 | 8178 |
| pCVar18 | (unique, 0x23700, 8) | ? | — | 5232 | 13972 | 8740 |
| pCVar18 | (unique, 0x24100, 8) | ? | — | 2313 | 13945 | 11632 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 2291 | 4639 | 2348 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 2243 | 13414 | 11171 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 2286 | 4639 | 2353 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2315 | 13297 | 10982 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 5232 | 13416 | 8184 |
| in_x3 | (unique, 0x100011e5, 8) | ? | — | 4833 | 13637 | 8804 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4883 | 4899 | 16 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4850 | 4883 | 33 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4849 | 4850 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4848 | 4849 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4826 | 4848 | 22 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4846 | 4847 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4845 | 4846 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4844 | 4883 | 39 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4825 | 4899 | 74 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4843 | 4899 | 56 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4843 | 4890 | 47 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4890 | 4902 | 12 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4842 | 4890 | 48 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4824 | 4842 | 18 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4840 | 4841 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4839 | 4840 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4838 | 4890 | 52 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4837 | 4890 | 53 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4836 | 4890 | 54 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4835 | 4890 | 55 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4834 | 4890 | 56 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4834 | 4902 | 68 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4833 | 4893 | 60 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4830 | 13637 | 8807 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4830 | 4894 | 64 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4891 | 13637 | 8746 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4832 | 4891 | 59 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4831 | 4891 | 60 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4827 | 4900 | 73 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4827 | 13637 | 8810 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4829 | 4894 | 65 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4828 | 4829 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4828 | 4900 | 72 |
| pFVar16 | (unique, 0x100011dc, 8) | ? | — | 422 | 13635 | 13213 |
| pFVar16 | (unique, 0x10001219, 8) | ? | — | 1287 | 13645 | 12358 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 2557 | 13635 | 11078 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 421 | 13635 | 13214 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 2385 | 13635 | 11250 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 2166 | 2172 | 6 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 2229 | 2233 | 4 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 1286 | 13645 | 12359 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 2296 | 13645 | 11349 |
| pFVar16 | (register, 0x4000, 8) | ? | — | 1683 | 1689 | 6 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 454 | 13302 | 12848 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 461 | 13304 | 12843 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 472 | 13306 | 12834 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 479 | 13310 | 12831 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 582 | 584 | 2 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 587 | 13942 | 13355 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 798 | 800 | 2 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 803 | 13952 | 13149 |
| iVar14 | (unique, 0x23d00, 4) | ? | — | 1076 | 10667 | 9591 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 610 | 10590 | 9980 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 866 | 10632 | 9766 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 849 | 10590 | 9741 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 1018 | 10632 | 9614 |
| iVar14 | (unique, 0x10000446, 4) | ? | — | 10667 | 12613 | 1946 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1095 | 1103 | 8 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1156 | 1175 | 19 |
| iVar14 | (register, 0x4040, 4) | ? | — | 1076 | 10667 | 9591 |
| iVar14 | (register, 0x4040, 4) | ? | — | 1836 | 13866 | 12030 |
| iVar14 | (register, 0x40b0, 4) | ? | — | 1018 | 10632 | 9614 |
| iVar14 | (register, 0x40c8, 4) | ? | — | 849 | 10590 | 9741 |
| iVar15 | (register, 0x4000, 4) | ? | — | 1126 | 1127 | 1 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 2084 | 3465 | 1381 |
| uVar12 | (unique, 0x100016c9, 4) | ? | — | 3465 | 13888 | 10423 |
| uVar12 | (unique, 0x100016cd, 4) | ? | — | 3465 | 13889 | 10424 |
| uVar12 | (register, 0x4000, 4) | ? | — | 599 | 600 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 855 | 856 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1039 | 1040 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1280 | 1281 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1801 | 1816 | 15 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1463 | 1493 | 30 |
| UVar13 | (register, 0x4000, 4) | ? | — | 833 | 837 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFire * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar6 | (unique, 0x10000cba, 1) | 0x5d3b90 | INT_AND@0x5d3b90, INT_AND@0x5d3bb4 |
| bVar6 | (unique, 0x10000cf9, 1) | 0x5d4434 | INT_RIGHT@0x5d4434, INT_AND@0x5d454c, INT_AND@0x5d4558 |
| lVar7 | (unique, 0x100003b7, 8) | 0x5d3e7c | INT_ADD@0x5d3e78, PTRADD@0x5d3e8c, PTRADD@0x5d3e9c, INT_ADD@0x5d3ef8, PTRADD@0x5d3f30 |
| lVar7 | (unique, 0x100003c7, 8) | 0x5d3fb4 | INT_ADD@0x5d3fac, PTRADD@0x5d3fc4 |
| pcVar4 | (unique, 0x3b500, 8) | 0x5d42d0 | CALL@0x5d42e0 |
| pcVar4 | (unique, 0x3b500, 8) | 0x5d42c8 | COPY@0x5d42d0 |
| pcVar4 | (unique, 0x3b500, 8) | 0x5d44a4 | CALL@0x5d44b4 |
| pcVar4 | (unique, 0x3b500, 8) | 0x5d449c | COPY@0x5d44a4 |
| pCVar5 | (unique, 0x3b500, 8) | 0x5d4304 | PTRSUB@0x5d4308 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5d3b54 | PTRSUB@0x5d3b58, PTRSUB@0x5d3b60, PTRSUB@0x5d3b60 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5d3dd8 | PTRSUB@0x5d3ddc, PTRSUB@0x5d3de0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5d3ec4 | PTRSUB@0x5d3ec8, PTRSUB@0x5d3ecc |
| pCVar3 | (unique, 0x3b500, 8) | 0x5d3fe4 | PTRSUB@0x5d3fe8, PTRSUB@0x5d3fec |
| pCVar3 | (unique, 0x3b500, 8) | 0x5d43f8 | PTRSUB@0x5d43fc, PTRSUB@0x5d43fc |
| fVar44 | (register, 0x5000, 4) | 0x5d42a4 | FLOAT_LESS@0x5d42c8, FLOAT_LESSEQUAL@0x5d42d0 |
| fVar30 | (register, 0x5020, 4) | 0x5d3b3c | STORE@0x5d3b3c |
| fVar27 | (register, 0x5000, 4) | 0x5d4478 | FLOAT_LESS@0x5d449c, FLOAT_LESSEQUAL@0x5d44a4 |
| local_90 | (unique, 0x10000d04, 8) | 0x5d45a8 | MULTIEQUAL@0x5d4388 |
| local_90 | (unique, 0x100011f1, 8) | 0x5d3c48 | MULTIEQUAL@0x5d3d60 |
| local_90 | (unique, 0x10001222, 8) | 0x5d4134 | INDIRECT@0x5d4178, MULTIEQUAL@0x5d43c0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d3bd8 | MULTIEQUAL@0x5d45a8, MULTIEQUAL@0x5d4388 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d3c80 | MULTIEQUAL@0x5d3d20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d3ce0 | INDIRECT@0x5d3ce4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d3d20 | MULTIEQUAL@0x5d3c48 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d3d60 | MULTIEQUAL@0x5d3d78, MULTIEQUAL@0x5d3d78, MULTIEQUAL@0x5d3e3c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d3d78 | INDIRECT@0x5d3d80 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d3e3c | INDIRECT@0x5d3e3c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d3e7c | INDIRECT@0x5d3f68, INDIRECT@0x5d3f08, MULTIEQUAL@0x5d3f6c, MULTIEQUAL@0x5d3f6c, MULTIEQ... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d3f6c | MULTIEQUAL@0x5d3e7c, MULTIEQUAL@0x5d3f7c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d3f7c | INDIRECT@0x5d3f7c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d3fb4 | INDIRECT@0x5d4020, MULTIEQUAL@0x5d4024, MULTIEQUAL@0x5d4024, MULTIEQUAL@0x5d4024 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d4024 | MULTIEQUAL@0x5d3fb4, MULTIEQUAL@0x5d4034 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d4034 | INDIRECT@0x5d4040, MULTIEQUAL@0x5d410c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d410c | INDIRECT@0x5d4124, MULTIEQUAL@0x5d4130, MULTIEQUAL@0x5d4130 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d4130 | MULTIEQUAL@0x5d4134 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d42a4 | INDIRECT@0x5d42e0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d42f0 | INDIRECT@0x5d433c, MULTIEQUAL@0x5d4344, MULTIEQUAL@0x5d4130 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d4344 | MULTIEQUAL@0x5d4130, INDIRECT@0x5d43ac, MULTIEQUAL@0x5d43b0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d4388 | INDIRECT@0x5d438c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d43b0 | MULTIEQUAL@0x5d4134 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d43c0 | INDIRECT@0x5d446c, MULTIEQUAL@0x5d4478, INDIRECT@0x5d456c, MULTIEQUAL@0x5d4574, INDIREC... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d4478 | INDIRECT@0x5d44b4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5d4574 | MULTIEQUAL@0x5d45a8, MULTIEQUAL@0x5d4388 |
| this_01 | (unique, 0x10000cfb, 8) | 0x5d45a8 | INT_NOTEQUAL@0x5d45a8, MULTIEQUAL@0x5d4388 |
| this_01 | (register, 0x4000, 8) | 0x5d4388 | CAST@0x5d438c |
| this_01 | (register, 0x40a8, 8) | 0x5d3bd8 | PTRSUB@0x5d3bd8, PTRSUB@0x5d4374, PTRSUB@0x5d3bf0, MULTIEQUAL@0x5d4388 |
| this_01 | (register, 0x40a8, 8) | 0x5d3c80 | PTRSUB@0x5d3c80, PTRSUB@0x5d3c8c, PTRSUB@0x5d3cc0, CAST@0x5d3ccc, PTRSUB@0x5d3cd0, PTRS... |
| lVar21 | (unique, 0x100003af, 8) | 0x5d3e7c | INT_ADD@0x5d3e6c |
| lVar21 | (unique, 0x100003bf, 8) | 0x5d3fb4 | INT_ADD@0x5d3fa4 |
| lVar21 | (register, 0x4048, 8) | 0x5d4058 | PTRADD@0x5d4058, INT_ADD@0x5d405c |
| ppCVar22 | (register, 0x4040, 8) | 0x5d45a0 | STORE@0x5d45a0 |
| ppCVar22 | (register, 0x4040, 8) | 0x5d4378 | STORE@0x5d4378 |
| local_88 | (unique, 0x10000d0c, 4) | 0x5d45a8 | MULTIEQUAL@0x5d4388 |
| local_88 | (unique, 0x100011ed, 4) | 0x5d3c48 | MULTIEQUAL@0x5d3d60 |
| local_88 | (unique, 0x1000122a, 4) | 0x5d4134 | INDIRECT@0x5d4178, MULTIEQUAL@0x5d43c0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d3bd8 | MULTIEQUAL@0x5d45a8, MULTIEQUAL@0x5d4388 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d3c80 | MULTIEQUAL@0x5d3d20 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d3ce0 | INDIRECT@0x5d3ce4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d3d20 | MULTIEQUAL@0x5d3c48 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d3d60 | MULTIEQUAL@0x5d3d78, MULTIEQUAL@0x5d3d78, MULTIEQUAL@0x5d3e3c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d3d78 | INDIRECT@0x5d3d80 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d3e3c | INDIRECT@0x5d3e3c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d3e7c | INDIRECT@0x5d3f68, INDIRECT@0x5d3f08, MULTIEQUAL@0x5d3f6c, MULTIEQUAL@0x5d3f6c, MULTIEQ... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d3f6c | MULTIEQUAL@0x5d3e7c, MULTIEQUAL@0x5d3f7c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d3f7c | INDIRECT@0x5d3f7c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d3fb4 | INDIRECT@0x5d4020, MULTIEQUAL@0x5d4024, MULTIEQUAL@0x5d4024, MULTIEQUAL@0x5d4024 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d4024 | MULTIEQUAL@0x5d3fb4, MULTIEQUAL@0x5d4034 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d4034 | INDIRECT@0x5d4040, MULTIEQUAL@0x5d410c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d410c | INDIRECT@0x5d4124, MULTIEQUAL@0x5d4130, MULTIEQUAL@0x5d4130 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d4130 | MULTIEQUAL@0x5d4134 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d42a4 | INDIRECT@0x5d42e0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d42f0 | INDIRECT@0x5d433c, MULTIEQUAL@0x5d4344, MULTIEQUAL@0x5d4130 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d4344 | MULTIEQUAL@0x5d4130, INDIRECT@0x5d43ac, MULTIEQUAL@0x5d43b0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d4388 | INDIRECT@0x5d438c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d43b0 | MULTIEQUAL@0x5d4134 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d43c0 | INDIRECT@0x5d446c, MULTIEQUAL@0x5d4478, INDIRECT@0x5d456c, MULTIEQUAL@0x5d4574, INDIREC... |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d4478 | INDIRECT@0x5d44b4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x5d4574 | MULTIEQUAL@0x5d45a8, MULTIEQUAL@0x5d4388 |
| pCVar19 | (register, 0x4000, 8) | 0x5d3ce0 | CALL@0x5d3ce4 |
| pCVar18 | (register, 0x4000, 8) | 0x5d43a8 | CALL@0x5d43ac |
| pCVar18 | (register, 0x4040, 8) | 0x5d439c | PTRSUB@0x5d439c |
| in_x3 | (unique, 0x100011e5, 8) | 0x5d3c48 | INDIRECT@0x5d3d5c, MULTIEQUAL@0x5d3d60 |
| in_x3 | (register, 0x4018, 8) | 0x5d3f6c | MULTIEQUAL@0x5d3e7c |
| in_x3 | (register, 0x4018, 8) | 0x5d3e7c | SUBPIECE@0x5d3f68, INDIRECT@0x5d3f68, INDIRECT@0x5d3f08, MULTIEQUAL@0x5d3f6c, MULTIEQUA... |
| in_x3 | (register, 0x4018, 8) | 0x5d3e3c | INDIRECT@0x5d3e3c |
| in_x3 | (register, 0x4018, 8) | 0x5d3d60 | MULTIEQUAL@0x5d3d78, MULTIEQUAL@0x5d3d78, MULTIEQUAL@0x5d3e3c |
| in_x3 | (register, 0x4018, 8) | 0x5d3d78 | INDIRECT@0x5d3d80 |
| in_x3 | (register, 0x4018, 8) | 0x5d3ce0 | INDIRECT@0x5d3ce4 |
| in_x3 | (register, 0x4018, 8) | 0x5d3d20 | MULTIEQUAL@0x5d3c48 |
| in_x3 | (register, 0x4018, 8) | 0x5d3c80 | MULTIEQUAL@0x5d3d20, INDIRECT@0x5d3ccc, MULTIEQUAL@0x5d3ce0 |
| pFVar16 | (unique, 0x100011dc, 8) | 0x5d3c48 | INT_NOTEQUAL@0x5d3c48, CALL@0x5d3d5c |
| pFVar16 | (unique, 0x10001219, 8) | 0x5d4134 | INT_NOTEQUAL@0x5d4134, CALL@0x5d4178 |
| iVar14 | (register, 0x4040, 4) | 0x5d4058 | INT_ADD@0x5d4068 |
| iVar14 | (register, 0x40b0, 4) | 0x5d3fb4 | INT_ADD@0x5d4028 |
| iVar14 | (register, 0x40c8, 4) | 0x5d3e7c | INT_ADD@0x5d3f70 |
| uVar12 | (unique, 0x3b200, 4) | 0x5d428c | STORE@0x5d4290 |

### SSA Def-Use Graph

Nodes: 388 | Edges: 1156

## Decompiler AST

Nodes: 3988 | Edges: 3987

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d3ad4 | — |
| block_1 | BlockNode | B1 | 0x5d3b38 | — |
| block_2 | BlockNode | B2 | 0x5d3b3c | — |
| block_3 | BlockNode | B3 | 0x5d3b44 | — |
| block_4 | BlockNode | B4 | 0x5d3b54 | — |
| block_5 | BlockNode | B5 | 0x5d3b54 | — |
| block_6 | BlockNode | B6 | 0x5d3b78 | — |
| block_7 | BlockNode | B7 | 0x5d3b80 | — |
| block_8 | BlockNode | B8 | 0x5d3b8c | — |
| block_9 | BlockNode | B9 | 0x5d3bf8 | — |
| block_10 | BlockNode | B10 | 0x5d3c08 | — |
| block_11 | BlockNode | B11 | 0x5d3c18 | — |
| block_12 | BlockNode | B12 | 0x5d3c20 | — |
| block_13 | BlockNode | B13 | 0x5d3cfc | — |
| block_14 | BlockNode | B14 | 0x5d3d08 | — |
| block_15 | BlockNode | B15 | 0x5d3d14 | — |
| block_16 | BlockNode | B16 | 0x5d3c28 | — |
| block_17 | BlockNode | B17 | 0x5d3c34 | — |
| block_18 | BlockNode | B18 | 0x5d3c3c | — |
| block_19 | BlockNode | B19 | 0x5d3b98 | — |
| block_20 | BlockNode | B20 | 0x5d3c50 | — |
| block_21 | BlockNode | B21 | 0x5d3c54 | — |
| block_22 | BlockNode | B22 | 0x5d3c80 | — |
| block_23 | BlockNode | B23 | 0x5d3d20 | — |
| block_24 | BlockNode | B24 | 0x5d3c88 | — |
| block_25 | BlockNode | B25 | 0x5d3cc8 | — |
| block_26 | BlockNode | B26 | 0x5d3ce0 | — |
| block_27 | BlockNode | B27 | 0x5d3c48 | — |
| block_28 | BlockNode | B28 | 0x5d3d28 | — |
| block_29 | BlockNode | B29 | 0x5d3d60 | — |
| block_30 | BlockNode | B30 | 0x5d3d68 | — |
| block_31 | BlockNode | B31 | 0x5d3d78 | — |
| block_32 | BlockNode | B32 | 0x5d3d88 | — |
| block_33 | BlockNode | B33 | 0x5d3d98 | — |
| block_34 | BlockNode | B34 | 0x5d3da8 | — |
| block_35 | BlockNode | B35 | 0x5d3db8 | — |
| block_36 | BlockNode | B36 | 0x5d3dd8 | — |
| block_37 | BlockNode | B37 | 0x5d3dd8 | — |
| block_38 | BlockNode | B38 | 0x5d3e0c | — |
| block_39 | BlockNode | B39 | 0x5d3e3c | — |
| block_40 | BlockNode | B40 | 0x5d3e48 | — |
| block_41 | BlockNode | B41 | 0x5d3e5c | — |
| block_42 | BlockNode | B42 | 0x5d3e7c | — |
| block_43 | BlockNode | B43 | 0x5d3e88 | — |
| block_44 | BlockNode | B44 | 0x5d3e94 | — |
| block_45 | BlockNode | B45 | 0x5d3e9c | — |
| block_46 | BlockNode | B46 | 0x5d3eac | — |
| block_47 | BlockNode | B47 | 0x5d3ec4 | — |
| block_48 | BlockNode | B48 | 0x5d3ec4 | — |
| block_49 | BlockNode | B49 | 0x5d3ef4 | — |
| block_50 | BlockNode | B50 | 0x5d3f58 | — |
| block_51 | BlockNode | B51 | 0x5d3f04 | — |
| block_52 | BlockNode | B52 | 0x5d3f6c | — |
| block_53 | BlockNode | B53 | 0x5d3f7c | — |
| block_54 | BlockNode | B54 | 0x5d3f88 | — |
| block_55 | BlockNode | B55 | 0x5d3f9c | — |
| block_56 | BlockNode | B56 | 0x5d3fb4 | — |
| block_57 | BlockNode | B57 | 0x5d3fc0 | — |
| block_58 | BlockNode | B58 | 0x5d3fcc | — |
| block_59 | BlockNode | B59 | 0x5d3fe4 | — |
| block_60 | BlockNode | B60 | 0x5d3fe4 | — |
| block_61 | BlockNode | B61 | 0x5d4014 | — |
| block_62 | BlockNode | B62 | 0x5d4024 | — |
| block_63 | BlockNode | B63 | 0x5d4034 | — |
| block_64 | BlockNode | B64 | 0x5d4040 | — |
| block_65 | BlockNode | B65 | 0x5d404c | — |
| block_66 | BlockNode | B66 | 0x5d4058 | — |
| block_67 | BlockNode | B67 | 0x5d4070 | — |
| block_68 | BlockNode | B68 | 0x5d4078 | — |
| block_69 | BlockNode | B69 | 0x5d410c | — |
| block_70 | BlockNode | B70 | 0x5d411c | — |
| block_71 | BlockNode | B71 | 0x5d4124 | — |
| block_72 | BlockNode | B72 | 0x5d4180 | — |
| block_73 | BlockNode | B73 | 0x5d41c0 | — |
| block_74 | BlockNode | B74 | 0x5d41d0 | — |
| block_75 | BlockNode | B75 | 0x5d41ec | — |
| block_76 | BlockNode | B76 | 0x5d4230 | — |
| block_77 | BlockNode | B77 | 0x5d428c | — |
| block_78 | BlockNode | B78 | 0x5d428c | — |
| block_79 | BlockNode | B79 | 0x5d4298 | — |
| block_80 | BlockNode | B80 | 0x5d42a4 | — |
| block_81 | BlockNode | B81 | 0x5d42c8 | — |
| block_82 | BlockNode | B82 | 0x5d42c8 | — |
| block_83 | BlockNode | B83 | 0x5d42d0 | — |
| block_84 | BlockNode | B84 | 0x5d42d0 | — |
| block_85 | BlockNode | B85 | 0x5d42ec | — |
| block_86 | BlockNode | B86 | 0x5d42f0 | — |
| block_87 | BlockNode | B87 | 0x5d4304 | — |
| block_88 | BlockNode | B88 | 0x5d4304 | — |
| block_89 | BlockNode | B89 | 0x5d4318 | — |
| block_90 | BlockNode | B90 | 0x5d433c | — |
| block_91 | BlockNode | B91 | 0x5d4344 | — |
| block_92 | BlockNode | B92 | 0x5d4130 | — |
| block_93 | BlockNode | B93 | 0x5d4354 | — |
| block_94 | BlockNode | B94 | 0x5d4398 | — |
| block_95 | BlockNode | B95 | 0x5d4364 | — |
| block_96 | BlockNode | B96 | 0x5d436c | — |
| block_97 | BlockNode | B97 | 0x5d439c | — |
| block_98 | BlockNode | B98 | 0x5d43a8 | — |
| block_99 | BlockNode | B99 | 0x5d43b0 | — |
| block_100 | BlockNode | B100 | 0x5d4134 | — |
| block_101 | BlockNode | B101 | 0x5d4138 | — |
| block_102 | BlockNode | B102 | 0x5d43c0 | — |
| block_103 | BlockNode | B103 | 0x5d4430 | — |
| block_104 | BlockNode | B104 | 0x5d43d8 | — |
| block_105 | BlockNode | B105 | 0x5d43f8 | — |
| block_106 | BlockNode | B106 | 0x5d43f8 | — |
| block_107 | BlockNode | B107 | 0x5d4424 | — |
| block_108 | BlockNode | B108 | 0x5d4434 | — |
| block_109 | BlockNode | B109 | 0x5d4438 | — |
| block_110 | BlockNode | B110 | 0x5d4448 | — |
| block_111 | BlockNode | B111 | 0x5d446c | — |
| block_112 | BlockNode | B112 | 0x5d4478 | — |
| block_113 | BlockNode | B113 | 0x5d449c | — |
| block_114 | BlockNode | B114 | 0x5d449c | — |
| block_115 | BlockNode | B115 | 0x5d44a4 | — |
| block_116 | BlockNode | B116 | 0x5d44a4 | — |
| block_117 | BlockNode | B117 | 0x5d44c0 | — |
| block_118 | BlockNode | B118 | 0x5d4524 | — |
| block_119 | BlockNode | B119 | 0x5d454c | — |
| block_120 | BlockNode | B120 | 0x5d4524 | — |
| block_121 | BlockNode | B121 | 0x5d4550 | — |
| block_122 | BlockNode | B122 | 0x5d456c | — |
| block_123 | BlockNode | B123 | 0x5d4574 | — |
| block_124 | BlockNode | B124 | 0x5d4524 | — |
| block_125 | BlockNode | B125 | 0x5d457c | — |
| block_126 | BlockNode | B126 | 0x5d459c | — |
| block_127 | BlockNode | B127 | 0x5d458c | — |
| block_128 | BlockNode | B128 | 0x5d4594 | — |
| block_129 | BlockNode | B129 | 0x5d45a0 | — |
| block_130 | BlockNode | B130 | 0x5d44d0 | — |
| block_131 | BlockNode | B131 | 0x5d3b90 | — |
| block_132 | BlockNode | B132 | 0x5d4524 | — |
| block_133 | BlockNode | B133 | 0x5d3bac | — |
| block_134 | BlockNode | B134 | 0x5d3bc8 | — |
| block_135 | BlockNode | B135 | 0x5d4524 | — |
| block_136 | BlockNode | B136 | 0x5d3bd8 | — |
| block_137 | BlockNode | B137 | 0x5d4374 | — |
| block_138 | BlockNode | B138 | 0x5d3be8 | — |
| block_139 | BlockNode | B139 | 0x5d3bf0 | — |
| block_140 | BlockNode | B140 | 0x5d4378 | — |
| block_141 | BlockNode | B141 | 0x5d45a8 | — |
| block_142 | BlockNode | B142 | 0x5d4388 | — |
| block_143 | BlockNode | B143 | 0x5d4390 | — |
| block_144 | BlockNode | B144 | 0x5d4524 | — |
| stmt_0 | StmtNode | assignment | 0x5d3ad4 | 0 |
| expr_1 | ExprNode | (unique, 0x100016c5, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5d3b0c | 1 |
| expr_3 | ExprNode | (unique, 0x100017a1, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d3b0c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d3b0c | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x100017a1, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5d3b1c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d3b1c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d3b24 | 6 |
| expr_13 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3b03126f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d3b24 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_16 | StmtNode | call | 0x5d3b28 | 8 |
| expr_17 | ExprNode | (unique, 0x100017a9, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40... | — | — |
| stmt_18 | StmtNode | assignment | 0x5d3b28 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (unique, 0x100017a9, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d3b2c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d3b30 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d3b34 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5d3b38 | 13 |
| expr_27 | ExprNode | None (ram, 0x5d3b3c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d3b38 | 14 |
| expr_29 | ExprNode | (unique, 0x10001771, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d3b38 | 15 |
| expr_31 | ExprNode | (unique, 0x10001775, 4) (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5d3b3c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d3b3c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (unique, 0x10001771, 4), (unique, 0x10001775, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d3b3c | 18 |
| expr_37 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x70, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d3b3c | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x70, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d3b3c | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x70, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d3b3c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d3b3c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x70, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d3b3c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d3b40 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5d3b40 | 25 |
| expr_51 | ExprNode | None (ram, 0x5d3d78, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5d3b44 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d3b44 | 27 |
| expr_55 | ExprNode | (unique, 0x1000052a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d3b44 | 28 |
| expr_57 | ExprNode | (unique, 0x10000d34, 8) (unique, 0x1000052a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d3b44 | 29 |
| expr_59 | ExprNode | (unique, 0x10001251, 8) (unique, 0x10000d34, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d3b44 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001251, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d3b48 | 31 |
| expr_63 | ExprNode | (unique, 0x1000053a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d3b48 | 32 |
| expr_65 | ExprNode | (unique, 0x10000d44, 8) (unique, 0x1000053a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d3b48 | 33 |
| expr_67 | ExprNode | (unique, 0x10001261, 8) (unique, 0x10000d44, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d3b48 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001261, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d3b4c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d3b50 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5d3b54 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d3b54 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001761, 8), (unique, 0x10001769, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d3b54 | 39 |
| expr_79 | ExprNode | (unique, 0x10001761, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d3b54 | 40 |
| expr_81 | ExprNode | (unique, 0x10001769, 8) (unique, 0x100017ad, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d3b54 | 41 |
| expr_83 | ExprNode | (unique, 0x100017ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5d3b58 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d3b58 | 43 |
| expr_87 | ExprNode | (unique, 0x10000552, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d3b58 | 44 |
| expr_89 | ExprNode | (unique, 0x10000d54, 8) (unique, 0x10000552, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d3b58 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d54, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x5d3b5c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d3b5c | 47 |
| expr_95 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x95, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d3b5c | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x95, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d3b5c | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x95, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d3b5c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d3b5c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x95, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d3b5c | 52 |
| expr_105 | ExprNode | (unique, 0x10000562, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d3b5c | 53 |
| expr_107 | ExprNode | (unique, 0x10000d64, 8) (unique, 0x10000562, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d3b5c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d64, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d3b60 | 55 |
| expr_111 | ExprNode | (unique, 0x1000150d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d3b60 | 56 |
| expr_113 | ExprNode | (unique, 0x10001515, 8) (unique, 0x1000150d, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d3b60 | 57 |
| expr_115 | ExprNode | (unique, 0x1000151d, 8) (unique, 0x10001515, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d3b60 | 58 |
| expr_117 | ExprNode | (unique, 0x10001525, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d3b60 | 59 |
| expr_119 | ExprNode | (unique, 0x1000152d, 8) (unique, 0x10001525, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d3b60 | 60 |
| expr_121 | ExprNode | (unique, 0x10001535, 8) (unique, 0x1000152d, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5d3b60 | 61 |
| expr_123 | ExprNode | (unique, 0x1000153d, 4) (const, 0x1b1, 4), (unique, 0x1000151d, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5d3b60 | 62 |
| expr_125 | ExprNode | (unique, 0x10001541, 4) (const, 0x1b1, 4), (unique, 0x10001535, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5d3b64 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001555, 8), (unique, 0x1000153d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d3b64 | 64 |
| expr_129 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d3b64 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x9a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d3b64 | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x9a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d3b64 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d3b64 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d3b64 | 69 |
| expr_139 | ExprNode | (unique, 0x10001545, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d3b64 | 70 |
| expr_141 | ExprNode | (unique, 0x1000154d, 8) (unique, 0x10001545, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d3b64 | 71 |
| expr_143 | ExprNode | (unique, 0x10001555, 8) (unique, 0x1000154d, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d3b64 | 72 |
| expr_145 | ExprNode | (unique, 0x1000155d, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d3b64 | 73 |
| expr_147 | ExprNode | (unique, 0x10001565, 8) (unique, 0x1000155d, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d3b64 | 74 |
| expr_149 | ExprNode | (unique, 0x1000156d, 8) (unique, 0x10001565, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5d3b64 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000156d, 8), (unique, 0x10001541, 4) | — | — |
| stmt_152 | StmtNode | load | 0x5d3b68 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d3b68 | 77 |
| expr_155 | ExprNode | (unique, 0x1000058a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d3b68 | 78 |
| expr_157 | ExprNode | (unique, 0x10000d7c, 8) (unique, 0x1000058a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d3b68 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d7c, 8), (const, 0x5a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d3b6c | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 1) (unique, 0x100017b5, 1), (const, 0x7, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d3b6c | 81 |
| expr_163 | ExprNode | (unique, 0x100017b5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d3b70 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x5d3b74 | 83 |
| expr_167 | ExprNode | None (ram, 0x5d3b98, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d3b78 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x5d3b7c | 85 |
| expr_171 | ExprNode | None (ram, 0x5d3d20, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x5d3b80 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d3b80 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x900, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d3b84 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x5d3b88 | 89 |
| expr_179 | ExprNode | None (ram, 0x5d3bf8, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x5d3b8c | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100017b6, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d3b8c | 91 |
| expr_183 | ExprNode | (unique, 0x100017b6, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d3b90 | 92 |
| expr_185 | ExprNode | (unique, 0x10000cbb, 1) (unique, 0x10000d30, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x5d3b90 | 93 |
| expr_187 | ExprNode | None (ram, 0x5d4524, 1), (unique, 0x10000cbb, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d3b90 | 94 |
| expr_189 | ExprNode | (unique, 0x10000d30, 1) (unique, 0x10000cba, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d3b90 | 95 |
| expr_191 | ExprNode | (unique, 0x10000cba, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | load | 0x5d3b98 | 96 |
| expr_193 | ExprNode | (unique, 0x100017c6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d3b98 | 97 |
| expr_195 | ExprNode | (unique, 0x100005a2, 8) (register, 0x40a8, 8), (const, 0x598, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d3b98 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005a2, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d3b98 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (unique, 0x100017c6, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5d3b9c | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100017ce, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d3b9c | 101 |
| expr_203 | ExprNode | (unique, 0x100017ce, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d3ba0 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x5d3ba4 | 103 |
| expr_207 | ExprNode | None (ram, 0x5d3c50, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x5d3bac | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d3bac | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d3bb4 | 106 |
| expr_213 | ExprNode | (unique, 0x100003ab, 1) (unique, 0x10000cba, 1), (const, 0xe6, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d3bb8 | 107 |
| expr_215 | ExprNode | (unique, 0x74700, 1) (unique, 0x100003ab, 1), (const, 0x10, 1) | — | — |
| stmt_216 | StmtNode | store | 0x5d3bbc | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d3bbc | 109 |
| expr_219 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d3bbc | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d3bbc | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d3bbc | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d3bbc | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d3bbc | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | store | 0x5d3bc0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100019a2, 8), (unique, 0x74700, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d3bc0 | 116 |
| expr_233 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d3bc0 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d3bc0 | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d3bc0 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d3bc0 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d3bc0 | 121 |
| expr_243 | ExprNode | (unique, 0x100019a2, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d3bc4 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x5d3bc4 | 123 |
| expr_247 | ExprNode | None (ram, 0x5d3bd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | call | 0x5d3bc8 | 124 |
| expr_249 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d3bc8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xdc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d3bc8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xdc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d3bc8 | 127 |
| expr_255 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xdc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d3bc8 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xdc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d3bc8 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xdc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d3bc8 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d3bc8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdc, 4) | — | — |
| stmt_264 | StmtNode | load | 0x5d3bcc | 132 |
| expr_265 | ExprNode | (unique, 0x100019aa, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d3bcc | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d3bcc | 134 |
| expr_269 | ExprNode | (register, 0x40a8, 8) (unique, 0x100019aa, 8) | — | — |
| stmt_270 | StmtNode | store | 0x5d3bd0 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d3bd0 | 136 |
| expr_273 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d3bd0 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d3bd0 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xe1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d3bd0 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d3bd0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d3bd0 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d3bd4 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x5d3bd4 | 143 |
| expr_287 | ExprNode | None (ram, 0x5d4524, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | load | 0x5d3bd8 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d3bd8 | 145 |
| expr_291 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d3bd8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x5d3bd8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x5d3bd8 | 148 |
| expr_297 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d3bd8 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d3bd8 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d3bd8 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d3bd8 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d3bd8 | 153 |
| expr_307 | ExprNode | (unique, 0x100005d2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d3bd8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000d94, 8) (unique, 0x100005d2, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d3bd8 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d94, 8), (const, 0x5a, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d3bdc | 156 |
| expr_313 | ExprNode | (unique, 0x24300, 1) (unique, 0x100019b2, 1), (const, 0x7, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d3bdc | 157 |
| expr_315 | ExprNode | (unique, 0x100019b2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d3be0 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x5d3be4 | 159 |
| expr_319 | ExprNode | None (ram, 0x5d4374, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d3be8 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x5d3bec | 161 |
| expr_323 | ExprNode | None (ram, 0x5d4384, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d3bf0 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x900, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x5d3bf4 | 163 |
| expr_327 | ExprNode | None (ram, 0x5d4378, 1) | — | — |
| stmt_328 | StmtNode | load | 0x5d3bf8 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d3bf8 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x54c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d3bfc | 166 |
| expr_333 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d3c00 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x5d3c04 | 168 |
| expr_337 | ExprNode | None (ram, 0x5d3c18, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | load | 0x5d3c08 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d3c08 | 170 |
| expr_341 | ExprNode | (unique, 0x100005f2, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d3c08 | 171 |
| expr_343 | ExprNode | (unique, 0x10000da4, 8) (unique, 0x100005f2, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d3c08 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000da4, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d3c10 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_348 | StmtNode | store | 0x5d3c14 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d3c14 | 175 |
| expr_351 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x181, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d3c14 | 176 |
| expr_353 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x181, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d3ad4 | (unique, 0x100016c5, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100016c5, 4) | (ram, 0xcdc580, 4) | inferred |
| 1 | 0x5d3b0c | (unique, 0x100017a1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100017a1, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 2 | 0x5d3b0c | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x5d3b0c | (register, 0x40a8, 8) = cast((unique, 0x100017a1, 8)) | (register, 0x40a8, 8) | (unique, 0x100017a1, 8) | inferred |
| 4 | 0x5d3b1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5d3b1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x5d3b24 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3b03126f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3b03126f, 4) | inferred |
| 7 | 0x5d3b24 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 8 | 0x5d3b28 | (unique, 0x100017a9, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x40400000, 4)) | (unique, 0x100017a9, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40400000, 4) | inferred |
| 9 | 0x5d3b28 | (register, 0x5020, 4) = cast((unique, 0x100017a9, 4)) | (register, 0x5020, 4) | (unique, 0x100017a9, 4) | inferred |
| 10 | 0x5d3b2c | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 11 | 0x5d3b30 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x5d3b34 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 13 | 0x5d3b38 | if ((register, 0x108, 1)) goto (ram, 0x5d3b3c, 1) |  | (ram, 0x5d3b3c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5d3b38 | (unique, 0x10001771, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001771, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x5d3b38 | (unique, 0x10001775, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001775, 4) | (register, 0x5040, 4) | inferred |
| 16 | 0x5d3b3c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 17 | 0x5d3b3c | (register, 0x5020, 4) = phi((unique, 0x10001771, 4), (unique, 0x10001775, 4)) | (register, 0x5020, 4) | (unique, 0x10001771, 4), (unique, 0x10001775, 4) | inferred |
| 18 | 0x5d3b3c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x70, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x70, 4) | inferred |
| 19 | 0x5d3b3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x70, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x70, 4) | inferred |
| 20 | 0x5d3b3c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x70, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x70, 4) | inferred |
| 21 | 0x5d3b3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 22 | 0x5d3b3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x70, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x70, 4) | inferred |
| 23 | 0x5d3b3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 24 | 0x5d3b40 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5d3b40 | if ((unique, 0x31600, 1)) goto (ram, 0x5d3d78, 1) |  | (ram, 0x5d3d78, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x5d3b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x5d3b44 | (unique, 0x1000052a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5d3b44 | (unique, 0x10000d34, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x10000d34, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5d3b44 | (unique, 0x10001251, 8) = ptrsub((unique, 0x10000d34, 8), (const, 0x0, 8)) | (unique, 0x10001251, 8) | (unique, 0x10000d34, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5d3b44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001251, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001251, 8), (const, 0x18, 8) | inferred |
| 31 | 0x5d3b48 | (unique, 0x1000053a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5d3b48 | (unique, 0x10000d44, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x0, 8)) | (unique, 0x10000d44, 8) | (unique, 0x1000053a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5d3b48 | (unique, 0x10001261, 8) = ptrsub((unique, 0x10000d44, 8), (const, 0x0, 8)) | (unique, 0x10001261, 8) | (unique, 0x10000d44, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5d3b48 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001261, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001261, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5d3b4c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 36 | 0x5d3b50 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5d3b54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x5d3b54 | (unique, 0x3b500, 8) = phi((unique, 0x10001761, 8), (unique, 0x10001769, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001761, 8), (unique, 0x10001769, 8) | inferred |
| 39 | 0x5d3b54 | (unique, 0x10001761, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001761, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x5d3b54 | (unique, 0x10001769, 8) = copy((unique, 0x100017ad, 8)) | (unique, 0x10001769, 8) | (unique, 0x100017ad, 8) | inferred |
| 41 | 0x5d3b54 | (unique, 0x100017ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100017ad, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x5d3b58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5d3b58 | (unique, 0x10000552, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5d3b58 | (unique, 0x10000d54, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x0, 8)) | (unique, 0x10000d54, 8) | (unique, 0x10000552, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5d3b58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d54, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d54, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5d3b5c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 47 | 0x5d3b5c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x95, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x95, 4) | inferred |
| 48 | 0x5d3b5c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x95, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x95, 4) | inferred |
| 49 | 0x5d3b5c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x95, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x95, 4) | inferred |
| 50 | 0x5d3b5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 51 | 0x5d3b5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x95, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x95, 4) | inferred |
| 52 | 0x5d3b5c | (unique, 0x10000562, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000562, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 53 | 0x5d3b5c | (unique, 0x10000d64, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x10000d64, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5d3b5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d64, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d64, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5d3b60 | (unique, 0x1000150d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000150d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5d3b60 | (unique, 0x10001515, 8) = ptrsub((unique, 0x1000150d, 8), (const, 0x0, 8)) | (unique, 0x10001515, 8) | (unique, 0x1000150d, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5d3b60 | (unique, 0x1000151d, 8) = ptrsub((unique, 0x10001515, 8), (const, 0x0, 8)) | (unique, 0x1000151d, 8) | (unique, 0x10001515, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5d3b60 | (unique, 0x10001525, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001525, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5d3b60 | (unique, 0x1000152d, 8) = ptrsub((unique, 0x10001525, 8), (const, 0x0, 8)) | (unique, 0x1000152d, 8) | (unique, 0x10001525, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5d3b60 | (unique, 0x10001535, 8) = ptrsub((unique, 0x1000152d, 8), (const, 0x4, 8)) | (unique, 0x10001535, 8) | (unique, 0x1000152d, 8), (const, 0x4, 8) | inferred |
| 61 | 0x5d3b60 | (unique, 0x1000153d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000153d, 4) | (const, 0x1b1, 4), (unique, 0x1000151d, 8) | exact |
| 62 | 0x5d3b60 | (unique, 0x10001541, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001541, 4) | (const, 0x1b1, 4), (unique, 0x10001535, 8) | exact |
| 63 | 0x5d3b64 | *((unique, 0x10001555, 8)) = (unique, 0x1000153d, 4) |  | (const, 0x1b1, 4), (unique, 0x10001555, 8), (unique, 0x1000153d, 4) | exact |
| 64 | 0x5d3b64 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9a, 4) | inferred |
| 65 | 0x5d3b64 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9a, 4) | inferred |
| 66 | 0x5d3b64 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9a, 4) | inferred |
| 67 | 0x5d3b64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 68 | 0x5d3b64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9a, 4) | inferred |
| 69 | 0x5d3b64 | (unique, 0x10001545, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10001545, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 70 | 0x5d3b64 | (unique, 0x1000154d, 8) = ptrsub((unique, 0x10001545, 8), (const, 0x0, 8)) | (unique, 0x1000154d, 8) | (unique, 0x10001545, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5d3b64 | (unique, 0x10001555, 8) = ptrsub((unique, 0x1000154d, 8), (const, 0x0, 8)) | (unique, 0x10001555, 8) | (unique, 0x1000154d, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5d3b64 | (unique, 0x1000155d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000155d, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 73 | 0x5d3b64 | (unique, 0x10001565, 8) = ptrsub((unique, 0x1000155d, 8), (const, 0x0, 8)) | (unique, 0x10001565, 8) | (unique, 0x1000155d, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5d3b64 | (unique, 0x1000156d, 8) = ptrsub((unique, 0x10001565, 8), (const, 0x4, 8)) | (unique, 0x1000156d, 8) | (unique, 0x10001565, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5d3b64 | *((unique, 0x1000156d, 8)) = (unique, 0x10001541, 4) |  | (const, 0x1b1, 4), (unique, 0x1000156d, 8), (unique, 0x10001541, 4) | exact |
| 76 | 0x5d3b68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x5d3b68 | (unique, 0x1000058a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5d3b68 | (unique, 0x10000d7c, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x0, 8)) | (unique, 0x10000d7c, 8) | (unique, 0x1000058a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5d3b68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d7c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d7c, 8), (const, 0x5a, 8) | inferred |
| 80 | 0x5d3b6c | (unique, 0x24300, 1) = int_and((unique, 0x100017b5, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100017b5, 1), (const, 0x7, 1) | inferred |
| 81 | 0x5d3b6c | (unique, 0x100017b5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100017b5, 1) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x5d3b70 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 83 | 0x5d3b74 | if ((register, 0x108, 1)) goto (ram, 0x5d3b98, 1) |  | (ram, 0x5d3b98, 1), (register, 0x108, 1) | inferred |
| 84 | 0x5d3b78 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 85 | 0x5d3b7c | if ((register, 0x108, 1)) goto (ram, 0x5d3d20, 1) |  | (ram, 0x5d3d20, 1), (register, 0x108, 1) | inferred |
| 86 | 0x5d3b80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x5d3b80 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x900, 8) | inferred |
| 88 | 0x5d3b84 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x5d3b88 | if ((register, 0x108, 1)) goto (ram, 0x5d3bf8, 1) |  | (ram, 0x5d3bf8, 1), (register, 0x108, 1) | inferred |
| 90 | 0x5d3b8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100017b6, 8) | exact |
| 91 | 0x5d3b8c | (unique, 0x100017b6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100017b6, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x5d3b90 | (unique, 0x10000cbb, 1) = int_equal((unique, 0x10000d30, 1), (const, 0x0, 1)) | (unique, 0x10000cbb, 1) | (unique, 0x10000d30, 1), (const, 0x0, 1) | inferred |
| 93 | 0x5d3b90 | if ((unique, 0x10000cbb, 1)) goto (ram, 0x5d4524, 1) |  | (ram, 0x5d4524, 1), (unique, 0x10000cbb, 1) | inferred |
| 94 | 0x5d3b90 | (unique, 0x10000d30, 1) = int_and((unique, 0x10000cba, 1), (const, 0x1, 1)) | (unique, 0x10000d30, 1) | (unique, 0x10000cba, 1), (const, 0x1, 1) | inferred |
| 95 | 0x5d3b90 | (unique, 0x10000cba, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000cba, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 96 | 0x5d3b98 | (unique, 0x100017c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100017c6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x5d3b98 | (unique, 0x100005a2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x598, 8)) | (unique, 0x100005a2, 8) | (register, 0x40a8, 8), (const, 0x598, 8) | inferred |
| 98 | 0x5d3b98 | (unique, 0xc200, 8) = ptradd((unique, 0x100005a2, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a2, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 99 | 0x5d3b98 | (register, 0x4048, 8) = cast((unique, 0x100017c6, 8)) | (register, 0x4048, 8) | (unique, 0x100017c6, 8) | inferred |
| 100 | 0x5d3b9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100017ce, 8) | exact |
| 101 | 0x5d3b9c | (unique, 0x100017ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100017ce, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x5d3ba0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x5d3ba4 | if ((register, 0x108, 1)) goto (ram, 0x5d3c50, 1) |  | (ram, 0x5d3c50, 1), (register, 0x108, 1) | inferred |
| 104 | 0x5d3bac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x5d3bac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 106 | 0x5d3bb4 | (unique, 0x100003ab, 1) = int_and((unique, 0x10000cba, 1), (const, 0xe6, 1)) | (unique, 0x100003ab, 1) | (unique, 0x10000cba, 1), (const, 0xe6, 1) | inferred |
| 107 | 0x5d3bb8 | (unique, 0x74700, 1) = int_or((unique, 0x100003ab, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x100003ab, 1), (const, 0x10, 1) | inferred |
| 108 | 0x5d3bbc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 109 | 0x5d3bbc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd5, 4) | inferred |
| 110 | 0x5d3bbc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd5, 4) | inferred |
| 111 | 0x5d3bbc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd5, 4) | inferred |
| 112 | 0x5d3bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 113 | 0x5d3bbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd5, 4) | inferred |
| 114 | 0x5d3bbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 115 | 0x5d3bc0 | *((unique, 0x100019a2, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100019a2, 8), (unique, 0x74700, 1) | exact |
| 116 | 0x5d3bc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd8, 4) | inferred |
| 117 | 0x5d3bc0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd8, 4) | inferred |
| 118 | 0x5d3bc0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd8, 4) | inferred |
| 119 | 0x5d3bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 120 | 0x5d3bc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd8, 4) | inferred |
| 121 | 0x5d3bc0 | (unique, 0x100019a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100019a2, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x5d3bc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5d3bc4 | if ((unique, 0x31600, 1)) goto (ram, 0x5d3bd8, 1) |  | (ram, 0x5d3bd8, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x5d3bc8 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x5d3bc8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xdc, 4) | inferred |
| 126 | 0x5d3bc8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xdc, 4) | inferred |
| 127 | 0x5d3bc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xdc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xdc, 4) | inferred |
| 128 | 0x5d3bc8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xdc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xdc, 4) | inferred |
| 129 | 0x5d3bc8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xdc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xdc, 4) | inferred |
| 130 | 0x5d3bc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 131 | 0x5d3bc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdc, 4) | inferred |
| 132 | 0x5d3bcc | (unique, 0x100019aa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100019aa, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x5d3bcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 134 | 0x5d3bcc | (register, 0x40a8, 8) = cast((unique, 0x100019aa, 8)) | (register, 0x40a8, 8) | (unique, 0x100019aa, 8) | inferred |
| 135 | 0x5d3bd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 136 | 0x5d3bd0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe1, 4) | inferred |
| 137 | 0x5d3bd0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe1, 4) | inferred |
| 138 | 0x5d3bd0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xe1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xe1, 4) | inferred |
| 139 | 0x5d3bd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 140 | 0x5d3bd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe1, 4) | inferred |
| 141 | 0x5d3bd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 142 | 0x5d3bd4 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5d3bd4 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4524, 1) |  | (ram, 0x5d4524, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x5d3bd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x5d3bd8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 146 | 0x5d3bd8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 147 | 0x5d3bd8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 148 | 0x5d3bd8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 149 | 0x5d3bd8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 150 | 0x5d3bd8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 151 | 0x5d3bd8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 152 | 0x5d3bd8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 153 | 0x5d3bd8 | (unique, 0x100005d2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5d3bd8 | (unique, 0x10000d94, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x0, 8)) | (unique, 0x10000d94, 8) | (unique, 0x100005d2, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5d3bd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d94, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d94, 8), (const, 0x5a, 8) | inferred |
| 156 | 0x5d3bdc | (unique, 0x24300, 1) = int_and((unique, 0x100019b2, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100019b2, 1), (const, 0x7, 1) | inferred |
| 157 | 0x5d3bdc | (unique, 0x100019b2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100019b2, 1) | (unique, 0x4a100, 1) | inferred |
| 158 | 0x5d3be0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 159 | 0x5d3be4 | if ((register, 0x108, 1)) goto (ram, 0x5d4374, 1) |  | (ram, 0x5d4374, 1), (register, 0x108, 1) | inferred |
| 160 | 0x5d3be8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 161 | 0x5d3bec | if ((register, 0x108, 1)) goto (ram, 0x5d4384, 1) |  | (ram, 0x5d4384, 1), (register, 0x108, 1) | inferred |
| 162 | 0x5d3bf0 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x900, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x900, 8) | inferred |
| 163 | 0x5d3bf4 | branch((ram, 0x5d4378, 1)) |  | (ram, 0x5d4378, 1) | inferred |
| 164 | 0x5d3bf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x5d3bf8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x54c, 8) | inferred |
| 166 | 0x5d3bfc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 167 | 0x5d3c00 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 168 | 0x5d3c04 | if ((register, 0x108, 1)) goto (ram, 0x5d3c18, 1) |  | (ram, 0x5d3c18, 1), (register, 0x108, 1) | inferred |
| 169 | 0x5d3c08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x5d3c08 | (unique, 0x100005f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100005f2, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 171 | 0x5d3c08 | (unique, 0x10000da4, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x0, 8)) | (unique, 0x10000da4, 8) | (unique, 0x100005f2, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5d3c08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000da4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000da4, 8), (const, 0x8, 8) | inferred |
| 173 | 0x5d3c10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 174 | 0x5d3c14 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 175 | 0x5d3c14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x181, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x181, 4) | inferred |
| 176 | 0x5d3c14 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x181, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x181, 4) | inferred |
| 177 | 0x5d3c14 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x181, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x181, 4) | inferred |
| 178 | 0x5d3c14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 179 | 0x5d3c14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x181, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x181, 4) | inferred |
| 180 | 0x5d3c14 | (unique, 0x10000602, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000602, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 181 | 0x5d3c14 | (unique, 0x10000db4, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x0, 8)) | (unique, 0x10000db4, 8) | (unique, 0x10000602, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5d3c14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000db4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000db4, 8), (const, 0x8, 8) | inferred |
| 183 | 0x5d3c18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x5d3c18 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 185 | 0x5d3c18 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 186 | 0x5d3c18 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 187 | 0x5d3c18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 188 | 0x5d3c18 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 189 | 0x5d3c18 | (unique, 0x10000612, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x10000612, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 190 | 0x5d3c18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000612, 8), (const, 0x1, 8) | inferred |
| 191 | 0x5d3c1c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000038a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000038a, 1), (const, 0x0, 1) | inferred |
| 192 | 0x5d3c1c | if ((unique, 0x30c00, 1)) goto (ram, 0x5d3cfc, 1) |  | (ram, 0x5d3cfc, 1), (unique, 0x30c00, 1) | inferred |
| 193 | 0x5d3c1c | (unique, 0x1000038a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000038a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 194 | 0x5d3c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x5d3c20 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x708, 8) | inferred |
| 196 | 0x5d3c24 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5d3c24 | if ((unique, 0x31600, 1)) goto (ram, 0x5d3cfc, 1) |  | (ram, 0x5d3cfc, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x5d3c28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 199 | 0x5d3c28 | (unique, 0x1000062a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5d3c28 | (unique, 0x10000dcc, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x0, 8)) | (unique, 0x10000dcc, 8) | (unique, 0x1000062a, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5d3c28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000dcc, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000dcc, 8), (const, 0x32, 8) | inferred |
| 202 | 0x5d3c2c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x197, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x197, 2) | inferred |
| 203 | 0x5d3c30 | if ((register, 0x108, 1)) goto (ram, 0x5d3d20, 1) |  | (ram, 0x5d3d20, 1), (register, 0x108, 1) | inferred |
| 204 | 0x5d3c34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x5d3c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 206 | 0x5d3c38 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 207 | 0x5d3c38 | if ((unique, 0x31300, 1)) goto (ram, 0x5d3d20, 1) |  | (ram, 0x5d3d20, 1), (unique, 0x31300, 1) | inferred |
| 208 | 0x5d3c40 | *((unique, 0xc000, 8)) = (const, 0x42960000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42960000, 4) | exact |
| 209 | 0x5d3c40 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a3, 4) | inferred |
| 210 | 0x5d3c40 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a3, 4) | inferred |
| 211 | 0x5d3c40 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1a3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1a3, 4) | inferred |
| 212 | 0x5d3c40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 213 | 0x5d3c40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a3, 4) | inferred |
| 214 | 0x5d3c40 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x634, 8) | inferred |
| 215 | 0x5d3c44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x5d3c44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 217 | 0x5d3c48 | (unique, 0x100011e4, 1) = int_notequal((unique, 0x100011dc, 8), (const, 0x0, 8)) | (unique, 0x100011e4, 1) | (unique, 0x100011dc, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5d3c48 | if ((unique, 0x100011e4, 1)) goto (ram, 0x5d3d28, 1) |  | (ram, 0x5d3d28, 1), (unique, 0x100011e4, 1) | inferred |
| 219 | 0x5d3c48 | (unique, 0x100011dc, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100011dc, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x5d3c48 | (unique, 0x100011e5, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (unique, 0x100011e5, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 221 | 0x5d3c48 | (unique, 0x100011ed, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x100011ed, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 222 | 0x5d3c48 | (unique, 0x100011f1, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x100011f1, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 223 | 0x5d3c48 | (unique, 0x100011f9, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x100011f9, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 224 | 0x5d3c48 | (unique, 0x10001201, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x10001201, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 225 | 0x5d3c48 | (unique, 0x10001209, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (unique, 0x10001209, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 226 | 0x5d3c48 | (unique, 0x10001211, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10001211, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 227 | 0x5d3c48 | (unique, 0x10001215, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10001215, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 228 | 0x5d3c50 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000038c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000038c, 1), (const, 0x0, 1) | inferred |
| 229 | 0x5d3c50 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d3c80, 1) |  | (ram, 0x5d3c80, 1), (unique, 0x30c00, 1) | inferred |
| 230 | 0x5d3c50 | (unique, 0x1000038b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000038b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 231 | 0x5d3c50 | (unique, 0x1000038c, 1) = int_and((unique, 0x1000038b, 1), (const, 0x1, 1)) | (unique, 0x1000038c, 1) | (unique, 0x1000038b, 1), (const, 0x1, 1) | inferred |
| 232 | 0x5d3c5c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x5d3c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 234 | 0x5d3c68 | (register, 0x5000, 4) = float_mult((unique, 0x100016c5, 4), (const, 0x3f99999a, 4)) | (register, 0x5000, 4) | (unique, 0x100016c5, 4), (const, 0x3f99999a, 4) | inferred |
| 235 | 0x5d3c78 | (ram, 0x322d80, 8)((unique, 0x100017d6, 8), (register, 0x4008, 8), (const, 0x25, 4), (register, 0x5000, 4), (unique, 0x100017de, 12)) |  | (ram, 0x322d80, 8), (unique, 0x100017d6, 8), (register, 0x4008, 8),... | inferred |
| 236 | 0x5d3c78 | (VARIABLE, 0x30, 12) = int_zext((const, 0x0, 4)) | (VARIABLE, 0x30, 12) | (const, 0x0, 4) | inferred |
| 237 | 0x5d3c78 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x9a7, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x9a7, 4) | inferred |
| 238 | 0x5d3c78 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9a7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9a7, 4) | inferred |
| 239 | 0x5d3c78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9a7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9a7, 4) | inferred |
| 240 | 0x5d3c78 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9a7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9a7, 4) | inferred |
| 241 | 0x5d3c78 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9a7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9a7, 4) | inferred |
| 242 | 0x5d3c78 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9a7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9a7, 4) | inferred |
| 243 | 0x5d3c78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a7, 4) | inferred |
| 244 | 0x5d3c78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9a7, 4) | inferred |
| 245 | 0x5d3c78 | (unique, 0x100017d6, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100017d6, 8) | (register, 0x40a8, 8) | inferred |
| 246 | 0x5d3c78 | (unique, 0x100017de, 12) = cast((VARIABLE, 0x30, 12)) | (unique, 0x100017de, 12) | (VARIABLE, 0x30, 12) | inferred |
| 247 | 0x5d3c7c | (unique, 0x100017ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100017ea, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x5d3c7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 249 | 0x5d3c7c | (register, 0x40a8, 8) = cast((unique, 0x100017ea, 8)) | (register, 0x40a8, 8) | (unique, 0x100017ea, 8) | inferred |
| 250 | 0x5d3c80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x5d3c80 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 252 | 0x5d3c80 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 253 | 0x5d3c80 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 254 | 0x5d3c80 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 255 | 0x5d3c80 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 256 | 0x5d3c80 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 257 | 0x5d3c80 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 258 | 0x5d3c80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 259 | 0x5d3c80 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 260 | 0x5d3c80 | (unique, 0x10000662, 8) = ptrsub((register, 0x40a8, 8), (const, 0x730, 8)) | (unique, 0x10000662, 8) | (register, 0x40a8, 8), (const, 0x730, 8) | inferred |
| 261 | 0x5d3c80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000662, 8), (const, 0x4, 8) | inferred |
| 262 | 0x5d3c84 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 263 | 0x5d3c84 | if ((unique, 0x31300, 1)) goto (ram, 0x5d3d20, 1) |  | (ram, 0x5d3d20, 1), (unique, 0x31300, 1) | inferred |
| 264 | 0x5d3c8c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 265 | 0x5d3c8c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 266 | 0x5d3c8c | (unique, 0x10000672, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 267 | 0x5d3c8c | (unique, 0x10000de4, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 8)) | (unique, 0x10000de4, 8) | (unique, 0x10000672, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5d3c8c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000de4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000de4, 8), (const, 0x32, 8) | inferred |
| 269 | 0x5d3c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 270 | 0x5d3c94 | (unique, 0x1000045a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000045a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 271 | 0x5d3c94 | (unique, 0xe300, 8) = ptradd((unique, 0x1000045a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000045a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 272 | 0x5d3c98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000dfc, 8) | exact |
| 273 | 0x5d3c98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 274 | 0x5d3c98 | (unique, 0x10000dfc, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000dfc, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5d3c9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100017f2, 8) | exact |
| 276 | 0x5d3c9c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 277 | 0x5d3c9c | (unique, 0x100017f2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100017f2, 8) | (unique, 0xc000, 8) | inferred |
| 278 | 0x5d3cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 279 | 0x5d3cb4 | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0x3e19999a, 4) | inferred |
| 280 | 0x5d3cc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x5d3cc0 | (unique, 0x10000692, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5d3cc0 | (unique, 0x10000e04, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x0, 8)) | (unique, 0x10000e04, 8) | (unique, 0x10000692, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5d3cc0 | (unique, 0x100012b1, 8) = ptrsub((unique, 0x10000e04, 8), (const, 0x0, 8)) | (unique, 0x100012b1, 8) | (unique, 0x10000e04, 8), (const, 0x0, 8) | inferred |
| 284 | 0x5d3cc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100012b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100012b1, 8), (const, 0x18, 8) | inferred |
| 285 | 0x5d3cc4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5d3cc4 | if ((unique, 0x31400, 1)) goto (ram, 0x5d3ce0, 1) |  | (ram, 0x5d3ce0, 1), (unique, 0x31400, 1) | inferred |
| 287 | 0x5d3ccc | (ram, 0x325610, 8)((unique, 0x100017fa, 8)) |  | (ram, 0x325610, 8), (unique, 0x100017fa, 8) | inferred |
| 288 | 0x5d3ccc | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x9df, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x9df, 4) | inferred |
| 289 | 0x5d3ccc | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4040, 8), (const, 0x9df, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (const, 0x9df, 4) | inferred |
| 290 | 0x5d3ccc | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x9df, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x9df, 4) | inferred |
| 291 | 0x5d3ccc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9df, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9df, 4) | inferred |
| 292 | 0x5d3ccc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9df, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9df, 4) | inferred |
| 293 | 0x5d3ccc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9df, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9df, 4) | inferred |
| 294 | 0x5d3ccc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9df, 4) | inferred |
| 295 | 0x5d3ccc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9df, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9df, 4) | inferred |
| 296 | 0x5d3ccc | (unique, 0x100017fa, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100017fa, 8) | (register, 0x40a8, 8) | inferred |
| 297 | 0x5d3cd0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x5d3cd0 | (unique, 0x100006a2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5d3cd0 | (unique, 0x10000e14, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 8)) | (unique, 0x10000e14, 8) | (unique, 0x100006a2, 8), (const, 0x0, 8) | inferred |
| 300 | 0x5d3cd0 | (unique, 0x100012c1, 8) = ptrsub((unique, 0x10000e14, 8), (const, 0x0, 8)) | (unique, 0x100012c1, 8) | (unique, 0x10000e14, 8), (const, 0x0, 8) | inferred |
| 301 | 0x5d3cd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100012c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100012c1, 8), (const, 0x18, 8) | inferred |
| 302 | 0x5d3cd4 | (unique, 0x100006b2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 303 | 0x5d3cd4 | (unique, 0x10000e24, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x0, 8)) | (unique, 0x10000e24, 8) | (unique, 0x100006b2, 8), (const, 0x0, 8) | inferred |
| 304 | 0x5d3cd4 | (unique, 0x100012d1, 8) = ptrsub((unique, 0x10000e24, 8), (const, 0x0, 8)) | (unique, 0x100012d1, 8) | (unique, 0x10000e24, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5d3cd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100012d1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100012d1, 8), (const, 0x8, 8) | inferred |
| 306 | 0x5d3cd8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 307 | 0x5d3cd8 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x9ea, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x9ea, 4) | inferred |
| 308 | 0x5d3cd8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9ea, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9ea, 4) | inferred |
| 309 | 0x5d3cd8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9ea, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9ea, 4) | inferred |
| 310 | 0x5d3cd8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9ea, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9ea, 4) | inferred |
| 311 | 0x5d3cd8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9ea, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9ea, 4) | inferred |
| 312 | 0x5d3cd8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9ea, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9ea, 4) | inferred |
| 313 | 0x5d3cd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9ea, 4) | inferred |
| 314 | 0x5d3cd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9ea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9ea, 4) | inferred |
| 315 | 0x5d3cdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x5d3cdc | (unique, 0x100006c2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 317 | 0x5d3cdc | (unique, 0x10000e34, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x10000e34, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5d3cdc | (unique, 0x100012e1, 8) = ptrsub((unique, 0x10000e34, 8), (const, 0x0, 8)) | (unique, 0x100012e1, 8) | (unique, 0x10000e34, 8), (const, 0x0, 8) | inferred |
| 319 | 0x5d3cdc | (unique, 0xc200, 8) = ptrsub((unique, 0x100012e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100012e1, 8), (const, 0x18, 8) | inferred |
| 320 | 0x5d3ce0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x5d3ce0 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 322 | 0x5d3ce0 | (stack, 0xffffffffffffff70, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 323 | 0x5d3ce0 | (stack, 0xffffffffffffff78, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 324 | 0x5d3ce0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 325 | 0x5d3ce0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 326 | 0x5d3ce0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 327 | 0x5d3ce0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 328 | 0x5d3ce0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 329 | 0x5d3ce0 | (unique, 0x10001802, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10001802, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 330 | 0x5d3ce0 | (unique, 0x23700, 8) = cast((unique, 0x10001802, 8)) | (unique, 0x23700, 8) | (unique, 0x10001802, 8) | inferred |
| 331 | 0x5d3ce4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 332 | 0x5d3ce4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 333 | 0x5d3ce4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 334 | 0x5d3ce4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 335 | 0x5d3ce4 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x9f5, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x9f5, 4) | inferred |
| 336 | 0x5d3ce4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9f5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9f5, 4) | inferred |
| 337 | 0x5d3ce4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9f5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9f5, 4) | inferred |
| 338 | 0x5d3ce4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9f5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9f5, 4) | inferred |
| 339 | 0x5d3ce4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9f5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9f5, 4) | inferred |
| 340 | 0x5d3ce4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9f5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9f5, 4) | inferred |
| 341 | 0x5d3ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f5, 4) | inferred |
| 342 | 0x5d3ce4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9f5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9f5, 4) | inferred |
| 343 | 0x5d3ce8 | *((unique, 0x10000e44, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e44, 8), (register, 0x5000, 4) | exact |
| 344 | 0x5d3ce8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 345 | 0x5d3ce8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9f7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9f7, 4) | inferred |
| 346 | 0x5d3ce8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9f9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9f9, 4) | inferred |
| 347 | 0x5d3ce8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9f7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9f7, 4) | inferred |
| 348 | 0x5d3ce8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9f9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9f9, 4) | inferred |
| 349 | 0x5d3ce8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9f7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9f7, 4) | inferred |
| 350 | 0x5d3ce8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9f9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9f9, 4) | inferred |
| 351 | 0x5d3ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f7, 4) | inferred |
| 352 | 0x5d3ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f9, 4) | inferred |
| 353 | 0x5d3ce8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9f7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9f7, 4) | inferred |
| 354 | 0x5d3ce8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9f9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9f9, 4) | inferred |
| 355 | 0x5d3ce8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 356 | 0x5d3ce8 | (unique, 0x100006e2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 357 | 0x5d3ce8 | (unique, 0x100006ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100006ea, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 358 | 0x5d3ce8 | (unique, 0x10000e44, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x10000e44, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 359 | 0x5d3ce8 | (unique, 0x10000e4c, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x0, 8)) | (unique, 0x10000e4c, 8) | (unique, 0x100006ea, 8), (const, 0x0, 8) | inferred |
| 360 | 0x5d3ce8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000e4c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000e4c, 8), (const, 0x4, 8) | inferred |
| 361 | 0x5d3cec | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 362 | 0x5d3cec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9fb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9fb, 4) | inferred |
| 363 | 0x5d3cec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9fb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9fb, 4) | inferred |
| 364 | 0x5d3cec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9fb, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9fb, 4) | inferred |
| 365 | 0x5d3cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9fb, 4) | inferred |
| 366 | 0x5d3cec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9fb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9fb, 4) | inferred |
| 367 | 0x5d3cec | (unique, 0x100006fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100006fa, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 368 | 0x5d3cec | (unique, 0x10000e5c, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x10000e5c, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5d3cec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e5c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e5c, 8), (const, 0x8, 8) | inferred |
| 370 | 0x5d3cf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x5d3cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 372 | 0x5d3d00 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a8, 8) | inferred |
| 373 | 0x5d3d00 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x956, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x956, 4) | inferred |
| 374 | 0x5d3d00 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x956, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x956, 4) | inferred |
| 375 | 0x5d3d00 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x956, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x956, 4) | inferred |
| 376 | 0x5d3d00 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x956, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x956, 4) | inferred |
| 377 | 0x5d3d00 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x956, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x956, 4) | inferred |
| 378 | 0x5d3d00 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x956, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x956, 4) | inferred |
| 379 | 0x5d3d00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x956, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x956, 4) | inferred |
| 380 | 0x5d3d00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x956, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x956, 4) | inferred |
| 381 | 0x5d3d04 | if ((unique, 0x100003f9, 1)) goto (ram, 0x5d3d20, 1) |  | (ram, 0x5d3d20, 1), (unique, 0x100003f9, 1) | inferred |
| 382 | 0x5d3d04 | (unique, 0x100003f9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100003f9, 1) | (register, 0x4000, 1) | inferred |
| 383 | 0x5d3d0c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x40a8, 8) | inferred |
| 384 | 0x5d3d0c | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x95e, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x95e, 4) | inferred |
| 385 | 0x5d3d0c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x95e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x95e, 4) | inferred |
| 386 | 0x5d3d0c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x95e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x95e, 4) | inferred |
| 387 | 0x5d3d0c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x95e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x95e, 4) | inferred |
| 388 | 0x5d3d0c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x95e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x95e, 4) | inferred |
| 389 | 0x5d3d0c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x95e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x95e, 4) | inferred |
| 390 | 0x5d3d0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95e, 4) | inferred |
| 391 | 0x5d3d0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x95e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x95e, 4) | inferred |
| 392 | 0x5d3d10 | if ((unique, 0x100003fa, 1)) goto (ram, 0x5d3d20, 1) |  | (ram, 0x5d3d20, 1), (unique, 0x100003fa, 1) | inferred |
| 393 | 0x5d3d10 | (unique, 0x100003fa, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100003fa, 1) | (register, 0x4000, 1) | inferred |
| 394 | 0x5d3d14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x5d3d14 | (unique, 0x10000712, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 396 | 0x5d3d14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000712, 8), (const, 0x64, 8) | inferred |
| 397 | 0x5d3d18 | (unique, 0x59b00, 4) = int_or((unique, 0x100017be, 4), (const, 0x20000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100017be, 4), (const, 0x20000000, 4) | inferred |
| 398 | 0x5d3d18 | (unique, 0x100017be, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100017be, 4) | (unique, 0x48f00, 4) | inferred |
| 399 | 0x5d3d1c | *((unique, 0xc000, 8)) = (unique, 0x100017c2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100017c2, 4) | exact |
| 400 | 0x5d3d1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x96a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x96a, 4) | inferred |
| 401 | 0x5d3d1c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x96a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x96a, 4) | inferred |
| 402 | 0x5d3d1c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x96a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x96a, 4) | inferred |
| 403 | 0x5d3d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96a, 4) | inferred |
| 404 | 0x5d3d1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x96a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x96a, 4) | inferred |
| 405 | 0x5d3d1c | (unique, 0x10000722, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 406 | 0x5d3d1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000722, 8), (const, 0x64, 8) | inferred |
| 407 | 0x5d3d1c | (unique, 0x100017c2, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100017c2, 4) | (unique, 0x59b00, 4) | inferred |
| 408 | 0x5d3d20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x5d3d20 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)... | inferred |
| 410 | 0x5d3d20 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 411 | 0x5d3d20 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 412 | 0x5d3d20 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 413 | 0x5d3d20 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 414 | 0x5d3d20 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 415 | 0x5d3d20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 416 | 0x5d3d20 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 417 | 0x5d3d20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 418 | 0x5d3d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x5d3d28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 420 | 0x5d3d30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000e7c, 8) | exact |
| 421 | 0x5d3d30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 422 | 0x5d3d30 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 423 | 0x5d3d30 | (unique, 0x1000074a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 424 | 0x5d3d30 | (unique, 0x10000752, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000752, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 425 | 0x5d3d30 | (unique, 0x10000e7c, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x0, 8)) | (unique, 0x10000e7c, 8) | (unique, 0x1000074a, 8), (const, 0x0, 8) | inferred |
| 426 | 0x5d3d30 | (unique, 0x10000e84, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x0, 8)) | (unique, 0x10000e84, 8) | (unique, 0x10000752, 8), (const, 0x0, 8) | inferred |
| 427 | 0x5d3d30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000e84, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000e84, 8), (const, 0x4, 8) | inferred |
| 428 | 0x5d3d34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 429 | 0x5d3d34 | (unique, 0x10000762, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000762, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 430 | 0x5d3d34 | (unique, 0x10000e94, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x0, 8)) | (unique, 0x10000e94, 8) | (unique, 0x10000762, 8), (const, 0x0, 8) | inferred |
| 431 | 0x5d3d34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e94, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e94, 8), (const, 0x8, 8) | inferred |
| 432 | 0x5d3d38 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10001311, 8) | exact |
| 433 | 0x5d3d38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 434 | 0x5d3d38 | (unique, 0x10000772, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000772, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 435 | 0x5d3d38 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0x10000772, 8), (const, 0x0, 8) | inferred |
| 436 | 0x5d3d38 | (unique, 0x1000078a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 437 | 0x5d3d38 | (unique, 0x10000792, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000792, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 438 | 0x5d3d38 | (unique, 0x1000079a, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x0, 8)) | (unique, 0x1000079a, 8) | (unique, 0x10000792, 8), (const, 0x0, 8) | inferred |
| 439 | 0x5d3d38 | (unique, 0x10000ea4, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x0, 8)) | (unique, 0x10000ea4, 8) | (unique, 0x1000078a, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5d3d38 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000077a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000077a, 8), (const, 0x8, 8) | inferred |
| 441 | 0x5d3d38 | (unique, 0x10000eb4, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x8, 8)) | (unique, 0x10000eb4, 8) | (unique, 0x1000079a, 8), (const, 0x8, 8) | inferred |
| 442 | 0x5d3d38 | (unique, 0x10001311, 8) = ptrsub((unique, 0x10000ea4, 8), (const, 0x0, 8)) | (unique, 0x10001311, 8) | (unique, 0x10000ea4, 8), (const, 0x0, 8) | inferred |
| 443 | 0x5d3d38 | (unique, 0x10001319, 8) = ptrsub((unique, 0x10000eb4, 8), (const, 0x0, 8)) | (unique, 0x10001319, 8) | (unique, 0x10000eb4, 8), (const, 0x0, 8) | inferred |
| 444 | 0x5d3d38 | (unique, 0x10001479, 8) = ptrsub((unique, 0x10001319, 8), (const, 0x0, 8)) | (unique, 0x10001479, 8) | (unique, 0x10001319, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5d3d38 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001479, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001479, 8), (const, 0x4, 8) | inferred |
| 446 | 0x5d3d3c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 447 | 0x5d3d3c | (unique, 0x100007aa, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100007aa, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 448 | 0x5d3d3c | (unique, 0x100007b2, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x100007aa, 8), (const, 0x0, 8) | inferred |
| 449 | 0x5d3d3c | (unique, 0x10000ec4, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x8, 8)) | (unique, 0x10000ec4, 8) | (unique, 0x100007b2, 8), (const, 0x8, 8) | inferred |
| 450 | 0x5d3d3c | (unique, 0x10001329, 8) = ptrsub((unique, 0x10000ec4, 8), (const, 0x0, 8)) | (unique, 0x10001329, 8) | (unique, 0x10000ec4, 8), (const, 0x0, 8) | inferred |
| 451 | 0x5d3d3c | (unique, 0x10001489, 8) = ptrsub((unique, 0x10001329, 8), (const, 0x0, 8)) | (unique, 0x10001489, 8) | (unique, 0x10001329, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5d3d3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001489, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001489, 8), (const, 0x8, 8) | inferred |
| 453 | 0x5d3d40 | (register, 0x5000, 4) = float_add((unique, 0x10001215, 4), (unique, 0x10001215, 4)) | (register, 0x5000, 4) | (unique, 0x10001215, 4), (unique, 0x10001215, 4) | inferred |
| 454 | 0x5d3d44 | (unique, 0x1000180a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000180a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 455 | 0x5d3d44 | (unique, 0x23700, 8) = cast((unique, 0x1000180a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000180a, 8) | inferred |
| 456 | 0x5d3d48 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 457 | 0x5d3d48 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 458 | 0x5d3d4c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 459 | 0x5d3d4c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 460 | 0x5d3d50 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 461 | 0x5d3d50 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 462 | 0x5d3d54 | (unique, 0x10001812, 8) = piece((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x10001812, 8) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 463 | 0x5d3d54 | (stack, 0xffffffffffffff70, 8) = cast((unique, 0x10001812, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10001812, 8) | inferred |
| 464 | 0x5d3d5c | (ram, 0x32f130, 8)((unique, 0x100011dc, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f130, 8), (unique, 0x100011dc, 8), (unique, 0x23700, 8) | inferred |
| 465 | 0x5d3d5c | (register, 0x4018, 8) = indirect((unique, 0x100011e5, 8), (const, 0x94f, 4)) | (register, 0x4018, 8) | (unique, 0x100011e5, 8), (const, 0x94f, 4) | inferred |
| 466 | 0x5d3d5c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x94f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x94f, 4) | inferred |
| 467 | 0x5d3d5c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x94f, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x94f, 4) | inferred |
| 468 | 0x5d3d5c | (ram, 0xcba8e8, 8) = indirect((unique, 0x100011f9, 8), (const, 0x94f, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x100011f9, 8), (const, 0x94f, 4) | inferred |
| 469 | 0x5d3d5c | (ram, 0xcc3bc0, 8) = indirect((unique, 0x10001201, 8), (const, 0x94f, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x10001201, 8), (const, 0x94f, 4) | inferred |
| 470 | 0x5d3d5c | (ram, 0xcc3bd0, 8) = indirect((unique, 0x10001209, 8), (const, 0x94f, 4)) | (ram, 0xcc3bd0, 8) | (unique, 0x10001209, 8), (const, 0x94f, 4) | inferred |
| 471 | 0x5d3d5c | (ram, 0xcdc558, 4) = indirect((unique, 0x10001211, 4), (const, 0x94f, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10001211, 4), (const, 0x94f, 4) | inferred |
| 472 | 0x5d3d5c | (ram, 0xcdc580, 4) = indirect((unique, 0x10001215, 4), (const, 0x94f, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10001215, 4), (const, 0x94f, 4) | inferred |
| 473 | 0x5d3d60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 474 | 0x5d3d60 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (unique, 0x100011e5, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (unique, 0x100011e5, 8) | inferred |
| 475 | 0x5d3d60 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (unique, 0x100011f1, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (unique, 0x100011f1, 8) | inferred |
| 476 | 0x5d3d60 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (unique, 0x100011ed, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x100011ed, 4) | inferred |
| 477 | 0x5d3d60 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (unique, 0x100011f9, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (unique, 0x100011f9, 8) | inferred |
| 478 | 0x5d3d60 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (unique, 0x10001201, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (unique, 0x10001201, 8) | inferred |
| 479 | 0x5d3d60 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (unique, 0x10001209, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (unique, 0x10001209, 8) | inferred |
| 480 | 0x5d3d60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10001211, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10001211, 4) | inferred |
| 481 | 0x5d3d60 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x10001215, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x10001215, 4) | inferred |
| 482 | 0x5d3d64 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 483 | 0x5d3d64 | if ((unique, 0x31600, 1)) goto (ram, 0x5d3d78, 1) |  | (ram, 0x5d3d78, 1), (unique, 0x31600, 1) | inferred |
| 484 | 0x5d3d68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 485 | 0x5d3d68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 486 | 0x5d3d6c | (unique, 0x24300, 1) = int_and((unique, 0x1000181a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000181a, 1), (const, 0x7, 1) | inferred |
| 487 | 0x5d3d6c | (unique, 0x1000181a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000181a, 1) | (unique, 0x4a100, 1) | inferred |
| 488 | 0x5d3d70 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 489 | 0x5d3d74 | if ((register, 0x108, 1)) goto (ram, 0x5d3e3c, 1) |  | (ram, 0x5d3e3c, 1), (register, 0x108, 1) | inferred |
| 490 | 0x5d3d78 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 491 | 0x5d3d78 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 492 | 0x5d3d78 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 493 | 0x5d3d78 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 494 | 0x5d3d78 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 495 | 0x5d3d78 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 496 | 0x5d3d78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 497 | 0x5d3d78 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 498 | 0x5d3d80 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 499 | 0x5d3d80 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x1c1, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1c1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 145 | **Edges:** 225

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3ad4\n0x5d3b38"]
    BB1["Block 1\n0x5d3b38\n0x5d3b38"]
    BB2["Block 2\n0x5d3b3c\n0x5d3b40"]
    BB3["Block 3\n0x5d3b44\n0x5d3b54"]
    BB4["Block 4\n0x5d3b54\n0x5d3b54"]
    BB5["Block 5\n0x5d3b54\n0x5d3b74"]
    BB6["Block 6\n0x5d3b78\n0x5d3b7c"]
    BB7["Block 7\n0x5d3b80\n0x5d3b88"]
    BB8["Block 8\n0x5d3b8c\n0x5d3b90"]
    BB9["Block 9\n0x5d3bf8\n0x5d3c04"]
    BB10["Block 10\n0x5d3c08\n0x5d3c14"]
    BB11["Block 11\n0x5d3c18\n0x5d3c1c"]
    BB12["Block 12\n0x5d3c20\n0x5d3c24"]
    BB13["Block 13\n0x5d3cfc\n0x5d3d04"]
    BB14["Block 14\n0x5d3d08\n0x5d3d10"]
    BB15["Block 15\n0x5d3d14\n0x5d3d1c"]
    BB16["Block 16\n0x5d3c28\n0x5d3c30"]
    BB17["Block 17\n0x5d3c34\n0x5d3c38"]
    BB18["Block 18\n0x5d3c3c\n0x5d3c48"]
    BB19["Block 19\n0x5d3b98\n0x5d3ba4"]
    BB20["Block 20\n0x5d3c50\n0x5d3c50"]
    BB21["Block 21\n0x5d3c54\n0x5d3c7c"]
    BB22["Block 22\n0x5d3c80\n0x5d3c84"]
    BB23["Block 23\n0x5d3d20\n0x5d3d24"]
    BB24["Block 24\n0x5d3c88\n0x5d3cc4"]
    BB25["Block 25\n0x5d3cc8\n0x5d3cdc"]
    BB26["Block 26\n0x5d3ce0\n0x5d3cf4"]
    BB27["Block 27\n0x5d3c48\n0x5d3c48"]
    BB28["Block 28\n0x5d3d28\n0x5d3d5c"]
    BB29["Block 29\n0x5d3d60\n0x5d3d64"]
    BB30["Block 30\n0x5d3d68\n0x5d3d74"]
    BB31["Block 31\n0x5d3d78\n0x5d3d84"]
    BB32["Block 32\n0x5d3d88\n0x5d3d94"]
    BB33["Block 33\n0x5d3d98\n0x5d3da4"]
    BB34["Block 34\n0x5d3da8\n0x5d3db4"]
    BB35["Block 35\n0x5d3db8\n0x5d3dd8"]
    BB36["Block 36\n0x5d3dd8\n0x5d3dd8"]
    BB37["Block 37\n0x5d3dd8\n0x5d3e08"]
    BB38["Block 38\n0x5d3e0c\n0x5d3e38"]
    BB39["Block 39\n0x5d3e3c\n0x5d3e44"]
    BB40["Block 40\n0x5d3e48\n0x5d3e58"]
    BB41["Block 41\n0x5d3e5c\n0x5d3e78"]
    BB42["Block 42\n0x5d3e7c\n0x5d3e84"]
    BB43["Block 43\n0x5d3e88\n0x5d3e90"]
    BB44["Block 44\n0x5d3e94\n0x5d3e98"]
    BB45["Block 45\n0x5d3e9c\n0x5d3ea8"]
    BB46["Block 46\n0x5d3eac\n0x5d3ec4"]
    BB47["Block 47\n0x5d3ec4\n0x5d3ec4"]
    BB48["Block 48\n0x5d3ec4\n0x5d3ef0"]
    BB49["Block 49\n0x5d3ef4\n0x5d3f00"]
    BB50["Block 50\n0x5d3f58\n0x5d3f68"]
    BB51["Block 51\n0x5d3f04\n0x5d3f54"]
    BB52["Block 52\n0x5d3f6c\n0x5d3f78"]
    BB53["Block 53\n0x5d3f7c\n0x5d3f84"]
    BB54["Block 54\n0x5d3f88\n0x5d3f98"]
    BB55["Block 55\n0x5d3f9c\n0x5d3fb0"]
    BB56["Block 56\n0x5d3fb4\n0x5d3fbc"]
    BB57["Block 57\n0x5d3fc0\n0x5d3fc8"]
    BB58["Block 58\n0x5d3fcc\n0x5d3fe4"]
    BB59["Block 59\n0x5d3fe4\n0x5d3fe4"]
    BB60["Block 60\n0x5d3fe4\n0x5d4010"]
    BB61["Block 61\n0x5d4014\n0x5d4020"]
    BB62["Block 62\n0x5d4024\n0x5d4030"]
    BB63["Block 63\n0x5d4034\n0x5d403c"]
    BB64["Block 64\n0x5d4040\n0x5d4048"]
    BB65["Block 65\n0x5d404c\n0x5d4054"]
    BB66["Block 66\n0x5d4058\n0x5d406c"]
    BB67["Block 67\n0x5d4070\n0x5d4074"]
    BB68["Block 68\n0x5d4078\n0x5d4108"]
    BB69["Block 69\n0x5d410c\n0x5d4118"]
    BB70["Block 70\n0x5d411c\n0x5d4120"]
    BB71["Block 71\n0x5d4124\n0x5d412c"]
    BB72["Block 72\n0x5d4180\n0x5d41bc"]
    BB73["Block 73\n0x5d41c0\n0x5d41cc"]
    BB74["Block 74\n0x5d41d0\n0x5d41e8"]
    BB75["Block 75\n0x5d41ec\n0x5d422c"]
    BB76["Block 76\n0x5d4230\n0x5d428c"]
    BB77["Block 77\n0x5d428c\n0x5d428c"]
    BB78["Block 78\n0x5d428c\n0x5d4294"]
    BB79["Block 79\n0x5d4298\n0x5d42a0"]
    BB80["Block 80\n0x5d42a4\n0x5d42c8"]
    BB81["Block 81\n0x5d42c8\n0x5d42c8"]
    BB82["Block 82\n0x5d42c8\n0x5d42d0"]
    BB83["Block 83\n0x5d42d0\n0x5d42d0"]
    BB84["Block 84\n0x5d42d0\n0x5d42e8"]
    BB85["Block 85\n0x5d42ec\n0x5d42ec"]
    BB86["Block 86\n0x5d42f0\n0x5d4304"]
    BB87["Block 87\n0x5d4304\n0x5d4304"]
    BB88["Block 88\n0x5d4304\n0x5d4314"]
    BB89["Block 89\n0x5d4318\n0x5d4338"]
    BB90["Block 90\n0x5d433c\n0x5d4340"]
    BB91["Block 91\n0x5d4344\n0x5d4350"]
    BB92["Block 92\n0x5d4130\n0x5d4134"]
    BB93["Block 93\n0x5d4354\n0x5d4360"]
    BB94["Block 94\n0x5d4398\n0x5d4398"]
    BB95["Block 95\n0x5d4364\n0x5d4368"]
    BB96["Block 96\n0x5d436c\n0x5d4370"]
    BB97["Block 97\n0x5d439c\n0x5d43a4"]
    BB98["Block 98\n0x5d43a8\n0x5d43ac"]
    BB99["Block 99\n0x5d43b0\n0x5d43b8"]
    BB100["Block 100\n0x5d4134\n0x5d4134"]
    BB101["Block 101\n0x5d4138\n0x5d417c"]
    BB102["Block 102\n0x5d43c0\n0x5d43d4"]
    BB103["Block 103\n0x5d4430\n0x5d4434"]
    BB104["Block 104\n0x5d43d8\n0x5d43f8"]
    BB105["Block 105\n0x5d43f8\n0x5d43f8"]
    BB106["Block 106\n0x5d43f8\n0x5d4420"]
    BB107["Block 107\n0x5d4424\n0x5d4428"]
    BB108["Block 108\n0x5d4434\n0x5d4434"]
    BB109["Block 109\n0x5d4438\n0x5d4444"]
    BB110["Block 110\n0x5d4448\n0x5d4468"]
    BB111["Block 111\n0x5d446c\n0x5d4474"]
    BB112["Block 112\n0x5d4478\n0x5d449c"]
    BB113["Block 113\n0x5d449c\n0x5d449c"]
    BB114["Block 114\n0x5d449c\n0x5d44a4"]
    BB115["Block 115\n0x5d44a4\n0x5d44a4"]
    BB116["Block 116\n0x5d44a4\n0x5d44bc"]
    BB117["Block 117\n0x5d44c0\n0x5d4548"]
    BB118["Block 118\n0x5d4524\n0x5d4548"]
    BB119["Block 119\n0x5d454c\n0x5d454c"]
    BB120["Block 120\n0x5d4524\n0x5d4548"]
    BB121["Block 121\n0x5d4550\n0x5d4568"]
    BB122["Block 122\n0x5d456c\n0x5d4570"]
    BB123["Block 123\n0x5d4574\n0x5d4578"]
    BB124["Block 124\n0x5d4524\n0x5d4548"]
    BB125["Block 125\n0x5d457c\n0x5d4588"]
    BB126["Block 126\n0x5d459c\n0x5d459c"]
    BB127["Block 127\n0x5d458c\n0x5d4590"]
    BB128["Block 128\n0x5d4594\n0x5d4598"]
    BB129["Block 129\n0x5d45a0\n0x5d45a8"]
    BB130["Block 130\n0x5d44d0\n0x5d4520"]
    BB131["Block 131\n0x5d3b90\n0x5d3b90"]
    BB132["Block 132\n0x5d4524\n0x5d4548"]
    BB133["Block 133\n0x5d3bac\n0x5d3bc4"]
    BB134["Block 134\n0x5d3bc8\n0x5d3bd4"]
    BB135["Block 135\n0x5d4524\n0x5d4548"]
    BB136["Block 136\n0x5d3bd8\n0x5d3be4"]
    BB137["Block 137\n0x5d4374\n0x5d4374"]
    BB138["Block 138\n0x5d3be8\n0x5d3bec"]
    BB139["Block 139\n0x5d3bf0\n0x5d3bf4"]
    BB140["Block 140\n0x5d4378\n0x5d4380"]
    BB141["Block 141\n0x5d45a8\n0x5d45a8"]
    BB142["Block 142\n0x5d4388\n0x5d438c"]
    BB143["Block 143\n0x5d4390\n0x5d4394"]
    BB144["Block 144\n0x5d4524\n0x5d4548"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB31
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB131
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB27
    BB19 -->|"branch false"| BB131
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB53
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB53
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB52
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB52
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB52
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB42
    BB53 -->|"branch false"| BB63
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB63
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB56
    BB63 -->|"branch false"| BB69
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB69
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB66
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB92
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB92
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB92
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB92
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB92
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB92
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB92
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB92
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB100
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB97
    BB95 -->|"branch false"| BB98
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB108
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB130
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB130
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB119
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB114
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB116
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB144
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB144
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB144
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB129
    BB127 -->|"branch false"| BB128
    BB127 -->|"branch true"| BB142
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"fallthrough"| BB141
    BB130 -->|"fallthrough"| BB144
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB144
    BB133 -->|"branch false"| BB136
    BB133 -->|"branch true"| BB134
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB144
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB140
    BB138 -->|"branch false"| BB142
    BB138 -->|"branch true"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"fallthrough"| BB144
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3ad4 | 0x5d3b38 | 0 | 2 |
| 1 | 0x5d3b38 | 0x5d3b38 | 1 | 1 |
| 2 | 0x5d3b3c | 0x5d3b40 | 2 | 2 |
| 3 | 0x5d3b44 | 0x5d3b54 | 1 | 2 |
| 4 | 0x5d3b54 | 0x5d3b54 | 1 | 1 |
| 5 | 0x5d3b54 | 0x5d3b74 | 2 | 2 |
| 6 | 0x5d3b78 | 0x5d3b7c | 1 | 2 |
| 7 | 0x5d3b80 | 0x5d3b88 | 1 | 2 |
| 8 | 0x5d3b8c | 0x5d3b90 | 1 | 1 |
| 9 | 0x5d3bf8 | 0x5d3c04 | 1 | 2 |
| 10 | 0x5d3c08 | 0x5d3c14 | 1 | 1 |
| 11 | 0x5d3c18 | 0x5d3c1c | 2 | 2 |
| 12 | 0x5d3c20 | 0x5d3c24 | 1 | 2 |
| 13 | 0x5d3cfc | 0x5d3d04 | 2 | 2 |
| 14 | 0x5d3d08 | 0x5d3d10 | 1 | 2 |
| 15 | 0x5d3d14 | 0x5d3d1c | 1 | 1 |
| 16 | 0x5d3c28 | 0x5d3c30 | 1 | 2 |
| 17 | 0x5d3c34 | 0x5d3c38 | 1 | 2 |
| 18 | 0x5d3c3c | 0x5d3c48 | 1 | 1 |
| 19 | 0x5d3b98 | 0x5d3ba4 | 1 | 2 |
| 20 | 0x5d3c50 | 0x5d3c50 | 1 | 2 |
| 21 | 0x5d3c54 | 0x5d3c7c | 1 | 1 |
| 22 | 0x5d3c80 | 0x5d3c84 | 2 | 2 |
| 23 | 0x5d3d20 | 0x5d3d24 | 7 | 1 |
| 24 | 0x5d3c88 | 0x5d3cc4 | 1 | 2 |
| 25 | 0x5d3cc8 | 0x5d3cdc | 1 | 1 |
| 26 | 0x5d3ce0 | 0x5d3cf4 | 2 | 1 |
| 27 | 0x5d3c48 | 0x5d3c48 | 3 | 2 |
| 28 | 0x5d3d28 | 0x5d3d5c | 1 | 1 |
| 29 | 0x5d3d60 | 0x5d3d64 | 2 | 2 |
| 30 | 0x5d3d68 | 0x5d3d74 | 1 | 2 |
| 31 | 0x5d3d78 | 0x5d3d84 | 3 | 2 |
| 32 | 0x5d3d88 | 0x5d3d94 | 1 | 2 |
| 33 | 0x5d3d98 | 0x5d3da4 | 1 | 2 |
| 34 | 0x5d3da8 | 0x5d3db4 | 1 | 2 |
| 35 | 0x5d3db8 | 0x5d3dd8 | 1 | 2 |
| 36 | 0x5d3dd8 | 0x5d3dd8 | 1 | 1 |
| 37 | 0x5d3dd8 | 0x5d3e08 | 2 | 2 |
| 38 | 0x5d3e0c | 0x5d3e38 | 1 | 1 |
| 39 | 0x5d3e3c | 0x5d3e44 | 7 | 2 |
| 40 | 0x5d3e48 | 0x5d3e58 | 1 | 2 |
| 41 | 0x5d3e5c | 0x5d3e78 | 1 | 1 |
| 42 | 0x5d3e7c | 0x5d3e84 | 2 | 2 |
| 43 | 0x5d3e88 | 0x5d3e90 | 1 | 2 |
| 44 | 0x5d3e94 | 0x5d3e98 | 1 | 2 |
| 45 | 0x5d3e9c | 0x5d3ea8 | 1 | 2 |
| 46 | 0x5d3eac | 0x5d3ec4 | 1 | 2 |
| 47 | 0x5d3ec4 | 0x5d3ec4 | 1 | 1 |
| 48 | 0x5d3ec4 | 0x5d3ef0 | 2 | 2 |
| 49 | 0x5d3ef4 | 0x5d3f00 | 1 | 2 |
| 50 | 0x5d3f58 | 0x5d3f68 | 1 | 1 |
| 51 | 0x5d3f04 | 0x5d3f54 | 1 | 1 |
| 52 | 0x5d3f6c | 0x5d3f78 | 7 | 2 |
| 53 | 0x5d3f7c | 0x5d3f84 | 3 | 2 |
| 54 | 0x5d3f88 | 0x5d3f98 | 1 | 2 |
| 55 | 0x5d3f9c | 0x5d3fb0 | 1 | 1 |
| 56 | 0x5d3fb4 | 0x5d3fbc | 2 | 2 |
| 57 | 0x5d3fc0 | 0x5d3fc8 | 1 | 2 |
| 58 | 0x5d3fcc | 0x5d3fe4 | 1 | 2 |
| 59 | 0x5d3fe4 | 0x5d3fe4 | 1 | 1 |
| 60 | 0x5d3fe4 | 0x5d4010 | 2 | 2 |
| 61 | 0x5d4014 | 0x5d4020 | 1 | 1 |
| 62 | 0x5d4024 | 0x5d4030 | 4 | 2 |
| 63 | 0x5d4034 | 0x5d403c | 3 | 2 |
| 64 | 0x5d4040 | 0x5d4048 | 1 | 2 |
| 65 | 0x5d404c | 0x5d4054 | 1 | 1 |
| 66 | 0x5d4058 | 0x5d406c | 2 | 2 |
| 67 | 0x5d4070 | 0x5d4074 | 1 | 2 |
| 68 | 0x5d4078 | 0x5d4108 | 1 | 1 |
| 69 | 0x5d410c | 0x5d4118 | 4 | 2 |
| 70 | 0x5d411c | 0x5d4120 | 1 | 2 |
| 71 | 0x5d4124 | 0x5d412c | 1 | 2 |
| 72 | 0x5d4180 | 0x5d41bc | 1 | 2 |
| 73 | 0x5d41c0 | 0x5d41cc | 1 | 2 |
| 74 | 0x5d41d0 | 0x5d41e8 | 1 | 2 |
| 75 | 0x5d41ec | 0x5d422c | 1 | 2 |
| 76 | 0x5d4230 | 0x5d428c | 1 | 2 |
| 77 | 0x5d428c | 0x5d428c | 1 | 1 |
| 78 | 0x5d428c | 0x5d4294 | 2 | 2 |
| 79 | 0x5d4298 | 0x5d42a0 | 1 | 1 |
| 80 | 0x5d42a4 | 0x5d42c8 | 2 | 2 |
| 81 | 0x5d42c8 | 0x5d42c8 | 1 | 1 |
| 82 | 0x5d42c8 | 0x5d42d0 | 2 | 2 |
| 83 | 0x5d42d0 | 0x5d42d0 | 1 | 1 |
| 84 | 0x5d42d0 | 0x5d42e8 | 2 | 2 |
| 85 | 0x5d42ec | 0x5d42ec | 1 | 1 |
| 86 | 0x5d42f0 | 0x5d4304 | 2 | 2 |
| 87 | 0x5d4304 | 0x5d4304 | 1 | 1 |
| 88 | 0x5d4304 | 0x5d4314 | 2 | 2 |
| 89 | 0x5d4318 | 0x5d4338 | 1 | 2 |
| 90 | 0x5d433c | 0x5d4340 | 1 | 1 |
| 91 | 0x5d4344 | 0x5d4350 | 2 | 2 |
| 92 | 0x5d4130 | 0x5d4134 | 9 | 1 |
| 93 | 0x5d4354 | 0x5d4360 | 1 | 2 |
| 94 | 0x5d4398 | 0x5d4398 | 1 | 1 |
| 95 | 0x5d4364 | 0x5d4368 | 1 | 2 |
| 96 | 0x5d436c | 0x5d4370 | 1 | 1 |
| 97 | 0x5d439c | 0x5d43a4 | 2 | 2 |
| 98 | 0x5d43a8 | 0x5d43ac | 2 | 1 |
| 99 | 0x5d43b0 | 0x5d43b8 | 2 | 1 |
| 100 | 0x5d4134 | 0x5d4134 | 2 | 2 |
| 101 | 0x5d4138 | 0x5d417c | 1 | 1 |
| 102 | 0x5d43c0 | 0x5d43d4 | 2 | 2 |
| 103 | 0x5d4430 | 0x5d4434 | 1 | 1 |
| 104 | 0x5d43d8 | 0x5d43f8 | 1 | 2 |
| 105 | 0x5d43f8 | 0x5d43f8 | 1 | 1 |
| 106 | 0x5d43f8 | 0x5d4420 | 2 | 2 |
| 107 | 0x5d4424 | 0x5d4428 | 1 | 1 |
| 108 | 0x5d4434 | 0x5d4434 | 2 | 2 |
| 109 | 0x5d4438 | 0x5d4444 | 1 | 2 |
| 110 | 0x5d4448 | 0x5d4468 | 1 | 2 |
| 111 | 0x5d446c | 0x5d4474 | 1 | 1 |
| 112 | 0x5d4478 | 0x5d449c | 2 | 2 |
| 113 | 0x5d449c | 0x5d449c | 1 | 1 |
| 114 | 0x5d449c | 0x5d44a4 | 2 | 2 |
| 115 | 0x5d44a4 | 0x5d44a4 | 1 | 1 |
| 116 | 0x5d44a4 | 0x5d44bc | 2 | 2 |
| 117 | 0x5d44c0 | 0x5d4548 | 1 | 0 |
| 118 | 0x5d4524 | 0x5d4548 | 1 | 0 |
| 119 | 0x5d454c | 0x5d454c | 1 | 2 |
| 120 | 0x5d4524 | 0x5d4548 | 1 | 0 |
| 121 | 0x5d4550 | 0x5d4568 | 1 | 2 |
| 122 | 0x5d456c | 0x5d4570 | 1 | 1 |
| 123 | 0x5d4574 | 0x5d4578 | 2 | 2 |
| 124 | 0x5d4524 | 0x5d4548 | 1 | 0 |
| 125 | 0x5d457c | 0x5d4588 | 1 | 2 |
| 126 | 0x5d459c | 0x5d459c | 1 | 1 |
| 127 | 0x5d458c | 0x5d4590 | 1 | 2 |
| 128 | 0x5d4594 | 0x5d4598 | 1 | 1 |
| 129 | 0x5d45a0 | 0x5d45a8 | 2 | 1 |
| 130 | 0x5d44d0 | 0x5d4520 | 2 | 1 |
| 131 | 0x5d3b90 | 0x5d3b90 | 2 | 2 |
| 132 | 0x5d4524 | 0x5d4548 | 1 | 0 |
| 133 | 0x5d3bac | 0x5d3bc4 | 1 | 2 |
| 134 | 0x5d3bc8 | 0x5d3bd4 | 1 | 2 |
| 135 | 0x5d4524 | 0x5d4548 | 1 | 0 |
| 136 | 0x5d3bd8 | 0x5d3be4 | 2 | 2 |
| 137 | 0x5d4374 | 0x5d4374 | 1 | 1 |
| 138 | 0x5d3be8 | 0x5d3bec | 1 | 2 |
| 139 | 0x5d3bf0 | 0x5d3bf4 | 1 | 1 |
| 140 | 0x5d4378 | 0x5d4380 | 2 | 1 |
| 141 | 0x5d45a8 | 0x5d45a8 | 2 | 2 |
| 142 | 0x5d4388 | 0x5d438c | 3 | 1 |
| 143 | 0x5d4390 | 0x5d4394 | 2 | 1 |
| 144 | 0x5d4524 | 0x5d4548 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 120 | **Edges:** 200

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3ad4\n0x5d3b43"]
    BB1["Block 1\n0x5d3b44\n0x5d3b77"]
    BB2["Block 2\n0x5d3b78\n0x5d3b7f"]
    BB3["Block 3\n0x5d3b80\n0x5d3b8b"]
    BB4["Block 4\n0x5d3b8c\n0x5d3b93"]
    BB5["Block 5\n0x5d3b94\n0x5d3b97"]
    BB6["Block 6\n0x5d3b98\n0x5d3ba7"]
    BB7["Block 7\n0x5d3ba8\n0x5d3bab"]
    BB8["Block 8\n0x5d3bac\n0x5d3bc7"]
    BB9["Block 9\n0x5d3bc8\n0x5d3bd7"]
    BB10["Block 10\n0x5d3bd8\n0x5d3be7"]
    BB11["Block 11\n0x5d3be8\n0x5d3bef"]
    BB12["Block 12\n0x5d3bf0\n0x5d3bf7"]
    BB13["Block 13\n0x5d3bf8\n0x5d3c07"]
    BB14["Block 14\n0x5d3c08\n0x5d3c17"]
    BB15["Block 15\n0x5d3c18\n0x5d3c1f"]
    BB16["Block 16\n0x5d3c20\n0x5d3c27"]
    BB17["Block 17\n0x5d3c28\n0x5d3c33"]
    BB18["Block 18\n0x5d3c34\n0x5d3c3b"]
    BB19["Block 19\n0x5d3c3c\n0x5d3c4b"]
    BB20["Block 20\n0x5d3c4c\n0x5d3c4f"]
    BB21["Block 21\n0x5d3c50\n0x5d3c53"]
    BB22["Block 22\n0x5d3c54\n0x5d3c7f"]
    BB23["Block 23\n0x5d3c80\n0x5d3c87"]
    BB24["Block 24\n0x5d3c88\n0x5d3cc7"]
    BB25["Block 25\n0x5d3cc8\n0x5d3cdf"]
    BB26["Block 26\n0x5d3ce0\n0x5d3cf7"]
    BB27["Block 27\n0x5d3cf8\n0x5d3cfb"]
    BB28["Block 28\n0x5d3cfc\n0x5d3d07"]
    BB29["Block 29\n0x5d3d08\n0x5d3d13"]
    BB30["Block 30\n0x5d3d14\n0x5d3d1f"]
    BB31["Block 31\n0x5d3d20\n0x5d3d27"]
    BB32["Block 32\n0x5d3d28\n0x5d3d5f"]
    BB33["Block 33\n0x5d3d60\n0x5d3d67"]
    BB34["Block 34\n0x5d3d68\n0x5d3d77"]
    BB35["Block 35\n0x5d3d78\n0x5d3d87"]
    BB36["Block 36\n0x5d3d88\n0x5d3d97"]
    BB37["Block 37\n0x5d3d98\n0x5d3da7"]
    BB38["Block 38\n0x5d3da8\n0x5d3db7"]
    BB39["Block 39\n0x5d3db8\n0x5d3e0b"]
    BB40["Block 40\n0x5d3e0c\n0x5d3e3b"]
    BB41["Block 41\n0x5d3e3c\n0x5d3e47"]
    BB42["Block 42\n0x5d3e48\n0x5d3e5b"]
    BB43["Block 43\n0x5d3e5c\n0x5d3e7b"]
    BB44["Block 44\n0x5d3e7c\n0x5d3e87"]
    BB45["Block 45\n0x5d3e88\n0x5d3e93"]
    BB46["Block 46\n0x5d3e94\n0x5d3e9b"]
    BB47["Block 47\n0x5d3e9c\n0x5d3eab"]
    BB48["Block 48\n0x5d3eac\n0x5d3ef3"]
    BB49["Block 49\n0x5d3ef4\n0x5d3f03"]
    BB50["Block 50\n0x5d3f04\n0x5d3f57"]
    BB51["Block 51\n0x5d3f58\n0x5d3f6b"]
    BB52["Block 52\n0x5d3f6c\n0x5d3f7b"]
    BB53["Block 53\n0x5d3f7c\n0x5d3f87"]
    BB54["Block 54\n0x5d3f88\n0x5d3f9b"]
    BB55["Block 55\n0x5d3f9c\n0x5d3fb3"]
    BB56["Block 56\n0x5d3fb4\n0x5d3fbf"]
    BB57["Block 57\n0x5d3fc0\n0x5d3fcb"]
    BB58["Block 58\n0x5d3fcc\n0x5d4013"]
    BB59["Block 59\n0x5d4014\n0x5d4023"]
    BB60["Block 60\n0x5d4024\n0x5d4033"]
    BB61["Block 61\n0x5d4034\n0x5d403f"]
    BB62["Block 62\n0x5d4040\n0x5d404b"]
    BB63["Block 63\n0x5d404c\n0x5d4057"]
    BB64["Block 64\n0x5d4058\n0x5d406f"]
    BB65["Block 65\n0x5d4070\n0x5d4077"]
    BB66["Block 66\n0x5d4078\n0x5d410b"]
    BB67["Block 67\n0x5d410c\n0x5d411b"]
    BB68["Block 68\n0x5d411c\n0x5d4123"]
    BB69["Block 69\n0x5d4124\n0x5d412f"]
    BB70["Block 70\n0x5d4130\n0x5d4137"]
    BB71["Block 71\n0x5d4138\n0x5d417f"]
    BB72["Block 72\n0x5d4180\n0x5d41bf"]
    BB73["Block 73\n0x5d41c0\n0x5d41cf"]
    BB74["Block 74\n0x5d41d0\n0x5d41eb"]
    BB75["Block 75\n0x5d41ec\n0x5d422f"]
    BB76["Block 76\n0x5d4230\n0x5d4297"]
    BB77["Block 77\n0x5d4298\n0x5d42a3"]
    BB78["Block 78\n0x5d42a4\n0x5d42eb"]
    BB79["Block 79\n0x5d42ec\n0x5d42ef"]
    BB80["Block 80\n0x5d42f0\n0x5d4317"]
    BB81["Block 81\n0x5d4318\n0x5d433b"]
    BB82["Block 82\n0x5d433c\n0x5d4343"]
    BB83["Block 83\n0x5d4344\n0x5d4353"]
    BB84["Block 84\n0x5d4354\n0x5d4363"]
    BB85["Block 85\n0x5d4364\n0x5d436b"]
    BB86["Block 86\n0x5d436c\n0x5d4373"]
    BB87["Block 87\n0x5d4374\n0x5d4377"]
    BB88["Block 88\n0x5d4378\n0x5d4383"]
    BB89["Block 89\n0x5d4384\n0x5d4387"]
    BB90["Block 90\n0x5d4388\n0x5d438f"]
    BB91["Block 91\n0x5d4390\n0x5d4397"]
    BB92["Block 92\n0x5d4398\n0x5d439b"]
    BB93["Block 93\n0x5d439c\n0x5d43a7"]
    BB94["Block 94\n0x5d43a8\n0x5d43af"]
    BB95["Block 95\n0x5d43b0\n0x5d43bb"]
    BB96["Block 96\n0x5d43bc\n0x5d43bf"]
    BB97["Block 97\n0x5d43c0\n0x5d43d7"]
    BB98["Block 98\n0x5d43d8\n0x5d4423"]
    BB99["Block 99\n0x5d4424\n0x5d442b"]
    BB100["Block 100\n0x5d442c\n0x5d442f"]
    BB101["Block 101\n0x5d4430\n0x5d4437"]
    BB102["Block 102\n0x5d4438\n0x5d4447"]
    BB103["Block 103\n0x5d4448\n0x5d446b"]
    BB104["Block 104\n0x5d446c\n0x5d4477"]
    BB105["Block 105\n0x5d4478\n0x5d44bf"]
    BB106["Block 106\n0x5d44c0\n0x5d44c7"]
    BB107["Block 107\n0x5d44c8\n0x5d44cf"]
    BB108["Block 108\n0x5d44d0\n0x5d4523"]
    BB109["Block 109\n0x5d4524\n0x5d454b"]
    BB110["Block 110\n0x5d454c\n0x5d454f"]
    BB111["Block 111\n0x5d4550\n0x5d456b"]
    BB112["Block 112\n0x5d456c\n0x5d4573"]
    BB113["Block 113\n0x5d4574\n0x5d457b"]
    BB114["Block 114\n0x5d457c\n0x5d458b"]
    BB115["Block 115\n0x5d458c\n0x5d4593"]
    BB116["Block 116\n0x5d4594\n0x5d459b"]
    BB117["Block 117\n0x5d459c\n0x5d459f"]
    BB118["Block 118\n0x5d45a0\n0x5d45ab"]
    BB119["Block 119\n0x5d45ac\n0x5d45af"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB109
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB109
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB109
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB87
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB89
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB88
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB33
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB53
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB53
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB52
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB44
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB61
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB56
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB67
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB67
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB96
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB97
    BB72 -->|"CONDITIONAL JUMP"| BB70
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB70
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB70
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB70
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB70
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB70
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB92
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB94
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB93
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB91
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB109
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB71
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB101
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB108
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB102
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB108
    BB101 -->|"CONDITIONAL JUMP"| BB107
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB110
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB109
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB109
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB110 -->|"CONDITIONAL JUMP"| BB109
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB113
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB109
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB117
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB90
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"UNCONDITIONAL JUMP"| BB118
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB90
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB91
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d3ad4 | 0x5d3b43 | 28 |
| 1 | 0x5d3b44 | 0x5d3b77 | 13 |
| 2 | 0x5d3b78 | 0x5d3b7f | 2 |
| 3 | 0x5d3b80 | 0x5d3b8b | 3 |
| 4 | 0x5d3b8c | 0x5d3b93 | 2 |
| 5 | 0x5d3b94 | 0x5d3b97 | 1 |
| 6 | 0x5d3b98 | 0x5d3ba7 | 4 |
| 7 | 0x5d3ba8 | 0x5d3bab | 1 |
| 8 | 0x5d3bac | 0x5d3bc7 | 7 |
| 9 | 0x5d3bc8 | 0x5d3bd7 | 4 |
| 10 | 0x5d3bd8 | 0x5d3be7 | 4 |
| 11 | 0x5d3be8 | 0x5d3bef | 2 |
| 12 | 0x5d3bf0 | 0x5d3bf7 | 2 |
| 13 | 0x5d3bf8 | 0x5d3c07 | 4 |
| 14 | 0x5d3c08 | 0x5d3c17 | 4 |
| 15 | 0x5d3c18 | 0x5d3c1f | 2 |
| 16 | 0x5d3c20 | 0x5d3c27 | 2 |
| 17 | 0x5d3c28 | 0x5d3c33 | 3 |
| 18 | 0x5d3c34 | 0x5d3c3b | 2 |
| 19 | 0x5d3c3c | 0x5d3c4b | 4 |
| 20 | 0x5d3c4c | 0x5d3c4f | 1 |
| 21 | 0x5d3c50 | 0x5d3c53 | 1 |
| 22 | 0x5d3c54 | 0x5d3c7f | 11 |
| 23 | 0x5d3c80 | 0x5d3c87 | 2 |
| 24 | 0x5d3c88 | 0x5d3cc7 | 16 |
| 25 | 0x5d3cc8 | 0x5d3cdf | 6 |
| 26 | 0x5d3ce0 | 0x5d3cf7 | 6 |
| 27 | 0x5d3cf8 | 0x5d3cfb | 1 |
| 28 | 0x5d3cfc | 0x5d3d07 | 3 |
| 29 | 0x5d3d08 | 0x5d3d13 | 3 |
| 30 | 0x5d3d14 | 0x5d3d1f | 3 |
| 31 | 0x5d3d20 | 0x5d3d27 | 2 |
| 32 | 0x5d3d28 | 0x5d3d5f | 14 |
| 33 | 0x5d3d60 | 0x5d3d67 | 2 |
| 34 | 0x5d3d68 | 0x5d3d77 | 4 |
| 35 | 0x5d3d78 | 0x5d3d87 | 4 |
| 36 | 0x5d3d88 | 0x5d3d97 | 4 |
| 37 | 0x5d3d98 | 0x5d3da7 | 4 |
| 38 | 0x5d3da8 | 0x5d3db7 | 4 |
| 39 | 0x5d3db8 | 0x5d3e0b | 21 |
| 40 | 0x5d3e0c | 0x5d3e3b | 12 |
| 41 | 0x5d3e3c | 0x5d3e47 | 3 |
| 42 | 0x5d3e48 | 0x5d3e5b | 5 |
| 43 | 0x5d3e5c | 0x5d3e7b | 8 |
| 44 | 0x5d3e7c | 0x5d3e87 | 3 |
| 45 | 0x5d3e88 | 0x5d3e93 | 3 |
| 46 | 0x5d3e94 | 0x5d3e9b | 2 |
| 47 | 0x5d3e9c | 0x5d3eab | 4 |
| 48 | 0x5d3eac | 0x5d3ef3 | 18 |
| 49 | 0x5d3ef4 | 0x5d3f03 | 4 |
| 50 | 0x5d3f04 | 0x5d3f57 | 21 |
| 51 | 0x5d3f58 | 0x5d3f6b | 5 |
| 52 | 0x5d3f6c | 0x5d3f7b | 4 |
| 53 | 0x5d3f7c | 0x5d3f87 | 3 |
| 54 | 0x5d3f88 | 0x5d3f9b | 5 |
| 55 | 0x5d3f9c | 0x5d3fb3 | 6 |
| 56 | 0x5d3fb4 | 0x5d3fbf | 3 |
| 57 | 0x5d3fc0 | 0x5d3fcb | 3 |
| 58 | 0x5d3fcc | 0x5d4013 | 18 |
| 59 | 0x5d4014 | 0x5d4023 | 4 |
| 60 | 0x5d4024 | 0x5d4033 | 4 |
| 61 | 0x5d4034 | 0x5d403f | 3 |
| 62 | 0x5d4040 | 0x5d404b | 3 |
| 63 | 0x5d404c | 0x5d4057 | 3 |
| 64 | 0x5d4058 | 0x5d406f | 6 |
| 65 | 0x5d4070 | 0x5d4077 | 2 |
| 66 | 0x5d4078 | 0x5d410b | 37 |
| 67 | 0x5d410c | 0x5d411b | 4 |
| 68 | 0x5d411c | 0x5d4123 | 2 |
| 69 | 0x5d4124 | 0x5d412f | 3 |
| 70 | 0x5d4130 | 0x5d4137 | 2 |
| 71 | 0x5d4138 | 0x5d417f | 18 |
| 72 | 0x5d4180 | 0x5d41bf | 16 |
| 73 | 0x5d41c0 | 0x5d41cf | 4 |
| 74 | 0x5d41d0 | 0x5d41eb | 7 |
| 75 | 0x5d41ec | 0x5d422f | 17 |
| 76 | 0x5d4230 | 0x5d4297 | 26 |
| 77 | 0x5d4298 | 0x5d42a3 | 3 |
| 78 | 0x5d42a4 | 0x5d42eb | 18 |
| 79 | 0x5d42ec | 0x5d42ef | 1 |
| 80 | 0x5d42f0 | 0x5d4317 | 10 |
| 81 | 0x5d4318 | 0x5d433b | 9 |
| 82 | 0x5d433c | 0x5d4343 | 2 |
| 83 | 0x5d4344 | 0x5d4353 | 4 |
| 84 | 0x5d4354 | 0x5d4363 | 4 |
| 85 | 0x5d4364 | 0x5d436b | 2 |
| 86 | 0x5d436c | 0x5d4373 | 2 |
| 87 | 0x5d4374 | 0x5d4377 | 1 |
| 88 | 0x5d4378 | 0x5d4383 | 3 |
| 89 | 0x5d4384 | 0x5d4387 | 1 |
| 90 | 0x5d4388 | 0x5d438f | 2 |
| 91 | 0x5d4390 | 0x5d4397 | 2 |
| 92 | 0x5d4398 | 0x5d439b | 1 |
| 93 | 0x5d439c | 0x5d43a7 | 3 |
| 94 | 0x5d43a8 | 0x5d43af | 2 |
| 95 | 0x5d43b0 | 0x5d43bb | 3 |
| 96 | 0x5d43bc | 0x5d43bf | 1 |
| 97 | 0x5d43c0 | 0x5d43d7 | 6 |
| 98 | 0x5d43d8 | 0x5d4423 | 19 |
| 99 | 0x5d4424 | 0x5d442b | 2 |
| 100 | 0x5d442c | 0x5d442f | 1 |
| 101 | 0x5d4430 | 0x5d4437 | 2 |
| 102 | 0x5d4438 | 0x5d4447 | 4 |
| 103 | 0x5d4448 | 0x5d446b | 9 |
| 104 | 0x5d446c | 0x5d4477 | 3 |
| 105 | 0x5d4478 | 0x5d44bf | 18 |
| 106 | 0x5d44c0 | 0x5d44c7 | 2 |
| 107 | 0x5d44c8 | 0x5d44cf | 2 |
| 108 | 0x5d44d0 | 0x5d4523 | 21 |
| 109 | 0x5d4524 | 0x5d454b | 10 |
| 110 | 0x5d454c | 0x5d454f | 1 |
| 111 | 0x5d4550 | 0x5d456b | 7 |
| 112 | 0x5d456c | 0x5d4573 | 2 |
| 113 | 0x5d4574 | 0x5d457b | 2 |
| 114 | 0x5d457c | 0x5d458b | 4 |
| 115 | 0x5d458c | 0x5d4593 | 2 |
| 116 | 0x5d4594 | 0x5d459b | 2 |
| 117 | 0x5d459c | 0x5d459f | 1 |
| 118 | 0x5d45a0 | 0x5d45ab | 3 |
| 119 | 0x5d45ac | 0x5d45af | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 5 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 5 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 5 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 37 | 38 |
| 39 | 40 |
| 40 | 41 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 53 | 54 |
| 54 | 55 |
| 56 | 57 |
| 57 | 58 |
| 60 | 61 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 63 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 78 | 79 |
| 78 | 80 |
| 84 | 85 |
| 84 | 86 |
| 88 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 93 | 97 |
| 93 | 98 |
| 93 | 99 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 102 | 104 |
| 106 | 107 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 110 | 112 |
| 116 | 117 |
| 109 | 119 |
| 119 | 121 |
| 121 | 122 |
| 121 | 123 |
| 123 | 125 |
| 125 | 126 |
| 125 | 127 |
| 127 | 128 |
| 125 | 129 |
| 5 | 131 |
| 131 | 133 |
| 133 | 134 |
| 133 | 136 |
| 136 | 137 |
| 136 | 138 |
| 138 | 139 |
| 136 | 140 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001555, 8) |
| global_write | addr: (unique, 0x1000156d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100019a2, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322d80, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000e44, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f130, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32cbe0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessFire["ProcessFire"]
    Update_caller["Update"]
    Update_caller --> ProcessFire
    None_callee[""]
    ProcessFire -->|"call"| None_callee
    Kill_callee["Kill"]
    ProcessFire -->|"call"| Kill_callee
    InflictDamage_callee["InflictDamage"]
    ProcessFire -->|"call"| InflictDamage_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessFire -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessFire -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    ProcessFire -->|"call"| operator__callee
    IsPlayer_callee["IsPlayer"]
    ProcessFire -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    ProcessFire -->|"call"| IsAlive_callee
    SetOffsetPos_callee["SetOffsetPos"]
    ProcessFire -->|"call"| SetOffsetPos_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessFire -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessFire -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessFire -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessFire -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessFire -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessFire -->|"call"| FindPlayerPed_callee
    DoStuffToGoOnFire_callee["DoStuffToGoOnFire"]
    ProcessFire -->|"call"| DoStuffToGoOnFire_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessFire -->|"call"| FindPlayerPed_callee
    StartFire_callee["StartFire"]
    ProcessFire -->|"call"| StartFire_callee
    rand_callee["rand"]
    ProcessFire -->|"call"| rand_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessFire -->|"call"| FindPlayerPed_callee
    DoStuffToGoOnFire_callee["DoStuffToGoOnFire"]
    ProcessFire -->|"call"| DoStuffToGoOnFire_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessFire -->|"call"| FindPlayerPed_callee
    StartFire_callee["StartFire"]
    ProcessFire -->|"call"| StartFire_callee
    FindTyreNearestPoint_callee["FindTyreNearestPoint"]
    ProcessFire -->|"call"| FindTyreNearestPoint_callee
    None_callee[""]
    ProcessFire --->|"indirect"| None_callee
    StartFire_callee["StartFire"]
    ProcessFire -->|"call"| StartFire_callee
    rand_callee["rand"]
    ProcessFire -->|"call"| rand_callee
    ObjectFireDamage_callee["ObjectFireDamage"]
    ProcessFire -->|"call"| ObjectFireDamage_callee
    rand_callee["rand"]
    ProcessFire -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFire -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessFire -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    ProcessFire -->|"call"| Normalise_callee
    rand_callee["rand"]
    ProcessFire -->|"call"| rand_callee
    TryToStartFireAtCoors_callee["TryToStartFireAtCoors"]
    ProcessFire -->|"call"| TryToStartFireAtCoors_callee
    rand_callee["rand"]
    ProcessFire -->|"call"| rand_callee
    None_callee[""]
    ProcessFire -->|"call"| None_callee
    SetConstTime_callee["SetConstTime"]
    ProcessFire -->|"call"| SetConstTime_callee
    rand_callee["rand"]
    ProcessFire -->|"call"| rand_callee
    Kill_callee["Kill"]
    ProcessFire -->|"call"| Kill_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ProcessFire -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    ProcessFire -->|"call"| Play_callee
    Kill_callee["Kill"]
    ProcessFire -->|"call"| Kill_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessFire -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessFire -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    ProcessFire -->|"call"| None_callee
    Kill_callee["Kill"]
    ProcessFire -->|"call"| Kill_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ProcessFire -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    ProcessFire -->|"call"| Play_callee
    rand_callee["rand"]
    ProcessFire -->|"call"| rand_callee
    AddLight_callee["AddLight"]
    ProcessFire -->|"call"| AddLight_callee
    Kill_callee["Kill"]
    ProcessFire -->|"call"| Kill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CFireManager` | `0x5d361c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5d3b28` | No | No |  |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d3bc8` | No | Yes | Kill |
| `InflictDamage` | `CVehicle` | `0x322d80` | `0x5d3c78` | No | Yes | InflictDamage |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5d3ccc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5d3cd8` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x5d3ce4` | No | Yes | operator* |
| `IsPlayer` | `CPed` | `0x328750` | `0x5d3d00` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x5d3d0c` | No | Yes | IsAlive |
| `SetOffsetPos` | `FxSystem_c` | `0x32f130` | `0x5d3d5c` | No | Yes | SetOffsetPos |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5d3d80` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d3d8c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d3d9c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d3dac` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d3dbc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d3e10` | No | Yes | FindPlayerPed |
| `DoStuffToGoOnFire` | `CPlayerPed` | `0x32cbe0` | `0x5d3e14` | No | Yes | DoStuffToGoOnFire |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d3e1c` | No | Yes | FindPlayerPed |
| `StartFire` | `CFireManager` | `0x5d48e0` | `0x5d3e38` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d3e3c` | No | Yes | rand |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d3f08` | No | Yes | FindPlayerPed |
| `DoStuffToGoOnFire` | `CPlayerPed` | `0x32cbe0` | `0x5d3f0c` | No | Yes | DoStuffToGoOnFire |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d3f14` | No | Yes | FindPlayerPed |
| `StartFire` | `CFireManager` | `0x5d48e0` | `0x5d3f2c` | No | No |  |
| `FindTyreNearestPoint` | `CVehicle` | `0x321980` | `0x5d3f40` | No | Yes | FindTyreNearestPoint |
| `(register, 0x40e0, 8)` | `—` | `(register, 0x40e0, 8)` | `0x5d3f50` | Yes | No |  |
| `StartFire` | `CFireManager` | `0x5d48e0` | `0x5d3f68` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d3f7c` | No | Yes | rand |
| `ObjectFireDamage` | `CObject` | `0x3222a0` | `0x5d4020` | No | Yes | ObjectFireDamage |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d4040` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d4078` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d4098` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5d40b4` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d40b8` | No | Yes | rand |
| `TryToStartFireAtCoors` | `CCreepingFire` | `0x5d4c6c` | `0x5d4108` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d4124` | No | Yes | rand |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5d4174` | No | No |  |
| `SetConstTime` | `FxSystem_c` | `0x32b990` | `0x5d4178` | No | Yes | SetConstTime |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d4180` | No | Yes | rand |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d4298` | No | Yes | Kill |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x5d42e0` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x5d42ec` | No | Yes | Play |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d433c` | No | Yes | Kill |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d438c` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d43ac` | No | Yes | CleanUpOldReference |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5d4418` | No | No |  |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d446c` | No | Yes | Kill |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x5d44b4` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x5d44c0` | No | Yes | Play |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d44d0` | No | Yes | rand |
| `AddLight` | `CPointLights` | `0x323a80` | `0x5d4520` | No | Yes | AddLight |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d456c` | No | Yes | Kill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878608` | — | — | INDIRECTION | No | Yes |
| `0x8cf908` | — | — | DATA | No | Yes |
| `0x5d366c` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFire`

```mermaid
classDiagram
    class CFire {
        UInt8:1 m_bActive
        UInt8:1 m_bCreatedByScript
        UInt8:1 m_bMakesNoise
        UInt8:1 m_bBeingExtinguished
        UInt8:1 m_bFirstGeneration
        Extinguish()
        CFire()
        Initialise()
        ~CFire()
        Extinguish()
    }
    note "No inheritance relations found"
```

