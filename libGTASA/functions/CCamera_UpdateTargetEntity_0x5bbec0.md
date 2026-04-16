# Function: `UpdateTargetEntity`

> **Qualified Name:** `CCamera::UpdateTargetEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bbec0` |
| **Signature** | `void UpdateTargetEntity(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 296 |
| **Body Range** | `0x5bbec0` .. `0x5bc35f` |

## Function Metadata

**Comment:**

Camera.cpp:14987
DWARF DIE: 964cc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateTargetEntity(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bbec0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void UpdateTargetEntity(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CanPedOpenLocks @ 0x32e4f0 | CVehicle
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 * TYPE: CEntity * * | CEntity
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: ulong | ulong
 * TYPE: ePedState | ePedState
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14987
   DWARF DIE: 964cc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateTargetEntity(CCamera * this) */

void __thiscall CCamera::UpdateTargetEntity(CCamera *this)

{
  CEntity **ppAddress;
  bool bVar1;
  bool bVar2;
  Bool8 BVar3;
  int iVar4;
  CPlayerPed *pCVar5;
  CVehicle *pCVar6;
  CTask *pCVar7;
  CEntity **ppAddress_00;
  CEntity *pCVar8;
  CVehicle *this_00;
  ulong uVar9;
  ePedState eVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
                    /* Unresolved local var: float USE_BIKE_TRANSITION_SPEED@[???]
                       Unresolved local var: bool PedInMidWayGettingIntoCarState@[???]
                       Unresolved local var: bool InObbeCamCanGoIntoUpdateLoop@[???]
                       Unresolved local var: CEntity * pTargetB4Update@[???] */
  pCVar8 = this->pTargetEntity;
  this->m_bPlayerWasOnBike = false;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((pCVar8 != (CEntity *)0x0) && (((byte)pCVar8->m_info & 7) == 2)) &&
     (fVar11 = pCVar8[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x,
     fVar12 = pCVar8[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y,
     fVar13 = pCVar8[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z,
     0.3 < fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13)) {
    this->m_bPlayerWasOnBike = true;
  }
  ppAddress = &this->pTargetEntity;
  if (this->WhoIsInControlOfTheCamera == 2) {
    if (this->m_iModeObbeCamIsInForCar - 7U < 2) {
      pCVar5 = FindPlayerPed(-1);
      bVar1 = (pCVar5->super_CPed).m_nPedState == PED_ARRESTED;
      pCVar6 = FindPlayerVehicle(-1,false);
      if (pCVar6 != (CVehicle *)0x0) goto LAB_005bbfa0;
      if (*ppAddress != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(*ppAddress,ppAddress);
      }
      pCVar5 = FindPlayerPed(-1);
      *ppAddress = (CEntity *)pCVar5;
      CEntity::RegisterReference((CEntity *)pCVar5,ppAddress);
      if (bVar1) goto LAB_005bbfa4;
      goto LAB_005bbf90;
    }
LAB_005bbfa4:
    if (this->m_uiTransitionState != '\0') goto LAB_005bbfac;
  }
  else {
    bVar1 = false;
LAB_005bbfa0:
    if (bVar1) goto LAB_005bbfa4;
LAB_005bbf90:
    if (this->m_bLookingAtPlayer != false) goto LAB_005bbfa4;
LAB_005bbfac:
    if ((*ppAddress != (CEntity *)0x0) && (this->m_bTargetJustBeenOnTrain == false)) {
      return;
    }
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: bool bTargetCarIsLocked@[???] */
  pCVar6 = FindPlayerVehicle(-1,false);
  if (pCVar6 == (CVehicle *)0x0) {
LAB_005bc014:
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    }
    pCVar5 = FindPlayerPed(-1);
    *ppAddress = (CEntity *)pCVar5;
    CEntity::RegisterReference((CEntity *)pCVar5,ppAddress);
    pCVar5 = FindPlayerPed(-1);
    if ((((pCVar5->super_CPed).m_nPedState != PED_ENTER_CAR) &&
        (pCVar5 = FindPlayerPed(-1), (pCVar5->super_CPed).m_nPedState != PED_CARJACK)) &&
       (pCVar5 = FindPlayerPed(-1), (pCVar5->super_CPed).m_nPedState != PED_OPEN_DOOR)) {
      uVar9 = (ulong)this->ActiveCam;
      pCVar6 = (CVehicle *)this->pTargetEntity;
      this_00 = (CVehicle *)this->Cams[uVar9].CamTargetEntity;
      if (pCVar6 != this_00) {
        if (this_00 != (CVehicle *)0x0) {
          CEntity::CleanUpOldReference((CEntity *)this_00,&this->Cams[uVar9].CamTargetEntity);
          pCVar6 = (CVehicle *)this->pTargetEntity;
          uVar9 = (ulong)this->ActiveCam;
        }
        this->Cams[uVar9].CamTargetEntity = (CEntity *)pCVar6;
        ppAddress_00 = &this->Cams[uVar9].CamTargetEntity;
        goto LAB_005bc0a0;
      }
      goto LAB_005bc0a4;
    }
    bVar1 = true;
  }
  else {
    bVar1 = CGameLogic::IsCoopGameGoingOn();
    if (!bVar1) {
      pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
      pCVar7 = CTaskManager::GetSimplestActiveTask
                         (&((pCVar5->super_CPed).m_pPedIntelligence)->m_taskManager);
      if (pCVar7 != (CTask *)0x0) {
        pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
        pCVar7 = CTaskManager::GetSimplestActiveTask
                           (&((pCVar5->super_CPed).m_pPedIntelligence)->m_taskManager);
        iVar4 = (*pCVar7->_vptr_CTask[5])();
        if (iVar4 == 0x3fe) goto LAB_005bc014;
      }
    }
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    }
    pCVar6 = FindPlayerVehicle(-1,false);
    *ppAddress = (CEntity *)pCVar6;
    ppAddress_00 = ppAddress;
LAB_005bc0a0:
    CEntity::RegisterReference((CEntity *)pCVar6,ppAddress_00);
LAB_005bc0a4:
    bVar1 = false;
  }
  uVar9 = (ulong)CWorld::PlayerInFocus;
  pCVar5 = CWorld::Players[uVar9].pPed;
  if ((pCVar5 == (CPlayerPed *)0x0) ||
     (pCVar6 = (pCVar5->super_CPed).m_pMyVehicle, pCVar6 == (CVehicle *)0x0)) {
    bVar2 = true;
  }
  else {
    BVar3 = CVehicle::CanPedOpenLocks(pCVar6,&pCVar5->super_CPed);
    uVar9 = (ulong)CWorld::PlayerInFocus;
    bVar2 = BVar3 == '\0';
  }
  pCVar5 = CWorld::Players[uVar9].pPed;
  eVar10 = (pCVar5->super_CPed).m_nPedState;
  if ((!bVar1 && (!bVar2 && eVar10 == PED_ENTER_CAR)) && (this->m_nCarZoom != 0)) {
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
      uVar9 = (ulong)CWorld::PlayerInFocus;
      pCVar5 = CWorld::Players[uVar9].pPed;
    }
    pCVar5 = (CPlayerPed *)(pCVar5->super_CPed).m_pMyVehicle;
    *ppAddress = (CEntity *)pCVar5;
    if (((CWorld::Players[uVar9].pPed)->super_CPed).m_pMyVehicle == (CVehicle *)0x0) {
      pCVar5 = FindPlayerPed(-1);
      *ppAddress = (CEntity *)pCVar5;
    }
    CEntity::RegisterReference((CEntity *)pCVar5,ppAddress);
    pCVar5 = CWorld::Players[CWorld::PlayerInFocus].pPed;
    eVar10 = (pCVar5->super_CPed).m_nPedState;
  }
  if (eVar10 == PED_CARJACK) {
    if (bVar2) goto LAB_005bc224;
  }
  else if ((bVar2) || (eVar10 != PED_OPEN_DOOR)) goto LAB_005bc224;
  if ((!bVar1) && (this->m_nCarZoom != 0)) {
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
      pCVar5 = CWorld::Players[CWorld::PlayerInFocus].pPed;
    }
    pCVar6 = (pCVar5->super_CPed).m_pMyVehicle;
    *ppAddress = (CEntity *)pCVar6;
    CEntity::RegisterReference((CEntity *)pCVar6,ppAddress);
    pCVar5 = CWorld::Players[CWorld::PlayerInFocus].pPed;
  }
  if ((pCVar5->super_CPed).m_pMyVehicle == (CVehicle *)0x0) {
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    }
    pCVar5 = FindPlayerPed(-1);
    *ppAddress = (CEntity *)pCVar5;
    CEntity::RegisterReference((CEntity *)pCVar5,ppAddress);
    pCVar5 = CWorld::Players[CWorld::PlayerInFocus].pPed;
  }
LAB_005bc224:
  eVar10 = (pCVar5->super_CPed).m_nPedState;
  if (eVar10 == PED_EXIT_CAR) {
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    }
    pCVar5 = FindPlayerPed(-1);
    *ppAddress = (CEntity *)pCVar5;
    CEntity::RegisterReference((CEntity *)pCVar5,ppAddress);
    eVar10 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedState;
  }
  if (eVar10 == PED_DRAGGED_FROM_CAR) {
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    }
    pCVar5 = FindPlayerPed(-1);
    *ppAddress = (CEntity *)pCVar5;
    CEntity::RegisterReference((CEntity *)pCVar5,ppAddress);
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((((byte)(*ppAddress)->m_info & 7) == 2) && (this->m_nCarZoom == 0)) &&
     (pCVar5 = FindPlayerPed(-1), (pCVar5->super_CPed).m_nPedState == PED_ARRESTED)) {
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    }
    pCVar5 = FindPlayerPed(-1);
    *ppAddress = (CEntity *)pCVar5;
    CEntity::RegisterReference((CEntity *)pCVar5,ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bbedc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5bbedc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bbee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x5bbee0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5bbee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bbee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x5bbee4` | **CBRANCH** | `` | `(ram, 0x5bbf24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5bbee8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x5bbee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bbeec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006e3, 1), (const, 0x7, 1)` | Bitwise AND |
