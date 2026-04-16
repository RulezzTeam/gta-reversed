# Function: `VehicleCheat`

> **Qualified Name:** `CCheat::VehicleCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3a60` |
| **Signature** | `CVehicle * VehicleCheat(int32 modelId)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 251 |
| **Body Range** | `0x4c3a60` .. `0x4c3e4b` |

## Function Metadata

**Comment:**

cheat.cpp:1836
DWARF DIE: 51c1f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c3a60
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: CVehicle * VehicleCheat(int32 modelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * CALLEE: SetModelTxdIsDeletable @ 0x327ca0 | CStreaming
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CMonsterTruck @ 0x3313a0 | CMonsterTruck
 * CALLEE: CQuadBike @ 0x329100 | CQuadBike
 * CALLEE: CHeli @ 0x31c800 | CHeli
 * CALLEE: CPlane @ 0x31b6e0 | CPlane
 * CALLEE: CBoat @ 0x329570 | CBoat
 * CALLEE: CAutomobile @ 0x31cdc0 | CAutomobile
 * CALLEE: CBike @ 0x330b80 | CBike
 * CALLEE: CBmx @ 0x32f510 | CBmx
 * CALLEE: CTrailer @ 0x322230 | CTrailer
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: ClearSpaceForMissionEntity @ 0x32ff00 | CTheScripts
 * CALLEE: PlaceOnRoadProperly @ 0x32d840 | CBike
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * TYPE: float | float
 * TYPE: ulong | ulong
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlane * | CPlane
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:1836
   DWARF DIE: 51c1f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CVehicle * CCheat::VehicleCheat(int32 modelId)

{
  CSimpleTransform *pCVar1;
  undefined4 uVar2;
  byte bVar3;
  CPlayerPed *pCVar4;
  CPlane *this;
  ulong uVar5;
  long lVar6;
  CBaseModelInfo *pCVar7;
  CMatrix *pCVar8;
  byte *pbVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  RwV3d local_60;
  
                    /* Unresolved local var: CVehicle * pNewVehicle@[???]
                       Unresolved local var: uint32 flags@[???] */
  pCVar4 = FindPlayerPed(-1);
  if ((pCVar4->super_CPed).super_CPhysical.super_CEntity.m_areaCode != '\0') {
    return (CVehicle *)(CPlane *)0x0;
  }
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetNoOfUsedSpaces(CPool<CVehicle,_CPlane> * this)
                       Unresolved local var: int32 nNoOfUsedSpaces@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: int32 i@[???] */
  iVar11 = CPools::ms_pVehiclePool->m_nSize;
  uVar5 = (ulong)iVar11;
  if (0 < iVar11) {
    if (iVar11 == 1) {
      uVar10 = 0;
      iVar11 = 0;
LAB_004c3b30:
      lVar6 = uVar5 - uVar10;
      pbVar9 = CPools::ms_pVehiclePool->m_aFlags + uVar10;
      do {
        lVar6 = lVar6 + -1;
        iVar11 = iVar11 + (*pbVar9 >> 7 ^ 1);
        pbVar9 = pbVar9 + 1;
      } while (lVar6 != 0);
    }
    else {
      iVar11 = 0;
      uVar10 = uVar5 & 0xfffffffffffffffe;
      if (uVar10 == 0) goto LAB_004c3b30;
      iVar12 = 0;
      pbVar9 = CPools::ms_pVehiclePool->m_aFlags + 1;
      uVar13 = uVar10;
      do {
                    /* Begin: inline bool GetIsFree(CPool<CVehicle,_CPlane> * this, int32 index) */
        uVar13 = uVar13 - 2;
        iVar11 = iVar11 + (pbVar9[-1] >> 7 ^ 1);
        iVar12 = iVar12 + (*pbVar9 >> 7 ^ 1);
        pbVar9 = pbVar9 + 2;
      } while (uVar13 != 0);
      iVar11 = iVar12 + iVar11;
      if (uVar10 != uVar5) goto LAB_004c3b30;
    }
    if (0x32 < iVar11) {
      return (CVehicle *)(CPlane *)0x0;
    }
  }
                    /* Begin: inline uint32 GetModelFlags(int32 index)
                       Begin: inline uint8 GetFlags(CStreamingInfo * this) */
  bVar3 = CStreaming::ms_aInfoForModel[modelId].m_flags;
  CStreaming::RequestModel(modelId,2);
  CStreaming::LoadAllRequestedModels(false);
  if (CStreaming::ms_aInfoForModel[modelId].m_status != '\x01') {
    return (CVehicle *)(CPlane *)0x0;
  }
  if ((bVar3 >> 1 & 1) == 0) {
    CStreaming::SetModelIsDeletable(modelId);
    CStreaming::SetModelTxdIsDeletable(modelId);
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar7 = CModelInfo::ms_modelInfoPtrs[modelId];
  uVar2._0_2_ = pCVar7[1].m_txdIndex;
  uVar2._2_1_ = pCVar7[1].m_alpha;
  uVar2._3_1_ = pCVar7[1].m_num2dEffects;
  switch(uVar2) {
  case 1:
    this = CVehicle::operator_new(0xbe0);
    CMonsterTruck::CMonsterTruck((CMonsterTruck *)this,modelId,'\x01');
    goto joined_r0x004c3c0c;
  case 2:
    this = CVehicle::operator_new(0xc00);
    CQuadBike::CQuadBike((CQuadBike *)this,modelId,'\x01');
joined_r0x004c3c0c:
    if (this == (CPlane *)0x0) {
      return (CVehicle *)(CPlane *)0x0;
    }
    goto LAB_004c3cfc;
  case 3:
    this = CVehicle::operator_new(0xc60);
    CHeli::CHeli((CHeli *)this,modelId,'\x01');
    break;
  case 4:
    this = CVehicle::operator_new(0xc68);
    CPlane::CPlane(this,modelId,'\x01');
    break;
  case 5:
    this = CVehicle::operator_new(0x9e0);
    CBoat::CBoat((CBoat *)this,modelId,'\x01');
    break;
  default:
    this = CVehicle::operator_new(0xbc8);
    CAutomobile::CAutomobile(&this->super_CAutomobile,modelId,'\x01','\x01');
    break;
  case 9:
    this = CVehicle::operator_new(0xa18);
    CBike::CBike((CBike *)this,modelId,'\x01');
    goto LAB_004c3ccc;
  case 10:
    this = CVehicle::operator_new(0xa40);
    CBmx::CBmx((CBmx *)this,modelId,'\x01');
LAB_004c3ccc:
    *(byte *)(this->super_CAutomobile).m_aCarNodes =
         *(byte *)(this->super_CAutomobile).m_aCarNodes | 0x10;
    break;
  case 0xb:
    this = CVehicle::operator_new(0xc38);
    CTrailer::CTrailer((CTrailer *)this,modelId,'\x01');
  }
  if (this != (CPlane *)0x0) {
LAB_004c3cfc:
                    /* Begin: lexical_block_7
                       Unresolved local var: float vehicleRadius@[???]
                       Unresolved local var: CVector vecSpawnPos@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    fVar15 = (CModelInfo::ms_modelInfoPtrs
              [(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex]
              ->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius;
    pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    local_60.z = (pCVar1->m_translate).super_RwV3d.z;
    local_60.x = (pCVar1->m_translate).super_RwV3d.x;
    local_60.y = (pCVar1->m_translate).super_RwV3d.y;
    pCVar4 = FindPlayerPed(-1);
    pCVar8 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar15 = fVar15 + 2.0;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar14 = local_60.x + pCVar8->xy * fVar15;
    local_60.y = local_60.y + pCVar8->yy * fVar15;
    local_60.x = fVar14;
    local_60.z = local_60.z + pCVar8->zy * fVar15;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
    if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_transform.m_translate.super_RwV3d.x = fVar14;
      *(RwReal *)
       ((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_transform.m_translate + 4) = local_60.y;
      *(RwReal *)
       ((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_transform.m_translate + 8) = local_60.z;
    }
    else {
      pCVar8->tx = fVar14;
      ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_pMat)->ty = local_60.y;
      ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_pMat)->tz = local_60.z;
    }
    pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
    pCVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
    fVar15 = (pCVar4->super_CPed).m_fCurrentHeading + 1.5707964;
    if (pCVar8 == (CMatrix *)0x0) {
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      m_transform.m_heading = fVar15;
    }
    else {
                    /* Begin: lexical_block_7_7_0
                       Unresolved local var: CVector vec@[???] */
      fVar14 = pCVar8->tx;
      fVar16 = pCVar8->ty;
      fVar17 = pCVar8->tz;
      CMatrix::SetRotate(pCVar8,0.0,0.0,fVar15);
      pCVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar8->tx = fVar14 + pCVar8->tx;
      pCVar8->ty = fVar16 + pCVar8->ty;
      pCVar8->tz = fVar17 + pCVar8->tz;
    }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
                    /* Begin: inline void SetCarDoorLocks(CVehicle * this, eCarLockState
                       NewLockState) */
    (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)
         ((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 7 |
         0x20);
    (this->super_CAutomobile).super_CVehicle.m_eDoorLockState = CARLOCK_UNLOCKED;
    CWorld::Add((CEntity *)this);
    CTheScripts::ClearSpaceForMissionEntity((CVector *)&local_60,(CEntity *)this);
    iVar11 = (this->super_CAutomobile).super_CVehicle.m_baseVehicleType;
    if (iVar11 != 5) {
      if (iVar11 == 9) {
        CBike::PlaceOnRoadProperly((CBike *)this);
      }
      else {
        CAutomobile::PlaceOnRoadProperly(&this->super_CAutomobile);
      }
    }
  }
  return (CVehicle *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c3a60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c3a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x4c3a84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c3a88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x4c3a88` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c3a88` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c3a88` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4c3a88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000606, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c3a8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4c3a8c` | **CBRANCH** | `` | `(ram, 0x4c3ab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c3a94` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 11 | `0x4c3a94` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4c3a94` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4c3a94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x4c3a94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x4c3a94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4c3a94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x4c3ab0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000afb, 8)` | Return from current function |
| 18 | `0x4c3ab0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 19 | `0x4c3ab0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000046c, 8)` | Direct copy/assignment of a value |
| 20 | `0x4c3ab0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000aa1, 8)` | Return from current function |
| 21 | `0x4c3ab0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 22 | `0x4c3ab0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a49, 8)` | Return from current function |
| 23 | `0x4c3ab0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 24 | `0x4c3ab0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a41, 8)` | Return from current function |
| 25 | `0x4c3ab0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 26 | `0x4c3ab0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a39, 8)` | Return from current function |
| 27 | `0x4c3ab0` | **CAST** | `(unique, 0x10000a39, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x4c3ab0` | **CAST** | `(unique, 0x10000a41, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x4c3ab0` | **CAST** | `(unique, 0x10000a49, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x4c3ab0` | **CAST** | `(unique, 0x10000aa1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x4c3ab0` | **CAST** | `(unique, 0x10000afb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x4c3ac0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x4c3ac0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4c3ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4c3ac8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 36 | `0x4c3ac8` | **CBRANCH** | `` | `(ram, 0x4c3b58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4c3acc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4c3acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4c3ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 40 | `0x4c3ad4` | **CBRANCH** | `` | `(ram, 0x4c3ae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4c3ad8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x4c3adc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x4c3ae0` | **BRANCH** | `` | `(ram, 0x4c3b30, 1)` | Unconditional jump to target address |
| 44 | `0x4c3ae4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x4c3ae8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 46 | `0x4c3aec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x4c3aec` | **CBRANCH** | `` | `(ram, 0x4c3b30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4c3af0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x4c3af4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4c3af8` | **COPY** | `(unique, 0x10000a21, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 51 | `0x4c3af8` | **COPY** | `(unique, 0x10000a31, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 52 | `0x4c3afc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4c3afc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 54 | `0x4c3afc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000a21, 8), (unique, 0x10000a29, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4c3afc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000a31, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4c3afc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4c3afc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4c3b00` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4c3b00` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 60 | `0x4c3b04` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer subtraction |
| 61 | `0x4c3b08` | **INT_RIGHT** | `(unique, 0x1000019b, 1)` | `(unique, 0x4d400, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x4c3b0c` | **INT_RIGHT** | `(unique, 0x1000019c, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x4c3b10` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000013f, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 64 | `0x4c3b10` | **INT_ZEXT** | `(unique, 0x1000013f, 4)` | `(unique, 0x1000019b, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x4c3b14` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000147, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 66 | `0x4c3b14` | **INT_ZEXT** | `(unique, 0x10000147, 4)` | `(unique, 0x1000019c, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x4c3b18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x3f800, 4)` | Integer addition |
| 68 | `0x4c3b1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x3f800, 4)` | Integer addition |
| 69 | `0x4c3b20` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x4c3b20` | **CBRANCH** | `` | `(ram, 0x4c3afc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4c3b20` | **COPY** | `(unique, 0x10000a29, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 72 | `0x4c3b24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 73 | `0x4c3b28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 74 | `0x4c3b2c` | **CBRANCH** | `` | `(ram, 0x4c3b50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4c3b30` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 76 | `0x4c3b30` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4c3b30` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4c3b34` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4c3b34` | **COPY** | `(unique, 0x10000a11, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 80 | `0x4c3b38` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4c3b38` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 82 | `0x4c3b38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4c3b38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a11, 8), (unique, 0x10000a19, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4c3b38` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4c3b3c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 86 | `0x4c3b40` | **INT_RIGHT** | `(unique, 0x1000019d, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x4c3b44` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000016f, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 88 | `0x4c3b44` | **INT_ZEXT** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000019d, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x4c3b48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x3f800, 4)` | Integer addition |
| 90 | `0x4c3b4c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x4c3b4c` | **CBRANCH** | `` | `(ram, 0x4c3b38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4c3b4c` | **COPY** | `(unique, 0x10000a19, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 93 | `0x4c3b50` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4c3b54` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x32, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 95 | `0x4c3b54` | **CBRANCH** | `` | `(ram, 0x4c3a90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4c3b6c` | **INT_SEXT** | `(unique, 0x10000991, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x4c3b6c` | **INT_SEXT** | `(unique, 0x10000999, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x4c3b70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x4c3b70` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4c3b70` | **PTRADD** | `(unique, 0x10000410, 8)` | `(unique, 0x100001b8, 8), (unique, 0x10000991, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4c3b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000410, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4c3b74` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x2, 4)` | Direct function call |
| 103 | `0x4c3b74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4c3b7c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 105 | `0x4c3b7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4c3b80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x4c3b80` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4c3b80` | **PTRADD** | `(unique, 0x10000420, 8)` | `(unique, 0x100001c8, 8), (unique, 0x10000999, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4c3b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000420, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4c3b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 111 | `0x4c3b88` | **CBRANCH** | `` | `(ram, 0x4c3a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4c3b8c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x4c3b90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 114 | `0x4c3b90` | **CBRANCH** | `` | `(ram, 0x4c3ba4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4c3b90` | **INT_RIGHT** | `(unique, 0x1000019e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x4c3b90` | **INT_AND** | `(unique, 0x1000019f, 1)` | `(unique, 0x1000019e, 1), (const, 0x1, 1)` | Bitwise AND |
| 117 | `0x4c3b98` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 118 | `0x4c3b98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c3ba0` | **CALL** | `` | `(ram, 0x327ca0, 8), (register, 0x4000, 4)` | Direct function call |
| 120 | `0x4c3ba0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c3ba4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4c3bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x4c3bac` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4c3bac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d8, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x4c3bb0` | **PTRADD** | `(unique, 0x100009a1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4c3bb0` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(unique, 0x100009a1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4c3bb0` | **PTRADD** | `(unique, 0x100009b1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4c3bb0` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100009b1, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4c3bb0` | **PTRADD** | `(unique, 0x100009c1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4c3bb0` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0x100009c1, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4c3bb0` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 132 | `0x4c3bb0` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 133 | `0x4c3bb0` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x100009a9, 8)` | Load value from memory address |
| 134 | `0x4c3bb0` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100009b9, 8)` | Load value from memory address |
| 135 | `0x4c3bb0` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100009c9, 8)` | Load value from memory address |
| 136 | `0x4c3bd0` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 137 | `0x4c3bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbe0, 8)` | Direct function call |
| 138 | `0x4c3bd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4c3be8` | **CALL** | `` | `(ram, 0x3313a0, 8), (unique, 0x10000a99, 8), (register, 0x4000, 4), (...` | Direct function call |
| 140 | `0x4c3be8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c3be8` | **CAST** | `(unique, 0x10000a99, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x4c3bf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc00, 8)` | Direct function call |
| 143 | `0x4c3bf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4c3c08` | **CALL** | `` | `(ram, 0x329100, 8), (unique, 0x10000a91, 8), (register, 0x4000, 4), (...` | Direct function call |
| 145 | `0x4c3c08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4c3c08` | **CAST** | `(unique, 0x10000a91, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x4c3c0c` | **INT_EQUAL** | `(unique, 0x10000463, 1)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 148 | `0x4c3c0c` | **CBRANCH** | `` | `(ram, 0x4c3cfc, 1), (unique, 0x10000463, 1)` | Conditional branch based on boolean condition |
| 149 | `0x4c3c0c` | **MULTIEQUAL** | `(unique, 0x10000464, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4c3c0c` | **MULTIEQUAL** | `(unique, 0x1000046c, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4c3c18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc60, 8)` | Direct function call |
| 152 | `0x4c3c18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c3c28` | **CALL** | `` | `(ram, 0x31c800, 8), (unique, 0x10000a89, 8), (register, 0x4000, 4), (...` | Direct function call |
| 154 | `0x4c3c28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c3c28` | **CAST** | `(unique, 0x10000a89, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 156 | `0x4c3c38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc68, 8)` | Direct function call |
| 157 | `0x4c3c38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c3c48` | **CALL** | `` | `(ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 159 | `0x4c3c48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c3c58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0x9e0, 8)` | Direct function call |
| 161 | `0x4c3c58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c3c68` | **CALL** | `` | `(ram, 0x329570, 8), (unique, 0x10000a81, 8), (register, 0x4000, 4), (...` | Direct function call |
| 163 | `0x4c3c68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c3c68` | **CAST** | `(unique, 0x10000a81, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 165 | `0x4c3c78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbc8, 8)` | Direct function call |
| 166 | `0x4c3c78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c3c8c` | **CALL** | `` | `(ram, 0x31cdc0, 8), (unique, 0x10000a79, 8), (register, 0x4000, 4), (...` | Direct function call |
| 168 | `0x4c3c8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c3c8c` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x4c3c9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xa18, 8)` | Direct function call |
| 171 | `0x4c3c9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c3cac` | **CALL** | `` | `(ram, 0x330b80, 8), (unique, 0x10000a61, 8), (register, 0x4000, 4), (...` | Direct function call |
| 173 | `0x4c3cac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4c3cac` | **CAST** | `(unique, 0x10000a61, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 175 | `0x4c3cb0` | **BRANCH** | `` | `(ram, 0x4c3ccc, 1)` | Unconditional jump to target address |
| 176 | `0x4c3cb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xa40, 8)` | Direct function call |
| 177 | `0x4c3cb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4c3cc8` | **CALL** | `` | `(ram, 0x32f510, 8), (unique, 0x10000a59, 8), (register, 0x4000, 4), (...` | Direct function call |
| 179 | `0x4c3cc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c3cc8` | **CAST** | `(unique, 0x10000a59, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 181 | `0x4c3ccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a69, 8)` | Load value from memory address |
| 182 | `0x4c3ccc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4c3ccc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4c3ccc` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4c3ccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000228, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4c3ccc` | **CAST** | `(unique, 0x10000a69, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 187 | `0x4c3cd0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 188 | `0x4c3cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a71, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 189 | `0x4c3cd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4c3cd4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4c3cd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000238, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4c3cd4` | **CAST** | `(unique, 0x10000a71, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 193 | `0x4c3ce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc38, 8)` | Direct function call |
| 194 | `0x4c3ce4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4c3cf4` | **CALL** | `` | `(ram, 0x322230, 8), (unique, 0x10000a51, 8), (register, 0x4000, 4), (...` | Direct function call |
| 196 | `0x4c3cf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4c3cf4` | **CAST** | `(unique, 0x10000a51, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 198 | `0x4c3cf8` | **INT_NOTEQUAL** | `(unique, 0x10000736, 1)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 199 | `0x4c3cf8` | **CBRANCH** | `` | `(ram, 0x4c3a94, 1), (unique, 0x10000736, 1)` | Conditional branch based on boolean condition |
| 200 | `0x4c3cf8` | **MULTIEQUAL** | `(unique, 0x10000737, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4c3cf8` | **MULTIEQUAL** | `(unique, 0x1000073f, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4c3cfc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 203 | `0x4c3cfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 204 | `0x4c3cfc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000737, 8), (unique, 0x10000464, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4c3cfc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000073f, 8), (unique, 0x1000046c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4c3cfc` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4c3cfc` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4c3cfc` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4c3cfc` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4c3cfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000074f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4c3d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 212 | `0x4c3d04` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4c3d04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4c3d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x4c3d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4c3d0c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x4c3d0c` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4c3d0c` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x100004bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4c3d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000626, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4c3d10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 221 | `0x4c3d10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4c3d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x4c3d14` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4c3d14` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4c3d14` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4c3d14` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4c3d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000767, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4c3d18` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4c3d18` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4c3d18` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4c3d18` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4c3d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000777, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4c3d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4c3d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x4c3d28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x4c3d28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a01, 8), (unique, 0x10000a09, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4c3d28` | **COPY** | `(unique, 0x10000a01, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 238 | `0x4c3d28` | **COPY** | `(unique, 0x10000a09, 8)` | `(unique, 0x10000aa9, 8)` | Direct copy/assignment of a value |
| 239 | `0x4c3d28` | **CAST** | `(unique, 0x10000aa9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 240 | `0x4c3d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x4c3d2c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4c3d2c` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4c3d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4c3d34` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4c3d34` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(unique, 0x100009d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4c3d34` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x100009d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4c3d34` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4c3d34` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4c3d34` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x100009f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4c3d34` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 251 | `0x4c3d34` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e1, 8)` | Load value from memory address |
| 252 | `0x4c3d34` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100009f9, 8)` | Load value from memory address |
| 253 | `0x4c3d3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 254 | `0x4c3d3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4c3d3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4c3d3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4c3d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x4c3d40` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4c3d40` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4c3d40` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4c3d40` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4c3d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000787, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4c3d48` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x4c3d4c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 265 | `0x4c3d50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 266 | `0x4c3d50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 267 | `0x4c3d50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4c3d50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4c3d54` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x4c3d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4c3d58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 272 | `0x4c3d58` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 273 | `0x4c3d5c` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x4c3d60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 275 | `0x4c3d60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 276 | `0x4c3d68` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 277 | `0x4c3d68` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 278 | `0x4c3d68` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 279 | `0x4c3d6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 280 | `0x4c3d6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x4c3d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x4c3d74` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4c3d74` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4c3d74` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4c3d74` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4c3d74` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x10000797, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4c3d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000867, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4c3d78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 289 | `0x4c3d78` | **CBRANCH** | `` | `(ram, 0x4c3d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 290 | `0x4c3d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 291 | `0x4c3d7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4c3d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4c3d80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x4c3d80` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4c3d80` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4c3d80` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4c3d80` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4c3d80` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x100007a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4c3d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000877, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4c3d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 301 | `0x4c3d84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4c3d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4c3d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x4c3d88` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4c3d88` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4c3d88` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4c3d88` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x1000068e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4c3d88` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x100007b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4c3d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000887, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4c3d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 311 | `0x4c3d8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4c3d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4c3d90` | **BRANCH** | `` | `(ram, 0x4c3d9c, 1)` | Unconditional jump to target address |
| 314 | `0x4c3d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069e, 8), (register, 0x5040, 4)` | Store value to memory address |
| 315 | `0x4c3d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 316 | `0x4c3d94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4c3d94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4c3d94` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4c3d94` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4c3d94` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4c3d94` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4c3d94` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4c3d94` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4c3d94` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4c3d94` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000054c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4c3d94` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x1000055c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4c3d94` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4c3d94` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x4c3d94` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x100007c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4c3d94` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x100007d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4c3d94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000897, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4c3d94` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x100008a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4c3d94` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x10000927, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4c3d94` | **INT_ADD** | `(unique, 0x10000ab9, 8)` | `(unique, 0x10000ab1, 8), (const, 0x4, 8)` | Integer addition |
| 335 | `0x4c3d94` | **CAST** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000967, 8)` | Type cast without changing bit representation |
| 336 | `0x4c3d94` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000ab9, 8)` | Type cast without changing bit representation |
| 337 | `0x4c3d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 338 | `0x4c3d98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4c3d98` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4c3d98` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4c3d98` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4c3d98` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4c3d98` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x100007e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4c3d98` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x100008b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4c3d98` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x10000937, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4c3d98` | **INT_ADD** | `(unique, 0x10000ac9, 8)` | `(unique, 0x10000ac1, 8), (const, 0x8, 8)` | Integer addition |
| 347 | `0x4c3d98` | **CAST** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000977, 8)` | Type cast without changing bit representation |
| 348 | `0x4c3d98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac9, 8)` | Type cast without changing bit representation |
| 349 | `0x4c3d9c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4c3da0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 351 | `0x4c3da0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4c3da0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5020, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4c3da0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4c3da8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x4c3da8` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4c3da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000348, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4c3db0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x4c3db0` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4c3db0` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4c3db0` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4c3db0` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4c3db0` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x100007f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x4c3db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4c3db4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 365 | `0x4c3db8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 366 | `0x4c3db8` | **CBRANCH** | `` | `(ram, 0x4c3df4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 367 | `0x4c3dbc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 368 | `0x4c3dbc` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 369 | `0x4c3dbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4c3dbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4c3dc0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x4c3dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4c3dcc` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 374 | `0x4c3dcc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4c3dcc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4c3dcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4c3dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x4c3dd0` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4c3dd0` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4c3dd0` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4c3dd0` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x100006e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4c3dd0` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x10000807, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4c3dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4c3dd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 385 | `0x4c3dd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 386 | `0x4c3dd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4c3dd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4c3dd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x4c3dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4c3ddc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 391 | `0x4c3de0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 392 | `0x4c3de4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 393 | `0x4c3de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 394 | `0x4c3de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 395 | `0x4c3de8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4c3de8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4c3de8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4c3de8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4c3dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 400 | `0x4c3dec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4c3dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4c3df0` | **BRANCH** | `` | `(ram, 0x4c3df8, 1)` | Unconditional jump to target address |
| 403 | `0x4c3df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 404 | `0x4c3df4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4c3df4` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4c3df4` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4c3df4` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4c3df4` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4c3df4` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x10000817, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4c3df4` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x100008e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4c3df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000957, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4c3df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 413 | `0x4c3df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4c3df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x4c3df8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x4c3df8` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4c3df8` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4c3df8` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x100005b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4c3df8` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4c3df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000827, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4c3e08` | **INT_AND** | `(unique, 0x100001a1, 1)` | `(unique, 0x10000ad1, 1), (const, 0x7, 1)` | Bitwise AND |
| 422 | `0x4c3e08` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001a1, 1), (const, 0x20, 1)` | Bitwise OR |
| 423 | `0x4c3e08` | **CAST** | `(unique, 0x10000ad1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 424 | `0x4c3e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000ad2, 1)` | Store value to memory address |
| 425 | `0x4c3e0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4c3e0c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4c3e0c` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4c3e0c` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4c3e0c` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4c3e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000837, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4c3e0c` | **CAST** | `(unique, 0x10000ad2, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 432 | `0x4c3e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 433 | `0x4c3e10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4c3e10` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x4c3e10` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4c3e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d4, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4c3e14` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000ad3, 8)` | Direct function call |
| 438 | `0x4c3e14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4c3e14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4c3e14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4c3e14` | **CAST** | `(unique, 0x10000ad3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 442 | `0x4c3e20` | **CALL** | `` | `(ram, 0x32ff00, 8), (unique, 0x10000adb, 8), (unique, 0x10000ae3, 8)` | Direct function call |
| 443 | `0x4c3e20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4c3e20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4c3e20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4c3e20` | **CAST** | `(unique, 0x10000adb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 447 | `0x4c3e20` | **CAST** | `(unique, 0x10000ae3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 448 | `0x4c3e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x4c3e24` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4c3e24` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4c3e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e4, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4c3e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 453 | `0x4c3e2c` | **CBRANCH** | `` | `(ram, 0x4c3a94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 454 | `0x4c3e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 455 | `0x4c3e38` | **CBRANCH** | `` | `(ram, 0x4c3e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 456 | `0x4c3e3c` | **CALL** | `` | `(ram, 0x32d840, 8), (unique, 0x10000af3, 8)` | Direct function call |
| 457 | `0x4c3e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4c3e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4c3e3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4c3e3c` | **CAST** | `(unique, 0x10000af3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 461 | `0x4c3e40` | **BRANCH** | `` | `(ram, 0x4c3a94, 1)` | Unconditional jump to target address |
| 462 | `0x4c3e44` | **CALL** | `` | `(ram, 0x32f7f0, 8), (unique, 0x10000aeb, 8)` | Direct function call |
| 463 | `0x4c3e44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4c3e44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4c3e44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4c3e44` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 467 | `0x4c3e48` | **BRANCH** | `` | `(ram, 0x4c3a94, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (register, 0x5120, 4) | ? | — | 438 | 488 | 50 |
| fVar15 | (register, 0x5040, 4) | ? | — | 424 | 564 | 140 |
| fVar15 | (register, 0x5060, 4) | ? | — | 344 | 387 | 43 |
| fVar15 | (register, 0x5100, 4) | ? | — | 282 | 344 | 62 |
| fVar14 | (register, 0x5040, 4) | ? | — | 368 | 4132 | 3764 |
| fVar14 | (register, 0x5100, 4) | ? | — | 432 | 483 | 51 |
| uVar13 | (unique, 0x10000a31, 8) | ? | — | 1860 | 4139 | 2279 |
| uVar13 | (register, 0x4070, 8) | ? | — | 593 | 1860 | 1267 |
| uVar13 | (register, 0x4070, 8) | ? | — | 593 | 1860 | 1267 |
| fVar17 | (register, 0x5140, 4) | ? | — | 444 | 493 | 49 |
| local_60 | (register, 0x4040, 8) | ? | — | 3383 | 4128 | 745 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3353 | 3383 | 30 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3358 | 3384 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3384 | 3391 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3385 | 3391 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3386 | 3391 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3386 | 3387 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3387 | 3389 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3389 | 3389 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3388 | 3388 | 0 |
| modelId | (register, 0x4000, 4) | ? | — | 177 | 4110 | 3933 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 423 | 3888 | 3465 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 290 | 3857 | 3567 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 332 | 3865 | 3533 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 392 | 3868 | 3476 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 464 | 3896 | 3432 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 216 | 4115 | 3899 |
| lVar6 | (register, 0x4040, 8) | ? | — | 135 | 1592 | 1457 |
| lVar6 | (register, 0x4040, 8) | ? | — | 123 | 1592 | 1469 |
| lVar6 | (register, 0x4040, 8) | ? | — | 135 | 1592 | 1457 |
| uVar5 | (register, 0x4040, 8) | ? | — | 92 | 622 | 530 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 612 | 3280 | 2668 |
| iVar12 | (register, 0x4060, 4) | ? | — | 612 | 3280 | 2668 |
| iVar12 | (register, 0x4060, 4) | ? | — | 3279 | 3280 | 1 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 630 | 3274 | 2644 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 143 | 3274 | 3131 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 605 | 3277 | 2672 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 531 | 550 | 19 |
| iVar11 | (unique, 0x4cd00, 4) | ? | — | 91 | 112 | 21 |
| iVar11 | (register, 0x4058, 4) | ? | — | 605 | 3277 | 2672 |
| iVar11 | (register, 0x4058, 4) | ? | — | 161 | 3274 | 3113 |
| iVar11 | (register, 0x4058, 4) | ? | — | 143 | 3272 | 3129 |
| iVar11 | (register, 0x4058, 4) | ? | — | 3271 | 3272 | 1 |
| iVar11 | (register, 0x4058, 4) | ? | — | 3270 | 3271 | 1 |
| iVar11 | (register, 0x4058, 4) | ? | — | 3271 | 3277 | 6 |
| uVar10 | (register, 0x4050, 8) | ? | — | 123 | 1684 | 1561 |
| uVar10 | (register, 0x4050, 8) | ? | — | 119 | 1684 | 1565 |
| uVar10 | (register, 0x4050, 8) | ? | — | 573 | 4139 | 3566 |
| pbVar9 | (unique, 0x10000a11, 8) | ? | — | 1637 | 4135 | 2498 |
| pbVar9 | (unique, 0x10000a19, 8) | ? | — | 1637 | 4136 | 2499 |
| pbVar9 | (unique, 0x10000a21, 8) | ? | — | 1819 | 4137 | 2318 |
| pbVar9 | (unique, 0x10000a29, 8) | ? | — | 1819 | 4138 | 2319 |
| pbVar9 | (register, 0x4048, 8) | ? | — | 132 | 1637 | 1505 |
| pbVar9 | (register, 0x4068, 8) | ? | — | 586 | 1819 | 1233 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 936 | 4125 | 3189 |
| pCVar1 | (unique, 0x10000a01, 8) | ? | — | 936 | 4133 | 3197 |
| pCVar1 | (unique, 0x10000a09, 8) | ? | — | 936 | 4134 | 3198 |
| this | (unique, 0x10000464, 8) | ? | — | 716 | 3921 | 3205 |
| this | (unique, 0x10000737, 8) | ? | — | 643 | 4014 | 3371 |
| this | (register, 0x4000, 8) | ? | — | 710 | 4151 | 3441 |
| this | (register, 0x4000, 8) | ? | — | 721 | 4152 | 3431 |
| this | (register, 0x4000, 8) | ? | — | 637 | 4143 | 3506 |
| this | (register, 0x4000, 8) | ? | — | 260 | 4148 | 3888 |
| this | (register, 0x4000, 8) | ? | — | 647 | 4144 | 3497 |
| this | (register, 0x4000, 8) | ? | — | 666 | 4145 | 3479 |
| this | (register, 0x4000, 8) | ? | — | 675 | 4149 | 3474 |
| this | (register, 0x4000, 8) | ? | — | 686 | 4014 | 3328 |
| this | (register, 0x4000, 8) | ? | — | 697 | 4150 | 3453 |
| this | (register, 0x40a0, 8) | ? | — | 42 | 1969 | 1927 |
| this | (register, 0x40a0, 8) | ? | — | 1969 | 4165 | 2196 |
| this | (register, 0x40a0, 8) | ? | — | 1971 | 4014 | 2043 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 35 | 3839 | 3804 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 288 | 3855 | 3567 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 330 | 3861 | 3531 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 408 | 3882 | 3474 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 174 | 3344 | 3170 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 257 | 4118 | 3861 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelId | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar13 | (register, 0x4070, 8) | 0x4c3afc | INT_SUB@0x4c3b04 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x4c3df8 | INDIRECT@0x4c3e14 |
| lVar6 | (register, 0x4040, 8) | 0x4c3b38 | INT_ADD@0x4c3b3c |
| iVar12 | (register, 0x4060, 4) | 0x4c3afc | INT_ADD@0x4c3b1c |
| iVar11 | (register, 0x4058, 4) | 0x4c3afc | INT_ADD@0x4c3b18 |
| iVar11 | (register, 0x4058, 4) | 0x4c3b50 | INT_SLESS@0x4c3b54 |
| iVar11 | (register, 0x4058, 4) | 0x4c3b38 | INT_ADD@0x4c3b48 |
| iVar11 | (register, 0x4058, 4) | 0x4c3b30 | MULTIEQUAL@0x4c3b38 |
| uVar10 | (register, 0x4050, 8) | 0x4c3b30 | INT_SUB@0x4c3b30, PTRADD@0x4c3b34 |
| pbVar9 | (register, 0x4048, 8) | 0x4c3b38 | PTRADD@0x4c3b38, LOAD@0x4c3b38 |
| pbVar9 | (register, 0x4068, 8) | 0x4c3afc | PTRADD@0x4c3afc, PTRADD@0x4c3b00, LOAD@0x4c3b00 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4c3d28 | PTRSUB@0x4c3d2c, PTRSUB@0x4c3d34, PTRSUB@0x4c3d34 |
| this | (unique, 0x10000464, 8) | 0x4c3c0c | INT_EQUAL@0x4c3c0c, MULTIEQUAL@0x4c3cfc |
| this | (unique, 0x10000737, 8) | 0x4c3cf8 | INT_NOTEQUAL@0x4c3cf8, MULTIEQUAL@0x4c3cfc, MULTIEQUAL@0x4c3a94 |
| this | (register, 0x40a0, 8) | 0x4c3a94 | COPY@0x4c3a94 |
| this | (register, 0x40a0, 8) | 0x4c3cfc | PTRSUB@0x4c3cfc, PTRSUB@0x4c3d74, PTRSUB@0x4c3d94, PTRSUB@0x4c3d94, PTRSUB@0x4c3d98, PT... |
| this | (register, 0x40a0, 8) | 0x4c3ccc | PTRSUB@0x4c3ccc, PTRSUB@0x4c3cd4, MULTIEQUAL@0x4c3cf8 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 245

## Decompiler AST

Nodes: 981 | Edges: 980

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c3a60 | — |
| block_1 | BlockNode | B1 | 0x4c3a90 | — |
| block_2 | BlockNode | B2 | 0x4c3ab4 | — |
| block_3 | BlockNode | B3 | 0x4c3acc | — |
| block_4 | BlockNode | B4 | 0x4c3ae4 | — |
| block_5 | BlockNode | B5 | 0x4c3af0 | — |
| block_6 | BlockNode | B6 | 0x4c3afc | — |
| block_7 | BlockNode | B7 | 0x4c3b24 | — |
| block_8 | BlockNode | B8 | 0x4c3ad8 | — |
| block_9 | BlockNode | B9 | 0x4c3b30 | — |
| block_10 | BlockNode | B10 | 0x4c3b38 | — |
| block_11 | BlockNode | B11 | 0x4c3b50 | — |
| block_12 | BlockNode | B12 | 0x4c3a90 | — |
| block_13 | BlockNode | B13 | 0x4c3b58 | — |
| block_14 | BlockNode | B14 | 0x4c3a90 | — |
| block_15 | BlockNode | B15 | 0x4c3b8c | — |
| block_16 | BlockNode | B16 | 0x4c3b94 | — |
| block_17 | BlockNode | B17 | 0x4c3ba4 | — |
| block_18 | BlockNode | B18 | 0x4c3ce0 | — |
| block_19 | BlockNode | B19 | 0x4c3cb4 | — |
| block_20 | BlockNode | B20 | 0x4c3c98 | — |
| block_21 | BlockNode | B21 | 0x4c3ccc | — |
| block_22 | BlockNode | B22 | 0x4c3c74 | — |
| block_23 | BlockNode | B23 | 0x4c3c54 | — |
| block_24 | BlockNode | B24 | 0x4c3c34 | — |
| block_25 | BlockNode | B25 | 0x4c3c14 | — |
| block_26 | BlockNode | B26 | 0x4c3cf8 | — |
| block_27 | BlockNode | B27 | 0x4c3bf4 | — |
| block_28 | BlockNode | B28 | 0x4c3bd4 | — |
| block_29 | BlockNode | B29 | 0x4c3c0c | — |
| block_30 | BlockNode | B30 | 0x4c3a94 | — |
| block_31 | BlockNode | B31 | 0x4c3cfc | — |
| block_32 | BlockNode | B32 | 0x4c3d28 | — |
| block_33 | BlockNode | B33 | 0x4c3d28 | — |
| block_34 | BlockNode | B34 | 0x4c3d94 | — |
| block_35 | BlockNode | B35 | 0x4c3d7c | — |
| block_36 | BlockNode | B36 | 0x4c3d9c | — |
| block_37 | BlockNode | B37 | 0x4c3df4 | — |
| block_38 | BlockNode | B38 | 0x4c3dbc | — |
| block_39 | BlockNode | B39 | 0x4c3df8 | — |
| block_40 | BlockNode | B40 | 0x4c3e30 | — |
| block_41 | BlockNode | B41 | 0x4c3e44 | — |
| block_42 | BlockNode | B42 | 0x4c3e3c | — |
| block_43 | BlockNode | B43 | 0x4c3a94 | — |
| stmt_0 | StmtNode | assignment | 0x4c3a60 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4c3a84 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c3a84 | 2 |
| expr_5 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4c3a88 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c3a88 | 4 |
| expr_9 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c3a88 | 5 |
| expr_11 | ExprNode | (unique, 0x10000474, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c3a88 | 6 |
| expr_13 | ExprNode | (unique, 0x10000606, 8) (unique, 0x10000474, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c3a88 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000606, 8), (const, 0x4b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c3a8c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4c3a8c | 9 |
| expr_19 | ExprNode | None (ram, 0x4c3ab4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c3a94 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c3a94 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_24 | StmtNode | assignment | 0x4c3a94 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x4c3a94 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c3a94 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c3a94 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c3a94 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x4c3ab0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (unique, 0x10000afb, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c3ab0 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c3ab0 | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x1000046c, 8) | — | — |
| stmt_40 | StmtNode | return | 0x4c3ab0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (unique, 0x10000aa1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c3ab0 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x4c3ab0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (unique, 0x10000a49, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c3ab0 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x4c3ab0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (unique, 0x10000a41, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c3ab0 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4c3ab0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (unique, 0x10000a39, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c3ab0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000a39, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c3ab0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000a41, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c3ab0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000a49, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c3ab0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000aa1, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c3ab0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000afb, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4c3ac0 | 32 |
| expr_65 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c3ac0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c3ac0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c3ac8 | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4c3ac8 | 36 |
| expr_73 | ExprNode | None (ram, 0x4c3b58, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | load | 0x4c3acc | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c3acc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c3ad0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4c3ad4 | 40 |
| expr_81 | ExprNode | None (ram, 0x4c3ae4, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c3ad8 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c3adc | 42 |
| expr_85 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4c3ae0 | 43 |
| expr_87 | ExprNode | None (ram, 0x4c3b30, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c3ae4 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c3ae8 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c3aec | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4c3aec | 47 |
| expr_95 | ExprNode | None (ram, 0x4c3b30, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c3af0 | 48 |
| expr_97 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c3af4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c3af8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000a21, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c3af8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000a31, 8) (register, 0x4050, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c3afc | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_106 | StmtNode | load | 0x4c3afc | 53 |
| expr_107 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c3afc | 54 |
| expr_109 | ExprNode | (register, 0x4068, 8) (unique, 0x10000a21, 8), (unique, 0x10000a29, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c3afc | 55 |
| expr_111 | ExprNode | (register, 0x4070, 8) (unique, 0x10000a31, 8), (register, 0x4070, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c3afc | 56 |
| expr_113 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c3afc | 57 |
| expr_115 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c3b00 | 58 |
| expr_117 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4c3b00 | 59 |
| expr_119 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c3b04 | 60 |
| expr_121 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c3b08 | 61 |
| expr_123 | ExprNode | (unique, 0x1000019b, 1) (unique, 0x4d400, 1), (const, 0x7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c3b0c | 62 |
| expr_125 | ExprNode | (unique, 0x1000019c, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c3b10 | 63 |
| expr_127 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000013f, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c3b10 | 64 |
| expr_129 | ExprNode | (unique, 0x1000013f, 4) (unique, 0x1000019b, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c3b14 | 65 |
| expr_131 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000147, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c3b14 | 66 |
| expr_133 | ExprNode | (unique, 0x10000147, 4) (unique, 0x1000019c, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c3b18 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (unique, 0x3f800, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c3b1c | 68 |
| expr_137 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x3f800, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c3b20 | 69 |
| expr_139 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x4c3b20 | 70 |
| expr_141 | ExprNode | None (ram, 0x4c3afc, 1), (unique, 0x31400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c3b20 | 71 |
| expr_143 | ExprNode | (unique, 0x10000a29, 8) (register, 0x4068, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c3b24 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c3b28 | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4c3b2c | 74 |
| expr_149 | ExprNode | None (ram, 0x4c3b50, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c3b30 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c3b30 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_154 | StmtNode | assignment | 0x4c3b30 | 77 |
| expr_155 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (unique, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x4c3b34 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x4c3b34 | 79 |
| expr_159 | ExprNode | (unique, 0x10000a11, 8) (unique, 0x24100, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c3b38 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4c3b38 | 81 |
| expr_163 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c3b38 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c3b38 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (unique, 0x10000a11, 8), (unique, 0x10000a19, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c3b38 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c3b3c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c3b40 | 86 |
| expr_173 | ExprNode | (unique, 0x1000019d, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c3b44 | 87 |
| expr_175 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000016f, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c3b44 | 88 |
| expr_177 | ExprNode | (unique, 0x1000016f, 4) (unique, 0x1000019d, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c3b48 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (unique, 0x3f800, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c3b4c | 90 |
| expr_181 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x4c3b4c | 91 |
| expr_183 | ExprNode | None (ram, 0x4c3b38, 1), (unique, 0x31400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c3b4c | 92 |
| expr_185 | ExprNode | (unique, 0x10000a19, 8) (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c3b50 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c3b54 | 94 |
| expr_189 | ExprNode | (unique, 0x2800, 1) (const, 0x32, 4), (register, 0x4058, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x4c3b54 | 95 |
| expr_191 | ExprNode | None (ram, 0x4c3a90, 1), (unique, 0x2800, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c3b6c | 96 |
| expr_193 | ExprNode | (unique, 0x10000991, 8) (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c3b6c | 97 |
| expr_195 | ExprNode | (unique, 0x10000999, 8) (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | load | 0x4c3b70 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c3b70 | 99 |
| expr_199 | ExprNode | (unique, 0x100001b8, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c3b70 | 100 |
| expr_201 | ExprNode | (unique, 0x10000410, 8) (unique, 0x100001b8, 8), (unique, 0x10000991, 8), (co... | — | — |
| stmt_202 | StmtNode | assignment | 0x4c3b70 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000410, 8), (const, 0x6, 8) | — | — |
| stmt_204 | StmtNode | call | 0x4c3b74 | 102 |
| expr_205 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c3b74 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xb1, 4) | — | — |
| stmt_208 | StmtNode | call | 0x4c3b7c | 104 |
| expr_209 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c3b7c | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xb5, 4) | — | — |
| stmt_212 | StmtNode | load | 0x4c3b80 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c3b80 | 107 |
| expr_215 | ExprNode | (unique, 0x100001c8, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c3b80 | 108 |
| expr_217 | ExprNode | (unique, 0x10000420, 8) (unique, 0x100001c8, 8), (unique, 0x10000999, 8), (co... | — | — |
| stmt_218 | StmtNode | assignment | 0x4c3b80 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000420, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c3b84 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x4c3b88 | 111 |
| expr_223 | ExprNode | None (ram, 0x4c3a90, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c3b8c | 112 |
| expr_225 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c3b90 | 113 |
| expr_227 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000019f, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x4c3b90 | 114 |
| expr_229 | ExprNode | None (ram, 0x4c3ba4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c3b90 | 115 |
| expr_231 | ExprNode | (unique, 0x1000019e, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c3b90 | 116 |
| expr_233 | ExprNode | (unique, 0x1000019f, 1) (unique, 0x1000019e, 1), (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | call | 0x4c3b98 | 117 |
| expr_235 | ExprNode | None (ram, 0x32bac0, 8), (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c3b98 | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xcd, 4) | — | — |
| stmt_238 | StmtNode | call | 0x4c3ba0 | 119 |
| expr_239 | ExprNode | None (ram, 0x327ca0, 8), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c3ba0 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c3ba4 | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4c3bac | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c3bac | 123 |
| expr_247 | ExprNode | (unique, 0x100001d8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c3bac | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d8, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x4c3bb0 | 125 |
| expr_251 | ExprNode | (unique, 0x100009a1, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c3bb0 | 126 |
| expr_253 | ExprNode | (unique, 0x100009a9, 8) (unique, 0x100009a1, 8), (const, 0x24, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c3bb0 | 127 |
| expr_255 | ExprNode | (unique, 0x100009b1, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c3bb0 | 128 |
| expr_257 | ExprNode | (unique, 0x100009b9, 8) (unique, 0x100009b1, 8), (const, 0x26, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c3bb0 | 129 |
| expr_259 | ExprNode | (unique, 0x100009c1, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c3bb0 | 130 |
| expr_261 | ExprNode | (unique, 0x100009c9, 8) (unique, 0x100009c1, 8), (const, 0x27, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c3bb0 | 131 |
| expr_263 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c3bb0 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_266 | StmtNode | load | 0x4c3bb0 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x100009a9, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4c3bb0 | 134 |
| expr_269 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x100009b9, 8) | — | — |
| stmt_270 | StmtNode | load | 0x4c3bb0 | 135 |
| expr_271 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x100009c9, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x4c3bd0 | 136 |
| expr_273 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | call | 0x4c3bd8 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xbe0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c3bd8 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2d1, 4) | — | — |
| stmt_278 | StmtNode | call | 0x4c3be8 | 139 |
| expr_279 | ExprNode | None (ram, 0x3313a0, 8), (unique, 0x10000a99, 8), (register, 0x4000, 4), (con... | — | — |
| stmt_280 | StmtNode | assignment | 0x4c3be8 | 140 |
| expr_281 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2d6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c3be8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000a99, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | call | 0x4c3bf8 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c3bf8 | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2c6, 4) | — | — |
| stmt_288 | StmtNode | call | 0x4c3c08 | 144 |
| expr_289 | ExprNode | None (ram, 0x329100, 8), (unique, 0x10000a91, 8), (register, 0x4000, 4), (con... | — | — |
| stmt_290 | StmtNode | assignment | 0x4c3c08 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2cb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c3c08 | 146 |
| expr_293 | ExprNode | (unique, 0x10000a91, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c3c0c | 147 |
| expr_295 | ExprNode | (unique, 0x10000463, 1) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x4c3c0c | 148 |
| expr_297 | ExprNode | None (ram, 0x4c3cfc, 1), (unique, 0x10000463, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c3c0c | 149 |
| expr_299 | ExprNode | (unique, 0x10000464, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c3c0c | 150 |
| expr_301 | ExprNode | (unique, 0x1000046c, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_302 | StmtNode | call | 0x4c3c18 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc60, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c3c18 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2b9, 4) | — | — |
| stmt_306 | StmtNode | call | 0x4c3c28 | 153 |
| expr_307 | ExprNode | None (ram, 0x31c800, 8), (unique, 0x10000a89, 8), (register, 0x4000, 4), (con... | — | — |
| stmt_308 | StmtNode | assignment | 0x4c3c28 | 154 |
| expr_309 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2be, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c3c28 | 155 |
| expr_311 | ExprNode | (unique, 0x10000a89, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | call | 0x4c3c38 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc68, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c3c38 | 157 |
| expr_315 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2ae, 4) | — | — |
| stmt_316 | StmtNode | call | 0x4c3c48 | 158 |
| expr_317 | ExprNode | None (ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (const... | — | — |
| stmt_318 | StmtNode | assignment | 0x4c3c48 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2b3, 4) | — | — |
| stmt_320 | StmtNode | call | 0x4c3c58 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0x9e0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c3c58 | 161 |
| expr_323 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2a3, 4) | — | — |
| stmt_324 | StmtNode | call | 0x4c3c68 | 162 |
| expr_325 | ExprNode | None (ram, 0x329570, 8), (unique, 0x10000a81, 8), (register, 0x4000, 4), (con... | — | — |
| stmt_326 | StmtNode | assignment | 0x4c3c68 | 163 |
| expr_327 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x2a8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c3c68 | 164 |
| expr_329 | ExprNode | (unique, 0x10000a81, 8) (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | call | 0x4c3c78 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xbc8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c3c78 | 166 |
| expr_333 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x104, 4) | — | — |
| stmt_334 | StmtNode | call | 0x4c3c8c | 167 |
| expr_335 | ExprNode | None (ram, 0x31cdc0, 8), (unique, 0x10000a79, 8), (register, 0x4000, 4), (con... | — | — |
| stmt_336 | StmtNode | assignment | 0x4c3c8c | 168 |
| expr_337 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x10a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c3c8c | 169 |
| expr_339 | ExprNode | (unique, 0x10000a79, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x4c3c9c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xa18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c3c9c | 171 |
| expr_343 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x29a, 4) | — | — |
| stmt_344 | StmtNode | call | 0x4c3cac | 172 |
| expr_345 | ExprNode | None (ram, 0x330b80, 8), (unique, 0x10000a61, 8), (register, 0x4000, 4), (con... | — | — |
| stmt_346 | StmtNode | assignment | 0x4c3cac | 173 |
| expr_347 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x29f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c3cac | 174 |
| expr_349 | ExprNode | (unique, 0x10000a61, 8) (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x4c3cb0 | 175 |
| expr_351 | ExprNode | None (ram, 0x4c3ccc, 1) | — | — |
| stmt_352 | StmtNode | call | 0x4c3cb8 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xa40, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c3cb8 | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x287, 4) | — | — |
| stmt_356 | StmtNode | call | 0x4c3cc8 | 178 |
| expr_357 | ExprNode | None (ram, 0x32f510, 8), (unique, 0x10000a59, 8), (register, 0x4000, 4), (con... | — | — |
| stmt_358 | StmtNode | assignment | 0x4c3cc8 | 179 |
| expr_359 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x28c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c3cc8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000a59, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | load | 0x4c3ccc | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000a69, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c3ccc | 182 |
| expr_365 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c3ccc | 183 |
| expr_367 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c3ccc | 184 |
| expr_369 | ExprNode | (unique, 0x10000228, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c3ccc | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000228, 8), (const, 0x800, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c3ccc | 186 |
| expr_373 | ExprNode | (unique, 0x10000a69, 8) (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c3cd0 | 187 |
| expr_375 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_376 | StmtNode | store | 0x4c3cd4 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a71, 8), (unique, 0x59b00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c3cd4 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x294, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c3cd4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000238, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c3cd4 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000238, 8), (const, 0x800, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c3cd4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000a71, 8) (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | call | 0x4c3ce4 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc38, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c3ce4 | 194 |
| expr_389 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x27d, 4) | — | — |
| stmt_390 | StmtNode | call | 0x4c3cf4 | 195 |
| expr_391 | ExprNode | None (ram, 0x322230, 8), (unique, 0x10000a51, 8), (register, 0x4000, 4), (con... | — | — |
| stmt_392 | StmtNode | assignment | 0x4c3cf4 | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x282, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c3cf4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000a51, 8) (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c3cf8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000736, 1) (unique, 0x10000737, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x4c3cf8 | 199 |
| expr_399 | ExprNode | None (ram, 0x4c3a94, 1), (unique, 0x10000736, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c3cf8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000737, 8) (register, 0x4000, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_402 | StmtNode | assignment | 0x4c3cf8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000073f, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc... | — | — |
| stmt_404 | StmtNode | load | 0x4c3cfc | 202 |
| expr_405 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c3cfc | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c3cfc | 204 |
| expr_409 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000737, 8), (unique, 0x10000464, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c3cfc | 205 |
| expr_411 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x1000073f, 8), (unique, 0x1000046c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c3cfc | 206 |
| expr_413 | ExprNode | (unique, 0x10000248, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c3cfc | 207 |
| expr_415 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c3cfc | 208 |
| expr_417 | ExprNode | (unique, 0x10000616, 8) (unique, 0x100004a4, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c3cfc | 209 |
| expr_419 | ExprNode | (unique, 0x1000074f, 8) (unique, 0x10000616, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c3cfc | 210 |
| expr_421 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000074f, 8), (const, 0x32, 8) | — | — |
| stmt_422 | StmtNode | load | 0x4c3d04 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c3d04 | 212 |
| expr_425 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c3d04 | 213 |
| expr_427 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_428 | StmtNode | load | 0x4c3d08 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4c3d08 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_432 | StmtNode | load | 0x4c3d0c | 216 |
| expr_433 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c3d0c | 217 |
| expr_435 | ExprNode | (unique, 0x100004bc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c3d0c | 218 |
| expr_437 | ExprNode | (unique, 0x10000626, 8) (unique, 0x100004bc, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c3d0c | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000626, 8), (const, 0xc, 8) | — | — |
| stmt_440 | StmtNode | call | 0x4c3d10 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c3d10 | 221 |
| expr_443 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x120, 4) | — | — |
| stmt_444 | StmtNode | load | 0x4c3d14 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c3d14 | 223 |
| expr_447 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c3d14 | 224 |
| expr_449 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c3d14 | 225 |
| expr_451 | ExprNode | (unique, 0x10000636, 8) (unique, 0x100004cc, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4c3d14 | 226 |
| expr_453 | ExprNode | (unique, 0x10000767, 8) (unique, 0x10000636, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4c3d14 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c3a60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x4c3a84 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x4c3a84 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x23, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x23, 4) | inferred |
| 3 | 0x4c3a88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x4c3a88 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4c3a88 | (unique, 0x10000474, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4c3a88 | (unique, 0x10000606, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4c3a88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000606, 8), (const, 0x4b, 8) | inferred |
| 8 | 0x4c3a8c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x4c3a8c | if ((unique, 0x31500, 1)) goto (ram, 0x4c3ab4, 1) |  | (ram, 0x4c3ab4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4c3a94 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 11 | 0x4c3a94 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x10000737, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 12 | 0x4c3a94 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, 0x1000073f, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique... | inferred |
| 13 | 0x4c3a94 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x4c3a94 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x4c3a94 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4c3a94 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x4c3ab0 | return (unique, 0x10000afb, 8) |  | (const, 0x0, 8), (unique, 0x10000afb, 8) | inferred |
| 18 | 0x4c3ab0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 19 | 0x4c3ab0 | (ram, 0xcc3bc0, 8) = copy((unique, 0x1000046c, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000046c, 8) | inferred |
| 20 | 0x4c3ab0 | return (unique, 0x10000aa1, 8) |  | (const, 0x0, 8), (unique, 0x10000aa1, 8) | inferred |
| 21 | 0x4c3ab0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 22 | 0x4c3ab0 | return (unique, 0x10000a49, 8) |  | (const, 0x0, 8), (unique, 0x10000a49, 8) | inferred |
| 23 | 0x4c3ab0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 24 | 0x4c3ab0 | return (unique, 0x10000a41, 8) |  | (const, 0x0, 8), (unique, 0x10000a41, 8) | inferred |
| 25 | 0x4c3ab0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 26 | 0x4c3ab0 | return (unique, 0x10000a39, 8) |  | (const, 0x0, 8), (unique, 0x10000a39, 8) | inferred |
| 27 | 0x4c3ab0 | (unique, 0x10000a39, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a39, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x4c3ab0 | (unique, 0x10000a41, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a41, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x4c3ab0 | (unique, 0x10000a49, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a49, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x4c3ab0 | (unique, 0x10000aa1, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aa1, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x4c3ab0 | (unique, 0x10000afb, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000afb, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x4c3ac0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x4c3ac0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 34 | 0x4c3ac0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 35 | 0x4c3ac8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 36 | 0x4c3ac8 | if ((unique, 0x2400, 1)) goto (ram, 0x4c3b58, 1) |  | (ram, 0x4c3b58, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x4c3acc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4c3acc | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4c3ad0 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 40 | 0x4c3ad4 | if ((register, 0x108, 1)) goto (ram, 0x4c3ae4, 1) |  | (ram, 0x4c3ae4, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4c3ad8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x4c3adc | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x4c3ae0 | branch((ram, 0x4c3b30, 1)) |  | (ram, 0x4c3b30, 1) | inferred |
| 44 | 0x4c3ae4 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x4c3ae8 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 46 | 0x4c3aec | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4c3aec | if ((unique, 0x31600, 1)) goto (ram, 0x4c3b30, 1) |  | (ram, 0x4c3b30, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x4c3af0 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x4c3af4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 50 | 0x4c3af8 | (unique, 0x10000a21, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a21, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x4c3af8 | (unique, 0x10000a31, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a31, 8) | (register, 0x4050, 8) | inferred |
| 52 | 0x4c3afc | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 53 | 0x4c3afc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 54 | 0x4c3afc | (register, 0x4068, 8) = phi((unique, 0x10000a21, 8), (unique, 0x10000a29, 8)) | (register, 0x4068, 8) | (unique, 0x10000a21, 8), (unique, 0x10000a29, 8) | inferred |
| 55 | 0x4c3afc | (register, 0x4070, 8) = phi((unique, 0x10000a31, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x10000a31, 8), (register, 0x4070, 8) | inferred |
| 56 | 0x4c3afc | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 57 | 0x4c3afc | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 58 | 0x4c3b00 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4c3b00 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 60 | 0x4c3b04 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x2, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8) | exact |
| 61 | 0x4c3b08 | (unique, 0x1000019b, 1) = int_right((unique, 0x4d400, 1), (const, 0x7, 4)) | (unique, 0x1000019b, 1) | (unique, 0x4d400, 1), (const, 0x7, 4) | inferred |
| 62 | 0x4c3b0c | (unique, 0x1000019c, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x1000019c, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 63 | 0x4c3b10 | (unique, 0x3f800, 4) = int_xor((unique, 0x1000013f, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000013f, 4), (const, 0x1, 4) | inferred |
| 64 | 0x4c3b10 | (unique, 0x1000013f, 4) = int_zext((unique, 0x1000019b, 1)) | (unique, 0x1000013f, 4) | (unique, 0x1000019b, 1) | inferred |
| 65 | 0x4c3b14 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000147, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000147, 4), (const, 0x1, 4) | inferred |
| 66 | 0x4c3b14 | (unique, 0x10000147, 4) = int_zext((unique, 0x1000019c, 1)) | (unique, 0x10000147, 4) | (unique, 0x1000019c, 1) | inferred |
| 67 | 0x4c3b18 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x3f800, 4) | exact |
| 68 | 0x4c3b1c | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x3f800, 4) | exact |
| 69 | 0x4c3b20 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4c3b20 | if ((unique, 0x31400, 1)) goto (ram, 0x4c3afc, 1) |  | (ram, 0x4c3afc, 1), (unique, 0x31400, 1) | inferred |
| 71 | 0x4c3b20 | (unique, 0x10000a29, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000a29, 8) | (register, 0x4068, 8) | inferred |
| 72 | 0x4c3b24 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 73 | 0x4c3b28 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 74 | 0x4c3b2c | if ((register, 0x108, 1)) goto (ram, 0x4c3b50, 1) |  | (ram, 0x4c3b50, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4c3b30 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 76 | 0x4c3b30 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 77 | 0x4c3b30 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 78 | 0x4c3b34 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 79 | 0x4c3b34 | (unique, 0x10000a11, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000a11, 8) | (unique, 0x24100, 8) | inferred |
| 80 | 0x4c3b38 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 81 | 0x4c3b38 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 82 | 0x4c3b38 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 83 | 0x4c3b38 | (register, 0x4048, 8) = phi((unique, 0x10000a11, 8), (unique, 0x10000a19, 8)) | (register, 0x4048, 8) | (unique, 0x10000a11, 8), (unique, 0x10000a19, 8) | inferred |
| 84 | 0x4c3b38 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 85 | 0x4c3b3c | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 86 | 0x4c3b40 | (unique, 0x1000019d, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x1000019d, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 87 | 0x4c3b44 | (unique, 0x3f800, 4) = int_xor((unique, 0x1000016f, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000016f, 4), (const, 0x1, 4) | inferred |
| 88 | 0x4c3b44 | (unique, 0x1000016f, 4) = int_zext((unique, 0x1000019d, 1)) | (unique, 0x1000016f, 4) | (unique, 0x1000019d, 1) | inferred |
| 89 | 0x4c3b48 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x3f800, 4) | exact |
| 90 | 0x4c3b4c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4c3b4c | if ((unique, 0x31400, 1)) goto (ram, 0x4c3b38, 1) |  | (ram, 0x4c3b38, 1), (unique, 0x31400, 1) | inferred |
| 92 | 0x4c3b4c | (unique, 0x10000a19, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000a19, 8) | (register, 0x4048, 8) | inferred |
| 93 | 0x4c3b50 | (register, 0x4058, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 94 | 0x4c3b54 | (unique, 0x2800, 1) = int_sless((const, 0x32, 4), (register, 0x4058, 4)) | (unique, 0x2800, 1) | (const, 0x32, 4), (register, 0x4058, 4) | inferred |
| 95 | 0x4c3b54 | if ((unique, 0x2800, 1)) goto (ram, 0x4c3a90, 1) |  | (ram, 0x4c3a90, 1), (unique, 0x2800, 1) | inferred |
| 96 | 0x4c3b6c | (unique, 0x10000991, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000991, 8) | (register, 0x4000, 4) | inferred |
| 97 | 0x4c3b6c | (unique, 0x10000999, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000999, 8) | (register, 0x4000, 4) | inferred |
| 98 | 0x4c3b70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x4c3b70 | (unique, 0x100001b8, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001b8, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 100 | 0x4c3b70 | (unique, 0x10000410, 8) = ptradd((unique, 0x100001b8, 8), (unique, 0x10000991, 8), (const, 0x14, 8)) | (unique, 0x10000410, 8) | (unique, 0x100001b8, 8), (unique, 0x10000991, 8), (const, 0x14, 8) | inferred |
| 101 | 0x4c3b70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000410, 8), (const, 0x6, 8) | inferred |
| 102 | 0x4c3b74 | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 103 | 0x4c3b74 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb1, 4) | inferred |
| 104 | 0x4c3b7c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 105 | 0x4c3b7c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb5, 4) | inferred |
| 106 | 0x4c3b80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x4c3b80 | (unique, 0x100001c8, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001c8, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 108 | 0x4c3b80 | (unique, 0x10000420, 8) = ptradd((unique, 0x100001c8, 8), (unique, 0x10000999, 8), (const, 0x14, 8)) | (unique, 0x10000420, 8) | (unique, 0x100001c8, 8), (unique, 0x10000999, 8), (const, 0x14, 8) | inferred |
| 109 | 0x4c3b80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000420, 8), (const, 0x10, 8) | inferred |
| 110 | 0x4c3b84 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 111 | 0x4c3b88 | if ((register, 0x108, 1)) goto (ram, 0x4c3a90, 1) |  | (ram, 0x4c3a90, 1), (register, 0x108, 1) | inferred |
| 112 | 0x4c3b8c | (register, 0x40b0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 113 | 0x4c3b90 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000019f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000019f, 1), (const, 0x0, 1) | inferred |
| 114 | 0x4c3b90 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c3ba4, 1) |  | (ram, 0x4c3ba4, 1), (unique, 0x30c00, 1) | inferred |
| 115 | 0x4c3b90 | (unique, 0x1000019e, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000019e, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 116 | 0x4c3b90 | (unique, 0x1000019f, 1) = int_and((unique, 0x1000019e, 1), (const, 0x1, 1)) | (unique, 0x1000019f, 1) | (unique, 0x1000019e, 1), (const, 0x1, 1) | inferred |
| 117 | 0x4c3b98 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 118 | 0x4c3b98 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xcd, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xcd, 4) | inferred |
| 119 | 0x4c3ba0 | (ram, 0x327ca0, 8)((register, 0x4000, 4)) |  | (ram, 0x327ca0, 8), (register, 0x4000, 4) | inferred |
| 120 | 0x4c3ba0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd0, 4) | inferred |
| 121 | 0x4c3ba4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 122 | 0x4c3bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x4c3bac | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 124 | 0x4c3bac | (unique, 0xe300, 8) = ptradd((unique, 0x100001d8, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d8, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 125 | 0x4c3bb0 | (unique, 0x100009a1, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100009a1, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 126 | 0x4c3bb0 | (unique, 0x100009a9, 8) = ptrsub((unique, 0x100009a1, 8), (const, 0x24, 8)) | (unique, 0x100009a9, 8) | (unique, 0x100009a1, 8), (const, 0x24, 8) | inferred |
| 127 | 0x4c3bb0 | (unique, 0x100009b1, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100009b1, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 128 | 0x4c3bb0 | (unique, 0x100009b9, 8) = ptrsub((unique, 0x100009b1, 8), (const, 0x26, 8)) | (unique, 0x100009b9, 8) | (unique, 0x100009b1, 8), (const, 0x26, 8) | inferred |
| 129 | 0x4c3bb0 | (unique, 0x100009c1, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100009c1, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 130 | 0x4c3bb0 | (unique, 0x100009c9, 8) = ptrsub((unique, 0x100009c1, 8), (const, 0x27, 8)) | (unique, 0x100009c9, 8) | (unique, 0x100009c1, 8), (const, 0x27, 8) | inferred |
| 131 | 0x4c3bb0 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 132 | 0x4c3bb0 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 133 | 0x4c3bb0 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x100009a9, 8) | exact |
| 134 | 0x4c3bb0 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x100009b9, 8) | exact |
| 135 | 0x4c3bb0 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100009c9, 8) | exact |
| 136 | 0x4c3bd0 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 137 | 0x4c3bd8 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xbe0, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xbe0, 8) | inferred |
| 138 | 0x4c3bd8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2d1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2d1, 4) | inferred |
| 139 | 0x4c3be8 | (ram, 0x3313a0, 8)((unique, 0x10000a99, 8), (register, 0x4000, 4), (const, 0x1, 1)) |  | (ram, 0x3313a0, 8), (unique, 0x10000a99, 8), (register, 0x4000, 4),... | inferred |
| 140 | 0x4c3be8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2d6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2d6, 4) | inferred |
| 141 | 0x4c3be8 | (unique, 0x10000a99, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a99, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x4c3bf8 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc00, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc00, 8) | inferred |
| 143 | 0x4c3bf8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2c6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2c6, 4) | inferred |
| 144 | 0x4c3c08 | (ram, 0x329100, 8)((unique, 0x10000a91, 8), (register, 0x4000, 4), (const, 0x1, 1)) |  | (ram, 0x329100, 8), (unique, 0x10000a91, 8), (register, 0x4000, 4),... | inferred |
| 145 | 0x4c3c08 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2cb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2cb, 4) | inferred |
| 146 | 0x4c3c08 | (unique, 0x10000a91, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a91, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x4c3c0c | (unique, 0x10000463, 1) = int_equal((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x10000463, 1) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4c3c0c | if ((unique, 0x10000463, 1)) goto (ram, 0x4c3cfc, 1) |  | (ram, 0x4c3cfc, 1), (unique, 0x10000463, 1) | inferred |
| 149 | 0x4c3c0c | (unique, 0x10000464, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000464, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x4c3c0c | (unique, 0x1000046c, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x1000046c, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 151 | 0x4c3c18 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc60, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc60, 8) | inferred |
| 152 | 0x4c3c18 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2b9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2b9, 4) | inferred |
| 153 | 0x4c3c28 | (ram, 0x31c800, 8)((unique, 0x10000a89, 8), (register, 0x4000, 4), (const, 0x1, 1)) |  | (ram, 0x31c800, 8), (unique, 0x10000a89, 8), (register, 0x4000, 4),... | inferred |
| 154 | 0x4c3c28 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2be, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2be, 4) | inferred |
| 155 | 0x4c3c28 | (unique, 0x10000a89, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a89, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x4c3c38 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc68, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc68, 8) | inferred |
| 157 | 0x4c3c38 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2ae, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2ae, 4) | inferred |
| 158 | 0x4c3c48 | (ram, 0x31b6e0, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x1, 1)) |  | (ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 159 | 0x4c3c48 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2b3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2b3, 4) | inferred |
| 160 | 0x4c3c58 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0x9e0, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0x9e0, 8) | inferred |
| 161 | 0x4c3c58 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2a3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2a3, 4) | inferred |
| 162 | 0x4c3c68 | (ram, 0x329570, 8)((unique, 0x10000a81, 8), (register, 0x4000, 4), (const, 0x1, 1)) |  | (ram, 0x329570, 8), (unique, 0x10000a81, 8), (register, 0x4000, 4),... | inferred |
| 163 | 0x4c3c68 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2a8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2a8, 4) | inferred |
| 164 | 0x4c3c68 | (unique, 0x10000a81, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a81, 8) | (register, 0x4000, 8) | inferred |
| 165 | 0x4c3c78 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xbc8, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xbc8, 8) | inferred |
| 166 | 0x4c3c78 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x104, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x104, 4) | inferred |
| 167 | 0x4c3c8c | (ram, 0x31cdc0, 8)((unique, 0x10000a79, 8), (register, 0x4000, 4), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31cdc0, 8), (unique, 0x10000a79, 8), (register, 0x4000, 4),... | inferred |
| 168 | 0x4c3c8c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x10a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x10a, 4) | inferred |
| 169 | 0x4c3c8c | (unique, 0x10000a79, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a79, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 170 | 0x4c3c9c | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xa18, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xa18, 8) | inferred |
| 171 | 0x4c3c9c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x29a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x29a, 4) | inferred |
| 172 | 0x4c3cac | (ram, 0x330b80, 8)((unique, 0x10000a61, 8), (register, 0x4000, 4), (const, 0x1, 1)) |  | (ram, 0x330b80, 8), (unique, 0x10000a61, 8), (register, 0x4000, 4),... | inferred |
| 173 | 0x4c3cac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x29f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x29f, 4) | inferred |
| 174 | 0x4c3cac | (unique, 0x10000a61, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a61, 8) | (register, 0x4000, 8) | inferred |
| 175 | 0x4c3cb0 | branch((ram, 0x4c3ccc, 1)) |  | (ram, 0x4c3ccc, 1) | inferred |
| 176 | 0x4c3cb8 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xa40, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xa40, 8) | inferred |
| 177 | 0x4c3cb8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x287, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x287, 4) | inferred |
| 178 | 0x4c3cc8 | (ram, 0x32f510, 8)((unique, 0x10000a59, 8), (register, 0x4000, 4), (const, 0x1, 1)) |  | (ram, 0x32f510, 8), (unique, 0x10000a59, 8), (register, 0x4000, 4),... | inferred |
| 179 | 0x4c3cc8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x28c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x28c, 4) | inferred |
| 180 | 0x4c3cc8 | (unique, 0x10000a59, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a59, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x4c3ccc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000a69, 8) | exact |
| 182 | 0x4c3ccc | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x4c3ccc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 184 | 0x4c3ccc | (unique, 0x10000228, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4c3ccc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000228, 8), (const, 0x800, 8) | inferred |
| 186 | 0x4c3ccc | (unique, 0x10000a69, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000a69, 8) | (unique, 0xbc00, 8) | inferred |
| 187 | 0x4c3cd0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 188 | 0x4c3cd4 | *((unique, 0x10000a71, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a71, 8), (unique, 0x59b00, 1) | exact |
| 189 | 0x4c3cd4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x294, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x294, 4) | inferred |
| 190 | 0x4c3cd4 | (unique, 0x10000238, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4c3cd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000238, 8), (const, 0x800, 8) | inferred |
| 192 | 0x4c3cd4 | (unique, 0x10000a71, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000a71, 8) | (unique, 0xbc00, 8) | inferred |
| 193 | 0x4c3ce4 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc38, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc38, 8) | inferred |
| 194 | 0x4c3ce4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x27d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x27d, 4) | inferred |
| 195 | 0x4c3cf4 | (ram, 0x322230, 8)((unique, 0x10000a51, 8), (register, 0x4000, 4), (const, 0x1, 1)) |  | (ram, 0x322230, 8), (unique, 0x10000a51, 8), (register, 0x4000, 4),... | inferred |
| 196 | 0x4c3cf4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x282, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x282, 4) | inferred |
| 197 | 0x4c3cf4 | (unique, 0x10000a51, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a51, 8) | (register, 0x4000, 8) | inferred |
| 198 | 0x4c3cf8 | (unique, 0x10000736, 1) = int_notequal((unique, 0x10000737, 8), (const, 0x0, 8)) | (unique, 0x10000736, 1) | (unique, 0x10000737, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4c3cf8 | if ((unique, 0x10000736, 1)) goto (ram, 0x4c3a94, 1) |  | (ram, 0x4c3a94, 1), (unique, 0x10000736, 1) | inferred |
| 200 | 0x4c3cf8 | (unique, 0x10000737, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000737, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)... | inferred |
| 201 | 0x4c3cf8 | (unique, 0x1000073f, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x1000073f, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 202 | 0x4c3cfc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 203 | 0x4c3cfc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 204 | 0x4c3cfc | (register, 0x40a0, 8) = phi((unique, 0x10000737, 8), (unique, 0x10000464, 8)) | (register, 0x40a0, 8) | (unique, 0x10000737, 8), (unique, 0x10000464, 8) | inferred |
| 205 | 0x4c3cfc | (ram, 0xcc3bc0, 8) = phi((unique, 0x1000073f, 8), (unique, 0x1000046c, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000073f, 8), (unique, 0x1000046c, 8) | inferred |
| 206 | 0x4c3cfc | (unique, 0x10000248, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4c3cfc | (unique, 0x100004a4, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4c3cfc | (unique, 0x10000616, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4c3cfc | (unique, 0x1000074f, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 210 | 0x4c3cfc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000074f, 8), (const, 0x32, 8) | inferred |
| 211 | 0x4c3d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 212 | 0x4c3d04 | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 213 | 0x4c3d04 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 214 | 0x4c3d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x4c3d08 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 216 | 0x4c3d0c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x4c3d0c | (unique, 0x100004bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4c3d0c | (unique, 0x10000626, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x18, 8)) | (unique, 0x10000626, 8) | (unique, 0x100004bc, 8), (const, 0x18, 8) | inferred |
| 219 | 0x4c3d0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000626, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000626, 8), (const, 0xc, 8) | inferred |
| 220 | 0x4c3d10 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 221 | 0x4c3d10 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x120, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x120, 4) | inferred |
| 222 | 0x4c3d14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x4c3d14 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4c3d14 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4c3d14 | (unique, 0x10000636, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4c3d14 | (unique, 0x10000767, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4c3d14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000767, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000767, 8), (const, 0x18, 8) | inferred |
| 228 | 0x4c3d18 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4c3d18 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4c3d18 | (unique, 0x10000646, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4c3d18 | (unique, 0x10000777, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x10000777, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 232 | 0x4c3d18 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000777, 8), (const, 0x8, 8) | inferred |
| 233 | 0x4c3d20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 234 | 0x4c3d24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4c3d28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 236 | 0x4c3d28 | (unique, 0x3b500, 8) = phi((unique, 0x10000a01, 8), (unique, 0x10000a09, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a01, 8), (unique, 0x10000a09, 8) | inferred |
| 237 | 0x4c3d28 | (unique, 0x10000a01, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a01, 8) | (unique, 0x23700, 8) | inferred |
| 238 | 0x4c3d28 | (unique, 0x10000a09, 8) = copy((unique, 0x10000aa9, 8)) | (unique, 0x10000a09, 8) | (unique, 0x10000aa9, 8) | inferred |
| 239 | 0x4c3d28 | (unique, 0x10000aa9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aa9, 8) | (unique, 0x23700, 8) | inferred |
| 240 | 0x4c3d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x4c3d2c | (unique, 0x10000288, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4c3d2c | (unique, 0x100004ec, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 243 | 0x4c3d2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ec, 8), (const, 0x8, 8) | inferred |
| 244 | 0x4c3d34 | (unique, 0x100009d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4c3d34 | (unique, 0x100009d9, 8) = ptrsub((unique, 0x100009d1, 8), (const, 0x0, 8)) | (unique, 0x100009d9, 8) | (unique, 0x100009d1, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4c3d34 | (unique, 0x100009e1, 8) = ptrsub((unique, 0x100009d9, 8), (const, 0x0, 8)) | (unique, 0x100009e1, 8) | (unique, 0x100009d9, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4c3d34 | (unique, 0x100009e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4c3d34 | (unique, 0x100009f1, 8) = ptrsub((unique, 0x100009e9, 8), (const, 0x0, 8)) | (unique, 0x100009f1, 8) | (unique, 0x100009e9, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4c3d34 | (unique, 0x100009f9, 8) = ptrsub((unique, 0x100009f1, 8), (const, 0x4, 8)) | (unique, 0x100009f9, 8) | (unique, 0x100009f1, 8), (const, 0x4, 8) | inferred |
| 250 | 0x4c3d34 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 251 | 0x4c3d34 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100009e1, 8) | exact |
| 252 | 0x4c3d34 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100009f9, 8) | exact |
| 253 | 0x4c3d3c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 254 | 0x4c3d3c | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4040, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (const, 0x14a, 4) | inferred |
| 255 | 0x4c3d3c | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x14a, 4) | inferred |
| 256 | 0x4c3d3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x14a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x14a, 4) | inferred |
| 257 | 0x4c3d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x4c3d40 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4c3d40 | (unique, 0x10000504, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4c3d40 | (unique, 0x1000065e, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4c3d40 | (unique, 0x10000787, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x0, 8)) | (unique, 0x10000787, 8) | (unique, 0x1000065e, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4c3d40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000787, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000787, 8), (const, 0x18, 8) | inferred |
| 263 | 0x4c3d48 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 264 | 0x4c3d4c | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (const, 0x40000000, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (const, 0x40000000, 4) | inferred |
| 265 | 0x4c3d50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 266 | 0x4c3d50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 267 | 0x4c3d50 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 268 | 0x4c3d50 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 269 | 0x4c3d54 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x4c3d54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 271 | 0x4c3d58 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 272 | 0x4c3d58 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffa0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffa0, 4), (unique, 0x176400, 4) | inferred |
| 273 | 0x4c3d5c | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 274 | 0x4c3d60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 275 | 0x4c3d60 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa4, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa4, 4), (unique, 0x176400, 4) | inferred |
| 276 | 0x4c3d68 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 277 | 0x4c3d68 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4) | inferred |
| 278 | 0x4c3d68 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5040, 4) | inferred |
| 279 | 0x4c3d6c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 280 | 0x4c3d6c | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffa8, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa8, 4), (unique, 0x176400, 4) | inferred |
| 281 | 0x4c3d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x4c3d74 | (unique, 0x100002c8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 283 | 0x4c3d74 | (unique, 0x10000514, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4c3d74 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000514, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4c3d74 | (unique, 0x10000797, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 286 | 0x4c3d74 | (unique, 0x10000867, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x0, 8)) | (unique, 0x10000867, 8) | (unique, 0x10000797, 8), (const, 0x0, 8) | inferred |
| 287 | 0x4c3d74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000867, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000867, 8), (const, 0x18, 8) | inferred |
| 288 | 0x4c3d78 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 289 | 0x4c3d78 | if ((unique, 0x31600, 1)) goto (ram, 0x4c3d94, 1) |  | (ram, 0x4c3d94, 1), (unique, 0x31600, 1) | inferred |
| 290 | 0x4c3d7c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 291 | 0x4c3d7c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x18c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x18c, 4) | inferred |
| 292 | 0x4c3d7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 293 | 0x4c3d80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x4c3d80 | (unique, 0x100002e0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4c3d80 | (unique, 0x10000524, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 296 | 0x4c3d80 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000524, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4c3d80 | (unique, 0x100007a7, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4c3d80 | (unique, 0x10000877, 8) = ptrsub((unique, 0x100007a7, 8), (const, 0x0, 8)) | (unique, 0x10000877, 8) | (unique, 0x100007a7, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4c3d80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000877, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000877, 8), (const, 0x18, 8) | inferred |
| 300 | 0x4c3d84 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 301 | 0x4c3d84 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x190, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x190, 4) | inferred |
| 302 | 0x4c3d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 303 | 0x4c3d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x4c3d88 | (unique, 0x100002f8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4c3d88 | (unique, 0x10000534, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4c3d88 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4c3d88 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (unique, 0x1000068e, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4c3d88 | (unique, 0x10000887, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (unique, 0x100007b7, 8), (const, 0x0, 8) | inferred |
| 309 | 0x4c3d88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000887, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000887, 8), (const, 0x18, 8) | inferred |
| 310 | 0x4c3d8c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 311 | 0x4c3d8c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x194, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x194, 4) | inferred |
| 312 | 0x4c3d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 313 | 0x4c3d90 | branch((ram, 0x4c3d9c, 1)) |  | (ram, 0x4c3d9c, 1) | inferred |
| 314 | 0x4c3d94 | *((unique, 0x1000069e, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000069e, 8), (register, 0x5040, 4) | exact |
| 315 | 0x4c3d94 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 316 | 0x4c3d94 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x236, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x236, 4) | inferred |
| 317 | 0x4c3d94 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x238, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x238, 4) | inferred |
| 318 | 0x4c3d94 | (unique, 0x10000310, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4c3d94 | (unique, 0x10000320, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 320 | 0x4c3d94 | (unique, 0x10000328, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4c3d94 | (unique, 0x10000544, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4c3d94 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 323 | 0x4c3d94 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 324 | 0x4c3d94 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 325 | 0x4c3d94 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x1000054c, 8), (const, 0x0, 8) | inferred |
| 326 | 0x4c3d94 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x1000055c, 8), (const, 0x0, 8) | inferred |
| 327 | 0x4c3d94 | (unique, 0x100007c7, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (unique, 0x100006a6, 8), (const, 0x0, 8) | inferred |
| 328 | 0x4c3d94 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x100006b6, 8), (const, 0x0, 8) | inferred |
| 329 | 0x4c3d94 | (unique, 0x10000897, 8) = ptrsub((unique, 0x100007c7, 8), (const, 0x0, 8)) | (unique, 0x10000897, 8) | (unique, 0x100007c7, 8), (const, 0x0, 8) | inferred |
| 330 | 0x4c3d94 | (unique, 0x100008a7, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x0, 8)) | (unique, 0x100008a7, 8) | (unique, 0x100007d7, 8), (const, 0x0, 8) | inferred |
| 331 | 0x4c3d94 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000897, 8), (const, 0x8, 8) | inferred |
| 332 | 0x4c3d94 | (unique, 0x10000927, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x8, 8)) | (unique, 0x10000927, 8) | (unique, 0x100008a7, 8), (const, 0x8, 8) | inferred |
| 333 | 0x4c3d94 | (unique, 0x10000967, 8) = ptrsub((unique, 0x10000927, 8), (const, 0x0, 8)) | (unique, 0x10000967, 8) | (unique, 0x10000927, 8), (const, 0x0, 8) | inferred |
| 334 | 0x4c3d94 | (unique, 0x10000ab9, 8) = (unique, 0x10000ab1, 8) + (const, 0x4, 8) | (unique, 0x10000ab9, 8) | (unique, 0x10000ab1, 8), (const, 0x4, 8) | exact |
| 335 | 0x4c3d94 | (unique, 0x10000ab1, 8) = cast((unique, 0x10000967, 8)) | (unique, 0x10000ab1, 8) | (unique, 0x10000967, 8) | inferred |
| 336 | 0x4c3d94 | (unique, 0x282500, 8) = cast((unique, 0x10000ab9, 8)) | (unique, 0x282500, 8) | (unique, 0x10000ab9, 8) | inferred |
| 337 | 0x4c3d98 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 338 | 0x4c3d98 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x23a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x23a, 4) | inferred |
| 339 | 0x4c3d98 | (unique, 0x10000338, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4c3d98 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4c3d98 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4c3d98 | (unique, 0x100007e7, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x0, 8)) | (unique, 0x100007e7, 8) | (unique, 0x100006c6, 8), (const, 0x0, 8) | inferred |
| 343 | 0x4c3d98 | (unique, 0x100008b7, 8) = ptrsub((unique, 0x100007e7, 8), (const, 0x0, 8)) | (unique, 0x100008b7, 8) | (unique, 0x100007e7, 8), (const, 0x0, 8) | inferred |
| 344 | 0x4c3d98 | (unique, 0x10000937, 8) = ptrsub((unique, 0x100008b7, 8), (const, 0x8, 8)) | (unique, 0x10000937, 8) | (unique, 0x100008b7, 8), (const, 0x8, 8) | inferred |
| 345 | 0x4c3d98 | (unique, 0x10000977, 8) = ptrsub((unique, 0x10000937, 8), (const, 0x0, 8)) | (unique, 0x10000977, 8) | (unique, 0x10000937, 8), (const, 0x0, 8) | inferred |
| 346 | 0x4c3d98 | (unique, 0x10000ac9, 8) = (unique, 0x10000ac1, 8) + (const, 0x8, 8) | (unique, 0x10000ac9, 8) | (unique, 0x10000ac1, 8), (const, 0x8, 8) | exact |
| 347 | 0x4c3d98 | (unique, 0x10000ac1, 8) = cast((unique, 0x10000977, 8)) | (unique, 0x10000ac1, 8) | (unique, 0x10000977, 8) | inferred |
| 348 | 0x4c3d98 | (unique, 0xc000, 8) = cast((unique, 0x10000ac9, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ac9, 8) | inferred |
| 349 | 0x4c3d9c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 350 | 0x4c3da0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 351 | 0x4c3da0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x198, 4) | inferred |
| 352 | 0x4c3da0 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5020, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5020, 4), (const, 0x198, 4) | inferred |
| 353 | 0x4c3da0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x198, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x198, 4) | inferred |
| 354 | 0x4c3da8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x4c3da8 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x4c3da8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000348, 8), (const, 0x6c4, 8) | inferred |
| 357 | 0x4c3db0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x4c3db0 | (unique, 0x10000358, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 359 | 0x4c3db0 | (unique, 0x10000584, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 360 | 0x4c3db0 | (unique, 0x100006d6, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (unique, 0x10000584, 8), (const, 0x0, 8) | inferred |
| 361 | 0x4c3db0 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0x100006d6, 8), (const, 0x0, 8) | inferred |
| 362 | 0x4c3db0 | (unique, 0x100008c7, 8) = ptrsub((unique, 0x100007f7, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x100007f7, 8), (const, 0x0, 8) | inferred |
| 363 | 0x4c3db0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c7, 8), (const, 0x18, 8) | inferred |
| 364 | 0x4c3db4 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 365 | 0x4c3db8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x4c3db8 | if ((unique, 0x31600, 1)) goto (ram, 0x4c3df4, 1) |  | (ram, 0x4c3df4, 1), (unique, 0x31600, 1) | inferred |
| 367 | 0x4c3dbc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 368 | 0x4c3dbc | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 369 | 0x4c3dbc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 370 | 0x4c3dbc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 371 | 0x4c3dc0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x4c3dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 373 | 0x4c3dcc | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 374 | 0x4c3dcc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1ce, 4) | inferred |
| 375 | 0x4c3dcc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ce, 4) | inferred |
| 376 | 0x4c3dcc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ce, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ce, 4) | inferred |
| 377 | 0x4c3dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x4c3dd0 | (unique, 0x10000380, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 379 | 0x4c3dd0 | (unique, 0x10000594, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 380 | 0x4c3dd0 | (unique, 0x100006e6, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x100006e6, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 381 | 0x4c3dd0 | (unique, 0x10000807, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0x0, 8)) | (unique, 0x10000807, 8) | (unique, 0x100006e6, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4c3dd0 | (unique, 0x100008d7, 8) = ptrsub((unique, 0x10000807, 8), (const, 0x0, 8)) | (unique, 0x100008d7, 8) | (unique, 0x10000807, 8), (const, 0x0, 8) | inferred |
| 383 | 0x4c3dd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008d7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d7, 8), (const, 0x18, 8) | inferred |
| 384 | 0x4c3dd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 385 | 0x4c3dd4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 386 | 0x4c3dd4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 387 | 0x4c3dd4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 388 | 0x4c3dd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x4c3dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 390 | 0x4c3ddc | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 391 | 0x4c3de0 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 392 | 0x4c3de4 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 393 | 0x4c3de8 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 394 | 0x4c3de8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 395 | 0x4c3de8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1f3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1f3, 4) | inferred |
| 396 | 0x4c3de8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1f5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1f5, 4) | inferred |
| 397 | 0x4c3de8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 398 | 0x4c3de8 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 399 | 0x4c3dec | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 400 | 0x4c3dec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1f7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1f7, 4) | inferred |
| 401 | 0x4c3dec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 402 | 0x4c3df0 | branch((ram, 0x4c3df8, 1)) |  | (ram, 0x4c3df8, 1) | inferred |
| 403 | 0x4c3df4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 404 | 0x4c3df4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x234, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x234, 4) | inferred |
| 405 | 0x4c3df4 | (unique, 0x100003c0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 406 | 0x4c3df4 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 407 | 0x4c3df4 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x100006f6, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 408 | 0x4c3df4 | (unique, 0x10000817, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x0, 8)) | (unique, 0x10000817, 8) | (unique, 0x100006f6, 8), (const, 0x0, 8) | inferred |
| 409 | 0x4c3df4 | (unique, 0x100008e7, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0x10000817, 8), (const, 0x0, 8) | inferred |
| 410 | 0x4c3df4 | (unique, 0x10000957, 8) = ptrsub((unique, 0x100008e7, 8), (const, 0x8, 8)) | (unique, 0x10000957, 8) | (unique, 0x100008e7, 8), (const, 0x8, 8) | inferred |
| 411 | 0x4c3df4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000957, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000957, 8), (const, 0xc, 8) | inferred |
| 412 | 0x4c3df8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 413 | 0x4c3df8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 414 | 0x4c3df8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 415 | 0x4c3df8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 416 | 0x4c3df8 | (unique, 0x100003d0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 417 | 0x4c3df8 | (unique, 0x100005b4, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 418 | 0x4c3df8 | (unique, 0x10000706, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x0, 8)) | (unique, 0x10000706, 8) | (unique, 0x100005b4, 8), (const, 0x0, 8) | inferred |
| 419 | 0x4c3df8 | (unique, 0x10000827, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x0, 8)) | (unique, 0x10000827, 8) | (unique, 0x10000706, 8), (const, 0x0, 8) | inferred |
| 420 | 0x4c3df8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000827, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000827, 8), (const, 0x5a, 8) | inferred |
| 421 | 0x4c3e08 | (unique, 0x100001a1, 1) = int_and((unique, 0x10000ad1, 1), (const, 0x7, 1)) | (unique, 0x100001a1, 1) | (unique, 0x10000ad1, 1), (const, 0x7, 1) | inferred |
| 422 | 0x4c3e08 | (unique, 0x74700, 1) = int_or((unique, 0x100001a1, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x100001a1, 1), (const, 0x20, 1) | inferred |
| 423 | 0x4c3e08 | (unique, 0x10000ad1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ad1, 1) | (unique, 0x4a100, 1) | inferred |
| 424 | 0x4c3e0c | *((unique, 0xbc00, 8)) = (unique, 0x10000ad2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000ad2, 1) | exact |
| 425 | 0x4c3e0c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x209, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x209, 4) | inferred |
| 426 | 0x4c3e0c | (unique, 0x100003e0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4c3e0c | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 428 | 0x4c3e0c | (unique, 0x10000716, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x0, 8)) | (unique, 0x10000716, 8) | (unique, 0x100005c4, 8), (const, 0x0, 8) | inferred |
| 429 | 0x4c3e0c | (unique, 0x10000837, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x0, 8)) | (unique, 0x10000837, 8) | (unique, 0x10000716, 8), (const, 0x0, 8) | inferred |
| 430 | 0x4c3e0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000837, 8), (const, 0x5a, 8) | inferred |
| 431 | 0x4c3e0c | (unique, 0x10000ad2, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000ad2, 1) | (unique, 0x74700, 1) | inferred |
| 432 | 0x4c3e10 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 433 | 0x4c3e10 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x20b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x20b, 4) | inferred |
| 434 | 0x4c3e10 | (unique, 0x100003f0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 435 | 0x4c3e10 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 436 | 0x4c3e10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d4, 8), (const, 0x684, 8) | inferred |
| 437 | 0x4c3e14 | (ram, 0x32b1e0, 8)((unique, 0x10000ad3, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000ad3, 8) | inferred |
| 438 | 0x4c3e14 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x20d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x20d, 4) | inferred |
| 439 | 0x4c3e14 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x20d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x20d, 4) | inferred |
| 440 | 0x4c3e14 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x20d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x20d, 4) | inferred |
| 441 | 0x4c3e14 | (unique, 0x10000ad3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000ad3, 8) | (register, 0x40a0, 8) | inferred |
| 442 | 0x4c3e20 | (ram, 0x32ff00, 8)((unique, 0x10000adb, 8), (unique, 0x10000ae3, 8)) |  | (ram, 0x32ff00, 8), (unique, 0x10000adb, 8), (unique, 0x10000ae3, 8) | inferred |
| 443 | 0x4c3e20 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x211, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x211, 4) | inferred |
| 444 | 0x4c3e20 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x211, 4) | inferred |
| 445 | 0x4c3e20 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x211, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x211, 4) | inferred |
| 446 | 0x4c3e20 | (unique, 0x10000adb, 8) = cast((register, 0x8, 8)) | (unique, 0x10000adb, 8) | (register, 0x8, 8) | inferred |
| 447 | 0x4c3e20 | (unique, 0x10000ae3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000ae3, 8) | (register, 0x40a0, 8) | inferred |
| 448 | 0x4c3e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x4c3e24 | (unique, 0x10000400, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 450 | 0x4c3e24 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 451 | 0x4c3e24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e4, 8), (const, 0x734, 8) | inferred |
| 452 | 0x4c3e28 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 453 | 0x4c3e2c | if ((register, 0x108, 1)) goto (ram, 0x4c3a94, 1) |  | (ram, 0x4c3a94, 1), (register, 0x108, 1) | inferred |
| 454 | 0x4c3e34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 455 | 0x4c3e38 | if ((register, 0x108, 1)) goto (ram, 0x4c3e44, 1) |  | (ram, 0x4c3e44, 1), (register, 0x108, 1) | inferred |
| 456 | 0x4c3e3c | (ram, 0x32d840, 8)((unique, 0x10000af3, 8)) |  | (ram, 0x32d840, 8), (unique, 0x10000af3, 8) | inferred |
| 457 | 0x4c3e3c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x22e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x22e, 4) | inferred |
| 458 | 0x4c3e3c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x22e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x22e, 4) | inferred |
| 459 | 0x4c3e3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x22e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x22e, 4) | inferred |
| 460 | 0x4c3e3c | (unique, 0x10000af3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000af3, 8) | (register, 0x40a0, 8) | inferred |
| 461 | 0x4c3e40 | branch((ram, 0x4c3a94, 1)) |  | (ram, 0x4c3a94, 1) | inferred |
| 462 | 0x4c3e44 | (ram, 0x32f7f0, 8)((unique, 0x10000aeb, 8)) |  | (ram, 0x32f7f0, 8), (unique, 0x10000aeb, 8) | inferred |
| 463 | 0x4c3e44 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x231, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x231, 4) | inferred |
| 464 | 0x4c3e44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x231, 4) | inferred |
| 465 | 0x4c3e44 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x231, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x231, 4) | inferred |
| 466 | 0x4c3e44 | (unique, 0x10000aeb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000aeb, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 467 | 0x4c3e48 | branch((ram, 0x4c3a94, 1)) |  | (ram, 0x4c3a94, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3a60\n0x4c3a8c"]
    BB1["Block 1\n0x4c3a90\n0x4c3ab0"]
    BB2["Block 2\n0x4c3ab4\n0x4c3ac8"]
    BB3["Block 3\n0x4c3acc\n0x4c3ad4"]
    BB4["Block 4\n0x4c3ae4\n0x4c3aec"]
    BB5["Block 5\n0x4c3af0\n0x4c3af8"]
    BB6["Block 6\n0x4c3afc\n0x4c3b20"]
    BB7["Block 7\n0x4c3b24\n0x4c3b2c"]
    BB8["Block 8\n0x4c3ad8\n0x4c3ae0"]
    BB9["Block 9\n0x4c3b30\n0x4c3b34"]
    BB10["Block 10\n0x4c3b38\n0x4c3b4c"]
    BB11["Block 11\n0x4c3b50\n0x4c3b54"]
    BB12["Block 12\n0x4c3a90\n0x4c3ab0"]
    BB13["Block 13\n0x4c3b58\n0x4c3b88"]
    BB14["Block 14\n0x4c3a90\n0x4c3ab0"]
    BB15["Block 15\n0x4c3b8c\n0x4c3b90"]
    BB16["Block 16\n0x4c3b94\n0x4c3ba0"]
    BB17["Block 17\n0x4c3ba4\n0x4c3bd0"]
    BB18["Block 18\n0x4c3ce0\n0x4c3cf8"]
    BB19["Block 19\n0x4c3cb4\n0x4c3cc8"]
    BB20["Block 20\n0x4c3c98\n0x4c3cb0"]
    BB21["Block 21\n0x4c3ccc\n0x4c3cd8"]
    BB22["Block 22\n0x4c3c74\n0x4c3c90"]
    BB23["Block 23\n0x4c3c54\n0x4c3c6c"]
    BB24["Block 24\n0x4c3c34\n0x4c3c4c"]
    BB25["Block 25\n0x4c3c14\n0x4c3c2c"]
    BB26["Block 26\n0x4c3cf8\n0x4c3cf8"]
    BB27["Block 27\n0x4c3bf4\n0x4c3c0c"]
    BB28["Block 28\n0x4c3bd4\n0x4c3bec"]
    BB29["Block 29\n0x4c3c0c\n0x4c3c0c"]
    BB30["Block 30\n0x4c3a94\n0x4c3ab0"]
    BB31["Block 31\n0x4c3cfc\n0x4c3d28"]
    BB32["Block 32\n0x4c3d28\n0x4c3d28"]
    BB33["Block 33\n0x4c3d28\n0x4c3d78"]
    BB34["Block 34\n0x4c3d94\n0x4c3d98"]
    BB35["Block 35\n0x4c3d7c\n0x4c3d90"]
    BB36["Block 36\n0x4c3d9c\n0x4c3db8"]
    BB37["Block 37\n0x4c3df4\n0x4c3df4"]
    BB38["Block 38\n0x4c3dbc\n0x4c3df0"]
    BB39["Block 39\n0x4c3df8\n0x4c3e2c"]
    BB40["Block 40\n0x4c3e30\n0x4c3e38"]
    BB41["Block 41\n0x4c3e44\n0x4c3e48"]
    BB42["Block 42\n0x4c3e3c\n0x4c3e40"]
    BB43["Block 43\n0x4c3a94\n0x4c3ab0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"switch case"| BB28
    BB17 -->|"switch case"| BB27
    BB17 -->|"switch case"| BB25
    BB17 -->|"switch case"| BB24
    BB17 -->|"switch case"| BB23
    BB17 -->|"switch case"| BB22
    BB17 -->|"switch case"| BB20
    BB17 -->|"switch case"| BB19
    BB17 -->|"switch case"| BB18
    BB18 -->|"fallthrough"| BB26
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB43
    BB26 -->|"branch true"| BB31
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB43
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3a60 | 0x4c3a8c | 0 | 2 |
| 1 | 0x4c3a90 | 0x4c3ab0 | 1 | 0 |
| 2 | 0x4c3ab4 | 0x4c3ac8 | 1 | 2 |
| 3 | 0x4c3acc | 0x4c3ad4 | 1 | 2 |
| 4 | 0x4c3ae4 | 0x4c3aec | 1 | 2 |
| 5 | 0x4c3af0 | 0x4c3af8 | 1 | 1 |
| 6 | 0x4c3afc | 0x4c3b20 | 2 | 2 |
| 7 | 0x4c3b24 | 0x4c3b2c | 1 | 2 |
| 8 | 0x4c3ad8 | 0x4c3ae0 | 1 | 1 |
| 9 | 0x4c3b30 | 0x4c3b34 | 3 | 1 |
| 10 | 0x4c3b38 | 0x4c3b4c | 2 | 2 |
| 11 | 0x4c3b50 | 0x4c3b54 | 2 | 2 |
| 12 | 0x4c3a90 | 0x4c3ab0 | 1 | 0 |
| 13 | 0x4c3b58 | 0x4c3b88 | 2 | 2 |
| 14 | 0x4c3a90 | 0x4c3ab0 | 1 | 0 |
| 15 | 0x4c3b8c | 0x4c3b90 | 1 | 2 |
| 16 | 0x4c3b94 | 0x4c3ba0 | 1 | 1 |
| 17 | 0x4c3ba4 | 0x4c3bd0 | 2 | 9 |
| 18 | 0x4c3ce0 | 0x4c3cf8 | 1 | 1 |
| 19 | 0x4c3cb4 | 0x4c3cc8 | 1 | 1 |
| 20 | 0x4c3c98 | 0x4c3cb0 | 1 | 1 |
| 21 | 0x4c3ccc | 0x4c3cd8 | 2 | 1 |
| 22 | 0x4c3c74 | 0x4c3c90 | 1 | 1 |
| 23 | 0x4c3c54 | 0x4c3c6c | 1 | 1 |
| 24 | 0x4c3c34 | 0x4c3c4c | 1 | 1 |
| 25 | 0x4c3c14 | 0x4c3c2c | 1 | 1 |
| 26 | 0x4c3cf8 | 0x4c3cf8 | 6 | 2 |
| 27 | 0x4c3bf4 | 0x4c3c0c | 1 | 1 |
| 28 | 0x4c3bd4 | 0x4c3bec | 1 | 1 |
| 29 | 0x4c3c0c | 0x4c3c0c | 2 | 2 |
| 30 | 0x4c3a94 | 0x4c3ab0 | 1 | 0 |
| 31 | 0x4c3cfc | 0x4c3d28 | 2 | 2 |
| 32 | 0x4c3d28 | 0x4c3d28 | 1 | 1 |
| 33 | 0x4c3d28 | 0x4c3d78 | 2 | 2 |
| 34 | 0x4c3d94 | 0x4c3d98 | 1 | 1 |
| 35 | 0x4c3d7c | 0x4c3d90 | 1 | 1 |
| 36 | 0x4c3d9c | 0x4c3db8 | 2 | 2 |
| 37 | 0x4c3df4 | 0x4c3df4 | 1 | 1 |
| 38 | 0x4c3dbc | 0x4c3df0 | 1 | 1 |
| 39 | 0x4c3df8 | 0x4c3e2c | 2 | 2 |
| 40 | 0x4c3e30 | 0x4c3e38 | 1 | 2 |
| 41 | 0x4c3e44 | 0x4c3e48 | 1 | 1 |
| 42 | 0x4c3e3c | 0x4c3e40 | 1 | 1 |
| 43 | 0x4c3a94 | 0x4c3ab0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3a60\n0x4c3a8f"]
    BB1["Block 1\n0x4c3a90\n0x4c3a93"]
    BB2["Block 2\n0x4c3a94\n0x4c3ab3"]
    BB3["Block 3\n0x4c3ab4\n0x4c3acb"]
    BB4["Block 4\n0x4c3acc\n0x4c3ad7"]
    BB5["Block 5\n0x4c3ad8\n0x4c3ae3"]
    BB6["Block 6\n0x4c3ae4\n0x4c3aef"]
    BB7["Block 7\n0x4c3af0\n0x4c3afb"]
    BB8["Block 8\n0x4c3afc\n0x4c3b23"]
    BB9["Block 9\n0x4c3b24\n0x4c3b2f"]
    BB10["Block 10\n0x4c3b30\n0x4c3b37"]
    BB11["Block 11\n0x4c3b38\n0x4c3b4f"]
    BB12["Block 12\n0x4c3b50\n0x4c3b57"]
    BB13["Block 13\n0x4c3b58\n0x4c3b8b"]
    BB14["Block 14\n0x4c3b8c\n0x4c3b93"]
    BB15["Block 15\n0x4c3b94\n0x4c3ba3"]
    BB16["Block 16\n0x4c3ba4\n0x4c3bbf"]
    BB17["Block 17\n0x4c3bc0\n0x4c3bcf"]
    BB18["Block 18\n0x4c3bd0\n0x4c3bd3"]
    BB19["Block 19\n0x4c3bd4\n0x4c3bef"]
    BB20["Block 20\n0x4c3bf0\n0x4c3bf3"]
    BB21["Block 21\n0x4c3bf4\n0x4c3c0f"]
    BB22["Block 22\n0x4c3c10\n0x4c3c13"]
    BB23["Block 23\n0x4c3c14\n0x4c3c2f"]
    BB24["Block 24\n0x4c3c30\n0x4c3c33"]
    BB25["Block 25\n0x4c3c34\n0x4c3c4f"]
    BB26["Block 26\n0x4c3c50\n0x4c3c53"]
    BB27["Block 27\n0x4c3c54\n0x4c3c6f"]
    BB28["Block 28\n0x4c3c70\n0x4c3c73"]
    BB29["Block 29\n0x4c3c74\n0x4c3c93"]
    BB30["Block 30\n0x4c3c94\n0x4c3c97"]
    BB31["Block 31\n0x4c3c98\n0x4c3cb3"]
    BB32["Block 32\n0x4c3cb4\n0x4c3ccb"]
    BB33["Block 33\n0x4c3ccc\n0x4c3cdb"]
    BB34["Block 34\n0x4c3cdc\n0x4c3cdf"]
    BB35["Block 35\n0x4c3ce0\n0x4c3cfb"]
    BB36["Block 36\n0x4c3cfc\n0x4c3d7b"]
    BB37["Block 37\n0x4c3d7c\n0x4c3d93"]
    BB38["Block 38\n0x4c3d94\n0x4c3d9b"]
    BB39["Block 39\n0x4c3d9c\n0x4c3dbb"]
    BB40["Block 40\n0x4c3dbc\n0x4c3df3"]
    BB41["Block 41\n0x4c3df4\n0x4c3df7"]
    BB42["Block 42\n0x4c3df8\n0x4c3e2f"]
    BB43["Block 43\n0x4c3e30\n0x4c3e3b"]
    BB44["Block 44\n0x4c3e3c\n0x4c3e43"]
    BB45["Block 45\n0x4c3e44\n0x4c3e4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"COMPUTED JUMP"| BB19
    BB18 -->|"COMPUTED JUMP"| BB21
    BB18 -->|"COMPUTED JUMP"| BB23
    BB18 -->|"COMPUTED JUMP"| BB25
    BB18 -->|"COMPUTED JUMP"| BB27
    BB18 -->|"COMPUTED JUMP"| BB29
    BB18 -->|"COMPUTED JUMP"| BB31
    BB18 -->|"COMPUTED JUMP"| BB32
    BB18 -->|"COMPUTED JUMP"| BB35
    BB19 -->|"CONDITIONAL JUMP"| BB36
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB2
    BB21 -->|"CONDITIONAL JUMP"| BB36
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB2
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB2
    BB25 -->|"CONDITIONAL JUMP"| BB36
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB2
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB2
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB2
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB2
    BB35 -->|"CONDITIONAL JUMP"| BB2
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB2
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB2
    BB45 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c3a60 | 0x4c3a8f | 12 |
| 1 | 0x4c3a90 | 0x4c3a93 | 1 |
| 2 | 0x4c3a94 | 0x4c3ab3 | 8 |
| 3 | 0x4c3ab4 | 0x4c3acb | 6 |
| 4 | 0x4c3acc | 0x4c3ad7 | 3 |
| 5 | 0x4c3ad8 | 0x4c3ae3 | 3 |
| 6 | 0x4c3ae4 | 0x4c3aef | 3 |
| 7 | 0x4c3af0 | 0x4c3afb | 3 |
| 8 | 0x4c3afc | 0x4c3b23 | 10 |
| 9 | 0x4c3b24 | 0x4c3b2f | 3 |
| 10 | 0x4c3b30 | 0x4c3b37 | 2 |
| 11 | 0x4c3b38 | 0x4c3b4f | 6 |
| 12 | 0x4c3b50 | 0x4c3b57 | 2 |
| 13 | 0x4c3b58 | 0x4c3b8b | 13 |
| 14 | 0x4c3b8c | 0x4c3b93 | 2 |
| 15 | 0x4c3b94 | 0x4c3ba3 | 4 |
| 16 | 0x4c3ba4 | 0x4c3bbf | 7 |
| 17 | 0x4c3bc0 | 0x4c3bcf | 4 |
| 18 | 0x4c3bd0 | 0x4c3bd3 | 1 |
| 19 | 0x4c3bd4 | 0x4c3bef | 7 |
| 20 | 0x4c3bf0 | 0x4c3bf3 | 1 |
| 21 | 0x4c3bf4 | 0x4c3c0f | 7 |
| 22 | 0x4c3c10 | 0x4c3c13 | 1 |
| 23 | 0x4c3c14 | 0x4c3c2f | 7 |
| 24 | 0x4c3c30 | 0x4c3c33 | 1 |
| 25 | 0x4c3c34 | 0x4c3c4f | 7 |
| 26 | 0x4c3c50 | 0x4c3c53 | 1 |
| 27 | 0x4c3c54 | 0x4c3c6f | 7 |
| 28 | 0x4c3c70 | 0x4c3c73 | 1 |
| 29 | 0x4c3c74 | 0x4c3c93 | 8 |
| 30 | 0x4c3c94 | 0x4c3c97 | 1 |
| 31 | 0x4c3c98 | 0x4c3cb3 | 7 |
| 32 | 0x4c3cb4 | 0x4c3ccb | 6 |
| 33 | 0x4c3ccc | 0x4c3cdb | 4 |
| 34 | 0x4c3cdc | 0x4c3cdf | 1 |
| 35 | 0x4c3ce0 | 0x4c3cfb | 7 |
| 36 | 0x4c3cfc | 0x4c3d7b | 32 |
| 37 | 0x4c3d7c | 0x4c3d93 | 6 |
| 38 | 0x4c3d94 | 0x4c3d9b | 2 |
| 39 | 0x4c3d9c | 0x4c3dbb | 8 |
| 40 | 0x4c3dbc | 0x4c3df3 | 14 |
| 41 | 0x4c3df4 | 0x4c3df7 | 1 |
| 42 | 0x4c3df8 | 0x4c3e2f | 14 |
| 43 | 0x4c3e30 | 0x4c3e3b | 3 |
| 44 | 0x4c3e3c | 0x4c3e43 | 2 |
| 45 | 0x4c3e44 | 0x4c3e4b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 3 | 9 |
| 9 | 10 |
| 3 | 11 |
| 2 | 13 |
| 0 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 17 | 21 |
| 17 | 22 |
| 17 | 23 |
| 17 | 24 |
| 17 | 25 |
| 17 | 26 |
| 17 | 27 |
| 17 | 28 |
| 17 | 29 |
| 17 | 31 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 17 | — | 9 | 0..8 | 28, 27, 25, 24, 23, 22, 20, 19, 18 | out_edges=9 |
| jump_table_candidate | 17 | 0x4c3bd0 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modelId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000afb |
| return | ['(const, 0x0, 8)', '(unique, 0x10000aa1 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000a49 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000a41 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000a39 |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x327ca0, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x3313a0, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x329100, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31c800, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31b6e0, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x329570, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31cdc0, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x330b80, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x32f510, 8) |
| global_write | addr: (unique, 0x10000a71, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x322230, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    VehicleCheat["VehicleCheat"]
    QuadCheat_caller["QuadCheat"]
    QuadCheat_caller --> VehicleCheat
    TankerCheat_caller["TankerCheat"]
    TankerCheat_caller --> VehicleCheat
    StockCarCheat_caller["StockCarCheat"]
    StockCarCheat_caller --> VehicleCheat
    FlyboyCheat_caller["FlyboyCheat"]
    FlyboyCheat_caller --> VehicleCheat
    LovefistCheat_caller["LovefistCheat"]
    LovefistCheat_caller --> VehicleCheat
    StuntPlaneCheat_caller["StuntPlaneCheat"]
    StuntPlaneCheat_caller --> VehicleCheat
    TankCheat_caller["TankCheat"]
    TankCheat_caller --> VehicleCheat
    TrashmasterCheat_caller["TrashmasterCheat"]
    TrashmasterCheat_caller --> VehicleCheat
    StockCar2Cheat_caller["StockCar2Cheat"]
    StockCar2Cheat_caller --> VehicleCheat
    DozerCheat_caller["DozerCheat"]
    DozerCheat_caller --> VehicleCheat
    ProcessDebugCarCheats_caller["ProcessDebugCarCheats"]
    ProcessDebugCarCheats_caller --> VehicleCheat
    ApacheCheat_caller["ApacheCheat"]
    ApacheCheat_caller --> VehicleCheat
    VortexCheat_caller["VortexCheat"]
    VortexCheat_caller --> VehicleCheat
    MonsterTruckCheat_caller["MonsterTruckCheat"]
    MonsterTruckCheat_caller --> VehicleCheat
    StockCar4Cheat_caller["StockCar4Cheat"]
    StockCar4Cheat_caller --> VehicleCheat
    GolfcartCheat_caller["GolfcartCheat"]
    GolfcartCheat_caller --> VehicleCheat
    StockCar3Cheat_caller["StockCar3Cheat"]
    StockCar3Cheat_caller --> VehicleCheat
    HearseCheat_caller["HearseCheat"]
    HearseCheat_caller --> VehicleCheat
    FindPlayerPed_callee["FindPlayerPed"]
    VehicleCheat -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    VehicleCheat -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    VehicleCheat -->|"call"| LoadAllRequestedModels_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    VehicleCheat -->|"call"| SetModelIsDeletable_callee
    SetModelTxdIsDeletable_callee["SetModelTxdIsDeletable"]
    VehicleCheat -->|"call"| SetModelTxdIsDeletable_callee
    operator_new_callee["operator_new"]
    VehicleCheat -->|"call"| operator_new_callee
    CMonsterTruck_callee["CMonsterTruck"]
    VehicleCheat -->|"call"| CMonsterTruck_callee
    operator_new_callee["operator_new"]
    VehicleCheat -->|"call"| operator_new_callee
    CQuadBike_callee["CQuadBike"]
    VehicleCheat -->|"call"| CQuadBike_callee
    operator_new_callee["operator_new"]
    VehicleCheat -->|"call"| operator_new_callee
    CHeli_callee["CHeli"]
    VehicleCheat -->|"call"| CHeli_callee
    operator_new_callee["operator_new"]
    VehicleCheat -->|"call"| operator_new_callee
    CPlane_callee["CPlane"]
    VehicleCheat -->|"call"| CPlane_callee
    operator_new_callee["operator_new"]
    VehicleCheat -->|"call"| operator_new_callee
    CBoat_callee["CBoat"]
    VehicleCheat -->|"call"| CBoat_callee
    operator_new_callee["operator_new"]
    VehicleCheat -->|"call"| operator_new_callee
    CAutomobile_callee["CAutomobile"]
    VehicleCheat -->|"call"| CAutomobile_callee
    operator_new_callee["operator_new"]
    VehicleCheat -->|"call"| operator_new_callee
    CBike_callee["CBike"]
    VehicleCheat -->|"call"| CBike_callee
    operator_new_callee["operator_new"]
    VehicleCheat -->|"call"| operator_new_callee
    CBmx_callee["CBmx"]
    VehicleCheat -->|"call"| CBmx_callee
    operator_new_callee["operator_new"]
    VehicleCheat -->|"call"| operator_new_callee
    CTrailer_callee["CTrailer"]
    VehicleCheat -->|"call"| CTrailer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    VehicleCheat -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    VehicleCheat -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    VehicleCheat -->|"call"| FindPlayerPed_callee
    SetRotate_callee["SetRotate"]
    VehicleCheat -->|"call"| SetRotate_callee
    Add_callee["Add"]
    VehicleCheat -->|"call"| Add_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    VehicleCheat -->|"call"| ClearSpaceForMissionEntity_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    VehicleCheat -->|"call"| PlaceOnRoadProperly_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    VehicleCheat -->|"call"| PlaceOnRoadProperly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `QuadCheat` | `CCheat` | `0x4c2f84` |
| `TankerCheat` | `CCheat` | `0x4c2f8c` |
| `StockCarCheat` | `CCheat` | `0x4c21e0` |
| `FlyboyCheat` | `CCheat` | `0x4c2914` |
| `LovefistCheat` | `CCheat` | `0x4c2208` |
| `StuntPlaneCheat` | `CCheat` | `0x4c30e8` |
| `TankCheat` | `CCheat` | `0x4c21d8` |
| `TrashmasterCheat` | `CCheat` | `0x4c2210` |
| `StockCar2Cheat` | `CCheat` | `0x4c21e8` |
| `DozerCheat` | `CCheat` | `0x4c30e0` |
| `ProcessDebugCarCheats` | `CCheat` | `0x4c4408` |
| `ApacheCheat` | `CCheat` | `0x4c2f7c` |
| `VortexCheat` | `CCheat` | `0x4c291c` |
| `MonsterTruckCheat` | `CCheat` | `0x4c30f0` |
| `StockCar4Cheat` | `CCheat` | `0x4c21f8` |
| `GolfcartCheat` | `CCheat` | `0x4c2218` |
| `StockCar3Cheat` | `CCheat` | `0x4c21f0` |
| `HearseCheat` | `CCheat` | `0x4c2200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c3a84` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c3b74` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c3b7c` | No | Yes | LoadAllRequestedModels |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x4c3b98` | No | Yes | SetModelIsDeletable |
| `SetModelTxdIsDeletable` | `CStreaming` | `0x327ca0` | `0x4c3ba0` | No | Yes | SetModelTxdIsDeletable |
| `operator_new` | `CVehicle` | `0x329490` | `0x4c3bd8` | No | Yes | operator_new |
| `CMonsterTruck` | `CMonsterTruck` | `0x3313a0` | `0x4c3be8` | No | Yes | CMonsterTruck |
| `operator_new` | `CVehicle` | `0x329490` | `0x4c3bf8` | No | Yes | operator_new |
| `CQuadBike` | `CQuadBike` | `0x329100` | `0x4c3c08` | No | Yes | CQuadBike |
| `operator_new` | `CVehicle` | `0x329490` | `0x4c3c18` | No | Yes | operator_new |
| `CHeli` | `CHeli` | `0x31c800` | `0x4c3c28` | No | Yes | CHeli |
| `operator_new` | `CVehicle` | `0x329490` | `0x4c3c38` | No | Yes | operator_new |
| `CPlane` | `CPlane` | `0x31b6e0` | `0x4c3c48` | No | Yes | CPlane |
| `operator_new` | `CVehicle` | `0x329490` | `0x4c3c58` | No | Yes | operator_new |
| `CBoat` | `CBoat` | `0x329570` | `0x4c3c68` | No | Yes | CBoat |
| `operator_new` | `CVehicle` | `0x329490` | `0x4c3c78` | No | Yes | operator_new |
| `CAutomobile` | `CAutomobile` | `0x31cdc0` | `0x4c3c8c` | No | Yes | CAutomobile |
| `operator_new` | `CVehicle` | `0x329490` | `0x4c3c9c` | No | Yes | operator_new |
| `CBike` | `CBike` | `0x330b80` | `0x4c3cac` | No | Yes | CBike |
| `operator_new` | `CVehicle` | `0x329490` | `0x4c3cb8` | No | Yes | operator_new |
| `CBmx` | `CBmx` | `0x32f510` | `0x4c3cc8` | No | Yes | CBmx |
| `operator_new` | `CVehicle` | `0x329490` | `0x4c3ce4` | No | Yes | operator_new |
| `CTrailer` | `CTrailer` | `0x322230` | `0x4c3cf4` | No | Yes | CTrailer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c3d10` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c3d3c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c3da0` | No | Yes | FindPlayerPed |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x4c3dcc` | No | Yes | SetRotate |
| `Add` | `CWorld` | `0x32b1e0` | `0x4c3e14` | No | Yes | Add |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4c3e20` | No | Yes | ClearSpaceForMissionEntity |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` | `0x4c3e3c` | No | Yes | PlaceOnRoadProperly |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4c3e44` | No | Yes | PlaceOnRoadProperly |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871928` | — | — | INDIRECTION | No | Yes |
| `0x8b4288` | — | — | DATA | No | Yes |
| `0x4c2fa4` | CCheat::TankerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c44c8` | CCheat::ProcessDebugCarCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c21dc` | CCheat::TankCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c21e4` | CCheat::StockCarCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c21ec` | CCheat::StockCar2Cheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c21f4` | CCheat::StockCar3Cheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c21fc` | CCheat::StockCar4Cheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2204` | CCheat::HearseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c220c` | CCheat::LovefistCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2214` | CCheat::TrashmasterCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c221c` | CCheat::GolfcartCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2918` | CCheat::FlyboyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2920` | CCheat::VortexCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2f80` | CCheat::ApacheCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2f88` | CCheat::QuadCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c30e4` | CCheat::DozerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c30ec` | CCheat::StuntPlaneCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c30f4` | CCheat::MonsterTruckCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

