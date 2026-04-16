# Function: `GenerateEmergencyServicesCar`

> **Qualified Name:** `CCarCtrl::GenerateEmergencyServicesCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ada7c` |
| **Signature** | `void GenerateEmergencyServicesCar(CCarCtrl * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x4ada7c` .. `0x4adcd7` |

## Function Metadata

**Comment:**

carctrl.cpp:12140
DWARF DIE: 4eb125
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ada7c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void GenerateEmergencyServicesCar(CCarCtrl * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GangWarFightingGoingOn @ 0x31b1a0 | CGangWars
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetAccidentManager @ 0x329f90 | (global)
 * CALLEE: ComputeNoOfFreeAccidents @ 0x3194c0 | CAccidentManager
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: GetNearestFreeAccident @ 0x3210c0 | CAccidentManager
 * CALLEE: StreamAmbulanceAndMedic @ 0x32c2e0 | CStreaming
 * CALLEE: GetDefaultAmbulanceModel @ 0x325680 | CStreaming
 * CALLEE: GenerateOneEmergencyServicesCar @ 0x4bf388 | CCarCtrl
 * CALLEE: GetNumOfNonScriptFires @ 0x32a580 | CFireManager
 * CALLEE: FindNearestFire @ 0x32dab0 | CFireManager
 * CALLEE: StreamFireEngineAndFireman @ 0x32c120 | CStreaming
 * CALLEE: GetDefaultFireEngineModel @ 0x31fca0 | CStreaming
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: bool | bool
 * TYPE: CCarCtrl * | CCarCtrl
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CAccident * | CAccident
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CFire * | CFire
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:12140
   DWARF DIE: 4eb125
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CCarCtrl::GenerateEmergencyServicesCar(CCarCtrl *this)

{
  RwV3d *pRVar1;
  bool bVar2;
  UInt16 UVar3;
  int iVar4;
  uint uVar5;
  CPlayerPed *pCVar6;
  CAccidentManager *pCVar7;
  CAccident *pCVar8;
  CAutomobile *pCVar9;
  CFire *pCVar10;
  UInt32 ModelIndex;
  UInt32 ModelIndex_00;
  CMatrix *pCVar11;
  CVector CVar12;
  CVector local_40;
  
                    /* Unresolved local var: float SearchDist@[???]
                       Unresolved local var: CAccident * pAccident@[???]
                       Unresolved local var: CFire * pFire@[???] */
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
                    /* Begin: inline eLevelName GetLevelPlayerIsIn(void) */
  if ((((bAllowEmergencyServicesToBeCreated) &&
       (bVar2 = CGangWars::GangWarFightingGoingOn(), !bVar2)) &&
      (pCVar6 = FindPlayerPed(-1),
      (int)((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 4)) &&
     (((CGame::currArea == AREA_MAIN_MAP && (CTheZones::m_CurrLevel != LEVEL_GENERIC)) &&
      (NumLawEnforcerCars + NumRandomCars + NumMissionCars + NumParkedCars + NumAmbulancesOnDuty +
       NumFireTrucksOnDuty <= MaxNumberOfCarsInUse)))) {
    if (NumAmbulancesOnDuty == 0) {
      pCVar7 = GetAccidentManager();
      iVar4 = CAccidentManager::ComputeNoOfFreeAccidents(pCVar7);
      if (iVar4 < 2) {
        CStreaming::StreamAmbulanceAndMedic(false);
      }
      else {
        pCVar7 = GetAccidentManager();
        CVar12 = FindPlayerCoors(-1);
        local_40.super_RwV3d.z = CVar12.super_RwV3d.z;
        local_40.super_RwV3d.y = CVar12.super_RwV3d.y;
        local_40.super_RwV3d.x = CVar12.super_RwV3d.x;
        pCVar8 = CAccidentManager::GetNearestFreeAccident(pCVar7,&local_40,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if (((pCVar8 != (CAccident *)0x0) &&
            (bVar2 = CStreaming::StreamAmbulanceAndMedic(true), bVar2)) &&
           (LastTimeAmbulanceCreated + 30000 < CTimer::m_snTimeInMilliseconds)) {
          uVar5 = CStreaming::GetDefaultAmbulanceModel();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar11 = (pCVar8->m_pInjuredPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pRVar1 = (RwV3d *)&(pCVar8->m_pInjuredPed->super_CPhysical).super_CEntity.super_CPlaceable
                             .m_transform;
          if (pCVar11 != (CMatrix *)0x0) {
            pRVar1 = (RwV3d *)&pCVar11->tx;
          }
          pCVar9 = GenerateOneEmergencyServicesCar
                             ((CCarCtrl *)(ulong)uVar5,ModelIndex,(CVector)*pRVar1);
          if (pCVar9 != (CAutomobile *)0x0) {
            LastTimeAmbulanceCreated = CTimer::m_snTimeInMilliseconds;
          }
        }
      }
    }
    if (NumFireTrucksOnDuty == 0) {
      UVar3 = CFireManager::GetNumOfNonScriptFires(&gFireManager);
      if (UVar3 < 3) {
        CStreaming::StreamFireEngineAndFireman(false);
      }
      else {
        CVar12 = FindPlayerCoors(-1);
        local_40.super_RwV3d.z = CVar12.super_RwV3d.z;
        local_40.super_RwV3d.y = CVar12.super_RwV3d.y;
        local_40.super_RwV3d.x = CVar12.super_RwV3d.x;
        pCVar10 = CFireManager::FindNearestFire(&gFireManager,&local_40,true,true);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if (((pCVar10 != (CFire *)0x0) &&
            (bVar2 = CStreaming::StreamFireEngineAndFireman(true), bVar2)) &&
           (LastTimeFireTruckCreated + 35000 < CTimer::m_snTimeInMilliseconds)) {
          uVar5 = CStreaming::GetDefaultFireEngineModel();
          pCVar9 = GenerateOneEmergencyServicesCar
                             ((CCarCtrl *)(ulong)uVar5,ModelIndex_00,
                              (CVector)(pCVar10->m_vLocation).super_RwV3d);
          if (pCVar9 != (CAutomobile *)0x0) {
            LastTimeFireTruckCreated = CTimer::m_snTimeInMilliseconds;
          }
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ada7c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ada7c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ada9c` | **CBRANCH** | `` | `(ram, 0x4adaa8, 1), (ram, 0x95ebfc, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4adaa0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1a0, 8)` | Direct function call |
| 4 | `0x4adaa0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4adaa0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4adaa0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4adaa0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4adaa0` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4adaa0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4adaa0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4adaa0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4adaa0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4adaa0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4adaa0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4adaa0` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4adaa0` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4adaa0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4adaa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4adaa0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4adaa4` | **CBRANCH** | `` | `(ram, 0x4adabc, 1), (unique, 0x10000240, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4adaa4` | **BOOL_NEGATE** | `(unique, 0x10000240, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 22 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4adaa8` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4adab8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x4adab8` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 37 | `0x4adab8` | **COPY** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1)` | Direct copy/assignment of a value |
| 38 | `0x4adab8` | **COPY** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4)` | Direct copy/assignment of a value |
| 39 | `0x4adab8` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 40 | `0x4adab8` | **COPY** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4)` | Direct copy/assignment of a value |
| 41 | `0x4adab8` | **COPY** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4)` | Direct copy/assignment of a value |
| 42 | `0x4adab8` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 43 | `0x4adab8` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 44 | `0x4adab8` | **COPY** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4)` | Direct copy/assignment of a value |
| 45 | `0x4adab8` | **COPY** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4)` | Direct copy/assignment of a value |
| 46 | `0x4adab8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 47 | `0x4adab8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 48 | `0x4adab8` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 49 | `0x4adac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 50 | `0x4adac0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4adac0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4adac0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4adac0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4adac0` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4adac0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4adac0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4adac0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4adac0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4adac0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4adac0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4adac0` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4adac0` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4adac0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4adac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4adac0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4adac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x4adac4` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4adac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4adac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 70 | `0x4adac8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4adacc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x4adacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4adad4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000025e, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 74 | `0x4adad4` | **CBRANCH** | `` | `(ram, 0x4adaa8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4adad4` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 76 | `0x4adae4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x4adae4` | **CBRANCH** | `` | `(ram, 0x4adaa8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4adaf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1de24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x4adaf4` | **CBRANCH** | `` | `(ram, 0x4adaa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4adb40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76820, 4)` | Integer addition |
| 81 | `0x4adb48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xa76828, 4)` | Integer addition |
| 82 | `0x4adb54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xa7682c, 4)` | Integer addition |
| 83 | `0x4adb58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xa76834, 4)` | Integer addition |
| 84 | `0x4adb5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (ram, 0xa76838, 4)` | Integer addition |
| 85 | `0x4adb64` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x23d00, 4), (ram, 0x95ebf8, 4)` | Signed integer less-than-or-equal (<=) |
| 86 | `0x4adb64` | **CBRANCH** | `` | `(ram, 0x4adaa8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4adb68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76834, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x4adb68` | **CBRANCH** | `` | `(ram, 0x4adc28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4adb6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f90, 8)` | Direct function call |
| 90 | `0x4adb6c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4adb6c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4adb6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4adb6c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4adb6c` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4adb6c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4adb6c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4adb6c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4adb6c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4adb6c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4adb6c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4adb6c` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4adb6c` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4adb6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4adb6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4adb6c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4adb70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3194c0, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x4adb70` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4adb70` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4adb70` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4adb70` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4adb70` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4adb70` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4adb70` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4adb70` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4adb70` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4adb70` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4adb70` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4adb70` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4adb70` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4adb70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4adb70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4adb70` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4adb78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 124 | `0x4adb78` | **CBRANCH** | `` | `(ram, 0x4adc20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4adb7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f90, 8)` | Direct function call |
| 126 | `0x4adb7c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4adb7c` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4adb7c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4adb7c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4adb7c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4adb7c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4adb7c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4adb7c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4adb7c` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4adb7c` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4adb7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4adb7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4adb7c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4adb88` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 140 | `0x4adb88` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x4adb88` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x4adb88` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x4adb88` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4adb88` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4adb88` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4adb88` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4adb88` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4adb88` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4adb88` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4adb88` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4adb88` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4adb88` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4adb88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4adb88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4adb88` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4adba0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3210c0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 157 | `0x4adba0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4adba0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4adba0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4adba0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4adba0` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4adba0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4adba0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4adba0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4adba0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4adba0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4adba0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4adba0` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4adba0` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4adba0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4adba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4adba0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4adba8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x4adba8` | **CBRANCH** | `` | `(ram, 0x4adc28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x4adbb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c2e0, 8), (const, 0x1, 1)` | Direct function call |
| 176 | `0x4adbb0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4adbb0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4adbb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4adbb0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4adbb0` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4adbb0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4adbb0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4adbb0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4adbb0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4adbb0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4adbb0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4adbb0` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4adbb0` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4adbb0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4adbb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4adbb0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4adbb4` | **CBRANCH** | `` | `(ram, 0x4adc28, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4adbd4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa7683c, 4), (const, 0x7530, 4)` | Integer addition |
| 194 | `0x4adbdc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 195 | `0x4adbdc` | **CBRANCH** | `` | `(ram, 0x4adc28, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 196 | `0x4adbe0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325680, 8)` | Direct function call |
| 197 | `0x4adbe0` | **INT_ZEXT** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x4adbe0` | **INDIRECT** | `(register, 0x4008, 4)` | `(const, 0x0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4adbe0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4adbe0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4adbe0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4adbe0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4adbe0` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4adbe0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4adbe0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4adbe0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4adbe0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4adbe0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4adbe0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4adbe0` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4adbe0` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4adbe0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4adbe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4adbe0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4adbe0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 216 | `0x4adbe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 217 | `0x4adbe4` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4adbe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x4adbe8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4adbe8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4adbe8` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4adbe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4adbec` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4adbec` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4adbec` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4adbec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4adbf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4adbf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x4adbf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4adbf8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000024a, 8), (unique, 0x10000252, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4adbf8` | **COPY** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000026a, 8)` | Direct copy/assignment of a value |
| 232 | `0x4adbf8` | **COPY** | `(unique, 0x10000252, 8)` | `(unique, 0x10000272, 8)` | Direct copy/assignment of a value |
| 233 | `0x4adbf8` | **CAST** | `(unique, 0x1000026a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 234 | `0x4adbf8` | **CAST** | `(unique, 0x10000272, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 235 | `0x4adc00` | **LOAD** | `(unique, 0x10000106, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 236 | `0x4adc04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4bf388, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 237 | `0x4adc04` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4adc04` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4adc04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4adc04` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4adc04` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4adc04` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4adc04` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4adc04` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4adc04` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4adc04` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4adc04` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4adc04` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4adc04` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4adc04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4adc04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4adc04` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4adc04` | **CAST** | `(unique, 0x1000027a, 12)` | `(unique, 0x10000106, 12)` | Type cast without changing bit representation |
| 254 | `0x4adc08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 255 | `0x4adc08` | **CBRANCH** | `` | `(ram, 0x4adc28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x4adc18` | **COPY** | `(unique, 0x1000025a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 257 | `0x4adc24` | **CALL** | `` | `(ram, 0x32c2e0, 8), (const, 0x0, 1)` | Direct function call |
| 258 | `0x4adc24` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4adc24` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4adc24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4adc24` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4adc24` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4adc24` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4adc24` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4adc24` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4adc24` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4adc24` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4adc24` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4adc24` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4adc24` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4adc24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4adc24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4adc24` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4adc2c` | **INT_EQUAL** | `(unique, 0x1000016c, 1)` | `(unique, 0x10000192, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 275 | `0x4adc2c` | **CBRANCH** | `` | `(ram, 0x4adaa8, 1), (unique, 0x1000016c, 1)` | Conditional branch based on boolean condition |
| 276 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x1000016d, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x10000171, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x10000175, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x10000179, 4)` | `(ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x1000017d, 1)` | `(ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x1000017e, 4)` | `(ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x10000192, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(unique, 0x1000025a, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x1000019e, 4)` | `(ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x100001a6, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4adc2c` | **MULTIEQUAL** | `(unique, 0x100001aa, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4adc38` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32a580, 8), (unique, 0x10000124, 8)` | Direct function call |
| 293 | `0x4adc38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000016d, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4adc38` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000171, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4adc38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000175, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4adc38` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(unique, 0x10000179, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4adc38` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(unique, 0x1000017d, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4adc38` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(unique, 0x1000017e, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4adc38` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(unique, 0x10000182, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4adc38` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(unique, 0x10000186, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4adc38` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(unique, 0x1000018a, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4adc38` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(unique, 0x1000018e, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4adc38` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(unique, 0x10000192, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4adc38` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(unique, 0x10000196, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4adc38` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(unique, 0x1000019e, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4adc38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x100001a2, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4adc38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100001a6, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4adc38` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(unique, 0x100001aa, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4adc38` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4adc40` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| 311 | `0x4adc44` | **CBRANCH** | `` | `(ram, 0x4adccc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 312 | `0x4adc4c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 313 | `0x4adc4c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 314 | `0x4adc4c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x4adc4c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x4adc4c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4adc4c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4adc4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4adc4c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4adc4c` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4adc4c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4adc4c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4adc4c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4adc4c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4adc4c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4adc4c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4adc4c` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4adc4c` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4adc4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4adc4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4adc4c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4adc6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x1000012c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 333 | `0x4adc6c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4adc6c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4adc6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4adc6c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4adc6c` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4adc6c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4adc6c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4adc6c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4adc6c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4adc6c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4adc6c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4adc6c` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4adc6c` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4adc6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4adc6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4adc6c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4adc6c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4adc74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 351 | `0x4adc74` | **CBRANCH** | `` | `(ram, 0x4adaa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 352 | `0x4adc7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c120, 8), (const, 0x1, 1)` | Direct function call |
| 353 | `0x4adc7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4adc7c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4adc7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4adc7c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4adc7c` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4adc7c` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4adc7c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4adc7c` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4adc7c` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4adc7c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4adc7c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4adc7c` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4adc7c` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4adc7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4adc7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4adc7c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4adc80` | **CBRANCH** | `` | `(ram, 0x4adaa8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 370 | `0x4adca0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa76840, 4), (const, 0x88b8, 4)` | Integer addition |
| 371 | `0x4adca8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 372 | `0x4adca8` | **CBRANCH** | `` | `(ram, 0x4adaa8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 373 | `0x4adcac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fca0, 8)` | Direct function call |
| 374 | `0x4adcac` | **INT_ZEXT** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 375 | `0x4adcac` | **INDIRECT** | `(register, 0x4008, 4)` | `(const, 0x0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4adcac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4adcac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4adcac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4adcac` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4adcac` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4adcac` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4adcac` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4adcac` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4adcac` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4adcac` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4adcac` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4adcac` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4adcac` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4adcac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4adcac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4adcac` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4adcac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 393 | `0x4adcb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4adcb4` | **LOAD** | `(unique, 0x10000112, 12)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 395 | `0x4adcb4` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4adcb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4bf388, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 397 | `0x4adcb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4adcb8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4adcb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4adcb8` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4adcb8` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4adcb8` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4adcb8` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4adcb8` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4adcb8` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4adcb8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4adcb8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4adcb8` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4adcb8` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4adcb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4adcb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4adcb8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4adcb8` | **CAST** | `(unique, 0x1000028e, 12)` | `(unique, 0x10000112, 12)` | Type cast without changing bit representation |
| 414 | `0x4adcbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 415 | `0x4adcbc` | **CBRANCH** | `` | `(ram, 0x4adaa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 416 | `0x4adcc0` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 417 | `0x4adcc8` | **BRANCH** | `` | `(ram, 0x4adaa8, 1)` | Unconditional jump to target address |
| 418 | `0x4adcd0` | **CALL** | `` | `(ram, 0x32c120, 8), (const, 0x0, 1)` | Direct function call |
| 419 | `0x4adcd0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4adcd0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4adcd0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4adcd0` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4adcd0` | **INDIRECT** | `(ram, 0x95ebfc, 1)` | `(ram, 0x95ebfc, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4adcd0` | **INDIRECT** | `(ram, 0xa76820, 4)` | `(ram, 0xa76820, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4adcd0` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4adcd0` | **INDIRECT** | `(ram, 0xa76828, 4)` | `(ram, 0xa76828, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4adcd0` | **INDIRECT** | `(ram, 0xa7682c, 4)` | `(ram, 0xa7682c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4adcd0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4adcd0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4adcd0` | **INDIRECT** | `(ram, 0xa7683c, 4)` | `(ram, 0xa7683c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4adcd0` | **INDIRECT** | `(ram, 0xa76840, 4)` | `(ram, 0xa76840, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4adcd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4adcd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4adcd0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4adcd4` | **BRANCH** | `` | `(ram, 0x4adaa8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar3 | (register, 0x4000, 2) | ? | — | 348 | 352 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 35 | 2022 | 1987 |
| bVar2 | (register, 0x4000, 1) | ? | — | 239 | 244 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 385 | 390 | 5 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar5 | (register, 0x4000, 4) | ? | — | 278 | 850 | 572 |
| uVar5 | (register, 0x4000, 4) | ? | — | 424 | 852 | 428 |
| iVar4 | (register, 0x4000, 4) | ? | — | 203 | 214 | 11 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 201 | 203 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 217 | 233 | 16 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 70 | 1979 | 1909 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 330 | 331 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 444 | 445 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 233 | 1982 | 1749 |
| ModelIndex | (register, 0x4008, 4) | ? | — | 330 | 1477 | 1147 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 379 | 1983 | 1604 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 282 | 2008 | 1726 |
| ModelIndex_00 | (register, 0x4008, 4) | ? | — | 444 | 1487 | 1043 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 221 | 515 | 294 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 365 | 519 | 154 |
| local_40 | (unique, 0x1000016d, 4) | ? | — | 1503 | 1985 | 482 |
| local_40 | (register, 0x5000, 4) | ? | — | 519 | 1506 | 987 |
| local_40 | (register, 0x5000, 4) | ? | — | 515 | 1499 | 984 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1492 | 1492 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1492 | 1493 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1493 | 1985 | 492 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1494 | 1495 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1495 | 1496 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1499 | 1985 | 486 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1500 | 1985 | 485 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1501 | 1502 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1502 | 1985 | 483 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1496 | 1985 | 489 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1503 | 1505 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1505 | 1505 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1506 | 1507 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1507 | 1508 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1508 | 1509 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1509 | 1509 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1504 | 1504 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 607 | 1490 | 883 |
| pRVar1 | (unique, 0x1000024a, 8) | ? | — | 607 | 2032 | 1425 |
| pRVar1 | (unique, 0x10000252, 8) | ? | — | 607 | 2033 | 1426 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarCtrl * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (unique, 0x1000016d, 4) | 0x4adc2c | INDIRECT@0x4adc38 |
| pRVar1 | (unique, 0x3b500, 8) | 0x4adbf8 | LOAD@0x4adc00 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 93

## Decompiler AST

Nodes: 898 | Edges: 897

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ada7c | — |
| block_1 | BlockNode | B1 | 0x4adaa0 | — |
| block_2 | BlockNode | B2 | 0x4adabc | — |
| block_3 | BlockNode | B3 | 0x4adad8 | — |
| block_4 | BlockNode | B4 | 0x4adae8 | — |
| block_5 | BlockNode | B5 | 0x4adaf8 | — |
| block_6 | BlockNode | B6 | 0x4adb68 | — |
| block_7 | BlockNode | B7 | 0x4adb6c | — |
| block_8 | BlockNode | B8 | 0x4adc20 | — |
| block_9 | BlockNode | B9 | 0x4adb7c | — |
| block_10 | BlockNode | B10 | 0x4adbac | — |
| block_11 | BlockNode | B11 | 0x4adbb8 | — |
| block_12 | BlockNode | B12 | 0x4adbe0 | — |
| block_13 | BlockNode | B13 | 0x4adbf8 | — |
| block_14 | BlockNode | B14 | 0x4adbf8 | — |
| block_15 | BlockNode | B15 | 0x4adc0c | — |
| block_16 | BlockNode | B16 | 0x4adc2c | — |
| block_17 | BlockNode | B17 | 0x4adc30 | — |
| block_18 | BlockNode | B18 | 0x4adccc | — |
| block_19 | BlockNode | B19 | 0x4adc48 | — |
| block_20 | BlockNode | B20 | 0x4adc78 | — |
| block_21 | BlockNode | B21 | 0x4adc84 | — |
| block_22 | BlockNode | B22 | 0x4adcac | — |
| block_23 | BlockNode | B23 | 0x4adcc0 | — |
| block_24 | BlockNode | B24 | 0x4adaa8 | — |
| stmt_0 | StmtNode | assignment | 0x4ada7c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ada7c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4ada9c | 2 |
| expr_5 | ExprNode | None (ram, 0x4adaa8, 1), (ram, 0x95ebfc, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4adaa0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x31b1a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4adaa0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4adaa0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4adaa0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4adaa0 | 7 |
| expr_15 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4adaa0 | 8 |
| expr_17 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4adaa0 | 9 |
| expr_19 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4adaa0 | 10 |
| expr_21 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4adaa0 | 11 |
| expr_23 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4adaa0 | 12 |
| expr_25 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4adaa0 | 13 |
| expr_27 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4adaa0 | 14 |
| expr_29 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4adaa0 | 15 |
| expr_31 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4adaa0 | 16 |
| expr_33 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0x23, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4adaa0 | 17 |
| expr_35 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x23, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4adaa0 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4adaa0 | 19 |
| expr_39 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x23, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4adaa4 | 20 |
| expr_41 | ExprNode | None (ram, 0x4adabc, 1), (unique, 0x10000240, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4adaa4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000240, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4adaa8 | 22 |
| expr_45 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)... | — | — |
| stmt_46 | StmtNode | assignment | 0x4adaa8 | 23 |
| expr_47 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1)... | — | — |
| stmt_48 | StmtNode | assignment | 0x4adaa8 | 24 |
| expr_49 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)... | — | — |
| stmt_50 | StmtNode | assignment | 0x4adaa8 | 25 |
| expr_51 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)... | — | — |
| stmt_52 | StmtNode | assignment | 0x4adaa8 | 26 |
| expr_53 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4)... | — | — |
| stmt_54 | StmtNode | assignment | 0x4adaa8 | 27 |
| expr_55 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)... | — | — |
| stmt_56 | StmtNode | assignment | 0x4adaa8 | 28 |
| expr_57 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)... | — | — |
| stmt_58 | StmtNode | assignment | 0x4adaa8 | 29 |
| expr_59 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)... | — | — |
| stmt_60 | StmtNode | assignment | 0x4adaa8 | 30 |
| expr_61 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4)... | — | — |
| stmt_62 | StmtNode | assignment | 0x4adaa8 | 31 |
| expr_63 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4)... | — | — |
| stmt_64 | StmtNode | assignment | 0x4adaa8 | 32 |
| expr_65 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_66 | StmtNode | assignment | 0x4adaa8 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_68 | StmtNode | assignment | 0x4adaa8 | 34 |
| expr_69 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)... | — | — |
| stmt_70 | StmtNode | return | 0x4adab8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4adab8 | 36 |
| expr_73 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4adab8 | 37 |
| expr_75 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4adab8 | 38 |
| expr_77 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4adab8 | 39 |
| expr_79 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4adab8 | 40 |
| expr_81 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4adab8 | 41 |
| expr_83 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4adab8 | 42 |
| expr_85 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4adab8 | 43 |
| expr_87 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4adab8 | 44 |
| expr_89 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4adab8 | 45 |
| expr_91 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4adab8 | 46 |
| expr_93 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4adab8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4adab8 | 48 |
| expr_97 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_98 | StmtNode | call | 0x4adac0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4adac0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x46, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4adac0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x46, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4adac0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x46, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4adac0 | 53 |
| expr_107 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0x46, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4adac0 | 54 |
| expr_109 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x46, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4adac0 | 55 |
| expr_111 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x46, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4adac0 | 56 |
| expr_113 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x46, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4adac0 | 57 |
| expr_115 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x46, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4adac0 | 58 |
| expr_117 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x46, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4adac0 | 59 |
| expr_119 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x46, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4adac0 | 60 |
| expr_121 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x46, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4adac0 | 61 |
| expr_123 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0x46, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4adac0 | 62 |
| expr_125 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0x46, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4adac0 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x46, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4adac0 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4adac0 | 65 |
| expr_131 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x46, 4) | — | — |
| stmt_132 | StmtNode | load | 0x4adac4 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4adac4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4adac4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8), (const, 0x540, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4adac8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4adac8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000154, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4adacc | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4adacc | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4adad4 | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000025e, 4), (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4adad4 | 74 |
| expr_149 | ExprNode | None (ram, 0x4adaa8, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4adad4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000025e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4adae4 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4adae4 | 77 |
| expr_155 | ExprNode | None (ram, 0x4adaa8, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4adaf4 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1de24, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x4adaf4 | 79 |
| expr_159 | ExprNode | None (ram, 0x4adaa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4adb40 | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (ram, 0xa76824, 4), (ram, 0xa76820, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4adb48 | 81 |
| expr_163 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xa76828, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4adb54 | 82 |
| expr_165 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xa7682c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4adb58 | 83 |
| expr_167 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xa76834, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4adb5c | 84 |
| expr_169 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (ram, 0xa76838, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4adb64 | 85 |
| expr_171 | ExprNode | (unique, 0x2800, 1) (unique, 0x23d00, 4), (ram, 0x95ebf8, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4adb64 | 86 |
| expr_173 | ExprNode | None (ram, 0x4adaa8, 1), (unique, 0x2800, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4adb68 | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76834, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4adb68 | 88 |
| expr_177 | ExprNode | None (ram, 0x4adc28, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | call | 0x4adb6c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x329f90, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4adb6c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4adb6c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4adb6c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4adb6c | 93 |
| expr_187 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0xc9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4adb6c | 94 |
| expr_189 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xc9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4adb6c | 95 |
| expr_191 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xc9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4adb6c | 96 |
| expr_193 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xc9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4adb6c | 97 |
| expr_195 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xc9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4adb6c | 98 |
| expr_197 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xc9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4adb6c | 99 |
| expr_199 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xc9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4adb6c | 100 |
| expr_201 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xc9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4adb6c | 101 |
| expr_203 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xc9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4adb6c | 102 |
| expr_205 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xc9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4adb6c | 103 |
| expr_207 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc9, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4adb6c | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4adb6c | 105 |
| expr_211 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0xc9, 4) | — | — |
| stmt_212 | StmtNode | call | 0x4adb70 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (ram, 0x3194c0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4adb70 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4adb70 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xcb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4adb70 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4adb70 | 110 |
| expr_221 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0xcb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4adb70 | 111 |
| expr_223 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xcb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4adb70 | 112 |
| expr_225 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xcb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4adb70 | 113 |
| expr_227 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xcb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4adb70 | 114 |
| expr_229 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xcb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4adb70 | 115 |
| expr_231 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xcb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4adb70 | 116 |
| expr_233 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xcb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4adb70 | 117 |
| expr_235 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xcb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4adb70 | 118 |
| expr_237 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xcb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4adb70 | 119 |
| expr_239 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xcb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4adb70 | 120 |
| expr_241 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xcb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4adb70 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4adb70 | 122 |
| expr_245 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0xcb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4adb78 | 123 |
| expr_247 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4adb78 | 124 |
| expr_249 | ExprNode | None (ram, 0x4adc20, 1), (unique, 0x2400, 1) | — | — |
| stmt_250 | StmtNode | call | 0x4adb7c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x329f90, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4adb7c | 126 |
| expr_253 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0xd9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4adb7c | 127 |
| expr_255 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xd9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4adb7c | 128 |
| expr_257 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xd9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4adb7c | 129 |
| expr_259 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xd9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4adb7c | 130 |
| expr_261 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xd9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4adb7c | 131 |
| expr_263 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xd9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4adb7c | 132 |
| expr_265 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xd9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4adb7c | 133 |
| expr_267 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xd9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4adb7c | 134 |
| expr_269 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xd9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4adb7c | 135 |
| expr_271 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xd9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4adb7c | 136 |
| expr_273 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4adb7c | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4adb7c | 138 |
| expr_277 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0xd9, 4) | — | — |
| stmt_278 | StmtNode | call | 0x4adb88 | 139 |
| expr_279 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4adb88 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4adb88 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4adb88 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4adb88 | 143 |
| expr_287 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0xdd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4adb88 | 144 |
| expr_289 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xdd, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4adb88 | 145 |
| expr_291 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xdd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4adb88 | 146 |
| expr_293 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xdd, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4adb88 | 147 |
| expr_295 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xdd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4adb88 | 148 |
| expr_297 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xdd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4adb88 | 149 |
| expr_299 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xdd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4adb88 | 150 |
| expr_301 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xdd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4adb88 | 151 |
| expr_303 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xdd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4adb88 | 152 |
| expr_305 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xdd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4adb88 | 153 |
| expr_307 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xdd, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4adb88 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4adb88 | 155 |
| expr_311 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0xdd, 4) | — | — |
| stmt_312 | StmtNode | call | 0x4adba0 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (ram, 0x3210c0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x4adba0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xe9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4adba0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0xe9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4adba0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0xe9, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4adba0 | 160 |
| expr_321 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0xe9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4adba0 | 161 |
| expr_323 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xe9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4adba0 | 162 |
| expr_325 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xe9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4adba0 | 163 |
| expr_327 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xe9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4adba0 | 164 |
| expr_329 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xe9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4adba0 | 165 |
| expr_331 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xe9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4adba0 | 166 |
| expr_333 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xe9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4adba0 | 167 |
| expr_335 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xe9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4adba0 | 168 |
| expr_337 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xe9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4adba0 | 169 |
| expr_339 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xe9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4adba0 | 170 |
| expr_341 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe9, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4adba0 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4adba0 | 172 |
| expr_345 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0xe9, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4adba8 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x4adba8 | 174 |
| expr_349 | ExprNode | None (ram, 0x4adc28, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | call | 0x4adbb0 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 1) (ram, 0x32c2e0, 8), (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4adbb0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xef, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4adbb0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xef, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4adbb0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xef, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4adbb0 | 179 |
| expr_359 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0xef, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4adbb0 | 180 |
| expr_361 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0xef, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4adbb0 | 181 |
| expr_363 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0xef, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4adbb0 | 182 |
| expr_365 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0xef, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4adbb0 | 183 |
| expr_367 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0xef, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4adbb0 | 184 |
| expr_369 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0xef, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4adbb0 | 185 |
| expr_371 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xef, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4adbb0 | 186 |
| expr_373 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xef, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4adbb0 | 187 |
| expr_375 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0xef, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4adbb0 | 188 |
| expr_377 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0xef, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4adbb0 | 189 |
| expr_379 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xef, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4adbb0 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4adbb0 | 191 |
| expr_383 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0xef, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x4adbb4 | 192 |
| expr_385 | ExprNode | None (ram, 0x4adc28, 1), (register, 0x4000, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4adbd4 | 193 |
| expr_387 | ExprNode | (unique, 0x23d00, 4) (ram, 0xa7683c, 4), (const, 0x7530, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4adbdc | 194 |
| expr_389 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x4adbdc | 195 |
| expr_391 | ExprNode | None (ram, 0x4adc28, 1), (unique, 0x2000, 1) | — | — |
| stmt_392 | StmtNode | call | 0x4adbe0 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 4) (ram, 0x325680, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4adbe0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4adbe0 | 198 |
| expr_397 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4), (const, 0x116, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4adbe0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x116, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4adbe0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x116, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4adbe0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x116, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4adbe0 | 202 |
| expr_405 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0x116, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4adbe0 | 203 |
| expr_407 | ExprNode | (ram, 0x95ebfc, 1) (ram, 0x95ebfc, 1), (const, 0x116, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4adbe0 | 204 |
| expr_409 | ExprNode | (ram, 0xa76820, 4) (ram, 0xa76820, 4), (const, 0x116, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4adbe0 | 205 |
| expr_411 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x116, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4adbe0 | 206 |
| expr_413 | ExprNode | (ram, 0xa76828, 4) (ram, 0xa76828, 4), (const, 0x116, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4adbe0 | 207 |
| expr_415 | ExprNode | (ram, 0xa7682c, 4) (ram, 0xa7682c, 4), (const, 0x116, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4adbe0 | 208 |
| expr_417 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x116, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4adbe0 | 209 |
| expr_419 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x116, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4adbe0 | 210 |
| expr_421 | ExprNode | (ram, 0xa7683c, 4) (ram, 0xa7683c, 4), (const, 0x116, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4adbe0 | 211 |
| expr_423 | ExprNode | (ram, 0xa76840, 4) (ram, 0xa76840, 4), (const, 0x116, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4adbe0 | 212 |
| expr_425 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x116, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4adbe0 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4adbe0 | 214 |
| expr_429 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x116, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4adbe0 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (unique, 0x10000262, 8) | — | — |
| stmt_432 | StmtNode | load | 0x4adbe4 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4adbe4 | 217 |
| expr_435 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | load | 0x4adbe8 | 218 |
| expr_437 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4adbe8 | 219 |
| expr_439 | ExprNode | (unique, 0x100001be, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4adbe8 | 220 |
| expr_441 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4adbe8 | 221 |
| expr_443 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4adbe8 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020f, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4adbec | 223 |
| expr_447 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4adbec | 224 |
| expr_449 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4adbec | 225 |
| expr_451 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4adbec | 226 |
| expr_453 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021f, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4adbf0 | 227 |
| expr_455 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4adbf4 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x4adbf8 | 229 |
| expr_459 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x4adbf8 | 230 |
| expr_461 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000024a, 8), (unique, 0x10000252, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4adbf8 | 231 |
| expr_463 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000026a, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4adbf8 | 232 |
| expr_465 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000272, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4adbf8 | 233 |
| expr_467 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x23700, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4adbf8 | 234 |
| expr_469 | ExprNode | (unique, 0x10000272, 8) (unique, 0x23700, 8) | — | — |
| stmt_470 | StmtNode | load | 0x4adc00 | 235 |
| expr_471 | ExprNode | (unique, 0x10000106, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_472 | StmtNode | call | 0x4adc04 | 236 |
| expr_473 | ExprNode | (register, 0x4000, 8) (ram, 0x4bf388, 8), (register, 0x4000, 8), (register, 0... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ada7c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x4ada7c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x4ada9c | if ((ram, 0x95ebfc, 1)) goto (ram, 0x4adaa8, 1) |  | (ram, 0x4adaa8, 1), (ram, 0x95ebfc, 1) | inferred |
| 3 | 0x4adaa0 | (register, 0x4000, 1) = (ram, 0x31b1a0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1a0, 8) | inferred |
| 4 | 0x4adaa0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x23, 4) | inferred |
| 5 | 0x4adaa0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x23, 4) | inferred |
| 6 | 0x4adaa0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x23, 4) | inferred |
| 7 | 0x4adaa0 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x23, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x23, 4) | inferred |
| 8 | 0x4adaa0 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x23, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x23, 4) | inferred |
| 9 | 0x4adaa0 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x23, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x23, 4) | inferred |
| 10 | 0x4adaa0 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x23, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x23, 4) | inferred |
| 11 | 0x4adaa0 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x23, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x23, 4) | inferred |
| 12 | 0x4adaa0 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x23, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x23, 4) | inferred |
| 13 | 0x4adaa0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x23, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x23, 4) | inferred |
| 14 | 0x4adaa0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x23, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x23, 4) | inferred |
| 15 | 0x4adaa0 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x23, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x23, 4) | inferred |
| 16 | 0x4adaa0 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x23, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x23, 4) | inferred |
| 17 | 0x4adaa0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x23, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x23, 4) | inferred |
| 18 | 0x4adaa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 19 | 0x4adaa0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x23, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x23, 4) | inferred |
| 20 | 0x4adaa4 | if ((unique, 0x10000240, 1)) goto (ram, 0x4adabc, 1) |  | (ram, 0x4adabc, 1), (unique, 0x10000240, 1) | inferred |
| 21 | 0x4adaa4 | (unique, 0x10000240, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000240, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x4adaa8 | (ram, 0x95ebf8, 4) = phi((ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (unique, 0x10000179, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0... | inferred |
| 23 | 0x4adaa8 | (ram, 0x95ebfc, 1) = phi((ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (unique, 0x1000017d, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0... | inferred |
| 24 | 0x4adaa8 | (ram, 0xa76820, 4) = phi((ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (unique, 0x1000017e, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0... | inferred |
| 25 | 0x4adaa8 | (ram, 0xa76824, 4) = phi((ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (unique, 0x10000182, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0... | inferred |
| 26 | 0x4adaa8 | (ram, 0xa76828, 4) = phi((ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (unique, 0x10000186, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0... | inferred |
| 27 | 0x4adaa8 | (ram, 0xa7682c, 4) = phi((ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (unique, 0x1000018a, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0... | inferred |
| 28 | 0x4adaa8 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (unique, 0x1000018e, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0... | inferred |
| 29 | 0x4adaa8 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (unique, 0x10000192, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0... | inferred |
| 30 | 0x4adaa8 | (ram, 0xa7683c, 4) = phi((ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (unique, 0x10000196, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0... | inferred |
| 31 | 0x4adaa8 | (ram, 0xa76840, 4) = phi((ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (unique, 0x1000019e, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (unique, 0x48f00, 4), (ram, 0xa76840, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0... | inferred |
| 32 | 0x4adaa8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x100001a2, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 33 | 0x4adaa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001a6, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 34 | 0x4adaa8 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (unique, 0x100001aa, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0... | inferred |
| 35 | 0x4adab8 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x4adab8 | (ram, 0x95ebf8, 4) = copy((ram, 0x95ebf8, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4) | inferred |
| 37 | 0x4adab8 | (ram, 0x95ebfc, 1) = copy((ram, 0x95ebfc, 1)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1) | inferred |
| 38 | 0x4adab8 | (ram, 0xa76820, 4) = copy((ram, 0xa76820, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4) | inferred |
| 39 | 0x4adab8 | (ram, 0xa76824, 4) = copy((ram, 0xa76824, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4) | inferred |
| 40 | 0x4adab8 | (ram, 0xa76828, 4) = copy((ram, 0xa76828, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4) | inferred |
| 41 | 0x4adab8 | (ram, 0xa7682c, 4) = copy((ram, 0xa7682c, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4) | inferred |
| 42 | 0x4adab8 | (ram, 0xa76834, 4) = copy((ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4) | inferred |
| 43 | 0x4adab8 | (ram, 0xa76838, 4) = copy((ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4) | inferred |
| 44 | 0x4adab8 | (ram, 0xa7683c, 4) = copy((ram, 0xa7683c, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4) | inferred |
| 45 | 0x4adab8 | (ram, 0xa76840, 4) = copy((ram, 0xa76840, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4) | inferred |
| 46 | 0x4adab8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 47 | 0x4adab8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 48 | 0x4adab8 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 49 | 0x4adac0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 50 | 0x4adac0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x46, 4) | inferred |
| 51 | 0x4adac0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x46, 4) | inferred |
| 52 | 0x4adac0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x46, 4) | inferred |
| 53 | 0x4adac0 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x46, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x46, 4) | inferred |
| 54 | 0x4adac0 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x46, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x46, 4) | inferred |
| 55 | 0x4adac0 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x46, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x46, 4) | inferred |
| 56 | 0x4adac0 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x46, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x46, 4) | inferred |
| 57 | 0x4adac0 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x46, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x46, 4) | inferred |
| 58 | 0x4adac0 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x46, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x46, 4) | inferred |
| 59 | 0x4adac0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x46, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x46, 4) | inferred |
| 60 | 0x4adac0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x46, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x46, 4) | inferred |
| 61 | 0x4adac0 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x46, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x46, 4) | inferred |
| 62 | 0x4adac0 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x46, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x46, 4) | inferred |
| 63 | 0x4adac0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x46, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x46, 4) | inferred |
| 64 | 0x4adac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 65 | 0x4adac0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x46, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x46, 4) | inferred |
| 66 | 0x4adac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x4adac4 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4adac4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8), (const, 0x540, 8) | inferred |
| 69 | 0x4adac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 70 | 0x4adac8 | (unique, 0x10000154, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4adacc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x4adacc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 73 | 0x4adad4 | (unique, 0x2800, 1) = int_sless((unique, 0x1000025e, 4), (const, 0x4, 4)) | (unique, 0x2800, 1) | (unique, 0x1000025e, 4), (const, 0x4, 4) | inferred |
| 74 | 0x4adad4 | if ((unique, 0x2800, 1)) goto (ram, 0x4adaa8, 1) |  | (ram, 0x4adaa8, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x4adad4 | (unique, 0x1000025e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000025e, 4) | (unique, 0x48f00, 4) | inferred |
| 76 | 0x4adae4 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 77 | 0x4adae4 | if ((unique, 0x31300, 1)) goto (ram, 0x4adaa8, 1) |  | (ram, 0x4adaa8, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x4adaf4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1de24, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd1de24, 4), (const, 0x0, 4) | inferred |
| 79 | 0x4adaf4 | if ((unique, 0x31500, 1)) goto (ram, 0x4adaa8, 1) |  | (ram, 0x4adaa8, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x4adb40 | (unique, 0x23d00, 4) = (ram, 0xa76824, 4) + (ram, 0xa76820, 4) | (unique, 0x23d00, 4) | (ram, 0xa76824, 4), (ram, 0xa76820, 4) | exact |
| 81 | 0x4adb48 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xa76828, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xa76828, 4) | exact |
| 82 | 0x4adb54 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xa7682c, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xa7682c, 4) | exact |
| 83 | 0x4adb58 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xa76834, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xa76834, 4) | exact |
| 84 | 0x4adb5c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (ram, 0xa76838, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (ram, 0xa76838, 4) | exact |
| 85 | 0x4adb64 | (unique, 0x2800, 1) = int_slessequal((unique, 0x23d00, 4), (ram, 0x95ebf8, 4)) | (unique, 0x2800, 1) | (unique, 0x23d00, 4), (ram, 0x95ebf8, 4) | inferred |
| 86 | 0x4adb64 | if ((unique, 0x2800, 1)) goto (ram, 0x4adaa8, 1) |  | (ram, 0x4adaa8, 1), (unique, 0x2800, 1) | inferred |
| 87 | 0x4adb68 | (unique, 0x31300, 1) = int_equal((ram, 0xa76834, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xa76834, 4), (const, 0x0, 4) | inferred |
| 88 | 0x4adb68 | if ((unique, 0x31300, 1)) goto (ram, 0x4adc28, 1) |  | (ram, 0x4adc28, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x4adb6c | (register, 0x4000, 8) = (ram, 0x329f90, 8)() | (register, 0x4000, 8) | (ram, 0x329f90, 8) | inferred |
| 90 | 0x4adb6c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc9, 4) | inferred |
| 91 | 0x4adb6c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc9, 4) | inferred |
| 92 | 0x4adb6c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4) | inferred |
| 93 | 0x4adb6c | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0xc9, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0xc9, 4) | inferred |
| 94 | 0x4adb6c | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xc9, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xc9, 4) | inferred |
| 95 | 0x4adb6c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xc9, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xc9, 4) | inferred |
| 96 | 0x4adb6c | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xc9, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xc9, 4) | inferred |
| 97 | 0x4adb6c | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xc9, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xc9, 4) | inferred |
| 98 | 0x4adb6c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xc9, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xc9, 4) | inferred |
| 99 | 0x4adb6c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xc9, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xc9, 4) | inferred |
| 100 | 0x4adb6c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xc9, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xc9, 4) | inferred |
| 101 | 0x4adb6c | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xc9, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xc9, 4) | inferred |
| 102 | 0x4adb6c | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xc9, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xc9, 4) | inferred |
| 103 | 0x4adb6c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc9, 4) | inferred |
| 104 | 0x4adb6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 105 | 0x4adb6c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xc9, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xc9, 4) | inferred |
| 106 | 0x4adb70 | (register, 0x4000, 4) = (ram, 0x3194c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3194c0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x4adb70 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4) | inferred |
| 108 | 0x4adb70 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xcb, 4) | inferred |
| 109 | 0x4adb70 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4) | inferred |
| 110 | 0x4adb70 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0xcb, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0xcb, 4) | inferred |
| 111 | 0x4adb70 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xcb, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xcb, 4) | inferred |
| 112 | 0x4adb70 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xcb, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xcb, 4) | inferred |
| 113 | 0x4adb70 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xcb, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xcb, 4) | inferred |
| 114 | 0x4adb70 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xcb, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xcb, 4) | inferred |
| 115 | 0x4adb70 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xcb, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xcb, 4) | inferred |
| 116 | 0x4adb70 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xcb, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xcb, 4) | inferred |
| 117 | 0x4adb70 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xcb, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xcb, 4) | inferred |
| 118 | 0x4adb70 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xcb, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xcb, 4) | inferred |
| 119 | 0x4adb70 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xcb, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xcb, 4) | inferred |
| 120 | 0x4adb70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xcb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xcb, 4) | inferred |
| 121 | 0x4adb70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 122 | 0x4adb70 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xcb, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xcb, 4) | inferred |
| 123 | 0x4adb78 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 124 | 0x4adb78 | if ((unique, 0x2400, 1)) goto (ram, 0x4adc20, 1) |  | (ram, 0x4adc20, 1), (unique, 0x2400, 1) | inferred |
| 125 | 0x4adb7c | (register, 0x4000, 8) = (ram, 0x329f90, 8)() | (register, 0x4000, 8) | (ram, 0x329f90, 8) | inferred |
| 126 | 0x4adb7c | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0xd9, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0xd9, 4) | inferred |
| 127 | 0x4adb7c | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xd9, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xd9, 4) | inferred |
| 128 | 0x4adb7c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xd9, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xd9, 4) | inferred |
| 129 | 0x4adb7c | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xd9, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xd9, 4) | inferred |
| 130 | 0x4adb7c | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xd9, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xd9, 4) | inferred |
| 131 | 0x4adb7c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xd9, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xd9, 4) | inferred |
| 132 | 0x4adb7c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xd9, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xd9, 4) | inferred |
| 133 | 0x4adb7c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xd9, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xd9, 4) | inferred |
| 134 | 0x4adb7c | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xd9, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xd9, 4) | inferred |
| 135 | 0x4adb7c | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xd9, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xd9, 4) | inferred |
| 136 | 0x4adb7c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd9, 4) | inferred |
| 137 | 0x4adb7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 138 | 0x4adb7c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xd9, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xd9, 4) | inferred |
| 139 | 0x4adb88 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 140 | 0x4adb88 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 141 | 0x4adb88 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 142 | 0x4adb88 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 143 | 0x4adb88 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0xdd, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0xdd, 4) | inferred |
| 144 | 0x4adb88 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xdd, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xdd, 4) | inferred |
| 145 | 0x4adb88 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xdd, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xdd, 4) | inferred |
| 146 | 0x4adb88 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xdd, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xdd, 4) | inferred |
| 147 | 0x4adb88 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xdd, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xdd, 4) | inferred |
| 148 | 0x4adb88 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xdd, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xdd, 4) | inferred |
| 149 | 0x4adb88 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xdd, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xdd, 4) | inferred |
| 150 | 0x4adb88 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xdd, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xdd, 4) | inferred |
| 151 | 0x4adb88 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xdd, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xdd, 4) | inferred |
| 152 | 0x4adb88 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xdd, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xdd, 4) | inferred |
| 153 | 0x4adb88 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xdd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xdd, 4) | inferred |
| 154 | 0x4adb88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 155 | 0x4adb88 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xdd, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xdd, 4) | inferred |
| 156 | 0x4adba0 | (register, 0x4000, 8) = (ram, 0x3210c0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x3210c0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 157 | 0x4adba0 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xe9, 4) | inferred |
| 158 | 0x4adba0 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0xe9, 4) | inferred |
| 159 | 0x4adba0 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0xe9, 4) | inferred |
| 160 | 0x4adba0 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0xe9, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0xe9, 4) | inferred |
| 161 | 0x4adba0 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xe9, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xe9, 4) | inferred |
| 162 | 0x4adba0 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xe9, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xe9, 4) | inferred |
| 163 | 0x4adba0 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xe9, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xe9, 4) | inferred |
| 164 | 0x4adba0 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xe9, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xe9, 4) | inferred |
| 165 | 0x4adba0 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xe9, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xe9, 4) | inferred |
| 166 | 0x4adba0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xe9, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xe9, 4) | inferred |
| 167 | 0x4adba0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xe9, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xe9, 4) | inferred |
| 168 | 0x4adba0 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xe9, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xe9, 4) | inferred |
| 169 | 0x4adba0 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xe9, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xe9, 4) | inferred |
| 170 | 0x4adba0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe9, 4) | inferred |
| 171 | 0x4adba0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 172 | 0x4adba0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xe9, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xe9, 4) | inferred |
| 173 | 0x4adba8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4adba8 | if ((unique, 0x31600, 1)) goto (ram, 0x4adc28, 1) |  | (ram, 0x4adc28, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x4adbb0 | (register, 0x4000, 1) = (ram, 0x32c2e0, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32c2e0, 8), (const, 0x1, 1) | inferred |
| 176 | 0x4adbb0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xef, 4) | inferred |
| 177 | 0x4adbb0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xef, 4) | inferred |
| 178 | 0x4adbb0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xef, 4) | inferred |
| 179 | 0x4adbb0 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0xef, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0xef, 4) | inferred |
| 180 | 0x4adbb0 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0xef, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0xef, 4) | inferred |
| 181 | 0x4adbb0 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0xef, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0xef, 4) | inferred |
| 182 | 0x4adbb0 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0xef, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0xef, 4) | inferred |
| 183 | 0x4adbb0 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0xef, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0xef, 4) | inferred |
| 184 | 0x4adbb0 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0xef, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0xef, 4) | inferred |
| 185 | 0x4adbb0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xef, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xef, 4) | inferred |
| 186 | 0x4adbb0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xef, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xef, 4) | inferred |
| 187 | 0x4adbb0 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0xef, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0xef, 4) | inferred |
| 188 | 0x4adbb0 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0xef, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0xef, 4) | inferred |
| 189 | 0x4adbb0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xef, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xef, 4) | inferred |
| 190 | 0x4adbb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 191 | 0x4adbb0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xef, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xef, 4) | inferred |
| 192 | 0x4adbb4 | if ((register, 0x4000, 1)) goto (ram, 0x4adc28, 1) |  | (ram, 0x4adc28, 1), (register, 0x4000, 1) | inferred |
| 193 | 0x4adbd4 | (unique, 0x23d00, 4) = (ram, 0xa7683c, 4) + (const, 0x7530, 4) | (unique, 0x23d00, 4) | (ram, 0xa7683c, 4), (const, 0x7530, 4) | exact |
| 194 | 0x4adbdc | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 195 | 0x4adbdc | if ((unique, 0x2000, 1)) goto (ram, 0x4adc28, 1) |  | (ram, 0x4adc28, 1), (unique, 0x2000, 1) | inferred |
| 196 | 0x4adbe0 | (register, 0x4000, 4) = (ram, 0x325680, 8)() | (register, 0x4000, 4) | (ram, 0x325680, 8) | inferred |
| 197 | 0x4adbe0 | (unique, 0x10000262, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000262, 8) | (register, 0x4000, 4) | inferred |
| 198 | 0x4adbe0 | (register, 0x4008, 4) = indirect((const, 0x0, 4), (const, 0x116, 4)) | (register, 0x4008, 4) | (const, 0x0, 4), (const, 0x116, 4) | inferred |
| 199 | 0x4adbe0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x116, 4) | inferred |
| 200 | 0x4adbe0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x116, 4) | inferred |
| 201 | 0x4adbe0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x116, 4) | inferred |
| 202 | 0x4adbe0 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x116, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x116, 4) | inferred |
| 203 | 0x4adbe0 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x116, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x116, 4) | inferred |
| 204 | 0x4adbe0 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x116, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x116, 4) | inferred |
| 205 | 0x4adbe0 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x116, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x116, 4) | inferred |
| 206 | 0x4adbe0 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x116, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x116, 4) | inferred |
| 207 | 0x4adbe0 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x116, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x116, 4) | inferred |
| 208 | 0x4adbe0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x116, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x116, 4) | inferred |
| 209 | 0x4adbe0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x116, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x116, 4) | inferred |
| 210 | 0x4adbe0 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x116, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x116, 4) | inferred |
| 211 | 0x4adbe0 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x116, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x116, 4) | inferred |
| 212 | 0x4adbe0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x116, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x116, 4) | inferred |
| 213 | 0x4adbe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 214 | 0x4adbe0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x116, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x116, 4) | inferred |
| 215 | 0x4adbe0 | (register, 0x4000, 8) = cast((unique, 0x10000262, 8)) | (register, 0x4000, 8) | (unique, 0x10000262, 8) | inferred |
| 216 | 0x4adbe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 217 | 0x4adbe4 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4adbe8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x4adbe8 | (unique, 0x100001be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4adbe8 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4adbe8 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4adbe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020f, 8), (const, 0x18, 8) | inferred |
| 223 | 0x4adbec | (unique, 0x100001ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4adbec | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4adbec | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4adbec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021f, 8), (const, 0x8, 8) | inferred |
| 227 | 0x4adbf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 228 | 0x4adbf4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4adbf8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 230 | 0x4adbf8 | (unique, 0x3b500, 8) = phi((unique, 0x1000024a, 8), (unique, 0x10000252, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000024a, 8), (unique, 0x10000252, 8) | inferred |
| 231 | 0x4adbf8 | (unique, 0x1000024a, 8) = copy((unique, 0x1000026a, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000026a, 8) | inferred |
| 232 | 0x4adbf8 | (unique, 0x10000252, 8) = copy((unique, 0x10000272, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000272, 8) | inferred |
| 233 | 0x4adbf8 | (unique, 0x1000026a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026a, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x4adbf8 | (unique, 0x10000272, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000272, 8) | (unique, 0x23700, 8) | inferred |
| 235 | 0x4adc00 | (unique, 0x10000106, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000106, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 236 | 0x4adc04 | (register, 0x4000, 8) = (ram, 0x4bf388, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x1000027a, 12)) | (register, 0x4000, 8) | (ram, 0x4bf388, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 237 | 0x4adc04 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4) | inferred |
| 238 | 0x4adc04 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x14a, 4) | inferred |
| 239 | 0x4adc04 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4) | inferred |
| 240 | 0x4adc04 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x14a, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x14a, 4) | inferred |
| 241 | 0x4adc04 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x14a, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x14a, 4) | inferred |
| 242 | 0x4adc04 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x14a, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x14a, 4) | inferred |
| 243 | 0x4adc04 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x14a, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x14a, 4) | inferred |
| 244 | 0x4adc04 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x14a, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x14a, 4) | inferred |
| 245 | 0x4adc04 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x14a, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x14a, 4) | inferred |
| 246 | 0x4adc04 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x14a, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x14a, 4) | inferred |
| 247 | 0x4adc04 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x14a, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x14a, 4) | inferred |
| 248 | 0x4adc04 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x14a, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x14a, 4) | inferred |
| 249 | 0x4adc04 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x14a, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x14a, 4) | inferred |
| 250 | 0x4adc04 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x14a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x14a, 4) | inferred |
| 251 | 0x4adc04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14a, 4) | inferred |
| 252 | 0x4adc04 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x14a, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x14a, 4) | inferred |
| 253 | 0x4adc04 | (unique, 0x1000027a, 12) = cast((unique, 0x10000106, 12)) | (unique, 0x1000027a, 12) | (unique, 0x10000106, 12) | inferred |
| 254 | 0x4adc08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x4adc08 | if ((unique, 0x31600, 1)) goto (ram, 0x4adc28, 1) |  | (ram, 0x4adc28, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x4adc18 | (unique, 0x1000025a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000025a, 4) | (ram, 0xcdc558, 4) | inferred |
| 257 | 0x4adc24 | (ram, 0x32c2e0, 8)((const, 0x0, 1)) |  | (ram, 0x32c2e0, 8), (const, 0x0, 1) | inferred |
| 258 | 0x4adc24 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1d2, 4) | inferred |
| 259 | 0x4adc24 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1d2, 4) | inferred |
| 260 | 0x4adc24 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1d2, 4) | inferred |
| 261 | 0x4adc24 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x1d2, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x1d2, 4) | inferred |
| 262 | 0x4adc24 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x1d2, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x1d2, 4) | inferred |
| 263 | 0x4adc24 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x1d2, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x1d2, 4) | inferred |
| 264 | 0x4adc24 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x1d2, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x1d2, 4) | inferred |
| 265 | 0x4adc24 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x1d2, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x1d2, 4) | inferred |
| 266 | 0x4adc24 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x1d2, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x1d2, 4) | inferred |
| 267 | 0x4adc24 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1d2, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1d2, 4) | inferred |
| 268 | 0x4adc24 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1d2, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1d2, 4) | inferred |
| 269 | 0x4adc24 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x1d2, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x1d2, 4) | inferred |
| 270 | 0x4adc24 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x1d2, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x1d2, 4) | inferred |
| 271 | 0x4adc24 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d2, 4) | inferred |
| 272 | 0x4adc24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d2, 4) | inferred |
| 273 | 0x4adc24 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1d2, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1d2, 4) | inferred |
| 274 | 0x4adc2c | (unique, 0x1000016c, 1) = int_equal((unique, 0x10000192, 4), (const, 0x0, 4)) | (unique, 0x1000016c, 1) | (unique, 0x10000192, 4), (const, 0x0, 4) | inferred |
| 275 | 0x4adc2c | if ((unique, 0x1000016c, 1)) goto (ram, 0x4adaa8, 1) |  | (ram, 0x4adaa8, 1), (unique, 0x1000016c, 1) | inferred |
| 276 | 0x4adc2c | (unique, 0x1000016d, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x1000016d, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 277 | 0x4adc2c | (unique, 0x10000171, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000171, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 278 | 0x4adc2c | (unique, 0x10000175, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000175, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 279 | 0x4adc2c | (unique, 0x10000179, 4) = phi((ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4)) | (unique, 0x10000179, 4) | (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0x95ebf8, 4), (ram, 0... | inferred |
| 280 | 0x4adc2c | (unique, 0x1000017d, 1) = phi((ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1)) | (unique, 0x1000017d, 1) | (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0x95ebfc, 1), (ram, 0... | inferred |
| 281 | 0x4adc2c | (unique, 0x1000017e, 4) = phi((ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4)) | (unique, 0x1000017e, 4) | (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0xa76820, 4), (ram, 0... | inferred |
| 282 | 0x4adc2c | (unique, 0x10000182, 4) = phi((ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)) | (unique, 0x10000182, 4) | (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0... | inferred |
| 283 | 0x4adc2c | (unique, 0x10000186, 4) = phi((ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4)) | (unique, 0x10000186, 4) | (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0xa76828, 4), (ram, 0... | inferred |
| 284 | 0x4adc2c | (unique, 0x1000018a, 4) = phi((ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4)) | (unique, 0x1000018a, 4) | (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0xa7682c, 4), (ram, 0... | inferred |
| 285 | 0x4adc2c | (unique, 0x1000018e, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (unique, 0x1000018e, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0... | inferred |
| 286 | 0x4adc2c | (unique, 0x10000192, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (unique, 0x10000192, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0... | inferred |
| 287 | 0x4adc2c | (unique, 0x10000196, 4) = phi((unique, 0x1000025a, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4)) | (unique, 0x10000196, 4) | (unique, 0x1000025a, 4), (ram, 0xa7683c, 4), (ram, 0xa7683c, 4), (r... | inferred |
| 288 | 0x4adc2c | (unique, 0x1000019e, 4) = phi((ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4)) | (unique, 0x1000019e, 4) | (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0xa76840, 4), (ram, 0... | inferred |
| 289 | 0x4adc2c | (unique, 0x100001a2, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x100001a2, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 290 | 0x4adc2c | (unique, 0x100001a6, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100001a6, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 291 | 0x4adc2c | (unique, 0x100001aa, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (unique, 0x100001aa, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0... | inferred |
| 292 | 0x4adc38 | (register, 0x4000, 2) = (ram, 0x32a580, 8)((unique, 0x10000124, 8)) | (register, 0x4000, 2) | (ram, 0x32a580, 8), (unique, 0x10000124, 8) | inferred |
| 293 | 0x4adc38 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x1000016d, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x1000016d, 4), (const, 0x15c, 4) | inferred |
| 294 | 0x4adc38 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000171, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000171, 4), (const, 0x15c, 4) | inferred |
| 295 | 0x4adc38 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000175, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000175, 4), (const, 0x15c, 4) | inferred |
| 296 | 0x4adc38 | (ram, 0x95ebf8, 4) = indirect((unique, 0x10000179, 4), (const, 0x15c, 4)) | (ram, 0x95ebf8, 4) | (unique, 0x10000179, 4), (const, 0x15c, 4) | inferred |
| 297 | 0x4adc38 | (ram, 0x95ebfc, 1) = indirect((unique, 0x1000017d, 1), (const, 0x15c, 4)) | (ram, 0x95ebfc, 1) | (unique, 0x1000017d, 1), (const, 0x15c, 4) | inferred |
| 298 | 0x4adc38 | (ram, 0xa76820, 4) = indirect((unique, 0x1000017e, 4), (const, 0x15c, 4)) | (ram, 0xa76820, 4) | (unique, 0x1000017e, 4), (const, 0x15c, 4) | inferred |
| 299 | 0x4adc38 | (ram, 0xa76824, 4) = indirect((unique, 0x10000182, 4), (const, 0x15c, 4)) | (ram, 0xa76824, 4) | (unique, 0x10000182, 4), (const, 0x15c, 4) | inferred |
| 300 | 0x4adc38 | (ram, 0xa76828, 4) = indirect((unique, 0x10000186, 4), (const, 0x15c, 4)) | (ram, 0xa76828, 4) | (unique, 0x10000186, 4), (const, 0x15c, 4) | inferred |
| 301 | 0x4adc38 | (ram, 0xa7682c, 4) = indirect((unique, 0x1000018a, 4), (const, 0x15c, 4)) | (ram, 0xa7682c, 4) | (unique, 0x1000018a, 4), (const, 0x15c, 4) | inferred |
| 302 | 0x4adc38 | (ram, 0xa76834, 4) = indirect((unique, 0x1000018e, 4), (const, 0x15c, 4)) | (ram, 0xa76834, 4) | (unique, 0x1000018e, 4), (const, 0x15c, 4) | inferred |
| 303 | 0x4adc38 | (ram, 0xa76838, 4) = indirect((unique, 0x10000192, 4), (const, 0x15c, 4)) | (ram, 0xa76838, 4) | (unique, 0x10000192, 4), (const, 0x15c, 4) | inferred |
| 304 | 0x4adc38 | (ram, 0xa7683c, 4) = indirect((unique, 0x10000196, 4), (const, 0x15c, 4)) | (ram, 0xa7683c, 4) | (unique, 0x10000196, 4), (const, 0x15c, 4) | inferred |
| 305 | 0x4adc38 | (ram, 0xa76840, 4) = indirect((unique, 0x1000019e, 4), (const, 0x15c, 4)) | (ram, 0xa76840, 4) | (unique, 0x1000019e, 4), (const, 0x15c, 4) | inferred |
| 306 | 0x4adc38 | (ram, 0xcc2418, 4) = indirect((unique, 0x100001a2, 4), (const, 0x15c, 4)) | (ram, 0xcc2418, 4) | (unique, 0x100001a2, 4), (const, 0x15c, 4) | inferred |
| 307 | 0x4adc38 | (ram, 0xcdc558, 4) = indirect((unique, 0x100001a6, 4), (const, 0x15c, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100001a6, 4), (const, 0x15c, 4) | inferred |
| 308 | 0x4adc38 | (ram, 0xd1de24, 4) = indirect((unique, 0x100001aa, 4), (const, 0x15c, 4)) | (ram, 0xd1de24, 4) | (unique, 0x100001aa, 4), (const, 0x15c, 4) | inferred |
| 309 | 0x4adc38 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 310 | 0x4adc40 | (register, 0x105, 1) = int_less((register, 0x4000, 2), (const, 0x3, 2)) | (register, 0x105, 1) | (register, 0x4000, 2), (const, 0x3, 2) | inferred |
| 311 | 0x4adc44 | if ((register, 0x105, 1)) goto (ram, 0x4adccc, 1) |  | (ram, 0x4adccc, 1), (register, 0x105, 1) | inferred |
| 312 | 0x4adc4c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 313 | 0x4adc4c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 314 | 0x4adc4c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 315 | 0x4adc4c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 316 | 0x4adc4c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x16d, 4) | inferred |
| 317 | 0x4adc4c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x16d, 4) | inferred |
| 318 | 0x4adc4c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16d, 4) | inferred |
| 319 | 0x4adc4c | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x16d, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x16d, 4) | inferred |
| 320 | 0x4adc4c | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x16d, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x16d, 4) | inferred |
| 321 | 0x4adc4c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x16d, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x16d, 4) | inferred |
| 322 | 0x4adc4c | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x16d, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x16d, 4) | inferred |
| 323 | 0x4adc4c | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x16d, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x16d, 4) | inferred |
| 324 | 0x4adc4c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x16d, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x16d, 4) | inferred |
| 325 | 0x4adc4c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x16d, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x16d, 4) | inferred |
| 326 | 0x4adc4c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x16d, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x16d, 4) | inferred |
| 327 | 0x4adc4c | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x16d, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x16d, 4) | inferred |
| 328 | 0x4adc4c | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x16d, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x16d, 4) | inferred |
| 329 | 0x4adc4c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x16d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x16d, 4) | inferred |
| 330 | 0x4adc4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 331 | 0x4adc4c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x16d, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x16d, 4) | inferred |
| 332 | 0x4adc6c | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x1000012c, 8), (register, 0x8, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x1000012c, 8), (register, 0x8, 8), (c... | inferred |
| 333 | 0x4adc6c | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x17b, 4) | inferred |
| 334 | 0x4adc6c | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x17b, 4) | inferred |
| 335 | 0x4adc6c | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x17b, 4) | inferred |
| 336 | 0x4adc6c | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x17b, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x17b, 4) | inferred |
| 337 | 0x4adc6c | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x17b, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x17b, 4) | inferred |
| 338 | 0x4adc6c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x17b, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x17b, 4) | inferred |
| 339 | 0x4adc6c | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x17b, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x17b, 4) | inferred |
| 340 | 0x4adc6c | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x17b, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x17b, 4) | inferred |
| 341 | 0x4adc6c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x17b, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x17b, 4) | inferred |
| 342 | 0x4adc6c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x17b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x17b, 4) | inferred |
| 343 | 0x4adc6c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x17b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x17b, 4) | inferred |
| 344 | 0x4adc6c | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x17b, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x17b, 4) | inferred |
| 345 | 0x4adc6c | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x17b, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x17b, 4) | inferred |
| 346 | 0x4adc6c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17b, 4) | inferred |
| 347 | 0x4adc6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 348 | 0x4adc6c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x17b, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x17b, 4) | inferred |
| 349 | 0x4adc6c | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 350 | 0x4adc74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x4adc74 | if ((unique, 0x31600, 1)) goto (ram, 0x4adaa8, 1) |  | (ram, 0x4adaa8, 1), (unique, 0x31600, 1) | inferred |
| 352 | 0x4adc7c | (register, 0x4000, 1) = (ram, 0x32c120, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32c120, 8), (const, 0x1, 1) | inferred |
| 353 | 0x4adc7c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x181, 4) | inferred |
| 354 | 0x4adc7c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x181, 4) | inferred |
| 355 | 0x4adc7c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x181, 4) | inferred |
| 356 | 0x4adc7c | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x181, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x181, 4) | inferred |
| 357 | 0x4adc7c | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x181, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x181, 4) | inferred |
| 358 | 0x4adc7c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x181, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x181, 4) | inferred |
| 359 | 0x4adc7c | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x181, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x181, 4) | inferred |
| 360 | 0x4adc7c | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x181, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x181, 4) | inferred |
| 361 | 0x4adc7c | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x181, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x181, 4) | inferred |
| 362 | 0x4adc7c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x181, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x181, 4) | inferred |
| 363 | 0x4adc7c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x181, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x181, 4) | inferred |
| 364 | 0x4adc7c | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x181, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x181, 4) | inferred |
| 365 | 0x4adc7c | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x181, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x181, 4) | inferred |
| 366 | 0x4adc7c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x181, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x181, 4) | inferred |
| 367 | 0x4adc7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 368 | 0x4adc7c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x181, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x181, 4) | inferred |
| 369 | 0x4adc80 | if ((register, 0x4000, 1)) goto (ram, 0x4adaa8, 1) |  | (ram, 0x4adaa8, 1), (register, 0x4000, 1) | inferred |
| 370 | 0x4adca0 | (unique, 0x23d00, 4) = (ram, 0xa76840, 4) + (const, 0x88b8, 4) | (unique, 0x23d00, 4) | (ram, 0xa76840, 4), (const, 0x88b8, 4) | exact |
| 371 | 0x4adca8 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 372 | 0x4adca8 | if ((unique, 0x2000, 1)) goto (ram, 0x4adaa8, 1) |  | (ram, 0x4adaa8, 1), (unique, 0x2000, 1) | inferred |
| 373 | 0x4adcac | (register, 0x4000, 4) = (ram, 0x31fca0, 8)() | (register, 0x4000, 4) | (ram, 0x31fca0, 8) | inferred |
| 374 | 0x4adcac | (unique, 0x10000286, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000286, 8) | (register, 0x4000, 4) | inferred |
| 375 | 0x4adcac | (register, 0x4008, 4) = indirect((const, 0x0, 4), (const, 0x1a8, 4)) | (register, 0x4008, 4) | (const, 0x0, 4), (const, 0x1a8, 4) | inferred |
| 376 | 0x4adcac | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1a8, 4) | inferred |
| 377 | 0x4adcac | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1a8, 4) | inferred |
| 378 | 0x4adcac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1a8, 4) | inferred |
| 379 | 0x4adcac | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x1a8, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x1a8, 4) | inferred |
| 380 | 0x4adcac | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x1a8, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x1a8, 4) | inferred |
| 381 | 0x4adcac | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x1a8, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x1a8, 4) | inferred |
| 382 | 0x4adcac | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x1a8, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x1a8, 4) | inferred |
| 383 | 0x4adcac | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x1a8, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x1a8, 4) | inferred |
| 384 | 0x4adcac | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x1a8, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x1a8, 4) | inferred |
| 385 | 0x4adcac | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1a8, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1a8, 4) | inferred |
| 386 | 0x4adcac | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1a8, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1a8, 4) | inferred |
| 387 | 0x4adcac | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x1a8, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x1a8, 4) | inferred |
| 388 | 0x4adcac | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x1a8, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x1a8, 4) | inferred |
| 389 | 0x4adcac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a8, 4) | inferred |
| 390 | 0x4adcac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8, 4) | inferred |
| 391 | 0x4adcac | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1a8, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1a8, 4) | inferred |
| 392 | 0x4adcac | (register, 0x4000, 8) = cast((unique, 0x10000286, 8)) | (register, 0x4000, 8) | (unique, 0x10000286, 8) | inferred |
| 393 | 0x4adcb0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 394 | 0x4adcb4 | (unique, 0x10000112, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000112, 12) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 395 | 0x4adcb4 | (unique, 0x100001e6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 396 | 0x4adcb8 | (register, 0x4000, 8) = (ram, 0x4bf388, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x1000028e, 12)) | (register, 0x4000, 8) | (ram, 0x4bf388, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 397 | 0x4adcb8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1bc, 4) | inferred |
| 398 | 0x4adcb8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1bc, 4) | inferred |
| 399 | 0x4adcb8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1bc, 4) | inferred |
| 400 | 0x4adcb8 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x1bc, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x1bc, 4) | inferred |
| 401 | 0x4adcb8 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x1bc, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x1bc, 4) | inferred |
| 402 | 0x4adcb8 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x1bc, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x1bc, 4) | inferred |
| 403 | 0x4adcb8 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x1bc, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x1bc, 4) | inferred |
| 404 | 0x4adcb8 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x1bc, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x1bc, 4) | inferred |
| 405 | 0x4adcb8 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x1bc, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x1bc, 4) | inferred |
| 406 | 0x4adcb8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1bc, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1bc, 4) | inferred |
| 407 | 0x4adcb8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1bc, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1bc, 4) | inferred |
| 408 | 0x4adcb8 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x1bc, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x1bc, 4) | inferred |
| 409 | 0x4adcb8 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x1bc, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x1bc, 4) | inferred |
| 410 | 0x4adcb8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1bc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1bc, 4) | inferred |
| 411 | 0x4adcb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bc, 4) | inferred |
| 412 | 0x4adcb8 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1bc, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1bc, 4) | inferred |
| 413 | 0x4adcb8 | (unique, 0x1000028e, 12) = cast((unique, 0x10000112, 12)) | (unique, 0x1000028e, 12) | (unique, 0x10000112, 12) | inferred |
| 414 | 0x4adcbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x4adcbc | if ((unique, 0x31600, 1)) goto (ram, 0x4adaa8, 1) |  | (ram, 0x4adaa8, 1), (unique, 0x31600, 1) | inferred |
| 416 | 0x4adcc0 | (unique, 0x48f00, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc558, 4) | inferred |
| 417 | 0x4adcc8 | branch((ram, 0x4adaa8, 1)) |  | (ram, 0x4adaa8, 1) | inferred |
| 418 | 0x4adcd0 | (ram, 0x32c120, 8)((const, 0x0, 1)) |  | (ram, 0x32c120, 8), (const, 0x0, 1) | inferred |
| 419 | 0x4adcd0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1c8, 4) | inferred |
| 420 | 0x4adcd0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1c8, 4) | inferred |
| 421 | 0x4adcd0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1c8, 4) | inferred |
| 422 | 0x4adcd0 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x1c8, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x1c8, 4) | inferred |
| 423 | 0x4adcd0 | (ram, 0x95ebfc, 1) = indirect((ram, 0x95ebfc, 1), (const, 0x1c8, 4)) | (ram, 0x95ebfc, 1) | (ram, 0x95ebfc, 1), (const, 0x1c8, 4) | inferred |
| 424 | 0x4adcd0 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x1c8, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x1c8, 4) | inferred |
| 425 | 0x4adcd0 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x1c8, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x1c8, 4) | inferred |
| 426 | 0x4adcd0 | (ram, 0xa76828, 4) = indirect((ram, 0xa76828, 4), (const, 0x1c8, 4)) | (ram, 0xa76828, 4) | (ram, 0xa76828, 4), (const, 0x1c8, 4) | inferred |
| 427 | 0x4adcd0 | (ram, 0xa7682c, 4) = indirect((ram, 0xa7682c, 4), (const, 0x1c8, 4)) | (ram, 0xa7682c, 4) | (ram, 0xa7682c, 4), (const, 0x1c8, 4) | inferred |
| 428 | 0x4adcd0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1c8, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1c8, 4) | inferred |
| 429 | 0x4adcd0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1c8, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1c8, 4) | inferred |
| 430 | 0x4adcd0 | (ram, 0xa7683c, 4) = indirect((ram, 0xa7683c, 4), (const, 0x1c8, 4)) | (ram, 0xa7683c, 4) | (ram, 0xa7683c, 4), (const, 0x1c8, 4) | inferred |
| 431 | 0x4adcd0 | (ram, 0xa76840, 4) = indirect((ram, 0xa76840, 4), (const, 0x1c8, 4)) | (ram, 0xa76840, 4) | (ram, 0xa76840, 4), (const, 0x1c8, 4) | inferred |
| 432 | 0x4adcd0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c8, 4) | inferred |
| 433 | 0x4adcd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c8, 4) | inferred |
| 434 | 0x4adcd0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1c8, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1c8, 4) | inferred |
| 435 | 0x4adcd4 | branch((ram, 0x4adaa8, 1)) |  | (ram, 0x4adaa8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4ada7c\n0x4ada9c"]
    BB1["Block 1\n0x4adaa0\n0x4adaa4"]
    BB2["Block 2\n0x4adabc\n0x4adad4"]
    BB3["Block 3\n0x4adad8\n0x4adae4"]
    BB4["Block 4\n0x4adae8\n0x4adaf4"]
    BB5["Block 5\n0x4adaf8\n0x4adb64"]
    BB6["Block 6\n0x4adb68\n0x4adb68"]
    BB7["Block 7\n0x4adb6c\n0x4adb78"]
    BB8["Block 8\n0x4adc20\n0x4adc24"]
    BB9["Block 9\n0x4adb7c\n0x4adba8"]
    BB10["Block 10\n0x4adbac\n0x4adbb4"]
    BB11["Block 11\n0x4adbb8\n0x4adbdc"]
    BB12["Block 12\n0x4adbe0\n0x4adbf8"]
    BB13["Block 13\n0x4adbf8\n0x4adbf8"]
    BB14["Block 14\n0x4adbf8\n0x4adc08"]
    BB15["Block 15\n0x4adc0c\n0x4adc18"]
    BB16["Block 16\n0x4adc2c\n0x4adc2c"]
    BB17["Block 17\n0x4adc30\n0x4adc44"]
    BB18["Block 18\n0x4adccc\n0x4adcd4"]
    BB19["Block 19\n0x4adc48\n0x4adc74"]
    BB20["Block 20\n0x4adc78\n0x4adc80"]
    BB21["Block 21\n0x4adc84\n0x4adca8"]
    BB22["Block 22\n0x4adcac\n0x4adcbc"]
    BB23["Block 23\n0x4adcc0\n0x4adcc8"]
    BB24["Block 24\n0x4adaa8\n0x4adab8"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ada7c | 0x4ada9c | 0 | 2 |
| 1 | 0x4adaa0 | 0x4adaa4 | 1 | 2 |
| 2 | 0x4adabc | 0x4adad4 | 1 | 2 |
| 3 | 0x4adad8 | 0x4adae4 | 1 | 2 |
| 4 | 0x4adae8 | 0x4adaf4 | 1 | 2 |
| 5 | 0x4adaf8 | 0x4adb64 | 1 | 2 |
| 6 | 0x4adb68 | 0x4adb68 | 1 | 2 |
| 7 | 0x4adb6c | 0x4adb78 | 1 | 2 |
| 8 | 0x4adc20 | 0x4adc24 | 1 | 1 |
| 9 | 0x4adb7c | 0x4adba8 | 1 | 2 |
| 10 | 0x4adbac | 0x4adbb4 | 1 | 2 |
| 11 | 0x4adbb8 | 0x4adbdc | 1 | 2 |
| 12 | 0x4adbe0 | 0x4adbf8 | 1 | 2 |
| 13 | 0x4adbf8 | 0x4adbf8 | 1 | 1 |
| 14 | 0x4adbf8 | 0x4adc08 | 2 | 2 |
| 15 | 0x4adc0c | 0x4adc18 | 1 | 1 |
| 16 | 0x4adc2c | 0x4adc2c | 7 | 2 |
| 17 | 0x4adc30 | 0x4adc44 | 1 | 2 |
| 18 | 0x4adccc | 0x4adcd4 | 1 | 1 |
| 19 | 0x4adc48 | 0x4adc74 | 1 | 2 |
| 20 | 0x4adc78 | 0x4adc80 | 1 | 2 |
| 21 | 0x4adc84 | 0x4adca8 | 1 | 2 |
| 22 | 0x4adcac | 0x4adcbc | 1 | 2 |
| 23 | 0x4adcc0 | 0x4adcc8 | 1 | 1 |
| 24 | 0x4adaa8 | 0x4adab8 | 13 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x4ada7c\n0x4ada9f"]
    BB1["Block 1\n0x4adaa0\n0x4adaa7"]
    BB2["Block 2\n0x4adaa8\n0x4adabb"]
    BB3["Block 3\n0x4adabc\n0x4adad7"]
    BB4["Block 4\n0x4adad8\n0x4adae7"]
    BB5["Block 5\n0x4adae8\n0x4adaf7"]
    BB6["Block 6\n0x4adaf8\n0x4adb67"]
    BB7["Block 7\n0x4adb68\n0x4adb6b"]
    BB8["Block 8\n0x4adb6c\n0x4adb7b"]
    BB9["Block 9\n0x4adb7c\n0x4adbab"]
    BB10["Block 10\n0x4adbac\n0x4adbb7"]
    BB11["Block 11\n0x4adbb8\n0x4adbdf"]
    BB12["Block 12\n0x4adbe0\n0x4adc0b"]
    BB13["Block 13\n0x4adc0c\n0x4adc1b"]
    BB14["Block 14\n0x4adc1c\n0x4adc1f"]
    BB15["Block 15\n0x4adc20\n0x4adc27"]
    BB16["Block 16\n0x4adc28\n0x4adc2f"]
    BB17["Block 17\n0x4adc30\n0x4adc47"]
    BB18["Block 18\n0x4adc48\n0x4adc77"]
    BB19["Block 19\n0x4adc78\n0x4adc83"]
    BB20["Block 20\n0x4adc84\n0x4adcab"]
    BB21["Block 21\n0x4adcac\n0x4adcbf"]
    BB22["Block 22\n0x4adcc0\n0x4adccb"]
    BB23["Block 23\n0x4adccc\n0x4adcd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB2
    BB23 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ada7c | 0x4ada9f | 9 |
| 1 | 0x4adaa0 | 0x4adaa7 | 2 |
| 2 | 0x4adaa8 | 0x4adabb | 5 |
| 3 | 0x4adabc | 0x4adad7 | 7 |
| 4 | 0x4adad8 | 0x4adae7 | 4 |
| 5 | 0x4adae8 | 0x4adaf7 | 4 |
| 6 | 0x4adaf8 | 0x4adb67 | 28 |
| 7 | 0x4adb68 | 0x4adb6b | 1 |
| 8 | 0x4adb6c | 0x4adb7b | 4 |
| 9 | 0x4adb7c | 0x4adbab | 12 |
| 10 | 0x4adbac | 0x4adbb7 | 3 |
| 11 | 0x4adbb8 | 0x4adbdf | 10 |
| 12 | 0x4adbe0 | 0x4adc0b | 11 |
| 13 | 0x4adc0c | 0x4adc1b | 4 |
| 14 | 0x4adc1c | 0x4adc1f | 1 |
| 15 | 0x4adc20 | 0x4adc27 | 2 |
| 16 | 0x4adc28 | 0x4adc2f | 2 |
| 17 | 0x4adc30 | 0x4adc47 | 6 |
| 18 | 0x4adc48 | 0x4adc77 | 12 |
| 19 | 0x4adc78 | 0x4adc83 | 3 |
| 20 | 0x4adc84 | 0x4adcab | 10 |
| 21 | 0x4adcac | 0x4adcbf | 5 |
| 22 | 0x4adcc0 | 0x4adccb | 3 |
| 23 | 0x4adccc | 0x4adcd7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 14 | 15 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarCtrl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b1a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x329f90, 8) |
| call_arg | callee: (ram, 0x3194c0, 8) |
| call_arg | callee: (ram, 0x329f90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x3210c0, 8) |
| call_arg | callee: (ram, 0x32c2e0, 8) |
| call_arg | callee: (ram, 0x325680, 8) |
| call_arg | callee: (ram, 0x4bf388, 8) |
| call_arg | callee: (ram, 0x32c2e0, 8) |
| call_arg | callee: (ram, 0x32a580, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32dab0, 8) |
| call_arg | callee: (ram, 0x32c120, 8) |
| call_arg | callee: (ram, 0x31fca0, 8) |
| call_arg | callee: (ram, 0x4bf388, 8) |
| call_arg | callee: (ram, 0x32c120, 8) |

## Call Graph

```mermaid
flowchart LR
    GenerateEmergencyServicesCar["GenerateEmergencyServicesCar"]
    GenerateRandomCars_caller["GenerateRandomCars"]
    GenerateRandomCars_caller --> GenerateEmergencyServicesCar
    GangWarFightingGoingOn_callee["GangWarFightingGoingOn"]
    GenerateEmergencyServicesCar -->|"call"| GangWarFightingGoingOn_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GenerateEmergencyServicesCar -->|"call"| FindPlayerPed_callee
    GetAccidentManager_callee["GetAccidentManager"]
    GenerateEmergencyServicesCar -->|"call"| GetAccidentManager_callee
    ComputeNoOfFreeAccidents_callee["ComputeNoOfFreeAccidents"]
    GenerateEmergencyServicesCar -->|"call"| ComputeNoOfFreeAccidents_callee
    GetAccidentManager_callee["GetAccidentManager"]
    GenerateEmergencyServicesCar -->|"call"| GetAccidentManager_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GenerateEmergencyServicesCar -->|"call"| FindPlayerCoors_callee
    GetNearestFreeAccident_callee["GetNearestFreeAccident"]
    GenerateEmergencyServicesCar -->|"call"| GetNearestFreeAccident_callee
    StreamAmbulanceAndMedic_callee["StreamAmbulanceAndMedic"]
    GenerateEmergencyServicesCar -->|"call"| StreamAmbulanceAndMedic_callee
    GetDefaultAmbulanceModel_callee["GetDefaultAmbulanceModel"]
    GenerateEmergencyServicesCar -->|"call"| GetDefaultAmbulanceModel_callee
    GenerateOneEmergencyServicesCar_callee["GenerateOneEmergencyServicesCar"]
    GenerateEmergencyServicesCar -->|"call"| GenerateOneEmergencyServicesCar_callee
    StreamAmbulanceAndMedic_callee["StreamAmbulanceAndMedic"]
    GenerateEmergencyServicesCar -->|"call"| StreamAmbulanceAndMedic_callee
    GetNumOfNonScriptFires_callee["GetNumOfNonScriptFires"]
    GenerateEmergencyServicesCar -->|"call"| GetNumOfNonScriptFires_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GenerateEmergencyServicesCar -->|"call"| FindPlayerCoors_callee
    FindNearestFire_callee["FindNearestFire"]
    GenerateEmergencyServicesCar -->|"call"| FindNearestFire_callee
    StreamFireEngineAndFireman_callee["StreamFireEngineAndFireman"]
    GenerateEmergencyServicesCar -->|"call"| StreamFireEngineAndFireman_callee
    GetDefaultFireEngineModel_callee["GetDefaultFireEngineModel"]
    GenerateEmergencyServicesCar -->|"call"| GetDefaultFireEngineModel_callee
    GenerateOneEmergencyServicesCar_callee["GenerateOneEmergencyServicesCar"]
    GenerateEmergencyServicesCar -->|"call"| GenerateOneEmergencyServicesCar_callee
    StreamFireEngineAndFireman_callee["StreamFireEngineAndFireman"]
    GenerateEmergencyServicesCar -->|"call"| StreamFireEngineAndFireman_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateRandomCars` | `CCarCtrl` | `0x4abb3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GangWarFightingGoingOn` | `CGangWars` | `0x31b1a0` | `0x4adaa0` | No | Yes | GangWarFightingGoingOn |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4adac0` | No | Yes | FindPlayerPed |
| `GetAccidentManager` | `—` | `0x329f90` | `0x4adb6c` | No | Yes | GetAccidentManager |
| `ComputeNoOfFreeAccidents` | `CAccidentManager` | `0x3194c0` | `0x4adb70` | No | Yes | ComputeNoOfFreeAccidents |
| `GetAccidentManager` | `—` | `0x329f90` | `0x4adb7c` | No | Yes | GetAccidentManager |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4adb88` | No | Yes | FindPlayerCoors |
| `GetNearestFreeAccident` | `CAccidentManager` | `0x3210c0` | `0x4adba0` | No | Yes | GetNearestFreeAccident |
| `StreamAmbulanceAndMedic` | `CStreaming` | `0x32c2e0` | `0x4adbb0` | No | Yes | StreamAmbulanceAndMedic |
| `GetDefaultAmbulanceModel` | `CStreaming` | `0x325680` | `0x4adbe0` | No | Yes | GetDefaultAmbulanceModel |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` | `0x4adc04` | No | No |  |
| `StreamAmbulanceAndMedic` | `CStreaming` | `0x32c2e0` | `0x4adc24` | No | Yes | StreamAmbulanceAndMedic |
| `GetNumOfNonScriptFires` | `CFireManager` | `0x32a580` | `0x4adc38` | No | Yes | GetNumOfNonScriptFires |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4adc4c` | No | Yes | FindPlayerCoors |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x4adc6c` | No | Yes | FindNearestFire |
| `StreamFireEngineAndFireman` | `CStreaming` | `0x32c120` | `0x4adc7c` | No | Yes | StreamFireEngineAndFireman |
| `GetDefaultFireEngineModel` | `CStreaming` | `0x31fca0` | `0x4adcac` | No | Yes | GetDefaultFireEngineModel |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` | `0x4adcb8` | No | No |  |
| `StreamFireEngineAndFireman` | `CStreaming` | `0x32c120` | `0x4adcd0` | No | Yes | StreamFireEngineAndFireman |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871290` | — | — | INDIRECTION | No | Yes |
| `0x8b2420` | — | — | DATA | No | Yes |
| `0x4abc90` | CCarCtrl::GenerateRandomCars | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

