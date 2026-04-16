# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e38c8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexKillPedOnFoot * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x6e38c8` .. `0x6e3c37` |

## Function Metadata

**Comment:**

TaskAttack.cpp:5316
DWARF DIE: eb0651
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFoot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e38c8
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFoot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: NoPolice @ 0x328080 | CCullZones
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: CanPedOpenLocks @ 0x32e4f0 | CVehicle
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CreateSubTask @ 0x6e34b4 | CTaskComplexKillPedOnFoot
 * CALLEE: DropEntityThatThisPedIsHolding @ 0x322c50 | CPed
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: IsRoomForPedToLeaveCar @ 0x31cf70 | CCarEnterExit
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPhysical * | CPhysical
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:5316
   DWARF DIE: eb0651
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFoot * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFoot::CreateFirstSubTask(CTaskComplexKillPedOnFoot *this,CPed *pPed)

{
  undefined1 *puVar1;
  byte bVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  uint32 uVar5;
  bool bVar6;
  Bool8 BVar7;
  int iVar8;
  CPed *pCVar9;
  CTaskComplexLeaveCar *this_00;
  CMatrix *pCVar10;
  CVehicle *pCVar11;
  CPhysical *pCVar12;
  CMatrix *pCVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CTask * pFirstSubTask@[???]
                       Unresolved local var: float fDistanceToTarget@[???] */
  pCVar9 = this->m_pTargetPed;
  bVar2 = this->field_0x18 & 0xf9;
  this->field_0x18 = bVar2 | 4;
  if (pCVar9 == (CPed *)0x0) {
                    /* Begin: inline void AbortIK(CTaskComplexKillPedOnFoot * this, CPed * pPed) */
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffffffbfffff;
    return (CTask *)0x0;
  }
  if (pCVar9->m_nHealth <= 0.0) {
    this->field_0x18 = bVar2 | 0xc;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar10->tx;
  }
  pCVar4 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar13->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar14 = (pCVar3->m_translate).super_RwV3d.x;
  fVar16 = (pCVar3->m_translate).super_RwV3d.y;
  fVar15 = (pCVar3->m_translate).super_RwV3d.z;
  fVar18 = (pCVar4->m_translate).super_RwV3d.x;
  fVar19 = (pCVar4->m_translate).super_RwV3d.y;
  fVar17 = (pCVar4->m_translate).super_RwV3d.z;
  bVar6 = CPed::IsPlayer(pCVar9);
  if (bVar6) {
    pCVar9 = this->m_pTargetPed;
    pCVar11 = pPed->m_pMyVehicle;
  }
  else {
    pCVar9 = (CPed *)0x0;
    pCVar11 = pPed->m_pMyVehicle;
  }
  if ((pCVar11 != (CVehicle *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,true);
    goto LAB_006e3bc4;
  }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline bool IsGangType(int32 PedTypeIndex) */
  if ((pCVar9 != (CPed *)0x0) &&
     ((((bVar6 = CCullZones::NoPolice(), bVar6 ||
        (((pCVar12 = this->m_pTargetPed->m_pGroundPhysical, pCVar12 != (CPhysical *)0x0 &&
          (fVar16 = fVar16 - fVar19, fVar14 = fVar14 - fVar18, fVar15 = fVar15 - fVar17,
          SQRT(fVar16 * fVar16 + fVar14 * fVar14 + fVar15 * fVar15) < 5.0)) &&
         (pCVar12 != pPed->m_pGroundPhysical)))) && ((pCVar9->m_pPlayerData->field_0x48 & 1) != 0))
      && (((pPed->m_nPedType == 6 || (pPed->m_nPedType - 7U < 10)) &&
          (pPed->CharCreatedBy != '\x02')))))) {
    CPed::GiveWeapon(pPed,WEAPONTYPE_PISTOL,1000,true);
    CPed::SetCurrentWeapon(pPed,WEAPONTYPE_PISTOL);
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
  }
  pCVar9 = this->m_pTargetPed;
  if (((((pCVar9->m_nPedFlags).field_0x1 & 1) == 0) || (pCVar9->m_pMyVehicle == (CVehicle *)0x0)) ||
     ((bVar6 = CVehicle::IsDriver(pCVar9->m_pMyVehicle,pCVar9), !bVar6 &&
      (bVar6 = CVehicle::IsPassenger(this->m_pTargetPed->m_pMyVehicle,this->m_pTargetPed), !bVar6)))
     ) {
    bVar6 = CWeapon::IsTypeMelee(pPed->m_WeaponSlots + pPed->m_nCurrentWeapon);
    if (bVar6) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x48);
      pCVar9 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexKillPedOnFootMelee(CTaskComplexKillPedOnFootMelee * this, CPed *
                       pTargetPed) */
      CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexKillPedOnFootMelee_00933d80;
      this_00->m_pTargetVehicle = (CVehicle *)pCVar9;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      this_00->m_iTargetDoor = 0;
      this_00->m_iDelayTime = 0;
      this_00->m_bSensibleLeaveCar = false;
      this_00->m_bForceGetOut = false;
      this_00->m_bDie = false;
      *(undefined5 *)&this_00->field_0x2b = 0;
      this_00->m_pTaskUtilityLineUpPedWithCar = (CTaskUtilityLineUpPedWithCar *)0x0;
      this_00->m_nDoorFlagsSet = 0xff;
      this_00->m_nNumGettingInSet = 0xff;
      *(undefined2 *)&this_00->field_0x3a = 0xffff;
      this_00->m_dieAnim = ANIM_STD_WALK;
      *(undefined2 *)&this_00->m_fDieAnimBlendDelta = 0;
      this_00->m_fDieAnimSpeed = -NAN;
      if (pCVar9 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar9,(CEntity **)&this_00->m_pTargetVehicle);
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_RoomToLeaveCarTimer).m_bIsActive = '\x01';
      (this->m_RoomToLeaveCarTimer).m_iStartTime = uVar5;
      (this->m_RoomToLeaveCarTimer).m_iDuration = 2000;
      goto LAB_006e3bc4;
    }
    iVar8 = 0x3ea;
  }
  else {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: CVector2D vec2DCarSpeed@[???] */
    pCVar11 = this->m_pTargetPed->m_pMyVehicle;
    fVar16 = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar14 = (pCVar11->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    this->field_0x18 = this->field_0x18 | 4;
    pCVar11 = this->m_pTargetPed->m_pMyVehicle;
                    /* Begin: inline float Magnitude(CVector2D * this) */
    if ((((1 < pCVar11->m_vehicleType - 3U) && (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0)
         ) && (SQRT(fVar14 * fVar14 + fVar16 * fVar16) <= 0.1)) &&
       (BVar7 = CVehicle::CanPedOpenLocks(pCVar11,pPed), BVar7 != '\0')) {
      pCVar9 = this->m_pTargetPed;
      pCVar11 = pCVar9->m_pMyVehicle;
      iVar8 = pCVar11->m_baseVehicleType;
      if (iVar8 == 9) {
        bVar6 = CWeapon::IsTypeMelee(pPed->m_WeaponSlots + pPed->m_nCurrentWeapon);
        if (!bVar6) goto LAB_006e3b28;
        pCVar9 = this->m_pTargetPed;
        pCVar11 = pCVar9->m_pMyVehicle;
        iVar8 = pCVar11->m_baseVehicleType;
      }
      if (iVar8 != 5) {
        iVar8 = CCarEnterExit::ComputeTargetDoorToExit(pCVar11,pCVar9);
        bVar6 = CCarEnterExit::IsRoomForPedToLeaveCar(pCVar11,iVar8,(CVector *)0x0);
        iVar8 = 0x3eb;
        this->field_0x18 = this->field_0x18 & 0xf8 | this->field_0x18 & 3 | bVar6 << 2;
        if ((bVar6) && (iVar8 = 0x2bf, ((this->m_pTargetPed->m_nPedFlags).field_0x3 & 0x20) != 0)) {
          iVar8 = 0x3eb;
        }
        goto LAB_006e3bb4;
      }
    }
LAB_006e3b28:
    iVar8 = 0x3eb;
  }
LAB_006e3bb4:
  this_00 = (CTaskComplexLeaveCar *)CreateSubTask(this,iVar8,pPed);
LAB_006e3bc4:
  CPed::DropEntityThatThisPedIsHolding(pPed,'\x01');
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e38e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e38e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e38ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6e38ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e38f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 1)` | Bitwise AND |
| 5 | `0x6e38f8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 6 | `0x6e38fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 7 | `0x6e38fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6e38fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e3900` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x6e3900` | **CBRANCH** | `` | `(ram, 0x6e3994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6e3904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6e3904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e390c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 14 | `0x6e390c` | **CBRANCH** | `` | `(ram, 0x6e3918, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6e3910` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0xc, 1)` | Bitwise OR |
| 16 | `0x6e3914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 17 | `0x6e3914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6e3914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e3918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6e3918` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6e3918` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e3918` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e3918` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e3918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000054a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e391c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6e391c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e391c` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e391c` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e391c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e3920` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e3920` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e3920` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e3920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000056a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e3924` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e3924` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e3924` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e3924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000057a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e3928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6e392c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e3930` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6e3930` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000669, 8), (unique, 0x10000671, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6e3930` | **COPY** | `(unique, 0x10000669, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x6e3930` | **COPY** | `(unique, 0x10000671, 8)` | `(unique, 0x10000689, 8)` | Direct copy/assignment of a value |
| 44 | `0x6e3930` | **CAST** | `(unique, 0x10000689, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x6e3934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e3938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6e393c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6e393c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000659, 8), (unique, 0x10000661, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6e393c` | **COPY** | `(unique, 0x10000659, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x6e393c` | **COPY** | `(unique, 0x10000661, 8)` | `(unique, 0x10000691, 8)` | Direct copy/assignment of a value |
| 51 | `0x6e393c` | **CAST** | `(unique, 0x10000691, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x6e3940` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8)` | Load value from memory address |
| 53 | `0x6e3940` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x6e3940` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e3940` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e3940` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e3940` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e3940` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e3940` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000492, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e3944` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x6e3944` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e3944` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e3944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e3948` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8)` | Load value from memory address |
| 65 | `0x6e3948` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x6e3948` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e3948` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e3948` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e3948` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e3948` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6e3948` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e394c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6e394c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e394c` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e394c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e3950` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x6e3950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6e3954` | **CBRANCH** | `` | `(ram, 0x6e39ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6e3958` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x6e3958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e395c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6e395c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e3964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x6e3964` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e3964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e3968` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000112, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x6e3968` | **CBRANCH** | `` | `(ram, 0x6e39b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6e3968` | **INT_AND** | `(unique, 0x10000112, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 89 | `0x6e3970` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 90 | `0x6e3970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6e3974` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x6e3974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6e398c` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 94 | `0x6e398c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6e3990` | **BRANCH** | `` | `(ram, 0x6e3bc4, 1)` | Unconditional jump to target address |
| 96 | `0x6e3994` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6e3994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000242, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e3998` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000679, 8)` | Load value from memory address |
| 99 | `0x6e3998` | **CAST** | `(unique, 0x10000679, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x6e39a0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)` | Bitwise AND |
| 101 | `0x6e39a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000681, 8), (register, 0x4048, 8)` | Store value to memory address |
| 102 | `0x6e39a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6e39a4` | **CAST** | `(unique, 0x10000681, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x6e39ac` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x6e39b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x6e39b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e39b4` | **INT_NOTEQUAL** | `(unique, 0x10000604, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x6e39b4` | **CBRANCH** | `` | `(ram, 0x6e3964, 1), (unique, 0x10000604, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6e39b4` | **MULTIEQUAL** | `(unique, 0x100005fc, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6e39b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6e39b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x6e39b8` | **CBRANCH** | `` | `(ram, 0x6e3a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6e39bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328080, 8)` | Direct function call |
| 114 | `0x6e39bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6e39c0` | **CBRANCH** | `` | `(ram, 0x6e3a04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6e39c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x6e39c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e39c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x6e39c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6e39cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x6e39cc` | **CBRANCH** | `` | `(ram, 0x6e3a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6e39d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 123 | `0x6e39d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 124 | `0x6e39d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 125 | `0x6e39dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 126 | `0x6e39e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 127 | `0x6e39e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x6e39e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 129 | `0x6e39e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x6e39e8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 131 | `0x6e39f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 132 | `0x6e39f4` | **CBRANCH** | `` | `(ram, 0x6e3a60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6e39f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x6e39f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6e39fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 136 | `0x6e3a00` | **CBRANCH** | `` | `(ram, 0x6e3a60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6e3a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6e3a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fc, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e3a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x6e3a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e3a0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000113, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x6e3a0c` | **CBRANCH** | `` | `(ram, 0x6e3a60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6e3a0c` | **INT_AND** | `(unique, 0x10000113, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 144 | `0x6e3a10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x6e3a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6e3a14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 147 | `0x6e3a18` | **CBRANCH** | `` | `(ram, 0x6e3a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6e3a1c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 149 | `0x6e3a24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 150 | `0x6e3a24` | **CBRANCH** | `` | `(ram, 0x6e3a60, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6e3a28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x6e3a28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e3a2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 154 | `0x6e3a30` | **CBRANCH** | `` | `(ram, 0x6e3a60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6e3a44` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4008, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 156 | `0x6e3a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6e3a50` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4)` | Direct function call |
| 158 | `0x6e3a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6e3a5c` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 160 | `0x6e3a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6e3a60` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x6e3a60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6e3a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6e3a64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x6e3a64` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6e3a64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6e3a68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000114, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 168 | `0x6e3a68` | **CBRANCH** | `` | `(ram, 0x6e3b30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6e3a68` | **INT_AND** | `(unique, 0x10000114, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 170 | `0x6e3a6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x6e3a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6e3a70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 173 | `0x6e3a70` | **CBRANCH** | `` | `(ram, 0x6e3b30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x6e3a74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 175 | `0x6e3a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6e3a78` | **CBRANCH** | `` | `(ram, 0x6e3a8c, 1), (unique, 0x1000013d, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6e3a78` | **BOOL_NEGATE** | `(unique, 0x1000013d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 178 | `0x6e3a7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x6e3a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6e3a80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x6e3a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6e3a84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 183 | `0x6e3a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6e3a88` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 185 | `0x6e3a88` | **CBRANCH** | `` | `(ram, 0x6e3b30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6e3a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x6e3a8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6e3a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e3a90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 190 | `0x6e3a90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6e3a94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x6e3a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e3a98` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 194 | `0x6e3a9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8)` | Load value from memory address |
| 195 | `0x6e3a9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 196 | `0x6e3a9c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6e3a9c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6e3a9c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6e3a9c` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6e3a9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002da, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6e3a9c` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100002f2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6e3a9c` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6e3a9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6e3aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 205 | `0x6e3aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6e3aa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e3aa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x6e3aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6e3aa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x6e3aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6e3aac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 212 | `0x6e3ab0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 213 | `0x6e3ab4` | **CBRANCH** | `` | `(ram, 0x6e3b28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6e3ab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 215 | `0x6e3ab8` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6e3ab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6e3abc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000116, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 218 | `0x6e3abc` | **CBRANCH** | `` | `(ram, 0x6e3b28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6e3abc` | **INT_RIGHT** | `(unique, 0x10000115, 1)` | `(unique, 0x100006d9, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x6e3abc` | **INT_AND** | `(unique, 0x10000116, 1)` | `(unique, 0x10000115, 1), (const, 0x1, 1)` | Bitwise AND |
| 221 | `0x6e3abc` | **CAST** | `(unique, 0x100006d9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 222 | `0x6e3ac8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 223 | `0x6e3acc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 224 | `0x6e3acc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x6e3ad0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 226 | `0x6e3ad8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 227 | `0x6e3ad8` | **CBRANCH** | `` | `(ram, 0x6e3b28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6e3ae0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 229 | `0x6e3ae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6e3ae8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 231 | `0x6e3ae8` | **CBRANCH** | `` | `(ram, 0x6e3b28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6e3aec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x6e3aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6e3af0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x6e3af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6e3af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x6e3af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6e3af8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 239 | `0x6e3afc` | **CBRANCH** | `` | `(ram, 0x6e3b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6e3b00` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 241 | `0x6e3b00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 242 | `0x6e3b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6e3b08` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6e3b08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000035a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x6e3b0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 246 | `0x6e3b0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6e3b10` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 248 | `0x6e3b10` | **CBRANCH** | `` | `(ram, 0x6e3b28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x6e3b14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x6e3b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6e3b18` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x6e3b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6e3b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x6e3b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6e3b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 256 | `0x6e3b20` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6e3b20` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6e3b20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6e3b20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6e3b24` | **CBRANCH** | `` | `(ram, 0x6e3bf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6e3b28` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 262 | `0x6e3b28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6e3b2c` | **BRANCH** | `` | `(ram, 0x6e3bb4, 1)` | Unconditional jump to target address |
| 264 | `0x6e3b30` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 265 | `0x6e3b30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 266 | `0x6e3b30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x6e3b30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6e3b38` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6e3b38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000039a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x6e3b3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 271 | `0x6e3b3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6e3b40` | **CBRANCH** | `` | `(ram, 0x6e3bb0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 273 | `0x6e3b48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 274 | `0x6e3b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6e3b4c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x6e3b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6e3b54` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000699, 8)` | Direct function call |
| 278 | `0x6e3b54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6e3b54` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x6e3b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8), (unique, 0x100006a1, 8)` | Store value to memory address |
| 281 | `0x6e3b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6e3b6c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0x933d80, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6e3b6c` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6e3b6c` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6e3b6c` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6e3b6c` | **CAST** | `(unique, 0x100006a1, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 287 | `0x6e3b70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100006a9, 8)` | Store value to memory address |
| 288 | `0x6e3b70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6e3b70` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6e3b70` | **CAST** | `(unique, 0x100006a9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 291 | `0x6e3b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000605, 8), (const, 0x0, 4)` | Store value to memory address |
| 292 | `0x6e3b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000615, 8), (const, 0x0, 1)` | Store value to memory address |
| 293 | `0x6e3b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6e3b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6e3b74` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6e3b74` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6e3b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060d, 8), (const, 0x0, 4)` | Store value to memory address |
| 298 | `0x6e3b74` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6e3b74` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6e3b74` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6e3b74` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6e3b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061d, 8), (const, 0x0, 1)` | Store value to memory address |
| 303 | `0x6e3b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000625, 8), (const, 0x0, 1)` | Store value to memory address |
| 304 | `0x6e3b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8), (const, 0x0, 5)` | Store value to memory address |
| 305 | `0x6e3b74` | **CAST** | `(unique, 0x100006b1, 8)` | `(unique, 0x1000062d, 8)` | Type cast without changing bit representation |
| 306 | `0x6e3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 307 | `0x6e3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000635, 8), (const, 0xff, 1)` | Store value to memory address |
| 308 | `0x6e3b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6e3b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6e3b78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6e3b78` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6e3b78` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6e3b78` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6e3b78` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6e3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0xff, 1)` | Store value to memory address |
| 316 | `0x6e3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b9, 8), (const, 0xffff, 2)` | Store value to memory address |
| 317 | `0x6e3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0x0, 4)` | Store value to memory address |
| 318 | `0x6e3b78` | **CAST** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000645, 8)` | Type cast without changing bit representation |
| 319 | `0x6e3b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0x0, 2)` | Store value to memory address |
| 320 | `0x6e3b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6e3b7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6e3b7c` | **CAST** | `(unique, 0x100006c1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 323 | `0x6e3b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 324 | `0x6e3b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6e3b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6e3b84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x6e3b84` | **CBRANCH** | `` | `(ram, 0x6e3b90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 328 | `0x6e3b8c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100006c9, 8), (unique, 0x100006d1, 8)` | Direct function call |
| 329 | `0x6e3b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6e3b8c` | **CAST** | `(unique, 0x100006c9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 331 | `0x6e3b8c` | **CAST** | `(unique, 0x100006d1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 332 | `0x6e3b90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6e3b90` | **COPY** | `(unique, 0x10000655, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 334 | `0x6e3ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 335 | `0x6e3ba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6e3ba4` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6e3ba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6e3ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x10000655, 4)` | Store value to memory address |
| 339 | `0x6e3ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 340 | `0x6e3ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6e3ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6e3ba8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6e3ba8` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6e3ba8` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6e3ba8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000412, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6e3bac` | **BRANCH** | `` | `(ram, 0x6e3bc4, 1)` | Unconditional jump to target address |
| 347 | `0x6e3bb0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3ea, 4)` | Direct copy/assignment of a value |
| 348 | `0x6e3bb4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6e3bb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6e3bbc` | **CALL** | `(unique, 0x100006da, 8)` | `(ram, 0x6e34b4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 351 | `0x6e3bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6e3bbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 353 | `0x6e3bc4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6e3bc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6e3bcc` | **CALL** | `` | `(ram, 0x322c50, 8), (register, 0x4008, 8), (const, 0x1, 1)` | Direct function call |
| 356 | `0x6e3bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6e3bd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 358 | `0x6e3bd0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 359 | `0x6e3bd0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 360 | `0x6e3bec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100006e2, 8)` | Return from current function |
| 361 | `0x6e3bec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 362 | `0x6e3bec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 363 | `0x6e3bec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 364 | `0x6e3bec` | **CAST** | `(unique, 0x100006e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 365 | `0x6e3bf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 366 | `0x6e3bf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6e3c04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf70, 8), (register, 0x40a8, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 368 | `0x6e3c04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6e3c08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 370 | `0x6e3c08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6e3c10` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 372 | `0x6e3c14` | **INT_LEFT** | `(unique, 0x1000012d, 1)` | `(register, 0x4000, 1), (const, 0x2, 4)` | Left bit shift |
| 373 | `0x6e3c14` | **INT_AND** | `(unique, 0x10000128, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 374 | `0x6e3c14` | **INT_OR** | `(unique, 0x10000129, 1)` | `(unique, 0x1000012c, 1), (unique, 0x1000012d, 1)` | Bitwise OR |
| 375 | `0x6e3c14` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000128, 1), (unique, 0x10000129, 1)` | Bitwise OR |
| 376 | `0x6e3c14` | **INT_AND** | `(unique, 0x1000012c, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 377 | `0x6e3c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 378 | `0x6e3c18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6e3c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6e3c1c` | **CBRANCH** | `` | `(ram, 0x6e3bb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 381 | `0x6e3c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x6e3c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6e3c24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 384 | `0x6e3c24` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6e3c24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6e3c28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000011f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 387 | `0x6e3c28` | **INT_AND** | `(unique, 0x1000011f, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise AND |
| 388 | `0x6e3c30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x6e3c30` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 390 | `0x6e3c30` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2bf, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar11 | (register, 0x4000, 8) | ? | — | 468 | 3366 | 2898 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 761 | 3468 | 2707 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 760 | 3468 | 2708 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 187 | 3468 | 3281 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 449 | 3362 | 2913 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 608 | 1793 | 1185 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 539 | 3371 | 2832 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 583 | 3379 | 2796 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 281 | 338 | 57 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 84 | 3324 | 3240 |
| fVar14 | (register, 0x5020, 4) | ? | — | 289 | 304 | 15 |
| fVar14 | (register, 0x5020, 4) | ? | — | 459 | 501 | 42 |
| fVar14 | (register, 0x5100, 4) | ? | — | 142 | 289 | 147 |
| fVar15 | (register, 0x5040, 4) | ? | — | 299 | 306 | 7 |
| fVar15 | (register, 0x5120, 4) | ? | — | 154 | 299 | 145 |
| fVar16 | (register, 0x5000, 4) | ? | — | 284 | 294 | 10 |
| fVar16 | (register, 0x5000, 4) | ? | — | 453 | 506 | 53 |
| fVar16 | (register, 0x5140, 4) | ? | — | 148 | 284 | 136 |
| fVar17 | (register, 0x5160, 4) | ? | — | 172 | 299 | 127 |
| fVar18 | (register, 0x5180, 4) | ? | — | 160 | 289 | 129 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1060 | 3333 | 2273 |
| pCVar4 | (unique, 0x10000659, 8) | ? | — | 1060 | 3487 | 2427 |
| pCVar4 | (unique, 0x10000661, 8) | ? | — | 1060 | 3488 | 2428 |
| uVar5 | (unique, 0x10000655, 4) | ? | — | 753 | 3486 | 2733 |
| bVar6 | (register, 0x4000, 1) | ? | — | 178 | 183 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 272 | 277 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 426 | 3250 | 2824 |
| bVar6 | (register, 0x4000, 1) | ? | — | 437 | 440 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 682 | 687 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 574 | 577 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 613 | 644 | 31 |
| BVar7 | (register, 0x4000, 1) | ? | — | 531 | 534 | 3 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 660 | 2872 | 2212 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 541 | 2860 | 2319 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 585 | 2860 | 2275 |
| iVar8 | (register, 0x4000, 4) | ? | — | 608 | 613 | 5 |
| iVar8 | (register, 0x4008, 4) | ? | — | 604 | 2872 | 2268 |
| iVar8 | (register, 0x4008, 4) | ? | — | 2868 | 2872 | 4 |
| iVar8 | (register, 0x4008, 4) | ? | — | 2869 | 2872 | 3 |
| iVar8 | (register, 0x4008, 4) | ? | — | 2871 | 2872 | 1 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1666 | 2872 | 1206 |
| iVar8 | (register, 0x4040, 4) | ? | — | 592 | 2860 | 2268 |
| pCVar9 | (unique, 0x100005fc, 8) | ? | — | 269 | 3466 | 3197 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 42 | 3319 | 3277 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 412 | 3353 | 2941 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 608 | 1508 | 900 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 537 | 3370 | 2833 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 581 | 3378 | 2797 |
| pCVar9 | (register, 0x40a8, 8) | ? | — | 758 | 3466 | 2708 |
| pCVar9 | (register, 0x40a8, 8) | ? | — | 185 | 3466 | 3281 |
| pCVar9 | (register, 0x40b0, 8) | ? | — | 692 | 3501 | 2809 |
| this_00 | (register, 0x4000, 8) | ? | — | 200 | 1796 | 1596 |
| this_00 | (register, 0x4000, 8) | ? | — | 1796 | 3504 | 1708 |
| this_00 | (register, 0x4000, 8) | ? | — | 690 | 3495 | 2805 |
| this_00 | (register, 0x40a8, 8) | ? | — | 217 | 1796 | 1579 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 82 | 3323 | 3241 |
| pPed | (register, 0x4008, 8) | ? | — | 216 | 3383 | 3167 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 3424 | 3492 | 68 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 2788 | 2796 | 8 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1062 | 3328 | 2266 |
| pCVar3 | (unique, 0x10000669, 8) | ? | — | 1062 | 3489 | 2427 |
| pCVar3 | (unique, 0x10000671, 8) | ? | — | 1062 | 3490 | 2428 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 166 | 284 | 118 |
| this | (register, 0x4000, 8) | ? | — | 604 | 3402 | 2798 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillPedOnFoot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar11 | CVehicle * | (register, 0x4000, 8) |
| pCVar9 | CPed * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedOnFoot * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar11 | (register, 0x4040, 8) | 0x6e39b4 | INT_NOTEQUAL@0x6e39b4 |
| pCVar11 | (register, 0x40a8, 8) | 0x6e3b20 | CALL@0x6e3bf4, CALL@0x6e3c04 |
| pCVar4 | (unique, 0x3b500, 8) | 0x6e393c | PTRSUB@0x6e3948, PTRSUB@0x6e3948, PTRSUB@0x6e394c |
| iVar8 | (register, 0x4008, 4) | 0x6e3bb4 | CALL@0x6e3bbc |
| iVar8 | (register, 0x4040, 4) | 0x6e3b20 | INT_NOTEQUAL@0x6e3b20 |
| pCVar9 | (unique, 0x100005fc, 8) | 0x6e39b4 | INT_NOTEQUAL@0x6e39b8, PTRSUB@0x6e3a04 |
| pCVar9 | (register, 0x4008, 8) | 0x6e3b20 | CALL@0x6e3bf4 |
| this_00 | (register, 0x40a8, 8) | 0x6e3bc4 | COPY@0x6e3bd0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6e3930 | PTRSUB@0x6e3940, PTRSUB@0x6e3940, PTRSUB@0x6e3944 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 215

## Decompiler AST

Nodes: 830 | Edges: 829

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e38c8 | — |
| block_1 | BlockNode | B1 | 0x6e3994 | — |
| block_2 | BlockNode | B2 | 0x6e3904 | — |
| block_3 | BlockNode | B3 | 0x6e3910 | — |
| block_4 | BlockNode | B4 | 0x6e3918 | — |
| block_5 | BlockNode | B5 | 0x6e3930 | — |
| block_6 | BlockNode | B6 | 0x6e3930 | — |
| block_7 | BlockNode | B7 | 0x6e393c | — |
| block_8 | BlockNode | B8 | 0x6e393c | — |
| block_9 | BlockNode | B9 | 0x6e39ac | — |
| block_10 | BlockNode | B10 | 0x6e3958 | — |
| block_11 | BlockNode | B11 | 0x6e39b4 | — |
| block_12 | BlockNode | B12 | 0x6e3964 | — |
| block_13 | BlockNode | B13 | 0x6e396c | — |
| block_14 | BlockNode | B14 | 0x6e39b8 | — |
| block_15 | BlockNode | B15 | 0x6e39bc | — |
| block_16 | BlockNode | B16 | 0x6e39c4 | — |
| block_17 | BlockNode | B17 | 0x6e39d0 | — |
| block_18 | BlockNode | B18 | 0x6e39f8 | — |
| block_19 | BlockNode | B19 | 0x6e3a04 | — |
| block_20 | BlockNode | B20 | 0x6e3a10 | — |
| block_21 | BlockNode | B21 | 0x6e3a1c | — |
| block_22 | BlockNode | B22 | 0x6e3a28 | — |
| block_23 | BlockNode | B23 | 0x6e3a34 | — |
| block_24 | BlockNode | B24 | 0x6e3a60 | — |
| block_25 | BlockNode | B25 | 0x6e3a6c | — |
| block_26 | BlockNode | B26 | 0x6e3a74 | — |
| block_27 | BlockNode | B27 | 0x6e3a7c | — |
| block_28 | BlockNode | B28 | 0x6e3b30 | — |
| block_29 | BlockNode | B29 | 0x6e3b44 | — |
| block_30 | BlockNode | B30 | 0x6e3b88 | — |
| block_31 | BlockNode | B31 | 0x6e3b90 | — |
| block_32 | BlockNode | B32 | 0x6e3bb0 | — |
| block_33 | BlockNode | B33 | 0x6e3a8c | — |
| block_34 | BlockNode | B34 | 0x6e3ab8 | — |
| block_35 | BlockNode | B35 | 0x6e3ac0 | — |
| block_36 | BlockNode | B36 | 0x6e3adc | — |
| block_37 | BlockNode | B37 | 0x6e3aec | — |
| block_38 | BlockNode | B38 | 0x6e3b00 | — |
| block_39 | BlockNode | B39 | 0x6e3b14 | — |
| block_40 | BlockNode | B40 | 0x6e3b20 | — |
| block_41 | BlockNode | B41 | 0x6e3bf0 | — |
| block_42 | BlockNode | B42 | 0x6e3c20 | — |
| block_43 | BlockNode | B43 | 0x6e3c30 | — |
| block_44 | BlockNode | B44 | 0x6e3b28 | — |
| block_45 | BlockNode | B45 | 0x6e3bb4 | — |
| block_46 | BlockNode | B46 | 0x6e3bc4 | — |
| stmt_0 | StmtNode | load | 0x6e38e8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e38e8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6e38ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e38ec | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e38f4 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf9, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e38f8 | 5 |
| expr_11 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6e38fc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e38fc | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e38fc | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e3900 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6e3900 | 10 |
| expr_21 | ExprNode | None (ram, 0x6e3994, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6e3904 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e3904 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e390c | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6e390c | 14 |
| expr_29 | ExprNode | None (ram, 0x6e3918, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e3910 | 15 |
| expr_31 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0xc, 1) | — | — |
| stmt_32 | StmtNode | store | 0x6e3914 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e3914 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e3914 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6e3918 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e3918 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e3918 | 21 |
| expr_43 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e3918 | 22 |
| expr_45 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e3918 | 23 |
| expr_47 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x1000044a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e3918 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000054a, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6e391c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e391c | 26 |
| expr_53 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e391c | 27 |
| expr_55 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e391c | 28 |
| expr_57 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x1000045a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e391c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000055a, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e3920 | 30 |
| expr_61 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e3920 | 31 |
| expr_63 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e3920 | 32 |
| expr_65 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e3920 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000056a, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e3924 | 34 |
| expr_69 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e3924 | 35 |
| expr_71 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e3924 | 36 |
| expr_73 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e3924 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000057a, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e3928 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e392c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6e3930 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e3930 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000669, 8), (unique, 0x10000671, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e3930 | 42 |
| expr_85 | ExprNode | (unique, 0x10000669, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e3930 | 43 |
| expr_87 | ExprNode | (unique, 0x10000671, 8) (unique, 0x10000689, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e3930 | 44 |
| expr_89 | ExprNode | (unique, 0x10000689, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e3934 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e3938 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6e393c | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e393c | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000659, 8), (unique, 0x10000661, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e393c | 49 |
| expr_99 | ExprNode | (unique, 0x10000659, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e393c | 50 |
| expr_101 | ExprNode | (unique, 0x10000661, 8) (unique, 0x10000691, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e393c | 51 |
| expr_103 | ExprNode | (unique, 0x10000691, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6e3940 | 52 |
| expr_105 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1000058a, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6e3940 | 53 |
| expr_107 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e3940 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e3940 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e3940 | 56 |
| expr_113 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e3940 | 57 |
| expr_115 | ExprNode | (unique, 0x10000492, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e3940 | 58 |
| expr_117 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e3940 | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000492, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6e3944 | 60 |
| expr_121 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e3944 | 61 |
| expr_123 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e3944 | 62 |
| expr_125 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e3944 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a2, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6e3948 | 64 |
| expr_129 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x100005a2, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6e3948 | 65 |
| expr_131 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e3948 | 66 |
| expr_133 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e3948 | 67 |
| expr_135 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e3948 | 68 |
| expr_137 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e3948 | 69 |
| expr_139 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e3948 | 70 |
| expr_141 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x100004b2, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e3948 | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004ba, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6e394c | 72 |
| expr_145 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e394c | 73 |
| expr_147 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e394c | 74 |
| expr_149 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e394c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ca, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6e3950 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e3950 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x6e3954 | 78 |
| expr_157 | ExprNode | None (ram, 0x6e39ac, 1), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6e3958 | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e3958 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6e395c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e395c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6e3964 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e3964 | 84 |
| expr_169 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e3964 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022a, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e3968 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000112, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x6e3968 | 87 |
| expr_175 | ExprNode | None (ram, 0x6e39b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e3968 | 88 |
| expr_177 | ExprNode | (unique, 0x10000112, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | call | 0x6e3970 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e3970 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_182 | StmtNode | load | 0x6e3974 | 91 |
| expr_183 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e3974 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6e398c | 93 |
| expr_187 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_188 | StmtNode | assignment | 0x6e398c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6e3990 | 95 |
| expr_191 | ExprNode | None (ram, 0x6e3bc4, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e3994 | 96 |
| expr_193 | ExprNode | (unique, 0x10000242, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e3994 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000242, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6e3998 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000679, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e3998 | 99 |
| expr_199 | ExprNode | (unique, 0x10000679, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e39a0 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6e39a4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000681, 8), (register, 0x4048, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e39a4 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x307, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e39a4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000681, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e39ac | 104 |
| expr_209 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6e39b0 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e39b0 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e39b4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000604, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6e39b4 | 108 |
| expr_217 | ExprNode | None (ram, 0x6e3964, 1), (unique, 0x10000604, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e39b4 | 109 |
| expr_219 | ExprNode | (unique, 0x100005fc, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e39b4 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e39b8 | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (unique, 0x100005fc, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x6e39b8 | 112 |
| expr_225 | ExprNode | None (ram, 0x6e3a60, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | call | 0x6e39bc | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (ram, 0x328080, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e39bc | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x110, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6e39c0 | 115 |
| expr_231 | ExprNode | None (ram, 0x6e3a04, 1), (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | load | 0x6e39c4 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e39c4 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6e39c8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e39c8 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6d8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e39cc | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6e39cc | 121 |
| expr_243 | ExprNode | None (ram, 0x6e3a60, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e39d0 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x51a0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e39d4 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5180, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e39d8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e39dc | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5160, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e39e0 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e39e0 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e39e4 | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e39e4 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e39e8 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e39f0 | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6e39f4 | 132 |
| expr_265 | ExprNode | None (ram, 0x6e3a60, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | load | 0x6e39f8 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e39f8 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e39fc | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x6e3a00 | 136 |
| expr_273 | ExprNode | None (ram, 0x6e3a60, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x6e3a04 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e3a04 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005fc, 8), (const, 0x540, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6e3a08 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e3a08 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e3a0c | 141 |
| expr_283 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000113, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x6e3a0c | 142 |
| expr_285 | ExprNode | None (ram, 0x6e3a60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e3a0c | 143 |
| expr_287 | ExprNode | (unique, 0x10000113, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | load | 0x6e3a10 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e3a10 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e3a14 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x6e3a18 | 147 |
| expr_295 | ExprNode | None (ram, 0x6e3a28, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e3a1c | 148 |
| expr_297 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e3a24 | 149 |
| expr_299 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6e3a24 | 150 |
| expr_301 | ExprNode | None (ram, 0x6e3a60, 1), (unique, 0x1d00, 1) | — | — |
| stmt_302 | StmtNode | load | 0x6e3a28 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e3a28 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e3a2c | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x6e3a30 | 154 |
| expr_309 | ExprNode | None (ram, 0x6e3a60, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | call | 0x6e3a44 | 155 |
| expr_311 | ExprNode | None (ram, 0x324800, 8), (register, 0x4008, 8), (const, 0x16, 4), (const, 0x3... | — | — |
| stmt_312 | StmtNode | assignment | 0x6e3a44 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x192, 4) | — | — |
| stmt_314 | StmtNode | call | 0x6e3a50 | 157 |
| expr_315 | ExprNode | None (ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e3a50 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x196, 4) | — | — |
| stmt_318 | StmtNode | call | 0x6e3a5c | 159 |
| expr_319 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e3a5c | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19a, 4) | — | — |
| stmt_322 | StmtNode | load | 0x6e3a60 | 161 |
| expr_323 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e3a60 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_326 | StmtNode | assignment | 0x6e3a60 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6e3a64 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e3a64 | 165 |
| expr_331 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e3a64 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029a, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e3a68 | 167 |
| expr_335 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000114, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x6e3a68 | 168 |
| expr_337 | ExprNode | None (ram, 0x6e3b30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e3a68 | 169 |
| expr_339 | ExprNode | (unique, 0x10000114, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | load | 0x6e3a6c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e3a6c | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e3a70 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x6e3a70 | 173 |
| expr_347 | ExprNode | None (ram, 0x6e3b30, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | call | 0x6e3a74 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_350 | StmtNode | assignment | 0x6e3a74 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1aa, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x6e3a78 | 176 |
| expr_353 | ExprNode | None (ram, 0x6e3a8c, 1), (unique, 0x1000013d, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e3a78 | 177 |
| expr_355 | ExprNode | (unique, 0x1000013d, 1) (register, 0x4000, 1) | — | — |
| stmt_356 | StmtNode | load | 0x6e3a7c | 178 |
| expr_357 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e3a7c | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | load | 0x6e3a80 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e3a80 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_364 | StmtNode | call | 0x6e3a84 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_366 | StmtNode | assignment | 0x6e3a84 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e3a88 | 184 |
| expr_369 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x6e3a88 | 185 |
| expr_371 | ExprNode | None (ram, 0x6e3b30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_372 | StmtNode | load | 0x6e3a8c | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e3a8c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e3a8c | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6e3a90 | 189 |
| expr_379 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e3a90 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | load | 0x6e3a94 | 191 |
| expr_383 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e3a94 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e3a98 | 193 |
| expr_387 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_388 | StmtNode | load | 0x6e3a9c | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004f2, 8) | — | — |
| stmt_390 | StmtNode | load | 0x6e3a9c | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e3a9c | 196 |
| expr_393 | ExprNode | (unique, 0x100002da, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e3a9c | 197 |
| expr_395 | ExprNode | (unique, 0x100002ea, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e3a9c | 198 |
| expr_397 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e3a9c | 199 |
| expr_399 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e3a9c | 200 |
| expr_401 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002da, 8), (const, 0x68, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e3a9c | 201 |
| expr_403 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100002f2, 8), (const, 0x68, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e3a9c | 202 |
| expr_405 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x10000502, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6e3a9c | 203 |
| expr_407 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005ba, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | store | 0x6e3aa0 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e3aa0 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e3aa0 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | load | 0x6e3aa4 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e3aa4 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_418 | StmtNode | load | 0x6e3aa8 | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e3aa8 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e3aac | 211 |
| expr_423 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e3ab0 | 212 |
| expr_425 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x6e3ab4 | 213 |
| expr_427 | ExprNode | None (ram, 0x6e3b28, 1), (register, 0x105, 1) | — | — |
| stmt_428 | StmtNode | load | 0x6e3ab8 | 214 |
| expr_429 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e3ab8 | 215 |
| expr_431 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e3ab8 | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031a, 8), (const, 0x2, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e3abc | 217 |
| expr_435 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000116, 1), (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x6e3abc | 218 |
| expr_437 | ExprNode | None (ram, 0x6e3b28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e3abc | 219 |
| expr_439 | ExprNode | (unique, 0x10000115, 1) (unique, 0x100006d9, 1), (const, 0x5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e3abc | 220 |
| expr_441 | ExprNode | (unique, 0x10000116, 1) (unique, 0x10000115, 1), (const, 0x1, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e3abc | 221 |
| expr_443 | ExprNode | (unique, 0x100006d9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e3ac8 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6e3acc | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6e3acc | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6e3ad0 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e38e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e38e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6e38ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6e38ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6e38f4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf9, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf9, 1) | inferred |
| 5 | 0x6e38f8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 6 | 0x6e38fc | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 7 | 0x6e38fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 8 | 0x6e38fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6e3900 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6e3900 | if ((unique, 0x31600, 1)) goto (ram, 0x6e3994, 1) |  | (ram, 0x6e3994, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x6e3904 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6e3904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 13 | 0x6e390c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x6e390c | if ((unique, 0x2800, 1)) goto (ram, 0x6e3918, 1) |  | (ram, 0x6e3918, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x6e3910 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0xc, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0xc, 1) | inferred |
| 16 | 0x6e3914 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 17 | 0x6e3914 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 18 | 0x6e3914 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6e3918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6e3918 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 21 | 0x6e3918 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6e3918 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e3918 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6e3918 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054a, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6e391c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6e391c | (unique, 0x1000018a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6e391c | (unique, 0x1000045a, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6e391c | (unique, 0x1000055a, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6e391c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055a, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6e3920 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6e3920 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6e3920 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e3920 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000056a, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6e3924 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6e3924 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6e3924 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6e3924 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000057a, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6e3928 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6e392c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 40 | 0x6e3930 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6e3930 | (unique, 0x3b500, 8) = phi((unique, 0x10000669, 8), (unique, 0x10000671, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000669, 8), (unique, 0x10000671, 8) | inferred |
| 42 | 0x6e3930 | (unique, 0x10000669, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000669, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x6e3930 | (unique, 0x10000671, 8) = copy((unique, 0x10000689, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000689, 8) | inferred |
| 44 | 0x6e3930 | (unique, 0x10000689, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000689, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6e3934 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 46 | 0x6e3938 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6e393c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6e393c | (unique, 0x3b500, 8) = phi((unique, 0x10000659, 8), (unique, 0x10000661, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000659, 8), (unique, 0x10000661, 8) | inferred |
| 49 | 0x6e393c | (unique, 0x10000659, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000659, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6e393c | (unique, 0x10000661, 8) = copy((unique, 0x10000691, 8)) | (unique, 0x10000661, 8) | (unique, 0x10000691, 8) | inferred |
| 51 | 0x6e393c | (unique, 0x10000691, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000691, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x6e3940 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000058a, 8) | exact |
| 53 | 0x6e3940 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x6e3940 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6e3940 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6e3940 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e3940 | (unique, 0x10000492, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6e3940 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6e3940 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000492, 8), (const, 0x4, 8) | inferred |
| 60 | 0x6e3944 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x6e3944 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6e3944 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e3944 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a2, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6e3948 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x100005a2, 8) | exact |
| 65 | 0x6e3948 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x6e3948 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6e3948 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6e3948 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6e3948 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6e3948 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x100004b2, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6e3948 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ba, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6e394c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6e394c | (unique, 0x1000020a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e394c | (unique, 0x100004ca, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e394c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ca, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6e3950 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x6e3950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 78 | 0x6e3954 | if ((register, 0x4000, 1)) goto (ram, 0x6e39ac, 1) |  | (ram, 0x6e39ac, 1), (register, 0x4000, 1) | inferred |
| 79 | 0x6e3958 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x6e3958 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 81 | 0x6e395c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6e395c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 83 | 0x6e3964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x6e3964 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 85 | 0x6e3964 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022a, 8), (const, 0x1, 8) | inferred |
| 86 | 0x6e3968 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000112, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000112, 1), (const, 0x0, 1) | inferred |
| 87 | 0x6e3968 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e39b8, 1) |  | (ram, 0x6e39b8, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x6e3968 | (unique, 0x10000112, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000112, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 89 | 0x6e3970 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 90 | 0x6e3970 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 91 | 0x6e3974 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x6e3974 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 93 | 0x6e398c | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 94 | 0x6e398c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 95 | 0x6e3990 | branch((ram, 0x6e3bc4, 1)) |  | (ram, 0x6e3bc4, 1) | inferred |
| 96 | 0x6e3994 | (unique, 0x10000242, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000242, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 97 | 0x6e3994 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000242, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6e3998 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000679, 8) | exact |
| 99 | 0x6e3998 | (unique, 0x10000679, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000679, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x6e39a0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | inferred |
| 101 | 0x6e39a4 | *((unique, 0x10000681, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000681, 8), (register, 0x4048, 8) | exact |
| 102 | 0x6e39a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x307, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x307, 4) | inferred |
| 103 | 0x6e39a4 | (unique, 0x10000681, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000681, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x6e39ac | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x6e39b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x6e39b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 107 | 0x6e39b4 | (unique, 0x10000604, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000604, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6e39b4 | if ((unique, 0x10000604, 1)) goto (ram, 0x6e3964, 1) |  | (ram, 0x6e3964, 1), (unique, 0x10000604, 1) | inferred |
| 109 | 0x6e39b4 | (unique, 0x100005fc, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x100005fc, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 110 | 0x6e39b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 111 | 0x6e39b8 | (unique, 0x31600, 1) = int_notequal((unique, 0x100005fc, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100005fc, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6e39b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e3a60, 1) |  | (ram, 0x6e3a60, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x6e39bc | (register, 0x4000, 1) = (ram, 0x328080, 8)() | (register, 0x4000, 1) | (ram, 0x328080, 8) | inferred |
| 114 | 0x6e39bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x110, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x110, 4) | inferred |
| 115 | 0x6e39c0 | if ((register, 0x4000, 1)) goto (ram, 0x6e3a04, 1) |  | (ram, 0x6e3a04, 1), (register, 0x4000, 1) | inferred |
| 116 | 0x6e39c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x6e39c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 118 | 0x6e39c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x6e39c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6d8, 8) | inferred |
| 120 | 0x6e39cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6e39cc | if ((unique, 0x31600, 1)) goto (ram, 0x6e3a60, 1) |  | (ram, 0x6e3a60, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x6e39d0 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x51a0, 4) | inferred |
| 123 | 0x6e39d4 | (register, 0x5020, 4) = float_sub((register, 0x5100, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5180, 4) | inferred |
| 124 | 0x6e39d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x6e39dc | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 126 | 0x6e39e0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x6e39e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x6e39e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 129 | 0x6e39e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x6e39e8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x6e39f0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 132 | 0x6e39f4 | if ((register, 0x100, 1)) goto (ram, 0x6e3a60, 1) |  | (ram, 0x6e3a60, 1), (register, 0x100, 1) | inferred |
| 133 | 0x6e39f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x6e39f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 135 | 0x6e39fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 136 | 0x6e3a00 | if ((register, 0x108, 1)) goto (ram, 0x6e3a60, 1) |  | (ram, 0x6e3a60, 1), (register, 0x108, 1) | inferred |
| 137 | 0x6e3a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6e3a04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100005fc, 8), (const, 0x540, 8) | inferred |
| 139 | 0x6e3a08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x6e3a08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 141 | 0x6e3a0c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000113, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000113, 1), (const, 0x0, 1) | inferred |
| 142 | 0x6e3a0c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3a60, 1) |  | (ram, 0x6e3a60, 1), (unique, 0x30c00, 1) | inferred |
| 143 | 0x6e3a0c | (unique, 0x10000113, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000113, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 144 | 0x6e3a10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x6e3a10 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 146 | 0x6e3a14 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 147 | 0x6e3a18 | if ((register, 0x108, 1)) goto (ram, 0x6e3a28, 1) |  | (ram, 0x6e3a28, 1), (register, 0x108, 1) | inferred |
| 148 | 0x6e3a1c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 149 | 0x6e3a24 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 150 | 0x6e3a24 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e3a60, 1) |  | (ram, 0x6e3a60, 1), (unique, 0x1d00, 1) | inferred |
| 151 | 0x6e3a28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x6e3a28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 153 | 0x6e3a2c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 154 | 0x6e3a30 | if ((register, 0x108, 1)) goto (ram, 0x6e3a60, 1) |  | (ram, 0x6e3a60, 1), (register, 0x108, 1) | inferred |
| 155 | 0x6e3a44 | (ram, 0x324800, 8)((register, 0x4008, 8), (const, 0x16, 4), (const, 0x3e8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (register, 0x4008, 8), (const, 0x16, 4), (const... | inferred |
| 156 | 0x6e3a44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x192, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x192, 4) | inferred |
| 157 | 0x6e3a50 | (ram, 0x320d90, 8)((register, 0x4008, 8), (const, 0x16, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4) | inferred |
| 158 | 0x6e3a50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x196, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x196, 4) | inferred |
| 159 | 0x6e3a5c | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 160 | 0x6e3a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 161 | 0x6e3a60 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x6e3a60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 163 | 0x6e3a60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 164 | 0x6e3a64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x6e3a64 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000029a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 166 | 0x6e3a64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029a, 8), (const, 0x1, 8) | inferred |
| 167 | 0x6e3a68 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000114, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000114, 1), (const, 0x0, 1) | inferred |
| 168 | 0x6e3a68 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3b30, 1) |  | (ram, 0x6e3b30, 1), (unique, 0x30c00, 1) | inferred |
| 169 | 0x6e3a68 | (unique, 0x10000114, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000114, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 170 | 0x6e3a6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x6e3a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 172 | 0x6e3a70 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6e3a70 | if ((unique, 0x31600, 1)) goto (ram, 0x6e3b30, 1) |  | (ram, 0x6e3b30, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x6e3a74 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 175 | 0x6e3a74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1aa, 4) | inferred |
| 176 | 0x6e3a78 | if ((unique, 0x1000013d, 1)) goto (ram, 0x6e3a8c, 1) |  | (ram, 0x6e3a8c, 1), (unique, 0x1000013d, 1) | inferred |
| 177 | 0x6e3a78 | (unique, 0x1000013d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000013d, 1) | (register, 0x4000, 1) | inferred |
| 178 | 0x6e3a7c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x6e3a7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 180 | 0x6e3a80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x6e3a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 182 | 0x6e3a84 | (register, 0x4000, 1) = (ram, 0x330a20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 183 | 0x6e3a84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b5, 4) | inferred |
| 184 | 0x6e3a88 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 185 | 0x6e3a88 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3b30, 1) |  | (ram, 0x6e3b30, 1), (unique, 0x30c00, 1) | inferred |
| 186 | 0x6e3a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x6e3a8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 188 | 0x6e3a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 189 | 0x6e3a90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 190 | 0x6e3a90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 191 | 0x6e3a94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x6e3a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 193 | 0x6e3a98 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 194 | 0x6e3a9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004f2, 8) | exact |
| 195 | 0x6e3a9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 196 | 0x6e3a9c | (unique, 0x100002da, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6e3a9c | (unique, 0x100002ea, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6e3a9c | (unique, 0x100002f2, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6e3a9c | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6e3a9c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002da, 8), (const, 0x68, 8) | inferred |
| 201 | 0x6e3a9c | (unique, 0x10000502, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x68, 8)) | (unique, 0x10000502, 8) | (unique, 0x100002f2, 8), (const, 0x68, 8) | inferred |
| 202 | 0x6e3a9c | (unique, 0x100005ba, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x10000502, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6e3a9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005ba, 8), (const, 0x4, 8) | inferred |
| 204 | 0x6e3aa0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 205 | 0x6e3aa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d2, 4) | inferred |
| 206 | 0x6e3aa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 207 | 0x6e3aa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x6e3aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 209 | 0x6e3aa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x6e3aa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 211 | 0x6e3aac | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 212 | 0x6e3ab0 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 213 | 0x6e3ab4 | if ((register, 0x105, 1)) goto (ram, 0x6e3b28, 1) |  | (ram, 0x6e3b28, 1), (register, 0x105, 1) | inferred |
| 214 | 0x6e3ab8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 215 | 0x6e3ab8 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000031a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 216 | 0x6e3ab8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031a, 8), (const, 0x2, 8) | inferred |
| 217 | 0x6e3abc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000116, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000116, 1), (const, 0x0, 1) | inferred |
| 218 | 0x6e3abc | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3b28, 1) |  | (ram, 0x6e3b28, 1), (unique, 0x30c00, 1) | inferred |
| 219 | 0x6e3abc | (unique, 0x10000115, 1) = int_right((unique, 0x100006d9, 1), (const, 0x5, 4)) | (unique, 0x10000115, 1) | (unique, 0x100006d9, 1), (const, 0x5, 4) | inferred |
| 220 | 0x6e3abc | (unique, 0x10000116, 1) = int_and((unique, 0x10000115, 1), (const, 0x1, 1)) | (unique, 0x10000116, 1) | (unique, 0x10000115, 1), (const, 0x1, 1) | inferred |
| 221 | 0x6e3abc | (unique, 0x100006d9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006d9, 1) | (unique, 0x4a100, 1) | inferred |
| 222 | 0x6e3ac8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x6e3acc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x6e3acc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x6e3ad0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x6e3ad8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 227 | 0x6e3ad8 | if ((unique, 0x2800, 1)) goto (ram, 0x6e3b28, 1) |  | (ram, 0x6e3b28, 1), (unique, 0x2800, 1) | inferred |
| 228 | 0x6e3ae0 | (register, 0x4000, 1) = (ram, 0x32e4f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 229 | 0x6e3ae0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x213, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x213, 4) | inferred |
| 230 | 0x6e3ae8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 231 | 0x6e3ae8 | if ((unique, 0x31500, 1)) goto (ram, 0x6e3b28, 1) |  | (ram, 0x6e3b28, 1), (unique, 0x31500, 1) | inferred |
| 232 | 0x6e3aec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x6e3aec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 234 | 0x6e3af0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x6e3af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 236 | 0x6e3af4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x6e3af4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x734, 8) | inferred |
| 238 | 0x6e3af8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 239 | 0x6e3afc | if ((register, 0x108, 1)) goto (ram, 0x6e3b20, 1) |  | (ram, 0x6e3b20, 1), (register, 0x108, 1) | inferred |
| 240 | 0x6e3b00 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 241 | 0x6e3b00 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 242 | 0x6e3b00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 243 | 0x6e3b08 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000035a, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 244 | 0x6e3b08 | (unique, 0x23700, 8) = ptradd((unique, 0x1000035a, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035a, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 245 | 0x6e3b0c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 246 | 0x6e3b0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23e, 4) | inferred |
| 247 | 0x6e3b10 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 248 | 0x6e3b10 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e3b28, 1) |  | (ram, 0x6e3b28, 1), (unique, 0x30c00, 1) | inferred |
| 249 | 0x6e3b14 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x6e3b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 251 | 0x6e3b18 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x6e3b18 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 253 | 0x6e3b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x6e3b1c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x734, 8) | inferred |
| 255 | 0x6e3b20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 256 | 0x6e3b20 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 257 | 0x6e3b20 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 258 | 0x6e3b20 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 259 | 0x6e3b20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 260 | 0x6e3b24 | if ((register, 0x108, 1)) goto (ram, 0x6e3bf0, 1) |  | (ram, 0x6e3bf0, 1), (register, 0x108, 1) | inferred |
| 261 | 0x6e3b28 | (register, 0x4008, 4) = copy((const, 0x3eb, 4)) | (register, 0x4008, 4) | (const, 0x3eb, 4) | inferred |
| 262 | 0x6e3b28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 263 | 0x6e3b2c | branch((ram, 0x6e3bb4, 1)) |  | (ram, 0x6e3bb4, 1) | inferred |
| 264 | 0x6e3b30 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 265 | 0x6e3b30 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 266 | 0x6e3b30 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 267 | 0x6e3b30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 268 | 0x6e3b38 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000039a, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 269 | 0x6e3b38 | (unique, 0x23700, 8) = ptradd((unique, 0x1000039a, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039a, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 270 | 0x6e3b3c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x6e3b3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2aa, 4) | inferred |
| 272 | 0x6e3b40 | if ((register, 0x4000, 1)) goto (ram, 0x6e3bb0, 1) |  | (ram, 0x6e3bb0, 1), (register, 0x4000, 1) | inferred |
| 273 | 0x6e3b48 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 274 | 0x6e3b48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b2, 4) | inferred |
| 275 | 0x6e3b4c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x6e3b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 277 | 0x6e3b54 | (ram, 0x329ba0, 8)((unique, 0x10000699, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000699, 8) | inferred |
| 278 | 0x6e3b54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b7, 4) | inferred |
| 279 | 0x6e3b54 | (unique, 0x10000699, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000699, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 280 | 0x6e3b6c | *((unique, 0x100005ca, 8)) = (unique, 0x100006a1, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ca, 8), (unique, 0x100006a1, 8) | exact |
| 281 | 0x6e3b6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c5, 4) | inferred |
| 282 | 0x6e3b6c | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0x933d80, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0x933d80, 8) | inferred |
| 283 | 0x6e3b6c | (unique, 0x100003b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6e3b6c | (unique, 0x1000052a, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6e3b6c | (unique, 0x100005ca, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6e3b6c | (unique, 0x100006a1, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x100006a1, 8) | (unique, 0x1000014a, 8) | inferred |
| 287 | 0x6e3b70 | *((register, 0x4008, 8)) = (unique, 0x100006a9, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100006a9, 8) | exact |
| 288 | 0x6e3b70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c8, 4) | inferred |
| 289 | 0x6e3b70 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 290 | 0x6e3b70 | (unique, 0x100006a9, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100006a9, 8) | (register, 0x40b0, 8) | inferred |
| 291 | 0x6e3b74 | *((unique, 0x10000605, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000605, 8), (const, 0x0, 4) | exact |
| 292 | 0x6e3b74 | *((unique, 0x10000615, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000615, 8), (const, 0x0, 1) | exact |
| 293 | 0x6e3b74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ce, 4) | inferred |
| 294 | 0x6e3b74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d0, 4) | inferred |
| 295 | 0x6e3b74 | (unique, 0x10000605, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000605, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 296 | 0x6e3b74 | (unique, 0x1000060d, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000060d, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 297 | 0x6e3b74 | *((unique, 0x1000060d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060d, 8), (const, 0x0, 4) | exact |
| 298 | 0x6e3b74 | (unique, 0x10000615, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000615, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 299 | 0x6e3b74 | (unique, 0x1000061d, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x1000061d, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 300 | 0x6e3b74 | (unique, 0x10000625, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x10000625, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 301 | 0x6e3b74 | (unique, 0x1000062d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0x1000062d, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 302 | 0x6e3b74 | *((unique, 0x1000061d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000061d, 8), (const, 0x0, 1) | exact |
| 303 | 0x6e3b74 | *((unique, 0x10000625, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000625, 8), (const, 0x0, 1) | exact |
| 304 | 0x6e3b74 | *((unique, 0x100006b1, 8)) = (const, 0x0, 5) |  | (const, 0x1b1, 4), (unique, 0x100006b1, 8), (const, 0x0, 5) | exact |
| 305 | 0x6e3b74 | (unique, 0x100006b1, 8) = cast((unique, 0x1000062d, 8)) | (unique, 0x100006b1, 8) | (unique, 0x1000062d, 8) | inferred |
| 306 | 0x6e3b78 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 307 | 0x6e3b78 | *((unique, 0x10000635, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000635, 8), (const, 0xff, 1) | exact |
| 308 | 0x6e3b78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d5, 4) | inferred |
| 309 | 0x6e3b78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d7, 4) | inferred |
| 310 | 0x6e3b78 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 311 | 0x6e3b78 | (unique, 0x10000635, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000635, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 312 | 0x6e3b78 | (unique, 0x1000063d, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x1000063d, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 313 | 0x6e3b78 | (unique, 0x10000645, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0x10000645, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 314 | 0x6e3b78 | (unique, 0x1000064d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000064d, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 315 | 0x6e3b78 | *((unique, 0x1000063d, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0xff, 1) | exact |
| 316 | 0x6e3b78 | *((unique, 0x100006b9, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100006b9, 8), (const, 0xffff, 2) | exact |
| 317 | 0x6e3b78 | *((unique, 0x1000064d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0x0, 4) | exact |
| 318 | 0x6e3b78 | (unique, 0x100006b9, 8) = cast((unique, 0x10000645, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000645, 8) | inferred |
| 319 | 0x6e3b7c | *((unique, 0x100006c1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0x0, 2) | exact |
| 320 | 0x6e3b7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2db, 4) | inferred |
| 321 | 0x6e3b7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 322 | 0x6e3b7c | (unique, 0x100006c1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006c1, 8) | (unique, 0xbe00, 8) | inferred |
| 323 | 0x6e3b80 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 324 | 0x6e3b80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2dd, 4) | inferred |
| 325 | 0x6e3b80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 326 | 0x6e3b84 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6e3b84 | if ((unique, 0x31600, 1)) goto (ram, 0x6e3b90, 1) |  | (ram, 0x6e3b90, 1), (unique, 0x31600, 1) | inferred |
| 328 | 0x6e3b8c | (ram, 0x325aa0, 8)((unique, 0x100006c9, 8), (unique, 0x100006d1, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100006c9, 8), (unique, 0x100006d1, 8) | inferred |
| 329 | 0x6e3b8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e2, 4) | inferred |
| 330 | 0x6e3b8c | (unique, 0x100006c9, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100006c9, 8) | (register, 0x40b0, 8) | inferred |
| 331 | 0x6e3b8c | (unique, 0x100006d1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006d1, 8) | (register, 0x4008, 8) | inferred |
| 332 | 0x6e3b90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 333 | 0x6e3b90 | (unique, 0x10000655, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000655, 4) | (ram, 0xcdc558, 4) | inferred |
| 334 | 0x6e3ba4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 335 | 0x6e3ba4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ed, 4) | inferred |
| 336 | 0x6e3ba4 | (unique, 0x100003f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003f2, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 337 | 0x6e3ba4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f2, 8), (const, 0x8, 8) | inferred |
| 338 | 0x6e3ba8 | *((unique, 0x1000040a, 8)) = (unique, 0x10000655, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x10000655, 4) | exact |
| 339 | 0x6e3ba8 | *((unique, 0x73e00, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | exact |
| 340 | 0x6e3ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f1, 4) | inferred |
| 341 | 0x6e3ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f3, 4) | inferred |
| 342 | 0x6e3ba8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 343 | 0x6e3ba8 | (unique, 0x1000040a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 344 | 0x6e3ba8 | (unique, 0x10000412, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000412, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 345 | 0x6e3ba8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000412, 8), (const, 0x4, 8) | inferred |
| 346 | 0x6e3bac | branch((ram, 0x6e3bc4, 1)) |  | (ram, 0x6e3bc4, 1) | inferred |
| 347 | 0x6e3bb0 | (register, 0x4008, 4) = copy((const, 0x3ea, 4)) | (register, 0x4008, 4) | (const, 0x3ea, 4) | inferred |
| 348 | 0x6e3bb4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 349 | 0x6e3bb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 350 | 0x6e3bbc | (unique, 0x100006da, 8) = (ram, 0x6e34b4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (unique, 0x100006da, 8) | (ram, 0x6e34b4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 351 | 0x6e3bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25c, 4) | inferred |
| 352 | 0x6e3bbc | (register, 0x4000, 8) = cast((unique, 0x100006da, 8)) | (register, 0x4000, 8) | (unique, 0x100006da, 8) | inferred |
| 353 | 0x6e3bc4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 354 | 0x6e3bc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 355 | 0x6e3bcc | (ram, 0x322c50, 8)((register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x322c50, 8), (register, 0x4008, 8), (const, 0x1, 1) | inferred |
| 356 | 0x6e3bcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 357 | 0x6e3bd0 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 358 | 0x6e3bd0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 359 | 0x6e3bd0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 360 | 0x6e3bec | return (unique, 0x100006e2, 8) |  | (const, 0x0, 8), (unique, 0x100006e2, 8) | inferred |
| 361 | 0x6e3bec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 362 | 0x6e3bec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 363 | 0x6e3bec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 364 | 0x6e3bec | (unique, 0x100006e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e2, 8) | (register, 0x4000, 8) | inferred |
| 365 | 0x6e3bf4 | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 366 | 0x6e3bf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x260, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x260, 4) | inferred |
| 367 | 0x6e3c04 | (register, 0x4000, 1) = (ram, 0x31cf70, 8)((register, 0x40a8, 8), (register, 0x4000, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31cf70, 8), (register, 0x40a8, 8), (register, 0x4000, 4), (... | inferred |
| 368 | 0x6e3c04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x265, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x265, 4) | inferred |
| 369 | 0x6e3c08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 370 | 0x6e3c08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 371 | 0x6e3c10 | (register, 0x4008, 4) = copy((const, 0x3eb, 4)) | (register, 0x4008, 4) | (const, 0x3eb, 4) | inferred |
| 372 | 0x6e3c14 | (unique, 0x1000012d, 1) = int_left((register, 0x4000, 1), (const, 0x2, 4)) | (unique, 0x1000012d, 1) | (register, 0x4000, 1), (const, 0x2, 4) | inferred |
| 373 | 0x6e3c14 | (unique, 0x10000128, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000128, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 374 | 0x6e3c14 | (unique, 0x10000129, 1) = int_or((unique, 0x1000012c, 1), (unique, 0x1000012d, 1)) | (unique, 0x10000129, 1) | (unique, 0x1000012c, 1), (unique, 0x1000012d, 1) | inferred |
| 375 | 0x6e3c14 | (unique, 0x74700, 1) = int_or((unique, 0x10000128, 1), (unique, 0x10000129, 1)) | (unique, 0x74700, 1) | (unique, 0x10000128, 1), (unique, 0x10000129, 1) | inferred |
| 376 | 0x6e3c14 | (unique, 0x1000012c, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x1000012c, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 377 | 0x6e3c18 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 378 | 0x6e3c18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27f, 4) | inferred |
| 379 | 0x6e3c18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 380 | 0x6e3c1c | if ((register, 0x4000, 1)) goto (ram, 0x6e3bb4, 1) |  | (ram, 0x6e3bb4, 1), (register, 0x4000, 1) | inferred |
| 381 | 0x6e3c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x6e3c20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 383 | 0x6e3c24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 384 | 0x6e3c24 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000043a, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 385 | 0x6e3c24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043a, 8), (const, 0x3, 8) | inferred |
| 386 | 0x6e3c28 | (register, 0x108, 1) = int_notequal((unique, 0x1000011f, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000011f, 1), (const, 0x0, 1) | inferred |
| 387 | 0x6e3c28 | (unique, 0x1000011f, 1) = int_and((unique, 0x4a100, 1), (const, 0x20, 1)) | (unique, 0x1000011f, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 388 | 0x6e3c30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 389 | 0x6e3c30 | (unique, 0x3b200, 4) = copy((const, 0x3eb, 4)) | (unique, 0x3b200, 4) | (const, 0x3eb, 4) | inferred |
| 390 | 0x6e3c30 | (register, 0x4040, 4) = copy((const, 0x2bf, 4)) | (register, 0x4040, 4) | (const, 0x2bf, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x6e38c8\n0x6e3900"]
    BB1["Block 1\n0x6e3994\n0x6e3bec"]
    BB2["Block 2\n0x6e3904\n0x6e390c"]
    BB3["Block 3\n0x6e3910\n0x6e3914"]
    BB4["Block 4\n0x6e3918\n0x6e3930"]
    BB5["Block 5\n0x6e3930\n0x6e3930"]
    BB6["Block 6\n0x6e3930\n0x6e393c"]
    BB7["Block 7\n0x6e393c\n0x6e393c"]
    BB8["Block 8\n0x6e393c\n0x6e3954"]
    BB9["Block 9\n0x6e39ac\n0x6e39b4"]
    BB10["Block 10\n0x6e3958\n0x6e3960"]
    BB11["Block 11\n0x6e39b4\n0x6e39b4"]
    BB12["Block 12\n0x6e3964\n0x6e3968"]
    BB13["Block 13\n0x6e396c\n0x6e3990"]
    BB14["Block 14\n0x6e39b8\n0x6e39b8"]
    BB15["Block 15\n0x6e39bc\n0x6e39c0"]
    BB16["Block 16\n0x6e39c4\n0x6e39cc"]
    BB17["Block 17\n0x6e39d0\n0x6e39f4"]
    BB18["Block 18\n0x6e39f8\n0x6e3a00"]
    BB19["Block 19\n0x6e3a04\n0x6e3a0c"]
    BB20["Block 20\n0x6e3a10\n0x6e3a18"]
    BB21["Block 21\n0x6e3a1c\n0x6e3a24"]
    BB22["Block 22\n0x6e3a28\n0x6e3a30"]
    BB23["Block 23\n0x6e3a34\n0x6e3a5c"]
    BB24["Block 24\n0x6e3a60\n0x6e3a68"]
    BB25["Block 25\n0x6e3a6c\n0x6e3a70"]
    BB26["Block 26\n0x6e3a74\n0x6e3a78"]
    BB27["Block 27\n0x6e3a7c\n0x6e3a88"]
    BB28["Block 28\n0x6e3b30\n0x6e3b40"]
    BB29["Block 29\n0x6e3b44\n0x6e3b84"]
    BB30["Block 30\n0x6e3b88\n0x6e3b8c"]
    BB31["Block 31\n0x6e3b90\n0x6e3bac"]
    BB32["Block 32\n0x6e3bb0\n0x6e3bb0"]
    BB33["Block 33\n0x6e3a8c\n0x6e3ab4"]
    BB34["Block 34\n0x6e3ab8\n0x6e3abc"]
    BB35["Block 35\n0x6e3ac0\n0x6e3ad8"]
    BB36["Block 36\n0x6e3adc\n0x6e3ae8"]
    BB37["Block 37\n0x6e3aec\n0x6e3afc"]
    BB38["Block 38\n0x6e3b00\n0x6e3b10"]
    BB39["Block 39\n0x6e3b14\n0x6e3b1c"]
    BB40["Block 40\n0x6e3b20\n0x6e3b24"]
    BB41["Block 41\n0x6e3bf0\n0x6e3c1c"]
    BB42["Block 42\n0x6e3c20\n0x6e3c30"]
    BB43["Block 43\n0x6e3c30\n0x6e3c30"]
    BB44["Block 44\n0x6e3b28\n0x6e3b2c"]
    BB45["Block 45\n0x6e3bb4\n0x6e3bc0"]
    BB46["Block 46\n0x6e3bc4\n0x6e3bec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB46
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB46
    BB32 -->|"fallthrough"| BB45
    BB33 -->|"branch false"| BB44
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB44
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e38c8 | 0x6e3900 | 0 | 2 |
| 1 | 0x6e3994 | 0x6e3bec | 1 | 0 |
| 2 | 0x6e3904 | 0x6e390c | 1 | 2 |
| 3 | 0x6e3910 | 0x6e3914 | 1 | 1 |
| 4 | 0x6e3918 | 0x6e3930 | 2 | 2 |
| 5 | 0x6e3930 | 0x6e3930 | 1 | 1 |
| 6 | 0x6e3930 | 0x6e393c | 2 | 2 |
| 7 | 0x6e393c | 0x6e393c | 1 | 1 |
| 8 | 0x6e393c | 0x6e3954 | 2 | 2 |
| 9 | 0x6e39ac | 0x6e39b4 | 1 | 1 |
| 10 | 0x6e3958 | 0x6e3960 | 1 | 1 |
| 11 | 0x6e39b4 | 0x6e39b4 | 2 | 2 |
| 12 | 0x6e3964 | 0x6e3968 | 1 | 2 |
| 13 | 0x6e396c | 0x6e3990 | 1 | 1 |
| 14 | 0x6e39b8 | 0x6e39b8 | 2 | 2 |
| 15 | 0x6e39bc | 0x6e39c0 | 1 | 2 |
| 16 | 0x6e39c4 | 0x6e39cc | 1 | 2 |
| 17 | 0x6e39d0 | 0x6e39f4 | 1 | 2 |
| 18 | 0x6e39f8 | 0x6e3a00 | 1 | 2 |
| 19 | 0x6e3a04 | 0x6e3a0c | 2 | 2 |
| 20 | 0x6e3a10 | 0x6e3a18 | 1 | 2 |
| 21 | 0x6e3a1c | 0x6e3a24 | 1 | 2 |
| 22 | 0x6e3a28 | 0x6e3a30 | 2 | 2 |
| 23 | 0x6e3a34 | 0x6e3a5c | 1 | 1 |
| 24 | 0x6e3a60 | 0x6e3a68 | 8 | 2 |
| 25 | 0x6e3a6c | 0x6e3a70 | 1 | 2 |
| 26 | 0x6e3a74 | 0x6e3a78 | 1 | 2 |
| 27 | 0x6e3a7c | 0x6e3a88 | 1 | 2 |
| 28 | 0x6e3b30 | 0x6e3b40 | 3 | 2 |
| 29 | 0x6e3b44 | 0x6e3b84 | 1 | 2 |
| 30 | 0x6e3b88 | 0x6e3b8c | 1 | 1 |
| 31 | 0x6e3b90 | 0x6e3bac | 2 | 1 |
| 32 | 0x6e3bb0 | 0x6e3bb0 | 1 | 1 |
| 33 | 0x6e3a8c | 0x6e3ab4 | 2 | 2 |
| 34 | 0x6e3ab8 | 0x6e3abc | 1 | 2 |
| 35 | 0x6e3ac0 | 0x6e3ad8 | 1 | 2 |
| 36 | 0x6e3adc | 0x6e3ae8 | 1 | 2 |
| 37 | 0x6e3aec | 0x6e3afc | 1 | 2 |
| 38 | 0x6e3b00 | 0x6e3b10 | 1 | 2 |
| 39 | 0x6e3b14 | 0x6e3b1c | 1 | 1 |
| 40 | 0x6e3b20 | 0x6e3b24 | 2 | 2 |
| 41 | 0x6e3bf0 | 0x6e3c1c | 1 | 2 |
| 42 | 0x6e3c20 | 0x6e3c30 | 1 | 2 |
| 43 | 0x6e3c30 | 0x6e3c30 | 1 | 1 |
| 44 | 0x6e3b28 | 0x6e3b2c | 6 | 1 |
| 45 | 0x6e3bb4 | 0x6e3bc0 | 5 | 1 |
| 46 | 0x6e3bc4 | 0x6e3bec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x6e38c8\n0x6e3903"]
    BB1["Block 1\n0x6e3904\n0x6e390f"]
    BB2["Block 2\n0x6e3910\n0x6e3917"]
    BB3["Block 3\n0x6e3918\n0x6e3957"]
    BB4["Block 4\n0x6e3958\n0x6e3963"]
    BB5["Block 5\n0x6e3964\n0x6e396b"]
    BB6["Block 6\n0x6e396c\n0x6e3993"]
    BB7["Block 7\n0x6e3994\n0x6e39ab"]
    BB8["Block 8\n0x6e39ac\n0x6e39b7"]
    BB9["Block 9\n0x6e39b8\n0x6e39bb"]
    BB10["Block 10\n0x6e39bc\n0x6e39c3"]
    BB11["Block 11\n0x6e39c4\n0x6e39cf"]
    BB12["Block 12\n0x6e39d0\n0x6e39f7"]
    BB13["Block 13\n0x6e39f8\n0x6e3a03"]
    BB14["Block 14\n0x6e3a04\n0x6e3a0f"]
    BB15["Block 15\n0x6e3a10\n0x6e3a1b"]
    BB16["Block 16\n0x6e3a1c\n0x6e3a27"]
    BB17["Block 17\n0x6e3a28\n0x6e3a33"]
    BB18["Block 18\n0x6e3a34\n0x6e3a5f"]
    BB19["Block 19\n0x6e3a60\n0x6e3a6b"]
    BB20["Block 20\n0x6e3a6c\n0x6e3a73"]
    BB21["Block 21\n0x6e3a74\n0x6e3a7b"]
    BB22["Block 22\n0x6e3a7c\n0x6e3a8b"]
    BB23["Block 23\n0x6e3a8c\n0x6e3ab7"]
    BB24["Block 24\n0x6e3ab8\n0x6e3abf"]
    BB25["Block 25\n0x6e3ac0\n0x6e3adb"]
    BB26["Block 26\n0x6e3adc\n0x6e3aeb"]
    BB27["Block 27\n0x6e3aec\n0x6e3aff"]
    BB28["Block 28\n0x6e3b00\n0x6e3b13"]
    BB29["Block 29\n0x6e3b14\n0x6e3b1f"]
    BB30["Block 30\n0x6e3b20\n0x6e3b27"]
    BB31["Block 31\n0x6e3b28\n0x6e3b2f"]
    BB32["Block 32\n0x6e3b30\n0x6e3b43"]
    BB33["Block 33\n0x6e3b44\n0x6e3b87"]
    BB34["Block 34\n0x6e3b88\n0x6e3b8f"]
    BB35["Block 35\n0x6e3b90\n0x6e3baf"]
    BB36["Block 36\n0x6e3bb0\n0x6e3bb3"]
    BB37["Block 37\n0x6e3bb4\n0x6e3bc3"]
    BB38["Block 38\n0x6e3bc4\n0x6e3bcf"]
    BB39["Block 39\n0x6e3bd0\n0x6e3bef"]
    BB40["Block 40\n0x6e3bf0\n0x6e3c1f"]
    BB41["Block 41\n0x6e3c20\n0x6e3c37"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB38
    BB7 -->|"UNCONDITIONAL JUMP"| BB39
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB40 -->|"CONDITIONAL JUMP"| BB37
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e38c8 | 0x6e3903 | 15 |
| 1 | 0x6e3904 | 0x6e390f | 3 |
| 2 | 0x6e3910 | 0x6e3917 | 2 |
| 3 | 0x6e3918 | 0x6e3957 | 16 |
| 4 | 0x6e3958 | 0x6e3963 | 3 |
| 5 | 0x6e3964 | 0x6e396b | 2 |
| 6 | 0x6e396c | 0x6e3993 | 10 |
| 7 | 0x6e3994 | 0x6e39ab | 6 |
| 8 | 0x6e39ac | 0x6e39b7 | 3 |
| 9 | 0x6e39b8 | 0x6e39bb | 1 |
| 10 | 0x6e39bc | 0x6e39c3 | 2 |
| 11 | 0x6e39c4 | 0x6e39cf | 3 |
| 12 | 0x6e39d0 | 0x6e39f7 | 10 |
| 13 | 0x6e39f8 | 0x6e3a03 | 3 |
| 14 | 0x6e3a04 | 0x6e3a0f | 3 |
| 15 | 0x6e3a10 | 0x6e3a1b | 3 |
| 16 | 0x6e3a1c | 0x6e3a27 | 3 |
| 17 | 0x6e3a28 | 0x6e3a33 | 3 |
| 18 | 0x6e3a34 | 0x6e3a5f | 11 |
| 19 | 0x6e3a60 | 0x6e3a6b | 3 |
| 20 | 0x6e3a6c | 0x6e3a73 | 2 |
| 21 | 0x6e3a74 | 0x6e3a7b | 2 |
| 22 | 0x6e3a7c | 0x6e3a8b | 4 |
| 23 | 0x6e3a8c | 0x6e3ab7 | 11 |
| 24 | 0x6e3ab8 | 0x6e3abf | 2 |
| 25 | 0x6e3ac0 | 0x6e3adb | 7 |
| 26 | 0x6e3adc | 0x6e3aeb | 4 |
| 27 | 0x6e3aec | 0x6e3aff | 5 |
| 28 | 0x6e3b00 | 0x6e3b13 | 5 |
| 29 | 0x6e3b14 | 0x6e3b1f | 3 |
| 30 | 0x6e3b20 | 0x6e3b27 | 2 |
| 31 | 0x6e3b28 | 0x6e3b2f | 2 |
| 32 | 0x6e3b30 | 0x6e3b43 | 5 |
| 33 | 0x6e3b44 | 0x6e3b87 | 17 |
| 34 | 0x6e3b88 | 0x6e3b8f | 2 |
| 35 | 0x6e3b90 | 0x6e3baf | 8 |
| 36 | 0x6e3bb0 | 0x6e3bb3 | 1 |
| 37 | 0x6e3bb4 | 0x6e3bc3 | 4 |
| 38 | 0x6e3bc4 | 0x6e3bcf | 3 |
| 39 | 0x6e3bd0 | 0x6e3bef | 8 |
| 40 | 0x6e3bf0 | 0x6e3c1f | 12 |
| 41 | 0x6e3c20 | 0x6e3c37 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 14 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 28 | 32 |
| 26 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 33 | 44 |
| 24 | 45 |
| 11 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillPedOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| global_write | addr: (unique, 0x10000681, 8) |
| call_arg | callee: (ram, 0x328080, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x330a20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e4f0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100005ca, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000605, 8) |
| global_write | addr: (unique, 0x10000615, 8) |
| global_write | addr: (unique, 0x1000060d, 8) |
| global_write | addr: (unique, 0x1000061d, 8) |
| global_write | addr: (unique, 0x10000625, 8) |
| global_write | addr: (unique, 0x100006b1, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000635, 8) |
| global_write | addr: (unique, 0x1000063d, 8) |
| global_write | addr: (unique, 0x100006b9, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateFirstSubTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateFirstSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateFirstSubTask
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateFirstSubTask -->|"call"| CTaskComplexLeaveCar_callee
    NoPolice_callee["NoPolice"]
    CreateFirstSubTask -->|"call"| NoPolice_callee
    GiveWeapon_callee["GiveWeapon"]
    CreateFirstSubTask -->|"call"| GiveWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateFirstSubTask -->|"call"| SetCurrentWeapon_callee
    SetMoveState_callee["SetMoveState"]
    CreateFirstSubTask -->|"call"| SetMoveState_callee
    IsDriver_callee["IsDriver"]
    CreateFirstSubTask -->|"call"| IsDriver_callee
    IsPassenger_callee["IsPassenger"]
    CreateFirstSubTask -->|"call"| IsPassenger_callee
    CanPedOpenLocks_callee["CanPedOpenLocks"]
    CreateFirstSubTask -->|"call"| CanPedOpenLocks_callee
    IsTypeMelee_callee["IsTypeMelee"]
    CreateFirstSubTask -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    CreateFirstSubTask -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    DropEntityThatThisPedIsHolding_callee["DropEntityThatThisPedIsHolding"]
    CreateFirstSubTask -->|"call"| DropEntityThatThisPedIsHolding_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    CreateFirstSubTask -->|"call"| ComputeTargetDoorToExit_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    CreateFirstSubTask -->|"call"| IsRoomForPedToLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e46ac` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4748` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e3950` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x6e3970` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x6e398c` | No | Yes | CTaskComplexLeaveCar |
| `NoPolice` | `CCullZones` | `0x328080` | `0x6e39bc` | No | Yes | NoPolice |
| `GiveWeapon` | `CPed` | `0x324800` | `0x6e3a44` | No | Yes | GiveWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6e3a50` | No | Yes | SetCurrentWeapon |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6e3a5c` | No | Yes | SetMoveState |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x6e3a74` | No | Yes | IsDriver |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x6e3a84` | No | Yes | IsPassenger |
| `CanPedOpenLocks` | `CVehicle` | `0x32e4f0` | `0x6e3ae0` | No | Yes | CanPedOpenLocks |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6e3b0c` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6e3b3c` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x6e3b48` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e3b54` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e3b8c` | No | Yes | RegisterReference |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` | `0x6e3bbc` | No | No |  |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x322c50` | `0x6e3bcc` | No | Yes | DropEntityThatThisPedIsHolding |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x6e3bf4` | No | Yes | ComputeTargetDoorToExit |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` | `0x6e3c04` | No | Yes | IsRoomForPedToLeaveCar |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef98` | — | — | INDIRECTION | No | Yes |
| `0x8eb8e0` | — | — | DATA | No | Yes |
| `0x6e4a5c` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4744` | CTaskComplexKillPedOnFootStealth::CreateNextSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e478c` | CTaskComplexKillPedOnFootStealth::CreateFirstSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x933ce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`