| 10 | `0x5bbeec` | **CAST** | `(unique, 0x100006e3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x5bbef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 12 | `0x5bbef4` | **CBRANCH** | `` | `(ram, 0x5bbf24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5bbef8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8)` | Load value from memory address |
| 14 | `0x5bbef8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x5bbef8` | **PTRADD** | `(unique, 0x10000268, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5bbef8` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bbef8` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5bbef8` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5bbef8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bbef8` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5bbef8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000270, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bbef8` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bbef8` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5bbef8` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5bbef8` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5bbef8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000658, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5bbefc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5bbefc` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5bbefc` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5bbefc` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bbefc` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5bbefc` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5bbefc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000668, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5bbf08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x5bbf0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x5bbf0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x5bbf10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 38 | `0x5bbf10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x5bbf18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 40 | `0x5bbf18` | **CBRANCH** | `` | `(ram, 0x5bbf24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5bbf20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 42 | `0x5bbf20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5bbf20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5bbf24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x5bbf24` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5bbf24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5bbf28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5bbf2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 49 | `0x5bbf30` | **CBRANCH** | `` | `(ram, 0x5bbf9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5bbf34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x5bbf34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc60, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5bbf38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 53 | `0x5bbf40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 54 | `0x5bbf40` | **CBRANCH** | `` | `(ram, 0x5bbfa4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5bbf48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 56 | `0x5bbf48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5bbf4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x5bbf4c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5bbf4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5bbf58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 61 | `0x5bbf60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 62 | `0x5bbf60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5bbf64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x5bbf64` | **CBRANCH** | `` | `(ram, 0x5bbfa0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5bbf68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 66 | `0x5bbf6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x5bbf6c` | **CBRANCH** | `` | `(ram, 0x5bbf78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5bbf74` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x5bbf74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5bbf78` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5bbf7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 72 | `0x5bbf7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5bbf84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100006e4, 8)` | Store value to memory address |
| 74 | `0x5bbf84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5bbf84` | **CAST** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x5bbf88` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100006ec, 8), (unique, 0x23700, 8)` | Direct function call |
| 77 | `0x5bbf88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5bbf88` | **CAST** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 79 | `0x5bbf8c` | **CBRANCH** | `` | `(ram, 0x5bbfa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5bbf90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x5bbf90` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5bbf90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5bbf94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x5bbf94` | **CBRANCH** | `` | `(ram, 0x5bbfac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5bbf9c` | **COPY** | `(unique, 0x100001df, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x5bbfa0` | **CBRANCH** | `` | `(ram, 0x5bbf90, 1), (unique, 0x100001dd, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5bbfa0` | **MULTIEQUAL** | `(unique, 0x100001dd, 1)` | `(register, 0x108, 1), (unique, 0x100001df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5bbfa0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5bbfa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x5bbfa4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5bbfa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5bbfa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x5bbfa8` | **CBRANCH** | `` | `(ram, 0x5bbfbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5bbfac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 95 | `0x5bbfac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5bbfb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x5bbfb0` | **CBRANCH** | `` | `(ram, 0x5bbfbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5bbfb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x5bbfb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5bbfb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x5bbfb8` | **CBRANCH** | `` | `(ram, 0x5bc2fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5bbfbc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5bbfc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 104 | `0x5bbfc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5bbfc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x5bbfc8` | **CBRANCH** | `` | `(ram, 0x5bc014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5bbfcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 108 | `0x5bbfcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5bbfd0` | **CBRANCH** | `` | `(ram, 0x5bc07c, 1), (unique, 0x100001e3, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5bbfd0` | **BOOL_NEGATE** | `(unique, 0x100001e3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 111 | `0x5bbfd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 112 | `0x5bbfd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5bbfdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x5bbfdc` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5bbfdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000300, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5bbfe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5bbfe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 118 | `0x5bbfe4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5bbfe8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x5bbfe8` | **CBRANCH** | `` | `(ram, 0x5bc07c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5bbff0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 122 | `0x5bbff0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5bbff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x5bbff4` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5bbff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000318, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5bbff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5bbffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 128 | `0x5bbffc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5bc000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000330, 8)` | Load value from memory address |
| 130 | `0x5bc000` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5bc004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x5bc004` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5bc008` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x5bc008` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5bc00c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| 136 | `0x5bc010` | **CBRANCH** | `` | `(ram, 0x5bc07c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5bc014` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 138 | `0x5bc014` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5bc018` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x5bc018` | **CBRANCH** | `` | `(ram, 0x5bc024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5bc020` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 142 | `0x5bc020` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5bc024` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5bc028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 145 | `0x5bc028` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5bc030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100006f4, 8)` | Store value to memory address |
| 147 | `0x5bc030` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5bc030` | **CAST** | `(unique, 0x100006f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x5bc034` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100006fc, 8), (unique, 0x23700, 8)` | Direct function call |
| 150 | `0x5bc034` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5bc034` | **CAST** | `(unique, 0x100006fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 152 | `0x5bc03c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 153 | `0x5bc03c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5bc040` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x5bc040` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5bc040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000338, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5bc044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3b, 4)` | Integer inequality comparison (!=) |
| 158 | `0x5bc048` | **CBRANCH** | `` | `(ram, 0x5bc074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5bc050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 160 | `0x5bc050` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5bc054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x5bc054` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5bc054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000348, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5bc058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x39, 4)` | Integer inequality comparison (!=) |
| 165 | `0x5bc05c` | **CBRANCH** | `` | `(ram, 0x5bc074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x5bc064` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 167 | `0x5bc064` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5bc068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x5bc068` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5bc068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000358, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5bc06c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Integer inequality comparison (!=) |
| 172 | `0x5bc070` | **CBRANCH** | `` | `(ram, 0x5bc314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x5bc074` | **COPY** | `(unique, 0x100001ed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 174 | `0x5bc074` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5bc078` | **BRANCH** | `` | `(ram, 0x5bc0a8, 1)` | Unconditional jump to target address |
| 176 | `0x5bc07c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 177 | `0x5bc07c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5bc080` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x5bc080` | **CBRANCH** | `` | `(ram, 0x5bc08c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5bc088` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 181 | `0x5bc088` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5bc08c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5bc094` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 184 | `0x5bc094` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5bc09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000072c, 8)` | Store value to memory address |
| 186 | `0x5bc09c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5bc09c` | **COPY** | `(unique, 0x100006db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 188 | `0x5bc09c` | **CAST** | `(unique, 0x1000072c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 189 | `0x5bc0a0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000734, 8), (register, 0x4008, 8)` | Direct function call |
| 190 | `0x5bc0a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5bc0a0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100006d3, 8), (unique, 0x100006db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5bc0a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5bc0a0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5bc0a0` | **CAST** | `(unique, 0x10000734, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 195 | `0x5bc0a4` | **COPY** | `(unique, 0x100001ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x5bc0a4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5bc0a8` | **MULTIEQUAL** | `(unique, 0x100001eb, 1)` | `(unique, 0x100001ed, 1), (unique, 0x100001ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5bc0a8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5bc0b8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x5bc0c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000510, 8)` | Load value from memory address |
| 201 | `0x5bc0c4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5bc0c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000208, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x5bc0c4` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5bc0c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 205 | `0x5bc0c8` | **CBRANCH** | `` | `(ram, 0x5bc0e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5bc0cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x5bc0cc` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5bc0cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5bc0d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 210 | `0x5bc0d0` | **CBRANCH** | `` | `(ram, 0x5bc0e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5bc0d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4f0, 8), (register, 0x4000, 8), (unique, 0x1000073c, 8)` | Direct function call |
| 212 | `0x5bc0d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5bc0d4` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x5bc0d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 215 | `0x5bc0dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 216 | `0x5bc0e4` | **BRANCH** | `` | `(ram, 0x5bc0ec, 1)` | Unconditional jump to target address |
| 217 | `0x5bc0e8` | **COPY** | `(unique, 0x100001ef, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 218 | `0x5bc0ec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5bc0ec` | **MULTIEQUAL** | `(unique, 0x100001ee, 1)` | `(register, 0x108, 1), (unique, 0x100001ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5bc0ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5bc0f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000518, 8)` | Load value from memory address |
| 222 | `0x5bc0f0` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5bc0f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000210, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x5bc0f0` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5bc0f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x5bc0f4` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5bc0f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d8, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5bc0f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3b, 4)` | Integer equality comparison (==) |
| 229 | `0x5bc110` | **CBRANCH** | `` | `(ram, 0x5bc180, 1), (unique, 0x100001ea, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5bc110` | **BOOL_AND** | `(unique, 0x100001ea, 1)` | `(unique, 0x100001f0, 1), (unique, 0x100001f1, 1)` | Boolean AND |
| 231 | `0x5bc110` | **BOOL_NEGATE** | `(unique, 0x100001f0, 1)` | `(unique, 0x100001eb, 1)` | Boolean NOT (logical negation) |
| 232 | `0x5bc110` | **BOOL_AND** | `(unique, 0x100001f1, 1)` | `(unique, 0x100001f2, 1), (register, 0x108, 1)` | Boolean AND |
| 233 | `0x5bc110` | **BOOL_NEGATE** | `(unique, 0x100001f2, 1)` | `(unique, 0x100001ee, 1)` | Boolean NOT (logical negation) |
| 234 | `0x5bc114` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x5bc114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5bc118` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x5bc118` | **CBRANCH** | `` | `(ram, 0x5bc180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5bc11c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 239 | `0x5bc120` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 240 | `0x5bc120` | **CBRANCH** | `` | `(ram, 0x5bc13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 241 | `0x5bc128` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 242 | `0x5bc128` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5bc12c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x5bc138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000520, 8)` | Load value from memory address |
| 245 | `0x5bc138` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5bc138` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000218, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x5bc138` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5bc13c` | **LOAD** | `(unique, 0x10000744, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x5bc13c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5bc13c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5bc13c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5bc13c` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5bc13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5bc13c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000744, 8)` | Type cast without changing bit representation |
| 255 | `0x5bc148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000074c, 8)` | Store value to memory address |
| 256 | `0x5bc148` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5bc148` | **CAST** | `(unique, 0x1000074c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 258 | `0x5bc14c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000528, 8)` | Load value from memory address |
| 259 | `0x5bc14c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5bc14c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000220, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x5bc14c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5bc150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x5bc150` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5bc150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5bc154` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 266 | `0x5bc154` | **CBRANCH** | `` | `(ram, 0x5bc164, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 267 | `0x5bc15c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 268 | `0x5bc15c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5bc160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000754, 8)` | Store value to memory address |
| 270 | `0x5bc160` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5bc160` | **CAST** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 272 | `0x5bc164` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5bc164` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5bc168` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000075c, 8), (unique, 0x23700, 8)` | Direct function call |
| 275 | `0x5bc168` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5bc168` | **CAST** | `(unique, 0x1000075c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 277 | `0x5bc16c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 278 | `0x5bc178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000530, 8)` | Load value from memory address |
| 279 | `0x5bc178` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5bc178` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x5bc178` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5bc17c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x5bc17c` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5bc17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000608, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5bc180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x39, 4)` | Integer equality comparison (==) |
| 286 | `0x5bc180` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5bc180` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5bc180` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5bc184` | **CBRANCH** | `` | `(ram, 0x5bc218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x5bc188` | **CBRANCH** | `` | `(ram, 0x5bc224, 1), (unique, 0x100001ee, 1)` | Conditional branch based on boolean condition |
| 291 | `0x5bc18c` | **CBRANCH** | `` | `(ram, 0x5bc1d8, 1), (unique, 0x100001f8, 1)` | Conditional branch based on boolean condition |
| 292 | `0x5bc18c` | **BOOL_NEGATE** | `(unique, 0x100001f8, 1)` | `(unique, 0x100001eb, 1)` | Boolean NOT (logical negation) |
| 293 | `0x5bc190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x5bc190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5bc194` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 296 | `0x5bc194` | **CBRANCH** | `` | `(ram, 0x5bc1d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 297 | `0x5bc198` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 298 | `0x5bc19c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x5bc19c` | **CBRANCH** | `` | `(ram, 0x5bc1b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x5bc1a4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 301 | `0x5bc1a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5bc1a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x5bc1b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000538, 8)` | Load value from memory address |
| 304 | `0x5bc1b4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5bc1b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x5bc1b4` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5bc1b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x5bc1b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5bc1b8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5bc1b8` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5bc1b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000618, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5bc1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000764, 8)` | Store value to memory address |
| 313 | `0x5bc1c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5bc1c0` | **CAST** | `(unique, 0x10000764, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 315 | `0x5bc1c4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000076c, 8), (unique, 0x23700, 8)` | Direct function call |
| 316 | `0x5bc1c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5bc1c4` | **CAST** | `(unique, 0x1000076c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 318 | `0x5bc1c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 319 | `0x5bc1d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000540, 8)` | Load value from memory address |
| 320 | `0x5bc1d4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5bc1d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000238, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x5bc1d4` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5bc1d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x5bc1d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5bc1d8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5bc1d8` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5bc1d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000628, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5bc1dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 329 | `0x5bc1dc` | **CBRANCH** | `` | `(ram, 0x5bc224, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5bc1e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 331 | `0x5bc1e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 332 | `0x5bc1e4` | **CBRANCH** | `` | `(ram, 0x5bc1f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 333 | `0x5bc1ec` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 334 | `0x5bc1ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5bc1f0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5bc1f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 337 | `0x5bc1f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5bc1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000774, 8)` | Store value to memory address |
| 339 | `0x5bc1fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5bc1fc` | **CAST** | `(unique, 0x10000774, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 341 | `0x5bc200` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000077c, 8), (unique, 0x23700, 8)` | Direct function call |
| 342 | `0x5bc200` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5bc200` | **CAST** | `(unique, 0x1000077c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 344 | `0x5bc204` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 345 | `0x5bc210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 346 | `0x5bc210` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5bc210` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000240, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x5bc210` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5bc214` | **BRANCH** | `` | `(ram, 0x5bc224, 1)` | Unconditional jump to target address |
| 350 | `0x5bc218` | **CBRANCH** | `` | `(ram, 0x5bc224, 1), (unique, 0x100001ee, 1)` | Conditional branch based on boolean condition |
| 351 | `0x5bc21c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x35, 4)` | Integer inequality comparison (!=) |
| 352 | `0x5bc220` | **CBRANCH** | `` | `(ram, 0x5bc18c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x5bc224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 354 | `0x5bc224` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5bc224` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5bc224` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5bc224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000638, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5bc228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3d, 4)` | Integer equality comparison (==) |
| 359 | `0x5bc22c` | **CBRANCH** | `` | `(ram, 0x5bc268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 360 | `0x5bc230` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 361 | `0x5bc234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 362 | `0x5bc234` | **CBRANCH** | `` | `(ram, 0x5bc240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 363 | `0x5bc23c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 364 | `0x5bc23c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5bc240` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5bc244` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 367 | `0x5bc244` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5bc24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000784, 8)` | Store value to memory address |
| 369 | `0x5bc24c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5bc24c` | **CAST** | `(unique, 0x10000784, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 371 | `0x5bc250` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000078c, 8), (unique, 0x23700, 8)` | Direct function call |
| 372 | `0x5bc250` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5bc250` | **CAST** | `(unique, 0x1000078c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 374 | `0x5bc254` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 375 | `0x5bc260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000550, 8)` | Load value from memory address |
| 376 | `0x5bc260` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5bc260` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000248, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x5bc260` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5bc264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x5bc264` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5bc264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000648, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5bc268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| 383 | `0x5bc268` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5bc268` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5bc26c` | **CBRANCH** | `` | `(ram, 0x5bc294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x5bc270` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 387 | `0x5bc274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 388 | `0x5bc274` | **CBRANCH** | `` | `(ram, 0x5bc280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 389 | `0x5bc27c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 390 | `0x5bc27c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5bc280` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5bc284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 393 | `0x5bc284` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5bc28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000794, 8)` | Store value to memory address |
| 395 | `0x5bc28c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5bc28c` | **CAST** | `(unique, 0x10000794, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 397 | `0x5bc290` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000079c, 8), (unique, 0x23700, 8)` | Direct function call |
| 398 | `0x5bc290` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5bc290` | **CAST** | `(unique, 0x1000079c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 400 | `0x5bc294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 401 | `0x5bc294` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5bc298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 403 | `0x5bc298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5bc29c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100007a4, 1), (const, 0x7, 1)` | Bitwise AND |
| 405 | `0x5bc29c` | **CAST** | `(unique, 0x100007a4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 406 | `0x5bc2a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 407 | `0x5bc2a4` | **CBRANCH** | `` | `(ram, 0x5bc2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 408 | `0x5bc2a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x5bc2a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5bc2ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 411 | `0x5bc2ac` | **CBRANCH** | `` | `(ram, 0x5bc2fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 412 | `0x5bc2b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 413 | `0x5bc2b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5bc2b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x5bc2b8` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5bc2b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d8, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5bc2bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 418 | `0x5bc2c0` | **CBRANCH** | `` | `(ram, 0x5bc2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x5bc2c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 420 | `0x5bc2c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 421 | `0x5bc2c8` | **CBRANCH** | `` | `(ram, 0x5bc2d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 422 | `0x5bc2d0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 423 | `0x5bc2d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5bc2d4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5bc2d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 426 | `0x5bc2d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5bc2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100007a5, 8)` | Store value to memory address |
| 428 | `0x5bc2dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5bc2dc` | **CAST** | `(unique, 0x100007a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 430 | `0x5bc2f8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100007ad, 8), (unique, 0x23700, 8)` | Direct function call |
| 431 | `0x5bc2f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 432 | `0x5bc2f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5bc2f8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 434 | `0x5bc2f8` | **CAST** | `(unique, 0x100007ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 435 | `0x5bc2fc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5bc310` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 437 | `0x5bc310` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 438 | `0x5bc310` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 439 | `0x5bc310` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 440 | `0x5bc314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 441 | `0x5bc314` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 442 | `0x5bc314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5bc31c` | **LOAD** | `(unique, 0x10000704, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x5bc31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5bc31c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000704, 8)` | Type cast without changing bit representation |
| 446 | `0x5bc328` | **LOAD** | `(unique, 0x1000070c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x5bc328` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5bc328` | **PTRADD** | `(unique, 0x10000560, 8)` | `(unique, 0x10000420, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x5bc328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000560, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5bc328` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000070c, 8)` | Type cast without changing bit representation |
| 451 | `0x5bc32c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 452 | `0x5bc330` | **CBRANCH** | `` | `(ram, 0x5bc0a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x5bc334` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 454 | `0x5bc334` | **CBRANCH** | `` | `(ram, 0x5bc34c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 455 | `0x5bc338` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5bc338` | **PTRADD** | `(unique, 0x10000570, 8)` | `(unique, 0x10000438, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x5bc338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000570, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5bc340` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000714, 8), (unique, 0x23700, 8)` | Direct function call |
| 459 | `0x5bc340` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5bc340` | **CAST** | `(unique, 0x10000714, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 461 | `0x5bc344` | **LOAD** | `(unique, 0x1000071c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x5bc344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5bc344` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000071c, 8)` | Type cast without changing bit representation |
| 464 | `0x5bc348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 465 | `0x5bc348` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 466 | `0x5bc348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5bc34c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x5bc34c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x5bc34c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x5bc354` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5bc354` | **PTRADD** | `(unique, 0x10000580, 8)` | `(unique, 0x10000480, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x5bc354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000580, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x5bc358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000724, 8)` | Store value to memory address |
| 474 | `0x5bc358` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5bc358` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x5bc358` | **PTRADD** | `(unique, 0x10000590, 8)` | `(unique, 0x10000498, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x5bc358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000590, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5bc358` | **CAST** | `(unique, 0x10000724, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 479 | `0x5bc35c` | **BRANCH** | `` | `(ram, 0x5bc0a0, 1)` | Unconditional jump to target address |
| 480 | `0x5bc35c` | **COPY** | `(unique, 0x100006d3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5000, 4) | ? | — | 61 | 90 | 29 |
| fVar12 | (register, 0x5020, 4) | ? | — | 67 | 85 | 18 |
| fVar13 | (register, 0x5040, 4) | ? | — | 73 | 92 | 19 |
| this | (register, 0x4000, 8) | ? | — | 4803 | 4876 | 73 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 178 | 4954 | 4776 |
| bVar1 | (unique, 0x100001dd, 1) | ? | — | 849 | 4663 | 3814 |
| bVar1 | (unique, 0x100001df, 1) | ? | — | 4663 | 4665 | 2 |
| bVar1 | (unique, 0x100001eb, 1) | ? | — | 4677 | 4690 | 13 |
| bVar1 | (unique, 0x100001ec, 1) | ? | — | 4677 | 4678 | 1 |
| bVar1 | (unique, 0x100001ed, 1) | ? | — | 4677 | 4679 | 2 |
| bVar1 | (register, 0x108, 1) | ? | — | 167 | 4663 | 4496 |
| bVar1 | (register, 0x4000, 1) | ? | — | 225 | 4669 | 4444 |
| bVar2 | (unique, 0x100001ee, 1) | ? | — | 502 | 4684 | 4182 |
| bVar2 | (unique, 0x100001ef, 1) | ? | — | 4680 | 4681 | 1 |
| bVar2 | (register, 0x108, 1) | ? | — | 378 | 4680 | 4302 |
| BVar3 | (register, 0x4000, 1) | ? | — | 372 | 378 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 267 | 273 | 6 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 155 | 4820 | 4665 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 186 | 4957 | 4771 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 233 | 4825 | 4592 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 249 | 4828 | 4579 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 289 | 4959 | 4670 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 297 | 4832 | 4535 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 314 | 4834 | 4520 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 331 | 4836 | 4505 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1959 | 4971 | 3012 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1959 | 4969 | 3010 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 470 | 4970 | 4500 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 560 | 4975 | 4415 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 601 | 4977 | 4376 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 641 | 4979 | 4338 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 673 | 4852 | 4179 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 698 | 4982 | 4284 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 364 | 4967 | 4603 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 2144 | 4918 | 2774 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 2138 | 4924 | 2786 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 2136 | 4928 | 2792 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 2136 | 2142 | 6 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 2136 | 4926 | 2790 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 575 | 2136 | 1561 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 546 | 2137 | 1591 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 529 | 2138 | 1609 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 392 | 4916 | 4524 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 485 | 4922 | 4437 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 450 | 2144 | 1694 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 174 | 175 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 221 | 222 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1952 | 4966 | 3014 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1951 | 4964 | 3013 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 788 | 4960 | 4172 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1951 | 4963 | 3012 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 841 | 4965 | 4124 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 368 | 372 | 4 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 531 | 4973 | 4442 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 244 | 245 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 260 | 4831 | 4571 |
| ppAddress_00 | (unique, 0x100006d3, 8) | ? | — | 2022 | 4953 | 2931 |
| ppAddress_00 | (unique, 0x100006db, 8) | ? | — | 2022 | 4954 | 2932 |
| ppAddress_00 | (register, 0x4008, 8) | ? | — | 827 | 2022 | 1195 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 36 | 4813 | 4777 |
| this_00 | (register, 0x4040, 8) | ? | — | 788 | 4962 | 4174 |
| uVar9 | (register, 0x4048, 8) | ? | — | 2213 | 4907 | 2694 |
| uVar9 | (register, 0x4048, 8) | ? | — | 776 | 4903 | 4127 |
| uVar9 | (register, 0x4048, 8) | ? | — | 810 | 2213 | 1403 |
| uVar9 | (register, 0x4048, 8) | ? | — | 2223 | 4843 | 2620 |
| uVar9 | (register, 0x4048, 8) | ? | — | 2223 | 4840 | 2617 |
| uVar9 | (register, 0x4048, 8) | ? | — | 443 | 4842 | 4399 |
| uVar9 | (register, 0x4048, 8) | ? | — | 375 | 2232 | 1857 |
| uVar9 | (register, 0x4048, 8) | ? | — | 356 | 4838 | 4482 |
| eVar10 | (unique, 0x48f00, 4) | ? | — | 394 | 3983 | 3589 |
| eVar10 | (unique, 0x48f00, 4) | ? | — | 487 | 3983 | 3496 |
| eVar10 | (unique, 0x48f00, 4) | ? | — | 578 | 4007 | 3429 |
| eVar10 | (unique, 0x48f00, 4) | ? | — | 618 | 4007 | 3389 |
| eVar10 | (register, 0x4040, 4) | ? | — | 625 | 4007 | 3382 |
| eVar10 | (register, 0x4050, 4) | ? | — | 494 | 3983 | 3489 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x100001dd, 1) | 0x5bbfa0 | CBRANCH@0x5bbfa0 |
| bVar1 | (unique, 0x100001eb, 1) | 0x5bc0a8 | BOOL_NEGATE@0x5bc110, BOOL_NEGATE@0x5bc18c |
| bVar2 | (unique, 0x100001ee, 1) | 0x5bc0ec | BOOL_NEGATE@0x5bc110, CBRANCH@0x5bc218, CBRANCH@0x5bc188 |
| pCVar5 | (register, 0x4000, 8) | 0x5bc164 | CAST@0x5bc168 |
| pCVar5 | (register, 0x4040, 8) | 0x5bc13c | PTRSUB@0x5bc13c |
| pCVar5 | (register, 0x4040, 8) | 0x5bc1b8 | PTRSUB@0x5bc1b8 |
| pCVar5 | (register, 0x4040, 8) | 0x5bc224 | PTRSUB@0x5bc224 |
| pCVar5 | (register, 0x4040, 8) | 0x5bc180 | MULTIEQUAL@0x5bc1b8, MULTIEQUAL@0x5bc1d8, MULTIEQUAL@0x5bc1d8, MULTIEQUAL@0x5bc224, MUL... |
| pCVar5 | (register, 0x4040, 8) | 0x5bc1d8 | PTRSUB@0x5bc1d8, MULTIEQUAL@0x5bc224 |
| pCVar6 | (register, 0x4000, 8) | 0x5bc0a0 | CAST@0x5bc0a0 |
| pCVar6 | (register, 0x4000, 8) | 0x5bc34c | CAST@0x5bc358, MULTIEQUAL@0x5bc0a0 |
| ppAddress_00 | (register, 0x4008, 8) | 0x5bc0a0 | CALL@0x5bc0a0 |
| uVar9 | (register, 0x4048, 8) | 0x5bc34c | PTRADD@0x5bc354, PTRADD@0x5bc358 |
| uVar9 | (register, 0x4048, 8) | 0x5bc13c | PTRADD@0x5bc14c |
| uVar9 | (register, 0x4048, 8) | 0x5bc0ec | PTRADD@0x5bc0f0, MULTIEQUAL@0x5bc13c |
| eVar10 | (register, 0x4040, 4) | 0x5bc268 | INT_EQUAL@0x5bc268 |
| eVar10 | (register, 0x4050, 4) | 0x5bc180 | INT_EQUAL@0x5bc180, INT_NOTEQUAL@0x5bc21c |

### SSA Def-Use Graph

Nodes: 75 | Edges: 254

## Decompiler AST

Nodes: 1038 | Edges: 1037

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bbec0 | — |
| block_1 | BlockNode | B1 | 0x5bbee8 | — |
| block_2 | BlockNode | B2 | 0x5bbef8 | — |
| block_3 | BlockNode | B3 | 0x5bbf1c | — |
| block_4 | BlockNode | B4 | 0x5bbf24 | — |
| block_5 | BlockNode | B5 | 0x5bbf9c | — |
| block_6 | BlockNode | B6 | 0x5bbf34 | — |
| block_7 | BlockNode | B7 | 0x5bbf44 | — |
| block_8 | BlockNode | B8 | 0x5bbfa0 | — |
| block_9 | BlockNode | B9 | 0x5bbf68 | — |
| block_10 | BlockNode | B10 | 0x5bbf70 | — |
| block_11 | BlockNode | B11 | 0x5bbf78 | — |
| block_12 | BlockNode | B12 | 0x5bbf90 | — |
| block_13 | BlockNode | B13 | 0x5bbfa4 | — |
| block_14 | BlockNode | B14 | 0x5bbfac | — |
| block_15 | BlockNode | B15 | 0x5bbfb4 | — |
| block_16 | BlockNode | B16 | 0x5bc2fc | — |
| block_17 | BlockNode | B17 | 0x5bbfbc | — |
| block_18 | BlockNode | B18 | 0x5bbfcc | — |
| block_19 | BlockNode | B19 | 0x5bbfd4 | — |
| block_20 | BlockNode | B20 | 0x5bbfec | — |
| block_21 | BlockNode | B21 | 0x5bc014 | — |
| block_22 | BlockNode | B22 | 0x5bc01c | — |
| block_23 | BlockNode | B23 | 0x5bc024 | — |
| block_24 | BlockNode | B24 | 0x5bc04c | — |
| block_25 | BlockNode | B25 | 0x5bc060 | — |
| block_26 | BlockNode | B26 | 0x5bc314 | — |
| block_27 | BlockNode | B27 | 0x5bc334 | — |
| block_28 | BlockNode | B28 | 0x5bc338 | — |
| block_29 | BlockNode | B29 | 0x5bc34c | — |
| block_30 | BlockNode | B30 | 0x5bc074 | — |
| block_31 | BlockNode | B31 | 0x5bc07c | — |
| block_32 | BlockNode | B32 | 0x5bc084 | — |
| block_33 | BlockNode | B33 | 0x5bc08c | — |
| block_34 | BlockNode | B34 | 0x5bc0a0 | — |
| block_35 | BlockNode | B35 | 0x5bc0a4 | — |
| block_36 | BlockNode | B36 | 0x5bc0a8 | — |
| block_37 | BlockNode | B37 | 0x5bc0cc | — |
| block_38 | BlockNode | B38 | 0x5bc0e8 | — |
| block_39 | BlockNode | B39 | 0x5bc0d4 | — |
| block_40 | BlockNode | B40 | 0x5bc0ec | — |
| block_41 | BlockNode | B41 | 0x5bc114 | — |
| block_42 | BlockNode | B42 | 0x5bc11c | — |
| block_43 | BlockNode | B43 | 0x5bc124 | — |
| block_44 | BlockNode | B44 | 0x5bc13c | — |
| block_45 | BlockNode | B45 | 0x5bc158 | — |
| block_46 | BlockNode | B46 | 0x5bc164 | — |
| block_47 | BlockNode | B47 | 0x5bc180 | — |
| block_48 | BlockNode | B48 | 0x5bc218 | — |
| block_49 | BlockNode | B49 | 0x5bc21c | — |
| block_50 | BlockNode | B50 | 0x5bc188 | — |
| block_51 | BlockNode | B51 | 0x5bc18c | — |
| block_52 | BlockNode | B52 | 0x5bc190 | — |
| block_53 | BlockNode | B53 | 0x5bc198 | — |
| block_54 | BlockNode | B54 | 0x5bc1a0 | — |
| block_55 | BlockNode | B55 | 0x5bc1b8 | — |
| block_56 | BlockNode | B56 | 0x5bc1d8 | — |
| block_57 | BlockNode | B57 | 0x5bc1e0 | — |
| block_58 | BlockNode | B58 | 0x5bc1e8 | — |
| block_59 | BlockNode | B59 | 0x5bc1f0 | — |
| block_60 | BlockNode | B60 | 0x5bc224 | — |
| block_61 | BlockNode | B61 | 0x5bc230 | — |
| block_62 | BlockNode | B62 | 0x5bc238 | — |
| block_63 | BlockNode | B63 | 0x5bc240 | — |
| block_64 | BlockNode | B64 | 0x5bc268 | — |
| block_65 | BlockNode | B65 | 0x5bc270 | — |
| block_66 | BlockNode | B66 | 0x5bc278 | — |
| block_67 | BlockNode | B67 | 0x5bc280 | — |
| block_68 | BlockNode | B68 | 0x5bc294 | — |
| block_69 | BlockNode | B69 | 0x5bc2a8 | — |
| block_70 | BlockNode | B70 | 0x5bc2b0 | — |
| block_71 | BlockNode | B71 | 0x5bc2c4 | — |
| block_72 | BlockNode | B72 | 0x5bc2cc | — |
| block_73 | BlockNode | B73 | 0x5bc2d4 | — |
| block_74 | BlockNode | B74 | 0x5bc2fc | — |
| stmt_0 | StmtNode | load | 0x5bbedc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bbedc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5bbee0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bbee0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bbee0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bbee4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5bbee4 | 6 |
| expr_13 | ExprNode | None (ram, 0x5bbf24, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5bbee8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bbee8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bbeec | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 1) (unique, 0x100006e3, 1), (const, 0x7, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bbeec | 10 |
| expr_21 | ExprNode | (unique, 0x100006e3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bbef0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5bbef4 | 12 |
| expr_25 | ExprNode | None (ram, 0x5bbf24, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5bbef8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005a0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5bbef8 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bbef8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000268, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bbef8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bbef8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000280, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bbef8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000288, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bbef8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bbef8 | 20 |
| expr_41 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bbef8 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000270, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bbef8 | 22 |
| expr_45 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bbef8 | 23 |
| expr_47 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x100004a8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bbef8 | 24 |
| expr_49 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100004b8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bbef8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000658, 8) (unique, 0x100005a8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bbef8 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000658, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5bbefc | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bbefc | 28 |
| expr_57 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bbefc | 29 |
| expr_59 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bbefc | 30 |
| expr_61 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bbefc | 31 |
| expr_63 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x100004c8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bbefc | 32 |
| expr_65 | ExprNode | (unique, 0x10000668, 8) (unique, 0x100005b8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bbefc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000668, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bbf08 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bbf0c | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bbf0c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bbf10 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bbf10 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bbf18 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5bbf18 | 40 |
| expr_81 | ExprNode | None (ram, 0x5bbf24, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | store | 0x5bbf20 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bbf20 | 42 |
| expr_85 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x70, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bbf20 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5bbf24 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bbf24 | 45 |
| expr_91 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_92 | StmtNode | assignment | 0x5bbf24 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bbf28 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bbf2c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5bbf30 | 49 |
| expr_99 | ExprNode | None (ram, 0x5bbf9c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x5bbf34 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bbf34 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc60, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bbf38 | 52 |
| expr_105 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bbf40 | 53 |
| expr_107 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5bbf40 | 54 |
| expr_109 | ExprNode | None (ram, 0x5bbfa4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_110 | StmtNode | call | 0x5bbf48 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bbf48 | 56 |
| expr_113 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9b, 4) | — | — |
| stmt_114 | StmtNode | load | 0x5bbf4c | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bbf4c | 58 |
| expr_117 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bbf4c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8), (const, 0x54c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bbf58 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_122 | StmtNode | call | 0x5bbf60 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_124 | StmtNode | assignment | 0x5bbf60 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xae, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bbf64 | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x5bbf64 | 64 |
| expr_129 | ExprNode | None (ram, 0x5bbfa0, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | load | 0x5bbf68 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bbf6c | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x5bbf6c | 67 |
| expr_135 | ExprNode | None (ram, 0x5bbf78, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | call | 0x5bbf74 | 68 |
| expr_137 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bbf74 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bbf78 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_142 | StmtNode | call | 0x5bbf7c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bbf7c | 72 |
| expr_145 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xba, 4) | — | — |
| stmt_146 | StmtNode | store | 0x5bbf84 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100006e4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bbf84 | 74 |
| expr_149 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xbd, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bbf84 | 75 |
| expr_151 | ExprNode | (unique, 0x100006e4, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | call | 0x5bbf88 | 76 |
| expr_153 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100006ec, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bbf88 | 77 |
| expr_155 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xbf, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bbf88 | 78 |
| expr_157 | ExprNode | (unique, 0x100006ec, 8) (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x5bbf8c | 79 |
| expr_159 | ExprNode | None (ram, 0x5bbfa4, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x5bbf90 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bbf90 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bbf90 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bbf94 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x5bbf94 | 84 |
| expr_169 | ExprNode | None (ram, 0x5bbfac, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bbf9c | 85 |
| expr_171 | ExprNode | (unique, 0x100001df, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x5bbfa0 | 86 |
| expr_173 | ExprNode | None (ram, 0x5bbf90, 1), (unique, 0x100001dd, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bbfa0 | 87 |
| expr_175 | ExprNode | (unique, 0x100001dd, 1) (register, 0x108, 1), (unique, 0x100001df, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bbfa0 | 88 |
| expr_177 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_178 | StmtNode | load | 0x5bbfa4 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5bbfa4 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_182 | StmtNode | assignment | 0x5bbfa4 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5e, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5bbfa8 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x5bbfa8 | 93 |
| expr_187 | ExprNode | None (ram, 0x5bbfbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | load | 0x5bbfac | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bbfac | 95 |
| expr_191 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5bbfb0 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x5bbfb0 | 97 |
| expr_195 | ExprNode | None (ram, 0x5bbfbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x5bbfb4 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5bbfb4 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5bbfb8 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x5bbfb8 | 101 |
| expr_203 | ExprNode | None (ram, 0x5bc2fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5bbfbc | 102 |
| expr_205 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_206 | StmtNode | call | 0x5bbfc4 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_208 | StmtNode | assignment | 0x5bbfc4 | 104 |
| expr_209 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5bbfc8 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x5bbfc8 | 106 |
| expr_213 | ExprNode | None (ram, 0x5bc014, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | call | 0x5bbfcc | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5bbfcc | 108 |
| expr_217 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe1, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x5bbfd0 | 109 |
| expr_219 | ExprNode | None (ram, 0x5bc07c, 1), (unique, 0x100001e3, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5bbfd0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e3, 1) (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | call | 0x5bbfd8 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5bbfd8 | 112 |
| expr_225 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe9, 4) | — | — |
| stmt_226 | StmtNode | load | 0x5bbfdc | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5bbfdc | 114 |
| expr_229 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5bbfdc | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000300, 8), (const, 0x538, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5bbfe0 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x5bbfe4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5bbfe4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5bbfe8 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x5bbfe8 | 120 |
| expr_241 | ExprNode | None (ram, 0x5bc07c, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | call | 0x5bbff0 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5bbff0 | 122 |
| expr_245 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf9, 4) | — | — |
| stmt_246 | StmtNode | load | 0x5bbff4 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5bbff4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5bbff4 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000318, 8), (const, 0x538, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5bbff8 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x5bbffc | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5bbffc | 128 |
| expr_257 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x104, 4) | — | — |
| stmt_258 | StmtNode | load | 0x5bc000 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000330, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5bc000 | 130 |
| expr_261 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x5bc004 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5bc004 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x5bc008 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5bc008 | 134 |
| expr_269 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5bc00c | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fe, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x5bc010 | 136 |
| expr_273 | ExprNode | None (ram, 0x5bc07c, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x5bc014 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5bc014 | 138 |
| expr_277 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5bc018 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x5bc018 | 140 |
| expr_281 | ExprNode | None (ram, 0x5bc024, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | call | 0x5bc020 | 141 |
| expr_283 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5bc020 | 142 |
| expr_285 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5bc024 | 143 |
| expr_287 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_288 | StmtNode | call | 0x5bc028 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5bc028 | 145 |
| expr_291 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x121, 4) | — | — |
| stmt_292 | StmtNode | store | 0x5bc030 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100006f4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5bc030 | 147 |
| expr_295 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x124, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5bc030 | 148 |
| expr_297 | ExprNode | (unique, 0x100006f4, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | call | 0x5bc034 | 149 |
| expr_299 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100006fc, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5bc034 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x126, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5bc034 | 151 |
| expr_303 | ExprNode | (unique, 0x100006fc, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | call | 0x5bc03c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5bc03c | 153 |
| expr_307 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x129, 4) | — | — |
| stmt_308 | StmtNode | load | 0x5bc040 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5bc040 | 155 |
| expr_311 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5bc040 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000338, 8), (const, 0x54c, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5bc044 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3b, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x5bc048 | 158 |
| expr_317 | ExprNode | None (ram, 0x5bc074, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | call | 0x5bc050 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5bc050 | 160 |
| expr_321 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x13a, 4) | — | — |
| stmt_322 | StmtNode | load | 0x5bc054 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5bc054 | 162 |
| expr_325 | ExprNode | (unique, 0x10000348, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5bc054 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000348, 8), (const, 0x54c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5bc058 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x39, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x5bc05c | 165 |
| expr_331 | ExprNode | None (ram, 0x5bc074, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | call | 0x5bc064 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5bc064 | 167 |
| expr_335 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x14b, 4) | — | — |
| stmt_336 | StmtNode | load | 0x5bc068 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5bc068 | 169 |
| expr_339 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5bc068 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000358, 8), (const, 0x54c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5bc06c | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x5bc070 | 172 |
| expr_345 | ExprNode | None (ram, 0x5bc314, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5bc074 | 173 |
| expr_347 | ExprNode | (unique, 0x100001ed, 1) (const, 0x1, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5bc074 | 174 |
| expr_349 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x5bc078 | 175 |
| expr_351 | ExprNode | None (ram, 0x5bc0a8, 1) | — | — |
| stmt_352 | StmtNode | load | 0x5bc07c | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5bc07c | 177 |
| expr_355 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5bc080 | 178 |
| expr_357 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x5bc080 | 179 |
| expr_359 | ExprNode | None (ram, 0x5bc08c, 1), (unique, 0x31600, 1) | — | — |
| stmt_360 | StmtNode | call | 0x5bc088 | 180 |
| expr_361 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5bc088 | 181 |
| expr_363 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x344, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5bc08c | 182 |
| expr_365 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_366 | StmtNode | call | 0x5bc094 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_368 | StmtNode | assignment | 0x5bc094 | 184 |
| expr_369 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x349, 4) | — | — |
| stmt_370 | StmtNode | store | 0x5bc09c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000072c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5bc09c | 186 |
| expr_373 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x34c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5bc09c | 187 |
| expr_375 | ExprNode | (unique, 0x100006db, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5bc09c | 188 |
| expr_377 | ExprNode | (unique, 0x1000072c, 8) (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | call | 0x5bc0a0 | 189 |
| expr_379 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000734, 8), (register, 0x4008, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5bc0a0 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5bc0a0 | 191 |
| expr_383 | ExprNode | (register, 0x4008, 8) (unique, 0x100006d3, 8), (unique, 0x100006db, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5bc0a0 | 192 |
| expr_385 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x33b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5bc0a0 | 193 |
| expr_387 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5bc0a0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000734, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5bc0a4 | 195 |
| expr_391 | ExprNode | (unique, 0x100001ec, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5bc0a4 | 196 |
| expr_393 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5bc0a8 | 197 |
| expr_395 | ExprNode | (unique, 0x100001eb, 1) (unique, 0x100001ed, 1), (unique, 0x100001ec, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5bc0a8 | 198 |
| expr_397 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5bc0b8 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_400 | StmtNode | load | 0x5bc0c4 | 200 |
| expr_401 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000510, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5bc0c4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000208, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5bc0c4 | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000208, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_406 | StmtNode | assignment | 0x5bc0c4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000510, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5bc0c8 | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x5bc0c8 | 205 |
| expr_411 | ExprNode | None (ram, 0x5bc0e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | load | 0x5bc0cc | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5bc0cc | 207 |
| expr_415 | ExprNode | (unique, 0x100005c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5bc0cc | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c8, 8), (const, 0x708, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5bc0d0 | 209 |
| expr_419 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x5bc0d0 | 210 |
| expr_421 | ExprNode | None (ram, 0x5bc0e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_422 | StmtNode | call | 0x5bc0d4 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bbedc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5bbedc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 2 | 0x5bbee0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x5bbee0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x28, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x28, 4) | inferred |
| 4 | 0x5bbee0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 5 | 0x5bbee4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5bbee4 | if ((unique, 0x31600, 1)) goto (ram, 0x5bbf24, 1) |  | (ram, 0x5bbf24, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x5bbee8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x5bbee8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 9 | 0x5bbeec | (unique, 0x24300, 1) = int_and((unique, 0x100006e3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100006e3, 1), (const, 0x7, 1) | inferred |
| 10 | 0x5bbeec | (unique, 0x100006e3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006e3, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x5bbef0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 12 | 0x5bbef4 | if ((register, 0x108, 1)) goto (ram, 0x5bbf24, 1) |  | (ram, 0x5bbf24, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5bbef8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005a0, 8) | exact |
| 14 | 0x5bbef8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x5bbef8 | (unique, 0x10000268, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000268, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 16 | 0x5bbef8 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5bbef8 | (unique, 0x10000280, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5bbef8 | (unique, 0x10000288, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000288, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 19 | 0x5bbef8 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5bbef8 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5bbef8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000270, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5bbef8 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0x100004b8, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5bbef8 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5bbef8 | (unique, 0x100005a8, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5bbef8 | (unique, 0x10000658, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5bbef8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000658, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5bbefc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5bbefc | (unique, 0x100002a0, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002a0, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 29 | 0x5bbefc | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5bbefc | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5bbefc | (unique, 0x100005b8, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100004c8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5bbefc | (unique, 0x10000668, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x100005b8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5bbefc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000668, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5bbf08 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x5bbf0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x5bbf0c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x5bbf10 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x5bbf10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x5bbf18 | (unique, 0x2b00, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x5bbf18 | if ((unique, 0x2b00, 1)) goto (ram, 0x5bbf24, 1) |  | (ram, 0x5bbf24, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x5bbf20 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 42 | 0x5bbf20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x70, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x70, 4) | inferred |
| 43 | 0x5bbf20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 44 | 0x5bbf24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x5bbf24 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 46 | 0x5bbf24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 47 | 0x5bbf28 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 48 | 0x5bbf2c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 49 | 0x5bbf30 | if ((register, 0x108, 1)) goto (ram, 0x5bbf9c, 1) |  | (ram, 0x5bbf9c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x5bbf34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x5bbf34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc60, 8) | inferred |
| 52 | 0x5bbf38 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 53 | 0x5bbf40 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 54 | 0x5bbf40 | if ((unique, 0x1d00, 1)) goto (ram, 0x5bbfa4, 1) |  | (ram, 0x5bbfa4, 1), (unique, 0x1d00, 1) | inferred |
| 55 | 0x5bbf48 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 56 | 0x5bbf48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9b, 4) | inferred |
| 57 | 0x5bbf4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x5bbf4c | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5bbf4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8), (const, 0x54c, 8) | inferred |
| 60 | 0x5bbf58 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 61 | 0x5bbf60 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 62 | 0x5bbf60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xae, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xae, 4) | inferred |
| 63 | 0x5bbf64 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5bbf64 | if ((unique, 0x31400, 1)) goto (ram, 0x5bbfa0, 1) |  | (ram, 0x5bbfa0, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x5bbf68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 66 | 0x5bbf6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5bbf6c | if ((unique, 0x31600, 1)) goto (ram, 0x5bbf78, 1) |  | (ram, 0x5bbf78, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x5bbf74 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x5bbf74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb7, 4) | inferred |
| 70 | 0x5bbf78 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 71 | 0x5bbf7c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 72 | 0x5bbf7c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xba, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xba, 4) | inferred |
| 73 | 0x5bbf84 | *((unique, 0x23700, 8)) = (unique, 0x100006e4, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100006e4, 8) | exact |
| 74 | 0x5bbf84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbd, 4) | inferred |
| 75 | 0x5bbf84 | (unique, 0x100006e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e4, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x5bbf88 | (ram, 0x325aa0, 8)((unique, 0x100006ec, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100006ec, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x5bbf88 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbf, 4) | inferred |
| 78 | 0x5bbf88 | (unique, 0x100006ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ec, 8) | (register, 0x4000, 8) | inferred |
| 79 | 0x5bbf8c | if ((register, 0x108, 1)) goto (ram, 0x5bbfa4, 1) |  | (ram, 0x5bbfa4, 1), (register, 0x108, 1) | inferred |
| 80 | 0x5bbf90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x5bbf90 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 82 | 0x5bbf90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 83 | 0x5bbf94 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 84 | 0x5bbf94 | if ((unique, 0x31500, 1)) goto (ram, 0x5bbfac, 1) |  | (ram, 0x5bbfac, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x5bbf9c | (unique, 0x100001df, 1) = copy((const, 0x0, 1)) | (unique, 0x100001df, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x5bbfa0 | if ((unique, 0x100001dd, 1)) goto (ram, 0x5bbf90, 1) |  | (ram, 0x5bbf90, 1), (unique, 0x100001dd, 1) | inferred |
| 87 | 0x5bbfa0 | (unique, 0x100001dd, 1) = phi((register, 0x108, 1), (unique, 0x100001df, 1)) | (unique, 0x100001dd, 1) | (register, 0x108, 1), (unique, 0x100001df, 1) | inferred |
| 88 | 0x5bbfa0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 89 | 0x5bbfa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x5bbfa4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 91 | 0x5bbfa4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5e, 8) | inferred |
| 92 | 0x5bbfa8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 93 | 0x5bbfa8 | if ((unique, 0x31500, 1)) goto (ram, 0x5bbfbc, 1) |  | (ram, 0x5bbfbc, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x5bbfac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 95 | 0x5bbfac | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 96 | 0x5bbfb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5bbfb0 | if ((unique, 0x31600, 1)) goto (ram, 0x5bbfbc, 1) |  | (ram, 0x5bbfbc, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x5bbfb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x5bbfb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 100 | 0x5bbfb8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 101 | 0x5bbfb8 | if ((unique, 0x31500, 1)) goto (ram, 0x5bc2fc, 1) |  | (ram, 0x5bc2fc, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x5bbfbc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 103 | 0x5bbfc4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 104 | 0x5bbfc4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdd, 4) | inferred |
| 105 | 0x5bbfc8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5bbfc8 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc014, 1) |  | (ram, 0x5bc014, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x5bbfcc | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 108 | 0x5bbfcc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe1, 4) | inferred |
| 109 | 0x5bbfd0 | if ((unique, 0x100001e3, 1)) goto (ram, 0x5bc07c, 1) |  | (ram, 0x5bc07c, 1), (unique, 0x100001e3, 1) | inferred |
| 110 | 0x5bbfd0 | (unique, 0x100001e3, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001e3, 1) | (register, 0x4000, 1) | inferred |
| 111 | 0x5bbfd8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 112 | 0x5bbfd8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe9, 4) | inferred |
| 113 | 0x5bbfdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x5bbfdc | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5bbfdc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000300, 8), (const, 0x538, 8) | inferred |
| 116 | 0x5bbfe0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 117 | 0x5bbfe4 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x5bbfe4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf4, 4) | inferred |
| 119 | 0x5bbfe8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5bbfe8 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc07c, 1) |  | (ram, 0x5bc07c, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x5bbff0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 122 | 0x5bbff0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf9, 4) | inferred |
| 123 | 0x5bbff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x5bbff4 | (unique, 0x10000318, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5bbff4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000318, 8), (const, 0x538, 8) | inferred |
| 126 | 0x5bbff8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 127 | 0x5bbffc | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x5bbffc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x104, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x104, 4) | inferred |
| 129 | 0x5bc000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000330, 8) | exact |
| 130 | 0x5bc000 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5bc004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x5bc004 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 133 | 0x5bc008 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 134 | 0x5bc008 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10b, 4) | inferred |
| 135 | 0x5bc00c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3fe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fe, 4) | inferred |
| 136 | 0x5bc010 | if ((register, 0x108, 1)) goto (ram, 0x5bc07c, 1) |  | (ram, 0x5bc07c, 1), (register, 0x108, 1) | inferred |
| 137 | 0x5bc014 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 138 | 0x5bc014 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 139 | 0x5bc018 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5bc018 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc024, 1) |  | (ram, 0x5bc024, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x5bc020 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x5bc020 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11e, 4) | inferred |
| 143 | 0x5bc024 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 144 | 0x5bc028 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 145 | 0x5bc028 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x121, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x121, 4) | inferred |
| 146 | 0x5bc030 | *((unique, 0x23700, 8)) = (unique, 0x100006f4, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100006f4, 8) | exact |
| 147 | 0x5bc030 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x124, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x124, 4) | inferred |
| 148 | 0x5bc030 | (unique, 0x100006f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006f4, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x5bc034 | (ram, 0x325aa0, 8)((unique, 0x100006fc, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100006fc, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x5bc034 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x126, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x126, 4) | inferred |
| 151 | 0x5bc034 | (unique, 0x100006fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006fc, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x5bc03c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 153 | 0x5bc03c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x129, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x129, 4) | inferred |
| 154 | 0x5bc040 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x5bc040 | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5bc040 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000338, 8), (const, 0x54c, 8) | inferred |
| 157 | 0x5bc044 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3b, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3b, 4) | inferred |
| 158 | 0x5bc048 | if ((register, 0x108, 1)) goto (ram, 0x5bc074, 1) |  | (ram, 0x5bc074, 1), (register, 0x108, 1) | inferred |
| 159 | 0x5bc050 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 160 | 0x5bc050 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13a, 4) | inferred |
| 161 | 0x5bc054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x5bc054 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5bc054 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000348, 8), (const, 0x54c, 8) | inferred |
| 164 | 0x5bc058 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x39, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x39, 4) | inferred |
| 165 | 0x5bc05c | if ((register, 0x108, 1)) goto (ram, 0x5bc074, 1) |  | (ram, 0x5bc074, 1), (register, 0x108, 1) | inferred |
| 166 | 0x5bc064 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 167 | 0x5bc064 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14b, 4) | inferred |
| 168 | 0x5bc068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x5bc068 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5bc068 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000358, 8), (const, 0x54c, 8) | inferred |
| 171 | 0x5bc06c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 172 | 0x5bc070 | if ((register, 0x108, 1)) goto (ram, 0x5bc314, 1) |  | (ram, 0x5bc314, 1), (register, 0x108, 1) | inferred |
| 173 | 0x5bc074 | (unique, 0x100001ed, 1) = copy((const, 0x1, 1)) | (unique, 0x100001ed, 1) | (const, 0x1, 1) | inferred |
| 174 | 0x5bc074 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 175 | 0x5bc078 | branch((ram, 0x5bc0a8, 1)) |  | (ram, 0x5bc0a8, 1) | inferred |
| 176 | 0x5bc07c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 177 | 0x5bc07c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 178 | 0x5bc080 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5bc080 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc08c, 1) |  | (ram, 0x5bc08c, 1), (unique, 0x31600, 1) | inferred |
| 180 | 0x5bc088 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 181 | 0x5bc088 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x344, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x344, 4) | inferred |
| 182 | 0x5bc08c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 183 | 0x5bc094 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 184 | 0x5bc094 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x349, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x349, 4) | inferred |
| 185 | 0x5bc09c | *((unique, 0x23700, 8)) = (unique, 0x1000072c, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000072c, 8) | exact |
| 186 | 0x5bc09c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x34c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x34c, 4) | inferred |
| 187 | 0x5bc09c | (unique, 0x100006db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006db, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x5bc09c | (unique, 0x1000072c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000072c, 8) | (register, 0x4000, 8) | inferred |
| 189 | 0x5bc0a0 | (ram, 0x325aa0, 8)((unique, 0x10000734, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000734, 8), (register, 0x4008, 8) | inferred |
| 190 | 0x5bc0a0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x5bc0a0 | (register, 0x4008, 8) = phi((unique, 0x100006d3, 8), (unique, 0x100006db, 8)) | (register, 0x4008, 8) | (unique, 0x100006d3, 8), (unique, 0x100006db, 8) | inferred |
| 192 | 0x5bc0a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x33b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x33b, 4) | inferred |
| 193 | 0x5bc0a0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 194 | 0x5bc0a0 | (unique, 0x10000734, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000734, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x5bc0a4 | (unique, 0x100001ec, 1) = copy((const, 0x0, 1)) | (unique, 0x100001ec, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x5bc0a4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 197 | 0x5bc0a8 | (unique, 0x100001eb, 1) = phi((unique, 0x100001ed, 1), (unique, 0x100001ec, 1)) | (unique, 0x100001eb, 1) | (unique, 0x100001ed, 1), (unique, 0x100001ec, 1) | inferred |
| 198 | 0x5bc0a8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 199 | 0x5bc0b8 | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 200 | 0x5bc0c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000510, 8) | exact |
| 201 | 0x5bc0c4 | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 202 | 0x5bc0c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000208, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000208, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 203 | 0x5bc0c4 | (unique, 0x10000510, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5bc0c8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5bc0c8 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc0e8, 1) |  | (ram, 0x5bc0e8, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x5bc0cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x5bc0cc | (unique, 0x100005c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 208 | 0x5bc0cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c8, 8), (const, 0x708, 8) | inferred |
| 209 | 0x5bc0d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5bc0d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc0e8, 1) |  | (ram, 0x5bc0e8, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x5bc0d4 | (register, 0x4000, 1) = (ram, 0x32e4f0, 8)((register, 0x4000, 8), (unique, 0x1000073c, 8)) | (register, 0x4000, 1) | (ram, 0x32e4f0, 8), (register, 0x4000, 8), (unique, 0x1000073c, 8) | inferred |
| 212 | 0x5bc0d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x174, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x174, 4) | inferred |
| 213 | 0x5bc0d4 | (unique, 0x1000073c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000073c, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 214 | 0x5bc0d8 | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 215 | 0x5bc0dc | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 216 | 0x5bc0e4 | branch((ram, 0x5bc0ec, 1)) |  | (ram, 0x5bc0ec, 1) | inferred |
| 217 | 0x5bc0e8 | (unique, 0x100001ef, 1) = copy((const, 0x1, 1)) | (unique, 0x100001ef, 1) | (const, 0x1, 1) | inferred |
| 218 | 0x5bc0ec | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 219 | 0x5bc0ec | (unique, 0x100001ee, 1) = phi((register, 0x108, 1), (unique, 0x100001ef, 1)) | (unique, 0x100001ee, 1) | (register, 0x108, 1), (unique, 0x100001ef, 1) | inferred |
| 220 | 0x5bc0ec | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 221 | 0x5bc0f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000518, 8) | exact |
| 222 | 0x5bc0f0 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 223 | 0x5bc0f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000210, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000210, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 224 | 0x5bc0f0 | (unique, 0x10000518, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5bc0f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x5bc0f4 | (unique, 0x100005d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5bc0f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d8, 8), (const, 0x54c, 8) | inferred |
| 228 | 0x5bc0f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3b, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3b, 4) | inferred |
| 229 | 0x5bc110 | if ((unique, 0x100001ea, 1)) goto (ram, 0x5bc180, 1) |  | (ram, 0x5bc180, 1), (unique, 0x100001ea, 1) | inferred |
| 230 | 0x5bc110 | (unique, 0x100001ea, 1) = bool_and((unique, 0x100001f0, 1), (unique, 0x100001f1, 1)) | (unique, 0x100001ea, 1) | (unique, 0x100001f0, 1), (unique, 0x100001f1, 1) | inferred |
| 231 | 0x5bc110 | (unique, 0x100001f0, 1) = bool_negate((unique, 0x100001eb, 1)) | (unique, 0x100001f0, 1) | (unique, 0x100001eb, 1) | inferred |
| 232 | 0x5bc110 | (unique, 0x100001f1, 1) = bool_and((unique, 0x100001f2, 1), (register, 0x108, 1)) | (unique, 0x100001f1, 1) | (unique, 0x100001f2, 1), (register, 0x108, 1) | inferred |
| 233 | 0x5bc110 | (unique, 0x100001f2, 1) = bool_negate((unique, 0x100001ee, 1)) | (unique, 0x100001f2, 1) | (unique, 0x100001ee, 1) | inferred |
| 234 | 0x5bc114 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x5bc114 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 236 | 0x5bc118 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 237 | 0x5bc118 | if ((unique, 0x31500, 1)) goto (ram, 0x5bc180, 1) |  | (ram, 0x5bc180, 1), (unique, 0x31500, 1) | inferred |
| 238 | 0x5bc11c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 239 | 0x5bc120 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x5bc120 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc13c, 1) |  | (ram, 0x5bc13c, 1), (unique, 0x31600, 1) | inferred |
| 241 | 0x5bc128 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 242 | 0x5bc128 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b8, 4) | inferred |
| 243 | 0x5bc12c | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 244 | 0x5bc138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000520, 8) | exact |
| 245 | 0x5bc138 | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 246 | 0x5bc138 | (unique, 0xe300, 8) = ptradd((unique, 0x10000218, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000218, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 247 | 0x5bc138 | (unique, 0x10000520, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5bc13c | (unique, 0x10000744, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000744, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x5bc13c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 250 | 0x5bc13c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 251 | 0x5bc13c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 252 | 0x5bc13c | (unique, 0x100005e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5bc13c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e8, 8), (const, 0x708, 8) | inferred |
| 254 | 0x5bc13c | (register, 0x4000, 8) = cast((unique, 0x10000744, 8)) | (register, 0x4000, 8) | (unique, 0x10000744, 8) | inferred |
| 255 | 0x5bc148 | *((unique, 0x23700, 8)) = (unique, 0x1000074c, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000074c, 8) | exact |
| 256 | 0x5bc148 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ca, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ca, 4) | inferred |
| 257 | 0x5bc148 | (unique, 0x1000074c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000074c, 8) | (register, 0x4000, 8) | inferred |
| 258 | 0x5bc14c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000528, 8) | exact |
| 259 | 0x5bc14c | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 260 | 0x5bc14c | (unique, 0xe300, 8) = ptradd((unique, 0x10000220, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000220, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 261 | 0x5bc14c | (unique, 0x10000528, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 262 | 0x5bc150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x5bc150 | (unique, 0x100005f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 264 | 0x5bc150 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f8, 8), (const, 0x708, 8) | inferred |
| 265 | 0x5bc154 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5bc154 | if ((unique, 0x31400, 1)) goto (ram, 0x5bc164, 1) |  | (ram, 0x5bc164, 1), (unique, 0x31400, 1) | inferred |
| 267 | 0x5bc15c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 268 | 0x5bc15c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d6, 4) | inferred |
| 269 | 0x5bc160 | *((unique, 0x23700, 8)) = (unique, 0x10000754, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000754, 8) | exact |
| 270 | 0x5bc160 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d8, 4) | inferred |
| 271 | 0x5bc160 | (unique, 0x10000754, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000754, 8) | (register, 0x4000, 8) | inferred |
| 272 | 0x5bc164 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x5bc164 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 274 | 0x5bc168 | (ram, 0x325aa0, 8)((unique, 0x1000075c, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000075c, 8), (unique, 0x23700, 8) | inferred |
| 275 | 0x5bc168 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1db, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1db, 4) | inferred |
| 276 | 0x5bc168 | (unique, 0x1000075c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000075c, 8) | (register, 0x4000, 8) | inferred |
| 277 | 0x5bc16c | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 278 | 0x5bc178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000530, 8) | exact |
| 279 | 0x5bc178 | (unique, 0x10000228, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000228, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 280 | 0x5bc178 | (unique, 0xe300, 8) = ptradd((unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000228, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 281 | 0x5bc178 | (unique, 0x10000530, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5bc17c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 283 | 0x5bc17c | (unique, 0x10000608, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 284 | 0x5bc17c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000608, 8), (const, 0x54c, 8) | inferred |
| 285 | 0x5bc180 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0x39, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x39, 4) | inferred |
| 286 | 0x5bc180 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 287 | 0x5bc180 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 288 | 0x5bc180 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 289 | 0x5bc184 | if ((register, 0x108, 1)) goto (ram, 0x5bc218, 1) |  | (ram, 0x5bc218, 1), (register, 0x108, 1) | inferred |
| 290 | 0x5bc188 | if ((unique, 0x100001ee, 1)) goto (ram, 0x5bc224, 1) |  | (ram, 0x5bc224, 1), (unique, 0x100001ee, 1) | inferred |
| 291 | 0x5bc18c | if ((unique, 0x100001f8, 1)) goto (ram, 0x5bc1d8, 1) |  | (ram, 0x5bc1d8, 1), (unique, 0x100001f8, 1) | inferred |
| 292 | 0x5bc18c | (unique, 0x100001f8, 1) = bool_negate((unique, 0x100001eb, 1)) | (unique, 0x100001f8, 1) | (unique, 0x100001eb, 1) | inferred |
| 293 | 0x5bc190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x5bc190 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 295 | 0x5bc194 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 296 | 0x5bc194 | if ((unique, 0x31500, 1)) goto (ram, 0x5bc1d8, 1) |  | (ram, 0x5bc1d8, 1), (unique, 0x31500, 1) | inferred |
| 297 | 0x5bc198 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 298 | 0x5bc19c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5bc19c | if ((unique, 0x31600, 1)) goto (ram, 0x5bc1b8, 1) |  | (ram, 0x5bc1b8, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x5bc1a4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 301 | 0x5bc1a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x207, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x207, 4) | inferred |
| 302 | 0x5bc1a8 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 303 | 0x5bc1b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000538, 8) | exact |
| 304 | 0x5bc1b4 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 305 | 0x5bc1b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 306 | 0x5bc1b4 | (unique, 0x10000538, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5bc1b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x5bc1b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 309 | 0x5bc1b8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 310 | 0x5bc1b8 | (unique, 0x10000618, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 311 | 0x5bc1b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000618, 8), (const, 0x708, 8) | inferred |
| 312 | 0x5bc1c0 | *((unique, 0x23700, 8)) = (unique, 0x10000764, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000764, 8) | exact |
| 313 | 0x5bc1c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x216, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x216, 4) | inferred |
| 314 | 0x5bc1c0 | (unique, 0x10000764, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000764, 8) | (register, 0x4000, 8) | inferred |
| 315 | 0x5bc1c4 | (ram, 0x325aa0, 8)((unique, 0x1000076c, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000076c, 8), (unique, 0x23700, 8) | inferred |
| 316 | 0x5bc1c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x218, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x218, 4) | inferred |
| 317 | 0x5bc1c4 | (unique, 0x1000076c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000076c, 8) | (register, 0x4000, 8) | inferred |
| 318 | 0x5bc1c8 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 319 | 0x5bc1d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000540, 8) | exact |
| 320 | 0x5bc1d4 | (unique, 0x10000238, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000238, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 321 | 0x5bc1d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000238, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000238, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 322 | 0x5bc1d4 | (unique, 0x10000540, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 323 | 0x5bc1d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x5bc1d8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 325 | 0x5bc1d8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 326 | 0x5bc1d8 | (unique, 0x10000628, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 327 | 0x5bc1d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000628, 8), (const, 0x708, 8) | inferred |
| 328 | 0x5bc1dc | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5bc1dc | if ((unique, 0x31400, 1)) goto (ram, 0x5bc224, 1) |  | (ram, 0x5bc224, 1), (unique, 0x31400, 1) | inferred |
| 330 | 0x5bc1e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 331 | 0x5bc1e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x5bc1e4 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc1f0, 1) |  | (ram, 0x5bc1f0, 1), (unique, 0x31600, 1) | inferred |
| 333 | 0x5bc1ec | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 334 | 0x5bc1ec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x22d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x22d, 4) | inferred |
| 335 | 0x5bc1f0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 336 | 0x5bc1f4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 337 | 0x5bc1f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x230, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x230, 4) | inferred |
| 338 | 0x5bc1fc | *((unique, 0x23700, 8)) = (unique, 0x10000774, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000774, 8) | exact |
| 339 | 0x5bc1fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x233, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x233, 4) | inferred |
| 340 | 0x5bc1fc | (unique, 0x10000774, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000774, 8) | (register, 0x4000, 8) | inferred |
| 341 | 0x5bc200 | (ram, 0x325aa0, 8)((unique, 0x1000077c, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000077c, 8), (unique, 0x23700, 8) | inferred |
| 342 | 0x5bc200 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x235, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x235, 4) | inferred |
| 343 | 0x5bc200 | (unique, 0x1000077c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000077c, 8) | (register, 0x4000, 8) | inferred |
| 344 | 0x5bc204 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 345 | 0x5bc210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 346 | 0x5bc210 | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 347 | 0x5bc210 | (unique, 0xe300, 8) = ptradd((unique, 0x10000240, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000240, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 348 | 0x5bc210 | (unique, 0x10000548, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5bc214 | branch((ram, 0x5bc224, 1)) |  | (ram, 0x5bc224, 1) | inferred |
| 350 | 0x5bc218 | if ((unique, 0x100001ee, 1)) goto (ram, 0x5bc224, 1) |  | (ram, 0x5bc224, 1), (unique, 0x100001ee, 1) | inferred |
| 351 | 0x5bc21c | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x35, 4) | inferred |
| 352 | 0x5bc220 | if ((register, 0x108, 1)) goto (ram, 0x5bc18c, 1) |  | (ram, 0x5bc18c, 1), (register, 0x108, 1) | inferred |
| 353 | 0x5bc224 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 354 | 0x5bc224 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 355 | 0x5bc224 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 356 | 0x5bc224 | (unique, 0x10000638, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 357 | 0x5bc224 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000638, 8), (const, 0x54c, 8) | inferred |
| 358 | 0x5bc228 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3d, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3d, 4) | inferred |
| 359 | 0x5bc22c | if ((register, 0x108, 1)) goto (ram, 0x5bc268, 1) |  | (ram, 0x5bc268, 1), (register, 0x108, 1) | inferred |
| 360 | 0x5bc230 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 361 | 0x5bc234 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5bc234 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc240, 1) |  | (ram, 0x5bc240, 1), (unique, 0x31600, 1) | inferred |
| 363 | 0x5bc23c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 364 | 0x5bc23c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x256, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x256, 4) | inferred |
| 365 | 0x5bc240 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 366 | 0x5bc244 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 367 | 0x5bc244 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x259, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x259, 4) | inferred |
| 368 | 0x5bc24c | *((unique, 0x23700, 8)) = (unique, 0x10000784, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000784, 8) | exact |
| 369 | 0x5bc24c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25c, 4) | inferred |
| 370 | 0x5bc24c | (unique, 0x10000784, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000784, 8) | (register, 0x4000, 8) | inferred |
| 371 | 0x5bc250 | (ram, 0x325aa0, 8)((unique, 0x1000078c, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000078c, 8), (unique, 0x23700, 8) | inferred |
| 372 | 0x5bc250 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25e, 4) | inferred |
| 373 | 0x5bc250 | (unique, 0x1000078c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000078c, 8) | (register, 0x4000, 8) | inferred |
| 374 | 0x5bc254 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 375 | 0x5bc260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000550, 8) | exact |
| 376 | 0x5bc260 | (unique, 0x10000248, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000248, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 377 | 0x5bc260 | (unique, 0xe300, 8) = ptradd((unique, 0x10000248, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000248, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 378 | 0x5bc260 | (unique, 0x10000550, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 379 | 0x5bc264 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x5bc264 | (unique, 0x10000648, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 381 | 0x5bc264 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000648, 8), (const, 0x54c, 8) | inferred |
| 382 | 0x5bc268 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3a, 4) | inferred |
| 383 | 0x5bc268 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 384 | 0x5bc268 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 385 | 0x5bc26c | if ((register, 0x108, 1)) goto (ram, 0x5bc294, 1) |  | (ram, 0x5bc294, 1), (register, 0x108, 1) | inferred |
| 386 | 0x5bc270 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 387 | 0x5bc274 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5bc274 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc280, 1) |  | (ram, 0x5bc280, 1), (unique, 0x31600, 1) | inferred |
| 389 | 0x5bc27c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 390 | 0x5bc27c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27e, 4) | inferred |
| 391 | 0x5bc280 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 392 | 0x5bc284 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 393 | 0x5bc284 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x281, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x281, 4) | inferred |
| 394 | 0x5bc28c | *((unique, 0x23700, 8)) = (unique, 0x10000794, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000794, 8) | exact |
| 395 | 0x5bc28c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x284, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x284, 4) | inferred |
| 396 | 0x5bc28c | (unique, 0x10000794, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000794, 8) | (register, 0x4000, 8) | inferred |
| 397 | 0x5bc290 | (ram, 0x325aa0, 8)((unique, 0x1000079c, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000079c, 8), (unique, 0x23700, 8) | inferred |
| 398 | 0x5bc290 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x286, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x286, 4) | inferred |
| 399 | 0x5bc290 | (unique, 0x1000079c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000079c, 8) | (register, 0x4000, 8) | inferred |
| 400 | 0x5bc294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 401 | 0x5bc294 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 402 | 0x5bc298 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 403 | 0x5bc298 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 404 | 0x5bc29c | (unique, 0x24300, 1) = int_and((unique, 0x100007a4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100007a4, 1), (const, 0x7, 1) | inferred |
| 405 | 0x5bc29c | (unique, 0x100007a4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007a4, 1) | (unique, 0x4a100, 1) | inferred |
| 406 | 0x5bc2a0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 407 | 0x5bc2a4 | if ((register, 0x108, 1)) goto (ram, 0x5bc2fc, 1) |  | (ram, 0x5bc2fc, 1), (register, 0x108, 1) | inferred |
| 408 | 0x5bc2a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x5bc2a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 410 | 0x5bc2ac | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 411 | 0x5bc2ac | if ((unique, 0x31300, 1)) goto (ram, 0x5bc2fc, 1) |  | (ram, 0x5bc2fc, 1), (unique, 0x31300, 1) | inferred |
| 412 | 0x5bc2b4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 413 | 0x5bc2b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2a1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2a1, 4) | inferred |
| 414 | 0x5bc2b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x5bc2b8 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x5bc2b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d8, 8), (const, 0x54c, 8) | inferred |
| 417 | 0x5bc2bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 418 | 0x5bc2c0 | if ((register, 0x108, 1)) goto (ram, 0x5bc2fc, 1) |  | (ram, 0x5bc2fc, 1), (register, 0x108, 1) | inferred |
| 419 | 0x5bc2c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 420 | 0x5bc2c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x5bc2c8 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc2d4, 1) |  | (ram, 0x5bc2d4, 1), (unique, 0x31600, 1) | inferred |
| 422 | 0x5bc2d0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 423 | 0x5bc2d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2b7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2b7, 4) | inferred |
| 424 | 0x5bc2d4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 425 | 0x5bc2d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 426 | 0x5bc2d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2ba, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2ba, 4) | inferred |
| 427 | 0x5bc2dc | *((unique, 0x23700, 8)) = (unique, 0x100007a5, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100007a5, 8) | exact |
| 428 | 0x5bc2dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2bc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2bc, 4) | inferred |
| 429 | 0x5bc2dc | (unique, 0x100007a5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007a5, 8) | (register, 0x4000, 8) | inferred |
| 430 | 0x5bc2f8 | (ram, 0x325aa0, 8)((unique, 0x100007ad, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100007ad, 8), (unique, 0x23700, 8) | inferred |
| 431 | 0x5bc2f8 | return  |  | (const, 0x0, 8) | inferred |
| 432 | 0x5bc2f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d9, 4) | inferred |
| 433 | 0x5bc2f8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 434 | 0x5bc2f8 | (unique, 0x100007ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007ad, 8) | (register, 0x4000, 8) | inferred |
| 435 | 0x5bc2fc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 436 | 0x5bc310 | return  |  | (const, 0x0, 8) | inferred |
| 437 | 0x5bc310 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 438 | 0x5bc310 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 439 | 0x5bc310 | return  |  | (const, 0x0, 8) | inferred |
| 440 | 0x5bc314 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 441 | 0x5bc314 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 442 | 0x5bc314 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 443 | 0x5bc31c | (unique, 0x10000704, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000704, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x5bc31c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 445 | 0x5bc31c | (register, 0x4000, 8) = cast((unique, 0x10000704, 8)) | (register, 0x4000, 8) | (unique, 0x10000704, 8) | inferred |
| 446 | 0x5bc328 | (unique, 0x1000070c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000070c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x5bc328 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 448 | 0x5bc328 | (unique, 0x10000560, 8) = ptradd((unique, 0x10000420, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000420, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 449 | 0x5bc328 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000560, 8), (const, 0x1f8, 8) | inferred |
| 450 | 0x5bc328 | (register, 0x4040, 8) = cast((unique, 0x1000070c, 8)) | (register, 0x4040, 8) | (unique, 0x1000070c, 8) | inferred |
| 451 | 0x5bc32c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 452 | 0x5bc330 | if ((register, 0x108, 1)) goto (ram, 0x5bc0a4, 1) |  | (ram, 0x5bc0a4, 1), (register, 0x108, 1) | inferred |
| 453 | 0x5bc334 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 454 | 0x5bc334 | if ((unique, 0x31600, 1)) goto (ram, 0x5bc34c, 1) |  | (ram, 0x5bc34c, 1), (unique, 0x31600, 1) | inferred |
| 455 | 0x5bc338 | (unique, 0x10000438, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 456 | 0x5bc338 | (unique, 0x10000570, 8) = ptradd((unique, 0x10000438, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000438, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 457 | 0x5bc338 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000570, 8), (const, 0x1f8, 8) | inferred |
| 458 | 0x5bc340 | (ram, 0x32e120, 8)((unique, 0x10000714, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000714, 8), (unique, 0x23700, 8) | inferred |
| 459 | 0x5bc340 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x325, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x325, 4) | inferred |
| 460 | 0x5bc340 | (unique, 0x10000714, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000714, 8) | (register, 0x4040, 8) | inferred |
| 461 | 0x5bc344 | (unique, 0x1000071c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000071c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x5bc344 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 463 | 0x5bc344 | (register, 0x4000, 8) = cast((unique, 0x1000071c, 8)) | (register, 0x4000, 8) | (unique, 0x1000071c, 8) | inferred |
| 464 | 0x5bc348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 465 | 0x5bc348 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 466 | 0x5bc348 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 467 | 0x5bc34c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 468 | 0x5bc34c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 469 | 0x5bc34c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 470 | 0x5bc354 | (unique, 0x10000480, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 471 | 0x5bc354 | (unique, 0x10000580, 8) = ptradd((unique, 0x10000480, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000480, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 472 | 0x5bc354 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000580, 8), (const, 0x1f8, 8) | inferred |
| 473 | 0x5bc358 | *((unique, 0xc200, 8)) = (unique, 0x10000724, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000724, 8) | exact |
| 474 | 0x5bc358 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x338, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x338, 4) | inferred |
| 475 | 0x5bc358 | (unique, 0x10000498, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 476 | 0x5bc358 | (unique, 0x10000590, 8) = ptradd((unique, 0x10000498, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000498, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 477 | 0x5bc358 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000590, 8), (const, 0x1f8, 8) | inferred |
| 478 | 0x5bc358 | (unique, 0x10000724, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000724, 8) | (register, 0x4000, 8) | inferred |
| 479 | 0x5bc35c | branch((ram, 0x5bc0a0, 1)) |  | (ram, 0x5bc0a0, 1) | inferred |
| 480 | 0x5bc35c | (unique, 0x100006d3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006d3, 8) | (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x5bbec0\n0x5bbee4"]
    BB1["Block 1\n0x5bbee8\n0x5bbef4"]
    BB2["Block 2\n0x5bbef8\n0x5bbf18"]
    BB3["Block 3\n0x5bbf1c\n0x5bbf20"]
    BB4["Block 4\n0x5bbf24\n0x5bbf30"]
    BB5["Block 5\n0x5bbf9c\n0x5bbf9c"]
    BB6["Block 6\n0x5bbf34\n0x5bbf40"]
    BB7["Block 7\n0x5bbf44\n0x5bbf64"]
    BB8["Block 8\n0x5bbfa0\n0x5bbfa0"]
    BB9["Block 9\n0x5bbf68\n0x5bbf6c"]
    BB10["Block 10\n0x5bbf70\n0x5bbf74"]
    BB11["Block 11\n0x5bbf78\n0x5bbf8c"]
    BB12["Block 12\n0x5bbf90\n0x5bbf94"]
    BB13["Block 13\n0x5bbfa4\n0x5bbfa8"]
    BB14["Block 14\n0x5bbfac\n0x5bbfb0"]
    BB15["Block 15\n0x5bbfb4\n0x5bbfb8"]
    BB16["Block 16\n0x5bc2fc\n0x5bc310"]
    BB17["Block 17\n0x5bbfbc\n0x5bbfc8"]
    BB18["Block 18\n0x5bbfcc\n0x5bbfd0"]
    BB19["Block 19\n0x5bbfd4\n0x5bbfe8"]
    BB20["Block 20\n0x5bbfec\n0x5bc010"]
    BB21["Block 21\n0x5bc014\n0x5bc018"]
    BB22["Block 22\n0x5bc01c\n0x5bc020"]
    BB23["Block 23\n0x5bc024\n0x5bc048"]
    BB24["Block 24\n0x5bc04c\n0x5bc05c"]
    BB25["Block 25\n0x5bc060\n0x5bc070"]
    BB26["Block 26\n0x5bc314\n0x5bc330"]
    BB27["Block 27\n0x5bc334\n0x5bc334"]
    BB28["Block 28\n0x5bc338\n0x5bc348"]
    BB29["Block 29\n0x5bc34c\n0x5bc35c"]
    BB30["Block 30\n0x5bc074\n0x5bc078"]
    BB31["Block 31\n0x5bc07c\n0x5bc080"]
    BB32["Block 32\n0x5bc084\n0x5bc088"]
    BB33["Block 33\n0x5bc08c\n0x5bc09c"]
    BB34["Block 34\n0x5bc0a0\n0x5bc0a0"]
    BB35["Block 35\n0x5bc0a4\n0x5bc0a4"]
    BB36["Block 36\n0x5bc0a8\n0x5bc0c8"]
    BB37["Block 37\n0x5bc0cc\n0x5bc0d0"]
    BB38["Block 38\n0x5bc0e8\n0x5bc0e8"]
    BB39["Block 39\n0x5bc0d4\n0x5bc0e4"]
    BB40["Block 40\n0x5bc0ec\n0x5bc110"]
    BB41["Block 41\n0x5bc114\n0x5bc118"]
    BB42["Block 42\n0x5bc11c\n0x5bc120"]
    BB43["Block 43\n0x5bc124\n0x5bc138"]
    BB44["Block 44\n0x5bc13c\n0x5bc154"]
    BB45["Block 45\n0x5bc158\n0x5bc160"]
    BB46["Block 46\n0x5bc164\n0x5bc17c"]
    BB47["Block 47\n0x5bc180\n0x5bc184"]
    BB48["Block 48\n0x5bc218\n0x5bc218"]
    BB49["Block 49\n0x5bc21c\n0x5bc220"]
    BB50["Block 50\n0x5bc188\n0x5bc188"]
    BB51["Block 51\n0x5bc18c\n0x5bc18c"]
    BB52["Block 52\n0x5bc190\n0x5bc194"]
    BB53["Block 53\n0x5bc198\n0x5bc19c"]
    BB54["Block 54\n0x5bc1a0\n0x5bc1b4"]
    BB55["Block 55\n0x5bc1b8\n0x5bc1d4"]
    BB56["Block 56\n0x5bc1d8\n0x5bc1dc"]
    BB57["Block 57\n0x5bc1e0\n0x5bc1e4"]
    BB58["Block 58\n0x5bc1e8\n0x5bc1ec"]
    BB59["Block 59\n0x5bc1f0\n0x5bc214"]
    BB60["Block 60\n0x5bc224\n0x5bc22c"]
    BB61["Block 61\n0x5bc230\n0x5bc234"]
    BB62["Block 62\n0x5bc238\n0x5bc23c"]
    BB63["Block 63\n0x5bc240\n0x5bc264"]
    BB64["Block 64\n0x5bc268\n0x5bc26c"]
    BB65["Block 65\n0x5bc270\n0x5bc274"]
    BB66["Block 66\n0x5bc278\n0x5bc27c"]
    BB67["Block 67\n0x5bc280\n0x5bc290"]
    BB68["Block 68\n0x5bc294\n0x5bc2a4"]
    BB69["Block 69\n0x5bc2a8\n0x5bc2ac"]
    BB70["Block 70\n0x5bc2b0\n0x5bc2c0"]
    BB71["Block 71\n0x5bc2c4\n0x5bc2c8"]
    BB72["Block 72\n0x5bc2cc\n0x5bc2d0"]
    BB73["Block 73\n0x5bc2d4\n0x5bc2f8"]
    BB74["Block 74\n0x5bc2fc\n0x5bc310"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB74
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB50
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB60
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB60
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB60
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB74
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB74
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bbec0 | 0x5bbee4 | 0 | 2 |
| 1 | 0x5bbee8 | 0x5bbef4 | 1 | 2 |
| 2 | 0x5bbef8 | 0x5bbf18 | 1 | 2 |
| 3 | 0x5bbf1c | 0x5bbf20 | 1 | 1 |
| 4 | 0x5bbf24 | 0x5bbf30 | 4 | 2 |
| 5 | 0x5bbf9c | 0x5bbf9c | 1 | 1 |
| 6 | 0x5bbf34 | 0x5bbf40 | 1 | 2 |
| 7 | 0x5bbf44 | 0x5bbf64 | 1 | 2 |
| 8 | 0x5bbfa0 | 0x5bbfa0 | 2 | 2 |
| 9 | 0x5bbf68 | 0x5bbf6c | 1 | 2 |
| 10 | 0x5bbf70 | 0x5bbf74 | 1 | 1 |
| 11 | 0x5bbf78 | 0x5bbf8c | 2 | 2 |
| 12 | 0x5bbf90 | 0x5bbf94 | 2 | 2 |
| 13 | 0x5bbfa4 | 0x5bbfa8 | 4 | 2 |
| 14 | 0x5bbfac | 0x5bbfb0 | 2 | 2 |
| 15 | 0x5bbfb4 | 0x5bbfb8 | 1 | 2 |
| 16 | 0x5bc2fc | 0x5bc310 | 1 | 0 |
| 17 | 0x5bbfbc | 0x5bbfc8 | 3 | 2 |
| 18 | 0x5bbfcc | 0x5bbfd0 | 1 | 2 |
| 19 | 0x5bbfd4 | 0x5bbfe8 | 1 | 2 |
| 20 | 0x5bbfec | 0x5bc010 | 1 | 2 |
| 21 | 0x5bc014 | 0x5bc018 | 2 | 2 |
| 22 | 0x5bc01c | 0x5bc020 | 1 | 1 |
| 23 | 0x5bc024 | 0x5bc048 | 2 | 2 |
| 24 | 0x5bc04c | 0x5bc05c | 1 | 2 |
| 25 | 0x5bc060 | 0x5bc070 | 1 | 2 |
| 26 | 0x5bc314 | 0x5bc330 | 1 | 2 |
| 27 | 0x5bc334 | 0x5bc334 | 1 | 2 |
| 28 | 0x5bc338 | 0x5bc348 | 1 | 1 |
| 29 | 0x5bc34c | 0x5bc35c | 2 | 1 |
| 30 | 0x5bc074 | 0x5bc078 | 3 | 1 |
| 31 | 0x5bc07c | 0x5bc080 | 3 | 2 |
| 32 | 0x5bc084 | 0x5bc088 | 1 | 1 |
| 33 | 0x5bc08c | 0x5bc09c | 2 | 1 |
| 34 | 0x5bc0a0 | 0x5bc0a0 | 2 | 1 |
| 35 | 0x5bc0a4 | 0x5bc0a4 | 2 | 1 |
| 36 | 0x5bc0a8 | 0x5bc0c8 | 2 | 2 |
| 37 | 0x5bc0cc | 0x5bc0d0 | 1 | 2 |
| 38 | 0x5bc0e8 | 0x5bc0e8 | 2 | 1 |
| 39 | 0x5bc0d4 | 0x5bc0e4 | 1 | 1 |
| 40 | 0x5bc0ec | 0x5bc110 | 2 | 2 |
| 41 | 0x5bc114 | 0x5bc118 | 1 | 2 |
| 42 | 0x5bc11c | 0x5bc120 | 1 | 2 |
| 43 | 0x5bc124 | 0x5bc138 | 1 | 1 |
| 44 | 0x5bc13c | 0x5bc154 | 2 | 2 |
| 45 | 0x5bc158 | 0x5bc160 | 1 | 1 |
| 46 | 0x5bc164 | 0x5bc17c | 2 | 1 |
| 47 | 0x5bc180 | 0x5bc184 | 3 | 2 |
| 48 | 0x5bc218 | 0x5bc218 | 1 | 2 |
| 49 | 0x5bc21c | 0x5bc220 | 1 | 2 |
| 50 | 0x5bc188 | 0x5bc188 | 1 | 2 |
| 51 | 0x5bc18c | 0x5bc18c | 2 | 2 |
| 52 | 0x5bc190 | 0x5bc194 | 1 | 2 |
| 53 | 0x5bc198 | 0x5bc19c | 1 | 2 |
| 54 | 0x5bc1a0 | 0x5bc1b4 | 1 | 1 |
| 55 | 0x5bc1b8 | 0x5bc1d4 | 2 | 1 |
| 56 | 0x5bc1d8 | 0x5bc1dc | 3 | 2 |
| 57 | 0x5bc1e0 | 0x5bc1e4 | 1 | 2 |
| 58 | 0x5bc1e8 | 0x5bc1ec | 1 | 1 |
| 59 | 0x5bc1f0 | 0x5bc214 | 2 | 1 |
| 60 | 0x5bc224 | 0x5bc22c | 5 | 2 |
| 61 | 0x5bc230 | 0x5bc234 | 1 | 2 |
| 62 | 0x5bc238 | 0x5bc23c | 1 | 1 |
| 63 | 0x5bc240 | 0x5bc264 | 2 | 1 |
| 64 | 0x5bc268 | 0x5bc26c | 2 | 2 |
| 65 | 0x5bc270 | 0x5bc274 | 1 | 2 |
| 66 | 0x5bc278 | 0x5bc27c | 1 | 1 |
| 67 | 0x5bc280 | 0x5bc290 | 2 | 1 |
| 68 | 0x5bc294 | 0x5bc2a4 | 2 | 2 |
| 69 | 0x5bc2a8 | 0x5bc2ac | 1 | 2 |
| 70 | 0x5bc2b0 | 0x5bc2c0 | 1 | 2 |
| 71 | 0x5bc2c4 | 0x5bc2c8 | 1 | 2 |
| 72 | 0x5bc2cc | 0x5bc2d0 | 1 | 1 |
| 73 | 0x5bc2d4 | 0x5bc2f8 | 2 | 0 |
| 74 | 0x5bc2fc | 0x5bc310 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 75 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x5bbec0\n0x5bbee7"]
    BB1["Block 1\n0x5bbee8\n0x5bbef7"]
    BB2["Block 2\n0x5bbef8\n0x5bbf1b"]
    BB3["Block 3\n0x5bbf1c\n0x5bbf23"]
    BB4["Block 4\n0x5bbf24\n0x5bbf33"]
    BB5["Block 5\n0x5bbf34\n0x5bbf43"]
    BB6["Block 6\n0x5bbf44\n0x5bbf67"]
    BB7["Block 7\n0x5bbf68\n0x5bbf6f"]
    BB8["Block 8\n0x5bbf70\n0x5bbf77"]
    BB9["Block 9\n0x5bbf78\n0x5bbf8f"]
    BB10["Block 10\n0x5bbf90\n0x5bbf97"]
    BB11["Block 11\n0x5bbf98\n0x5bbf9b"]
    BB12["Block 12\n0x5bbf9c\n0x5bbf9f"]
    BB13["Block 13\n0x5bbfa0\n0x5bbfa3"]
    BB14["Block 14\n0x5bbfa4\n0x5bbfab"]
    BB15["Block 15\n0x5bbfac\n0x5bbfb3"]
    BB16["Block 16\n0x5bbfb4\n0x5bbfbb"]
    BB17["Block 17\n0x5bbfbc\n0x5bbfcb"]
    BB18["Block 18\n0x5bbfcc\n0x5bbfd3"]
    BB19["Block 19\n0x5bbfd4\n0x5bbfeb"]
    BB20["Block 20\n0x5bbfec\n0x5bc013"]
    BB21["Block 21\n0x5bc014\n0x5bc01b"]
    BB22["Block 22\n0x5bc01c\n0x5bc023"]
    BB23["Block 23\n0x5bc024\n0x5bc04b"]
    BB24["Block 24\n0x5bc04c\n0x5bc05f"]
    BB25["Block 25\n0x5bc060\n0x5bc073"]
    BB26["Block 26\n0x5bc074\n0x5bc07b"]
    BB27["Block 27\n0x5bc07c\n0x5bc083"]
    BB28["Block 28\n0x5bc084\n0x5bc08b"]
    BB29["Block 29\n0x5bc08c\n0x5bc09f"]
    BB30["Block 30\n0x5bc0a0\n0x5bc0a3"]
    BB31["Block 31\n0x5bc0a4\n0x5bc0a7"]
    BB32["Block 32\n0x5bc0a8\n0x5bc0cb"]
    BB33["Block 33\n0x5bc0cc\n0x5bc0d3"]
    BB34["Block 34\n0x5bc0d4\n0x5bc0e7"]
    BB35["Block 35\n0x5bc0e8\n0x5bc0eb"]
    BB36["Block 36\n0x5bc0ec\n0x5bc113"]
    BB37["Block 37\n0x5bc114\n0x5bc11b"]
    BB38["Block 38\n0x5bc11c\n0x5bc123"]
    BB39["Block 39\n0x5bc124\n0x5bc13b"]
    BB40["Block 40\n0x5bc13c\n0x5bc157"]
    BB41["Block 41\n0x5bc158\n0x5bc163"]
    BB42["Block 42\n0x5bc164\n0x5bc17f"]
    BB43["Block 43\n0x5bc180\n0x5bc187"]
    BB44["Block 44\n0x5bc188\n0x5bc18b"]
    BB45["Block 45\n0x5bc18c\n0x5bc18f"]
    BB46["Block 46\n0x5bc190\n0x5bc197"]
    BB47["Block 47\n0x5bc198\n0x5bc19f"]
    BB48["Block 48\n0x5bc1a0\n0x5bc1b7"]
    BB49["Block 49\n0x5bc1b8\n0x5bc1d7"]
    BB50["Block 50\n0x5bc1d8\n0x5bc1df"]
    BB51["Block 51\n0x5bc1e0\n0x5bc1e7"]
    BB52["Block 52\n0x5bc1e8\n0x5bc1ef"]
    BB53["Block 53\n0x5bc1f0\n0x5bc217"]
    BB54["Block 54\n0x5bc218\n0x5bc21b"]
    BB55["Block 55\n0x5bc21c\n0x5bc223"]
    BB56["Block 56\n0x5bc224\n0x5bc22f"]
    BB57["Block 57\n0x5bc230\n0x5bc237"]
    BB58["Block 58\n0x5bc238\n0x5bc23f"]
    BB59["Block 59\n0x5bc240\n0x5bc267"]
    BB60["Block 60\n0x5bc268\n0x5bc26f"]
    BB61["Block 61\n0x5bc270\n0x5bc277"]
    BB62["Block 62\n0x5bc278\n0x5bc27f"]
    BB63["Block 63\n0x5bc280\n0x5bc293"]
    BB64["Block 64\n0x5bc294\n0x5bc2a7"]
    BB65["Block 65\n0x5bc2a8\n0x5bc2af"]
    BB66["Block 66\n0x5bc2b0\n0x5bc2c3"]
    BB67["Block 67\n0x5bc2c4\n0x5bc2cb"]
    BB68["Block 68\n0x5bc2cc\n0x5bc2d3"]
    BB69["Block 69\n0x5bc2d4\n0x5bc2fb"]
    BB70["Block 70\n0x5bc2fc\n0x5bc313"]
    BB71["Block 71\n0x5bc314\n0x5bc333"]
    BB72["Block 72\n0x5bc334\n0x5bc337"]
    BB73["Block 73\n0x5bc338\n0x5bc34b"]
    BB74["Block 74\n0x5bc34c\n0x5bc35f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB70
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB71
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB32
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB54
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB56
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB56
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB45
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB70
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB71 -->|"CONDITIONAL JUMP"| BB31
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bbec0 | 0x5bbee7 | 10 |
| 1 | 0x5bbee8 | 0x5bbef7 | 4 |
| 2 | 0x5bbef8 | 0x5bbf1b | 9 |
| 3 | 0x5bbf1c | 0x5bbf23 | 2 |
| 4 | 0x5bbf24 | 0x5bbf33 | 4 |
| 5 | 0x5bbf34 | 0x5bbf43 | 4 |
| 6 | 0x5bbf44 | 0x5bbf67 | 9 |
| 7 | 0x5bbf68 | 0x5bbf6f | 2 |
| 8 | 0x5bbf70 | 0x5bbf77 | 2 |
| 9 | 0x5bbf78 | 0x5bbf8f | 6 |
| 10 | 0x5bbf90 | 0x5bbf97 | 2 |
| 11 | 0x5bbf98 | 0x5bbf9b | 1 |
| 12 | 0x5bbf9c | 0x5bbf9f | 1 |
| 13 | 0x5bbfa0 | 0x5bbfa3 | 1 |
| 14 | 0x5bbfa4 | 0x5bbfab | 2 |
| 15 | 0x5bbfac | 0x5bbfb3 | 2 |
| 16 | 0x5bbfb4 | 0x5bbfbb | 2 |
| 17 | 0x5bbfbc | 0x5bbfcb | 4 |
| 18 | 0x5bbfcc | 0x5bbfd3 | 2 |
| 19 | 0x5bbfd4 | 0x5bbfeb | 6 |
| 20 | 0x5bbfec | 0x5bc013 | 10 |
| 21 | 0x5bc014 | 0x5bc01b | 2 |
| 22 | 0x5bc01c | 0x5bc023 | 2 |
| 23 | 0x5bc024 | 0x5bc04b | 10 |
| 24 | 0x5bc04c | 0x5bc05f | 5 |
| 25 | 0x5bc060 | 0x5bc073 | 5 |
| 26 | 0x5bc074 | 0x5bc07b | 2 |
| 27 | 0x5bc07c | 0x5bc083 | 2 |
| 28 | 0x5bc084 | 0x5bc08b | 2 |
| 29 | 0x5bc08c | 0x5bc09f | 5 |
| 30 | 0x5bc0a0 | 0x5bc0a3 | 1 |
| 31 | 0x5bc0a4 | 0x5bc0a7 | 1 |
| 32 | 0x5bc0a8 | 0x5bc0cb | 9 |
| 33 | 0x5bc0cc | 0x5bc0d3 | 2 |
| 34 | 0x5bc0d4 | 0x5bc0e7 | 5 |
| 35 | 0x5bc0e8 | 0x5bc0eb | 1 |
| 36 | 0x5bc0ec | 0x5bc113 | 10 |
| 37 | 0x5bc114 | 0x5bc11b | 2 |
| 38 | 0x5bc11c | 0x5bc123 | 2 |
| 39 | 0x5bc124 | 0x5bc13b | 6 |
| 40 | 0x5bc13c | 0x5bc157 | 7 |
| 41 | 0x5bc158 | 0x5bc163 | 3 |
| 42 | 0x5bc164 | 0x5bc17f | 7 |
| 43 | 0x5bc180 | 0x5bc187 | 2 |
| 44 | 0x5bc188 | 0x5bc18b | 1 |
| 45 | 0x5bc18c | 0x5bc18f | 1 |
| 46 | 0x5bc190 | 0x5bc197 | 2 |
| 47 | 0x5bc198 | 0x5bc19f | 2 |
| 48 | 0x5bc1a0 | 0x5bc1b7 | 6 |
| 49 | 0x5bc1b8 | 0x5bc1d7 | 8 |
| 50 | 0x5bc1d8 | 0x5bc1df | 2 |
| 51 | 0x5bc1e0 | 0x5bc1e7 | 2 |
| 52 | 0x5bc1e8 | 0x5bc1ef | 2 |
| 53 | 0x5bc1f0 | 0x5bc217 | 10 |
| 54 | 0x5bc218 | 0x5bc21b | 1 |
| 55 | 0x5bc21c | 0x5bc223 | 2 |
| 56 | 0x5bc224 | 0x5bc22f | 3 |
| 57 | 0x5bc230 | 0x5bc237 | 2 |
| 58 | 0x5bc238 | 0x5bc23f | 2 |
| 59 | 0x5bc240 | 0x5bc267 | 10 |
| 60 | 0x5bc268 | 0x5bc26f | 2 |
| 61 | 0x5bc270 | 0x5bc277 | 2 |
| 62 | 0x5bc278 | 0x5bc27f | 2 |
| 63 | 0x5bc280 | 0x5bc293 | 5 |
| 64 | 0x5bc294 | 0x5bc2a7 | 5 |
| 65 | 0x5bc2a8 | 0x5bc2af | 2 |
| 66 | 0x5bc2b0 | 0x5bc2c3 | 5 |
| 67 | 0x5bc2c4 | 0x5bc2cb | 2 |
| 68 | 0x5bc2cc | 0x5bc2d3 | 2 |
| 69 | 0x5bc2d4 | 0x5bc2fb | 10 |
| 70 | 0x5bc2fc | 0x5bc313 | 6 |
| 71 | 0x5bc314 | 0x5bc333 | 8 |
| 72 | 0x5bc334 | 0x5bc337 | 1 |
| 73 | 0x5bc338 | 0x5bc34b | 5 |
| 74 | 0x5bc34c | 0x5bc35f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 4 | 12 |
| 4 | 13 |
| 4 | 14 |
| 14 | 15 |
| 4 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 23 | 30 |
| 18 | 31 |
| 31 | 32 |
| 31 | 33 |
| 17 | 34 |
| 17 | 35 |
| 17 | 36 |
| 36 | 37 |
| 36 | 38 |
| 37 | 39 |
| 36 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 40 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 47 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 51 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 47 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 60 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 64 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 4 | 74 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e4f0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateTargetEntity["UpdateTargetEntity"]
    Process_caller["Process"]
    Process_caller --> UpdateTargetEntity
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateTargetEntity -->|"call"| FindPlayerVehicle_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateTargetEntity -->|"call"| CleanUpOldReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    RegisterReference_callee["RegisterReference"]
    UpdateTargetEntity -->|"call"| RegisterReference_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateTargetEntity -->|"call"| FindPlayerVehicle_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    UpdateTargetEntity -->|"call"| IsCoopGameGoingOn_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    UpdateTargetEntity -->|"call"| GetSimplestActiveTask_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    UpdateTargetEntity -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    UpdateTargetEntity --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateTargetEntity -->|"call"| CleanUpOldReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    RegisterReference_callee["RegisterReference"]
    UpdateTargetEntity -->|"call"| RegisterReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateTargetEntity -->|"call"| CleanUpOldReference_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateTargetEntity -->|"call"| FindPlayerVehicle_callee
    RegisterReference_callee["RegisterReference"]
    UpdateTargetEntity -->|"call"| RegisterReference_callee
    CanPedOpenLocks_callee["CanPedOpenLocks"]
    UpdateTargetEntity -->|"call"| CanPedOpenLocks_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateTargetEntity -->|"call"| CleanUpOldReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    RegisterReference_callee["RegisterReference"]
    UpdateTargetEntity -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateTargetEntity -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    UpdateTargetEntity -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateTargetEntity -->|"call"| CleanUpOldReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    RegisterReference_callee["RegisterReference"]
    UpdateTargetEntity -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateTargetEntity -->|"call"| CleanUpOldReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    RegisterReference_callee["RegisterReference"]
    UpdateTargetEntity -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateTargetEntity -->|"call"| CleanUpOldReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    RegisterReference_callee["RegisterReference"]
    UpdateTargetEntity -->|"call"| RegisterReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateTargetEntity -->|"call"| CleanUpOldReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateTargetEntity -->|"call"| FindPlayerPed_callee
    RegisterReference_callee["RegisterReference"]
    UpdateTargetEntity -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateTargetEntity -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCamera` | `0x5bab78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bbf48` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bbf60` | No | Yes | FindPlayerVehicle |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bbf74` | No | Yes | CleanUpOldReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bbf7c` | No | Yes | FindPlayerPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bbf88` | No | Yes | RegisterReference |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bbfc4` | No | Yes | FindPlayerVehicle |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x5bbfcc` | No | Yes | IsCoopGameGoingOn |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bbfd8` | No | Yes | FindPlayerPed |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x5bbfe4` | No | Yes | GetSimplestActiveTask |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bbff0` | No | Yes | FindPlayerPed |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x5bbffc` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5bc008` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bc020` | No | Yes | CleanUpOldReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bc028` | No | Yes | FindPlayerPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bc034` | No | Yes | RegisterReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bc03c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bc050` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bc064` | No | Yes | FindPlayerPed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bc088` | No | Yes | CleanUpOldReference |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bc094` | No | Yes | FindPlayerVehicle |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bc0a0` | No | Yes | RegisterReference |
| `CanPedOpenLocks` | `CVehicle` | `0x32e4f0` | `0x5bc0d4` | No | Yes | CanPedOpenLocks |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bc128` | No | Yes | CleanUpOldReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bc15c` | No | Yes | FindPlayerPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bc168` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bc1a4` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bc1c4` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bc1ec` | No | Yes | CleanUpOldReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bc1f4` | No | Yes | FindPlayerPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bc200` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bc23c` | No | Yes | CleanUpOldReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bc244` | No | Yes | FindPlayerPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bc250` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bc27c` | No | Yes | CleanUpOldReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bc284` | No | Yes | FindPlayerPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bc290` | No | Yes | RegisterReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bc2b4` | No | Yes | FindPlayerPed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bc2d0` | No | Yes | CleanUpOldReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bc2d8` | No | Yes | FindPlayerPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bc2f8` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bc340` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877d38` | — | — | INDIRECTION | No | Yes |
| `0x8cd5f8` | — | — | DATA | No | Yes |
| `0x5bac04` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCamera::UpdateTargetEntity | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
