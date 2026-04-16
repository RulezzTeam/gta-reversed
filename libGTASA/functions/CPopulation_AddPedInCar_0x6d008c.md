# Function: `AddPedInCar`

> **Qualified Name:** `CPopulation::AddPedInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d008c` |
| **Signature** | `CPed * AddPedInCar(CVehicle * pVehicle, bool bDriver, Int32 CarRating, int32 seat_num, bool bMustBeMale, bool bCriminal)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 310 |
| **Body Range** | `0x6d008c` .. `0x6d0563` |

## Function Metadata

**Comment:**

Population.cpp:2881
DWARF DIE: e4613d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d008c
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: CPed * AddPedInCar(CVehicle * pVehicle, bool bDriver, Int32 CarRating, int32 seat_num, bool bMustBeMale, bool bCriminal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: GetDefaultCabDriverModel @ 0x328830 | CStreaming
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddPed @ 0x6ceb40 | CPopulation
 * CALLEE: ComputeTargetDoorToEnterAsPassenger @ 0x32fc30 | CCarEnterExit
 * CALLEE: SetPedInCarDirect @ 0x31b1c0 | CCarEnterExit
 * CALLEE: PedIsAcceptableInCurrentZone @ 0x3231e0 | CPopCycle
 * CALLEE: ChooseGangPedModel @ 0x327b20 | CGangs
 * CALLEE: GetDefaultFiremanModel @ 0x324b50 | CStreaming
 * CALLEE: GetDefaultMedicModel @ 0x3215c0 | CStreaming
 * CALLEE: ChooseCivilianOccupationForVehicle @ 0x6cf918 | CPopulation
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int32 * | int32
 * TYPE: long | long
 * TYPE: ePedType | ePedType
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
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
 */

/* WARNING: Removing unreachable block (ram,0x006d0170) */
/* WARNING: Removing unreachable block (ram,0x006d017c) */
/* WARNING: Removing unreachable block (ram,0x006d0164) */
/* WARNING: Removing unreachable block (ram,0x006d0188) */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:2881
   DWARF DIE: e4613d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CPed * CPopulation::AddPedInCar
                 (CVehicle *pVehicle,bool bDriver,Int32 CarRating,int32 seat_num,bool bMustBeMale,
                 bool bCriminal)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  short sVar3;
  bool bVar4;
  UInt32 UVar5;
  uint uVar6;
  int iVar7;
  uint32 uVar8;
  uint32 uVar9;
  CPed *pPed;
  CMatrix *pCVar10;
  UInt32 UVar11;
  undefined8 uVar12;
  int iVar13;
  ulong uVar14;
  int32 *piVar15;
  long lVar16;
  ePedType PedType;
  RwV3d local_80;
  
                    /* Unresolved local var: int door@[???]
                       Unresolved local var: int32 defaultPed@[???]
                       Unresolved local var: bool assumePedIsAvailable@[???]
                       Unresolved local var: Int32 DriverMI@[???]
                       Unresolved local var: ePedType NewPedType@[???]
                       Unresolved local var: Int32 NewPedOccupation@[???]
                       Unresolved local var: CVector vecDriverPosition@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVector posn@[???] */
  FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar10->tx;
  }
  local_80.z = (pCVar2->m_translate).super_RwV3d.z;
  local_80.x = (pCVar2->m_translate).super_RwV3d.x;
  local_80.y = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline Int32 FindSpecificDriverModelForCar_ToUse(Int32 CarMI) */
  UVar5 = 0x17;
  switch((pVehicle->super_CPhysical).super_CEntity.m_nModelIndex) {
  case 0x199:
    UVar5 = 0xff;
    break;
  default:
    goto switchD_006d0118_caseD_19a;
  case 0x1a4:
  case 0x1b6:
    UVar5 = CStreaming::GetDefaultCabDriverModel();
  case 0x1e1:
joined_r0x006d01c8:
    if (-1 < (int)UVar5) break;
    goto switchD_006d0118_caseD_19a;
  case 0x1a7:
    UVar5 = 0x108;
    break;
  case 0x1ac:
    UVar5 = 0x47;
    break;
  case 0x1c0:
    UVar5 = 0x9b;
    break;
  case 0x1cf:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar6 = rand();
    iVar7 = (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 3.0);
    UVar11 = 0xf8;
    if (iVar7 != 1) {
      UVar11 = 0xffffffff;
    }
    UVar5 = 0xf7;
    if (iVar7 != 0) {
      UVar5 = UVar11;
    }
    goto joined_r0x006d01c8;
  }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if ((bDriver) && (CStreaming::ms_aInfoForModel[(int)UVar5].m_status == '\x01')) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline ePedType GetDefaultPedType(CPedModelInfo * this) */
    PedType = *(ePedType *)CModelInfo::ms_modelInfoPtrs[(int)UVar5][1].m_modelName;
    goto switchD_006d01fc_caseD_1ae;
  }
switchD_006d0118_caseD_19a:
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar3 = (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
  UVar5 = 0;
  PedType = PEDTYPE_COP;
  iVar7 = (int)sVar3;
  if (0x1f0 < sVar3) {
    if (iVar7 < 0x254) {
      if (iVar7 != 0x1f1) {
        if (iVar7 == 0x20b) {
          PedType = PEDTYPE_COP;
          UVar5 = 1;
        }
        else {
          if (iVar7 != 0x23a) goto switchD_006d01fc_caseD_198;
                    /* Begin: inline int32 ChooseCivilianOccupation(bool bMustBeMale, bool
                       bMustBeFemale, Int32 MustHaveAnimGroup, Int32 AvoidThisOccupation, Int32
                       compatibleWithThisPedStat, bool bOnlyOnFoots, bool bTestForUsedOccupations,
                       bool bAtAttractor, char * pAttractorScriptName)
                       Unresolved local var: Int32 Usage@[???]
                       Unresolved local var: Int32 MaxUsage@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: Int32 MI@[???] */
          iVar7 = 0;
          iVar13 = 5;
          if (NumberOfPedsInUseInterior < 0x15 || CGame::currArea == AREA_MAIN_MAP) {
            iVar13 = 3;
          }
          do {
            lVar16 = 0;
            do {
              UVar11 = CStreaming::ms_pedsLoaded[lVar16];
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                    /* Begin: inline bool PedMICanBeCreatedInInterior(Int32 MI) */
                    /* Begin: inline bool IsSunbather(Int32 iModelID)
                       Unresolved local var: CPedModelInfo * pModelInfo@[???] */
              if ((((((-1 < (int)UVar11) &&
                     (CStreaming::ms_aInfoForModel[(int)UVar11].m_status == '\x01')) &&
                    (iVar7 == CModelInfo::ms_modelInfoPtrs[(int)UVar11]->m_numRefs)) &&
                   ((bVar4 = CPopCycle::PedIsAcceptableInCurrentZone(UVar11), bVar4 ||
                    (CGame::currArea != AREA_MAIN_MAP)))) &&
                  ((CGame::currArea == AREA_MAIN_MAP ||
                   (0x10 < *(int *)CModelInfo::ms_modelInfoPtrs[(int)UVar11][1].m_modelName - 6U))))
                 && ((CWeather::Rain < 0.1 ||
                     ((*(uint *)(CModelInfo::ms_modelInfoPtrs[(int)UVar11][1].m_modelName + 4) &
                      0xfffffffe) != 0x26)))) goto LAB_006d03fc;
              bVar4 = lVar16 < 7;
              lVar16 = lVar16 + 1;
            } while (bVar4);
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar13);
          UVar11 = 0xffffffff;
LAB_006d03fc:
          UVar5 = 7;
          if (UVar11 != 0xffffffff) {
            UVar5 = UVar11;
          }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline ePedType GetDefaultPedType(CPedModelInfo * this) */
          PedType = *(ePedType *)CModelInfo::ms_modelInfoPtrs[(int)UVar5][1].m_modelName;
        }
      }
    }
    else if (3 < iVar7 - 0x254U) goto switchD_006d01fc_caseD_198;
    goto switchD_006d01fc_caseD_1ae;
  }
  switch(iVar7) {
  case 0x197:
    PedType = PEDTYPE_FIRE;
    UVar5 = CStreaming::GetDefaultFiremanModel();
    break;
  case 0x198:
  case 0x199:
  case 0x19a:
  case 0x19b:
  case 0x19c:
  case 0x19d:
  case 0x19e:
  case 0x19f:
  case 0x1a1:
  case 0x1a2:
  case 0x1a3:
  case 0x1a4:
  case 0x1a5:
  case 0x1a6:
  case 0x1a7:
  case 0x1a8:
  case 0x1a9:
  case 0x1aa:
  case 0x1ac:
  case 0x1ad:
  case 0x1af:
switchD_006d01fc_caseD_198:
    if (CarRating - 0xeU < 10) {
      PedType = CarRating - PEDTYPE_GANG1;
                    /* Begin: inline int32 ChooseGangOccupation(int32 gang) */
      uVar8 = CGangs::ChooseGangPedModel((Int16)(CarRating - 0xeU));
    }
    else {
      uVar9 = ChooseCivilianOccupationForVehicle(bMustBeMale,pVehicle);
      uVar8 = 7;
      if (-1 < (int)uVar9) {
        uVar8 = uVar9;
      }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      PedType = *(ePedType *)CModelInfo::ms_modelInfoPtrs[(int)uVar8][1].m_modelName;
    }
    uVar9 = 7;
    if (-1 < (int)uVar8) {
      uVar9 = uVar8;
    }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if (CModelInfo::ms_modelInfoPtrs[(int)uVar9]->m_pRwObject == (RwObject *)0x0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline ePedType GetDefaultPedType(CPedModelInfo * this) */
      PedType = *(ePedType *)CModelInfo::ms_modelInfoPtrs[7][1].m_modelName;
      uVar9 = 7;
    }
    goto LAB_006d022c;
  case 0x1a0:
    PedType = PEDTYPE_MEDIC;
    UVar5 = CStreaming::GetDefaultMedicModel();
    break;
  case 0x1ab:
    PedType = PEDTYPE_COP;
    UVar5 = 2;
    break;
  case 0x1ae:
    break;
  case 0x1b0:
  case 0x1b1:
    PedType = PEDTYPE_COP;
    UVar5 = 5;
    break;
  default:
    if (iVar7 != 0x1ea) goto switchD_006d01fc_caseD_198;
    PedType = PEDTYPE_COP;
    UVar5 = 4;
  }
switchD_006d01fc_caseD_1ae:
  uVar9 = 7;
  if (-1 < (int)UVar5) {
    uVar9 = UVar5;
  }
LAB_006d022c:
  pPed = AddPed(PedType,uVar9,(CVector *)&local_80,false);
  if (seat_num < 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = CCarEnterExit::ComputeTargetDoorToEnterAsPassenger(pVehicle,seat_num);
  }
  CCarEnterExit::SetPedInCarDirect(pPed,pVehicle,iVar7,bDriver);
  if (!bCriminal) {
    return pPed;
  }
  pCVar1 = &pPed->m_nPedFlags;
  uVar14 = *(ulong *)&(pPed->m_nPedFlags).field_0x8;
  uVar12 = *(undefined8 *)pCVar1;
                    /* Begin: inline void UpdatePedCount(CPed * pPed, UInt8 AddOrSub) */
  if (((uint)uVar14 >> 2 & 1) == 0) goto switchD_006d02b8_caseD_15;
  uVar14 = uVar14 & 0xfffffffffffffffb;
  *(undefined8 *)pCVar1 = uVar12;
  *(ulong *)&(pPed->m_nPedFlags).field_0x8 = uVar14;
                    /* Begin: inline int32 GetPedType(CPed * this) */
  switch(pPed->m_nPedType) {
  case 4:
  case 0x14:
    piVar15 = &ms_nNumCivMale;
    break;
  case 5:
  case 0x16:
    piVar15 = &ms_nNumCivFemale;
    break;
  case 6:
    piVar15 = &ms_nNumCop;
    break;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    uVar6 = pPed->m_nPedType - 7;
    uVar14 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2;
    *(int *)((long)ms_nNumGang + uVar14) = *(int *)((long)ms_nNumGang + uVar14) + -1;
    uVar12 = *(undefined8 *)pCVar1;
    uVar14 = *(ulong *)&(pPed->m_nPedFlags).field_0x8;
    goto switchD_006d02b8_caseD_15;
  case 0x11:
    piVar15 = &ms_nNumDealers;
    break;
  case 0x12:
  case 0x13:
    piVar15 = &ms_nNumEmergency;
    break;
  default:
    goto switchD_006d02b8_caseD_15;
  }
  *piVar15 = *piVar15 + -1;
switchD_006d02b8_caseD_15:
  pPed->m_nPedType = 0x14;
                    /* Begin: inline void UpdatePedCount(CPed * pPed, UInt8 AddOrSub) */
  if (((uint)uVar14 >> 2 & 1) == 0) {
    *(undefined8 *)pCVar1 = uVar12;
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 = uVar14 | 4;
    ms_nNumCivMale = ms_nNumCivMale + 1;
  }
  return pPed;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d00cc` | **CALL** | `` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x6d00cc` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6d00cc` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6d00cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6d00cc` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6d00cc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d00d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6d00d0` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d00d0` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d00d0` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d00d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000423, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d00d4` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d00d4` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d00d4` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d00d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000433, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d00d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d00dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6d00e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d00e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004b3, 8), (unique, 0x100004bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d00e0` | **COPY** | `(unique, 0x100004b3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x6d00e0` | **COPY** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004ef, 8)` | Direct copy/assignment of a value |
| 21 | `0x6d00e0` | **CAST** | `(unique, 0x100004ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x6d00e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6d00e4` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d00e4` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d00e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000363, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d00ec` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d00ec` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d00ec` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d00ec` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d00ec` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d00ec` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d00ec` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 33 | `0x6d00ec` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8)` | Load value from memory address |
| 34 | `0x6d00ec` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 35 | `0x6d00f4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x6d00f4` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d00f4` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d00f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000037b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d0110` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 40 | `0x6d0118` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 41 | `0x6d011c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328830, 8)` | Direct function call |
| 42 | `0x6d011c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d011c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6d011c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6d011c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d011c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6d011c` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6d011c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6d0120` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6d0120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6d0120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6d0120` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6d0120` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6d0120` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6d0120` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6d0120` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6d0120` | **COPY** | `(unique, 0x100004e3, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 58 | `0x6d0124` | **CBRANCH** | `` | `(ram, 0x6d01cc, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6d0124` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000016b, 4), (register, 0x4000, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6d0124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000016f, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6d0124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000177, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6d0124` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(unique, 0x1000017b, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6d0124` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(unique, 0x1000017f, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6d0124` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000187, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6d0124` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(unique, 0x1000018b, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6d0124` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(unique, 0x1000018f, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6d0134` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100004fb, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x6d0134` | **CAST** | `(unique, 0x100004fb, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 69 | `0x6d0138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x6d0138` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d0138` | **PTRADD** | `(unique, 0x10000323, 8)` | `(unique, 0x10000193, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6d0138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000323, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d013c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 74 | `0x6d0140` | **CBRANCH** | `` | `(ram, 0x6d01cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6d014c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100004ff, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x6d014c` | **CAST** | `(unique, 0x100004ff, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 77 | `0x6d0150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x6d0150` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d0150` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6d0154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 81 | `0x6d0154` | **PTRADD** | `(unique, 0x1000038b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6d0154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d0154` | **CAST** | `(unique, 0x10000503, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 84 | `0x6d0158` | **BRANCH** | `` | `(ram, 0x6d0220, 1)` | Unconditional jump to target address |
| 85 | `0x6d015c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 86 | `0x6d0168` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| 87 | `0x6d0174` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| 88 | `0x6d0180` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| 89 | `0x6d018c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 90 | `0x6d018c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6d018c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6d018c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6d018c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6d018c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6d018c` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d018c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6d0198` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 98 | `0x6d019c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 99 | `0x6d01a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 100 | `0x6d01a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 101 | `0x6d01ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 102 | `0x6d01b0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xf8, 4)` | Direct copy/assignment of a value |
| 103 | `0x6d01b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 104 | `0x6d01b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6d01b8` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 106 | `0x6d01b8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6d01bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x6d01c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6d01c4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf7, 4)` | Direct copy/assignment of a value |
| 110 | `0x6d01c4` | **COPY** | `(unique, 0x100004e7, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 111 | `0x6d01c4` | **COPY** | `(unique, 0x100004eb, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 112 | `0x6d01c8` | **INT_SLESS** | `(unique, 0x1000016a, 1)` | `(const, 0xffffffff, 4), (unique, 0x100004f7, 4)` | Signed integer less-than (<) |
| 113 | `0x6d01c8` | **CBRANCH** | `` | `(ram, 0x6d0124, 1), (unique, 0x1000016a, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6d01c8` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(unique, 0x100004e3, 4), (unique, 0x100004e7, 4), (unique, 0x100004eb...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6d01c8` | **MULTIEQUAL** | `(unique, 0x1000016f, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6d01c8` | **MULTIEQUAL** | `(unique, 0x10000177, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6d01c8` | **MULTIEQUAL** | `(unique, 0x1000017b, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6d01c8` | **MULTIEQUAL** | `(unique, 0x1000017f, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6d01c8` | **MULTIEQUAL** | `(unique, 0x10000187, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6d01c8` | **MULTIEQUAL** | `(unique, 0x1000018b, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6d01c8` | **MULTIEQUAL** | `(unique, 0x1000018f, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6d01c8` | **CAST** | `(unique, 0x100004f7, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| 123 | `0x6d01cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 124 | `0x6d01cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (unique, 0x1000016f, 8), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6d01cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000177, 4), (stack, 0xffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6d01cc` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (unique, 0x1000017b, 4), (ram, 0x98c468, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6d01cc` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (unique, 0x1000017f, 8), (ram, 0xc66718, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6d01cc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x10000187, 4), (ram, 0xcc2418, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6d01cc` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (unique, 0x1000018b, 4), (ram, 0xd90a60, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6d01cc` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (unique, 0x1000018f, 4), (ram, 0xe21720, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6d01cc` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6d01cc` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6d01cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000039b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6d01d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x6d01d4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 136 | `0x6d01dc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1f0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 137 | `0x6d01dc` | **CBRANCH** | `` | `(ram, 0x6d020c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6d01dc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x6d01fc` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 140 | `0x6d0200` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 141 | `0x6d0204` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 142 | `0x6d0208` | **BRANCH** | `` | `(ram, 0x6d0220, 1)` | Unconditional jump to target address |
| 143 | `0x6d0210` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x254, 4)` | Signed integer less-than (<) |
| 144 | `0x6d0210` | **CBRANCH** | `` | `(ram, 0x6d02e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6d0214` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x254, 4)` | Integer subtraction |
| 146 | `0x6d0218` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 147 | `0x6d021c` | **CBRANCH** | `` | `(ram, 0x6d0430, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6d0220` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000055b, 4)` | Signed integer less-than (<) |
| 149 | `0x6d0220` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6d0220` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x59b00, 4), (register, 0x40c8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6d0220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6d0220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6d0220` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6d0220` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6d0220` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6d0220` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6d0220` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6d0220` | **CAST** | `(unique, 0x1000055b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 159 | `0x6d0224` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 160 | `0x6d0228` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6d0228` | **COPY** | `(unique, 0x100004db, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 162 | `0x6d0228` | **COPY** | `(unique, 0x100004df, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 163 | `0x6d022c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6d022c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100004d3, 4), (unique, 0x100004d7, 4), (unique, 0x100004db...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6d022c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6d022c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6d022c` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6d022c` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6d022c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6d022c` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6d022c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6d022c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6d0238` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ceb40, 8), (register, 0x40c8, 4), (register, 0x4008, 4), (un...` | Direct function call |
| 174 | `0x6d0238` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6d0238` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6d0238` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6d0238` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6d0238` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6d0238` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6d0238` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6d0238` | **CAST** | `(unique, 0x1000055f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x6d0240` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 183 | `0x6d0240` | **CBRANCH** | `` | `(ram, 0x6d0258, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6d024c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fc30, 8), (register, 0x4000, 8), (register, 0x4018, 4)` | Direct function call |
| 185 | `0x6d024c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6d024c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6d024c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6d024c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6d024c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6d024c` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6d024c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6d0254` | **BRANCH** | `` | `(ram, 0x6d025c, 1)` | Unconditional jump to target address |
| 193 | `0x6d0258` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x6d025c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6d025c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6d025c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6d025c` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6d025c` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6d025c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6d025c` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6d025c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6d0268` | **CALL** | `` | `(ram, 0x31b1c0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 203 | `0x6d0268` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6d0268` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6d0268` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6d0268` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6d0268` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6d0268` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6d0268` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6d026c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 211 | `0x6d026c` | **CBRANCH** | `` | `(ram, 0x6d053c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6d0270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6d0274` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6d0274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6d0278` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000567, 8)` | Load value from memory address |
| 216 | `0x6d0278` | **CAST** | `(unique, 0x10000567, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 217 | `0x6d027c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056f, 8)` | Load value from memory address |
| 218 | `0x6d027c` | **CAST** | `(unique, 0x1000056f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 219 | `0x6d0280` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x6d0280` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 221 | `0x6d0280` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 222 | `0x6d0280` | **CBRANCH** | `` | `(ram, 0x6d028c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6d0280` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x6d028c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8)` | Bitwise AND |
| 225 | `0x6d0290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000577, 8), (register, 0x4048, 8)` | Store value to memory address |
| 226 | `0x6d0290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8), (register, 0x4050, 8)` | Store value to memory address |
| 227 | `0x6d0290` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6d0290` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6d0290` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6d0290` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6d0290` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6d0290` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6d0290` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6d0290` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6d0290` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6d0290` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6d0290` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6d0290` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6d0290` | **CAST** | `(unique, 0x10000577, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 240 | `0x6d0290` | **CAST** | `(unique, 0x1000057f, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 241 | `0x6d0294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x6d0294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6d02b8` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 244 | `0x6d02c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 245 | `0x6d02c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 246 | `0x6d02c8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 247 | `0x6d02c8` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100000cf, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x6d02c8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 249 | `0x6d02c8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 250 | `0x6d02c8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 251 | `0x6d02c8` | **INT_RIGHT** | `(unique, 0x100000cf, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 252 | `0x6d02cc` | **INT_ADD** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000587, 8), (register, 0x4048, 8)` | Integer addition |
| 253 | `0x6d02cc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 254 | `0x6d02cc` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0xd90a70, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6d02cc` | **CAST** | `(unique, 0x10000587, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 256 | `0x6d02cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000058f, 8)` | Type cast without changing bit representation |
| 257 | `0x6d02d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 258 | `0x6d02d4` | **INT_ADD** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000597, 8), (register, 0x4048, 8)` | Integer addition |
| 259 | `0x6d02d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 260 | `0x6d02d4` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6d02d4` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6d02d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6d02d4` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6d02d4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6d02d4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0xd90a70, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6d02d4` | **CAST** | `(unique, 0x10000597, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 267 | `0x6d02d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000059f, 8)` | Type cast without changing bit representation |
| 268 | `0x6d02d8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8)` | Load value from memory address |
| 269 | `0x6d02d8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100005af, 8)` | Load value from memory address |
| 270 | `0x6d02d8` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6d02d8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100002ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6d02d8` | **CAST** | `(unique, 0x100005a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 273 | `0x6d02d8` | **CAST** | `(unique, 0x100005af, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 274 | `0x6d02dc` | **BRANCH** | `` | `(ram, 0x6d0514, 1)` | Unconditional jump to target address |
| 275 | `0x6d02e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1f1, 4)` | Integer inequality comparison (!=) |
| 276 | `0x6d02e4` | **CBRANCH** | `` | `(ram, 0x6d0220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x6d02e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x20b, 4)` | Integer equality comparison (==) |
| 278 | `0x6d02ec` | **CBRANCH** | `` | `(ram, 0x6d046c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x6d02f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x23a, 4)` | Integer inequality comparison (!=) |
| 280 | `0x6d02f4` | **CBRANCH** | `` | `(ram, 0x6d0430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x6d0344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 282 | `0x6d0348` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x6d0350` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000156, 1)` | Conditional branch based on boolean condition |
| 284 | `0x6d0350` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 285 | `0x6d0350` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 286 | `0x6d0350` | **INT_SLESS** | `(unique, 0x10000137, 1)` | `(ram, 0x98c468, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 287 | `0x6d0350` | **BOOL_OR** | `(unique, 0x10000156, 1)` | `(unique, 0x10000137, 1), (register, 0x108, 1)` | Boolean OR |
| 288 | `0x6d0358` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 289 | `0x6d0358` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6d0358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6d0358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6d0358` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6d0358` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6d0358` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6d0358` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6d0358` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6d0358` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6d0358` | **COPY** | `(unique, 0x100004c3, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 299 | `0x6d035c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 300 | `0x6d035c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100004c3, 8), (unique, 0x100004cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6d035c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6d035c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6d035c` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6d035c` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6d035c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6d035c` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6d035c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6d035c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6d035c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b3, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x6d0360` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000050b, 4)` | Signed integer less-than (<) |
| 311 | `0x6d0360` | **CBRANCH** | `` | `(ram, 0x6d03dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 312 | `0x6d0360` | **CAST** | `(unique, 0x1000050b, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 313 | `0x6d0364` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000513, 4)` | Sign-extend integer to a larger bit-width |
| 314 | `0x6d0364` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000517, 4)` | Sign-extend integer to a larger bit-width |
| 315 | `0x6d0364` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000523, 4)` | Sign-extend integer to a larger bit-width |
| 316 | `0x6d0364` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000050f, 4)` | Sign-extend integer to a larger bit-width |
| 317 | `0x6d0364` | **CAST** | `(unique, 0x1000050f, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 318 | `0x6d0364` | **CAST** | `(unique, 0x10000513, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 319 | `0x6d0364` | **CAST** | `(unique, 0x10000517, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 320 | `0x6d0364` | **CAST** | `(unique, 0x10000523, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 321 | `0x6d036c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 322 | `0x6d036c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6d036c` | **PTRADD** | `(unique, 0x10000333, 8)` | `(unique, 0x100001a3, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x6d036c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000333, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6d0370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 326 | `0x6d0374` | **CBRANCH** | `` | `(ram, 0x6d03dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x6d0378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 328 | `0x6d0378` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6d0378` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c3, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x6d037c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 331 | `0x6d037c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6d0380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 333 | `0x6d0380` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 334 | `0x6d0384` | **CBRANCH** | `` | `(ram, 0x6d03dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x6d038c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3231e0, 8), (unique, 0x49a00, 4)` | Direct function call |
| 336 | `0x6d038c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6d038c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6d038c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6d038c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6d038c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6d038c` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6d038c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6d0394` | **CBRANCH** | `` | `(ram, 0x6d039c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 344 | `0x6d0398` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 345 | `0x6d0398` | **CBRANCH** | `` | `(ram, 0x6d03dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 346 | `0x6d039c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 347 | `0x6d039c` | **CBRANCH** | `` | `(ram, 0x6d03b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 348 | `0x6d03a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 349 | `0x6d03a0` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6d03a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cb, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x6d03a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8)` | Load value from memory address |
| 352 | `0x6d03a4` | **PTRADD** | `(unique, 0x100003cb, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x6d03a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6d03a4` | **CAST** | `(unique, 0x1000051b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 355 | `0x6d03a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 356 | `0x6d03ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x10, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 357 | `0x6d03b0` | **CBRANCH** | `` | `(ram, 0x6d03dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 358 | `0x6d03c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe21720, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 359 | `0x6d03c4` | **CBRANCH** | `` | `(ram, 0x6d03fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 360 | `0x6d03c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 361 | `0x6d03c8` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6d03c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d3, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x6d03cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000527, 8)` | Load value from memory address |
| 364 | `0x6d03cc` | **PTRADD** | `(unique, 0x100003db, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x6d03cc` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6d03cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003e3, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x6d03cc` | **CAST** | `(unique, 0x10000527, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 368 | `0x6d03d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 369 | `0x6d03d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| 370 | `0x6d03d8` | **CBRANCH** | `` | `(ram, 0x6d03fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x6d03dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6d03dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x6d03dc` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6d03dc` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6d03dc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6d03dc` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6d03dc` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6d03e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 379 | `0x6d03e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 380 | `0x6d03e4` | **CBRANCH** | `` | `(ram, 0x6d035c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 381 | `0x6d03e4` | **COPY** | `(unique, 0x100004cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 382 | `0x6d03ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 383 | `0x6d03f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 384 | `0x6d03f4` | **CBRANCH** | `` | `(ram, 0x6d0358, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 385 | `0x6d03f8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 386 | `0x6d03fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 387 | `0x6d03fc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6d03fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6d03fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6d03fc` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x6d03fc` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x6d03fc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6d03fc` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x6d03fc` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6d0400` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 396 | `0x6d0404` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x6d0404` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000049b, 4), (unique, 0x1000049f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x6d0404` | **COPY** | `(unique, 0x1000049b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 399 | `0x6d0404` | **COPY** | `(unique, 0x1000049f, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 400 | `0x6d0408` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000052f, 4)` | Sign-extend integer to a larger bit-width |
| 401 | `0x6d0408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 402 | `0x6d0408` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6d0408` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001db, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x6d0408` | **CAST** | `(unique, 0x1000052f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 405 | `0x6d0414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000533, 8)` | Load value from memory address |
| 406 | `0x6d0414` | **PTRADD** | `(unique, 0x100003f3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x6d0414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6d0414` | **CAST** | `(unique, 0x10000533, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 409 | `0x6d0418` | **BRANCH** | `` | `(ram, 0x6d0220, 1)` | Unconditional jump to target address |
| 410 | `0x6d041c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1ea, 4)` | Integer inequality comparison (!=) |
| 411 | `0x6d0420` | **CBRANCH** | `` | `(ram, 0x6d0430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x6d0424` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 413 | `0x6d0428` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 414 | `0x6d042c` | **BRANCH** | `` | `(ram, 0x6d0220, 1)` | Unconditional jump to target address |
| 415 | `0x6d0430` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0xe, 4)` | Integer subtraction |
| 416 | `0x6d0438` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 417 | `0x6d0438` | **CBRANCH** | `` | `(ram, 0x6d0478, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 418 | `0x6d043c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x7, 4)` | Integer subtraction |
| 419 | `0x6d0440` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b20, 8), (register, 0x4000, 2)` | Direct function call |
| 420 | `0x6d0440` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 421 | `0x6d0440` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6d0440` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6d0440` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6d0440` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6d0440` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6d0440` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6d0440` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6d0444` | **BRANCH** | `` | `(ram, 0x6d04a0, 1)` | Unconditional jump to target address |
| 429 | `0x6d0448` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 430 | `0x6d044c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b50, 8)` | Direct function call |
| 431 | `0x6d044c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6d044c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6d044c` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6d044c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6d044c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6d044c` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6d044c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6d0450` | **BRANCH** | `` | `(ram, 0x6d0220, 1)` | Unconditional jump to target address |
| 439 | `0x6d0454` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 440 | `0x6d0458` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215c0, 8)` | Direct function call |
| 441 | `0x6d0458` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6d0458` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6d0458` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6d0458` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6d0458` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6d0458` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6d0458` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6d045c` | **BRANCH** | `` | `(ram, 0x6d0220, 1)` | Unconditional jump to target address |
| 449 | `0x6d0460` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 450 | `0x6d0464` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 451 | `0x6d0468` | **BRANCH** | `` | `(ram, 0x6d0220, 1)` | Unconditional jump to target address |
| 452 | `0x6d046c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 453 | `0x6d0470` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 454 | `0x6d0474` | **BRANCH** | `` | `(ram, 0x6d0220, 1)` | Unconditional jump to target address |
| 455 | `0x6d0480` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6cf918, 8), (register, 0x4020, 1), (register, 0x4000, 8)` | Direct function call |
| 456 | `0x6d0480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6d0480` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6d0480` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6d0480` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6d0480` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6d0480` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6d0480` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6d0484` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000053b, 4)` | Signed integer less-than (<) |
| 464 | `0x6d0484` | **CAST** | `(unique, 0x1000053b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 465 | `0x6d0488` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 466 | `0x6d048c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 467 | `0x6d048c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004ab, 4), (unique, 0x100004af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6d048c` | **COPY** | `(unique, 0x100004ab, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 469 | `0x6d048c` | **COPY** | `(unique, 0x100004af, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 470 | `0x6d0498` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000053f, 4)` | Sign-extend integer to a larger bit-width |
| 471 | `0x6d0498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 472 | `0x6d0498` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6d0498` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e3, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x6d0498` | **CAST** | `(unique, 0x1000053f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 475 | `0x6d049c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000543, 8)` | Load value from memory address |
| 476 | `0x6d049c` | **PTRADD** | `(unique, 0x10000403, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x6d049c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000403, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6d049c` | **CAST** | `(unique, 0x10000543, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 479 | `0x6d04a0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000054b, 4)` | Signed integer less-than (<) |
| 480 | `0x6d04a0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6d04a0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6d04a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6d04a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6d04a0` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6d04a0` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6d04a0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6d04a0` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6d04a0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6d04a0` | **CAST** | `(unique, 0x1000054b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 490 | `0x6d04a4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 491 | `0x6d04a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 492 | `0x6d04a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004a3, 4), (unique, 0x100004a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6d04a8` | **COPY** | `(unique, 0x100004a3, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 494 | `0x6d04a8` | **COPY** | `(unique, 0x100004a7, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 495 | `0x6d04b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000054f, 4)` | Sign-extend integer to a larger bit-width |
| 496 | `0x6d04b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 497 | `0x6d04b4` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6d04b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001eb, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x6d04b4` | **CAST** | `(unique, 0x1000054f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 500 | `0x6d04b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x6d04b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x6d04bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 503 | `0x6d04bc` | **CBRANCH** | `` | `(ram, 0x6d022c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 504 | `0x6d04bc` | **COPY** | `(unique, 0x100004d3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 505 | `0x6d04c4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 506 | `0x6d04c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000553, 8)` | Load value from memory address |
| 507 | `0x6d04c8` | **PTRADD** | `(unique, 0x100002fb, 8)` | `(ram, 0xc66718, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x6d04c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6d04c8` | **CAST** | `(unique, 0x10000553, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 510 | `0x6d04cc` | **BRANCH** | `` | `(ram, 0x6d022c, 1)` | Unconditional jump to target address |
| 511 | `0x6d04cc` | **COPY** | `(unique, 0x100004d7, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 512 | `0x6d04d4` | **PTRSUB** | `(register, 0x4060, 8)` | `(const, 0x0, 8), (const, 0xd90a60, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6d04d8` | **BRANCH** | `` | `(ram, 0x6d0508, 1)` | Unconditional jump to target address |
| 514 | `0x6d04e0` | **PTRSUB** | `(register, 0x4060, 8)` | `(const, 0x0, 8), (const, 0xd90a6c, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6d04e4` | **BRANCH** | `` | `(ram, 0x6d0508, 1)` | Unconditional jump to target address |
| 516 | `0x6d04ec` | **PTRSUB** | `(register, 0x4060, 8)` | `(const, 0x0, 8), (const, 0xd90a64, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x6d04f0` | **BRANCH** | `` | `(ram, 0x6d0508, 1)` | Unconditional jump to target address |
| 518 | `0x6d04f8` | **PTRSUB** | `(register, 0x4060, 8)` | `(const, 0x0, 8), (const, 0xd90a68, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x6d04fc` | **BRANCH** | `` | `(ram, 0x6d0508, 1)` | Unconditional jump to target address |
| 520 | `0x6d0504` | **PTRSUB** | `(register, 0x4060, 8)` | `(const, 0x0, 8), (const, 0xd90a98, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x6d0508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 522 | `0x6d0508` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6d050c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 524 | `0x6d0510` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 525 | `0x6d0510` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6d0510` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6d0510` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6d0510` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6d0510` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6d0514` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x48400, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x6d0514` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (unique, 0x48700, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x6d0514` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x6d0514` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x6d0514` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x6d0514` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x6d0514` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6d0514` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6d0518` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x14, 4)` | Store value to memory address |
| 539 | `0x6d0518` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6d0518` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6d0518` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6d0518` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6d0518` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6d051c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 545 | `0x6d051c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 546 | `0x6d051c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 547 | `0x6d051c` | **CBRANCH** | `` | `(ram, 0x6d053c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 548 | `0x6d051c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 549 | `0x6d0520` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Bitwise OR |
| 550 | `0x6d0524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8), (register, 0x4048, 8)` | Store value to memory address |
| 551 | `0x6d0524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8), (register, 0x4050, 8)` | Store value to memory address |
| 552 | `0x6d0524` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6d0524` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6d0524` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6d0524` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6d0524` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6d0524` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6d0524` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6d0524` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6d0524` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6d0524` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6d0524` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6d0524` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000313, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x6d0524` | **CAST** | `(unique, 0x100005b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 565 | `0x6d0524` | **CAST** | `(unique, 0x100005bf, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 566 | `0x6d0534` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd90a60, 4), (const, 0x1, 4)` | Integer addition |
| 567 | `0x6d053c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 568 | `0x6d053c` | **MULTIEQUAL** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (ram, 0x98c468, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6d053c` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x6d053c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x6d053c` | **MULTIEQUAL** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6d053c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x6d053c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 574 | `0x6d0560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 575 | `0x6d0560` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 576 | `0x6d0560` | **COPY** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8)` | Direct copy/assignment of a value |
| 577 | `0x6d0560` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 578 | `0x6d0560` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 579 | `0x6d0560` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 580 | `0x6d0560` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 581 | `0x6d0560` | **COPY** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8)` | Direct copy/assignment of a value |
| 582 | `0x6d0560` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 583 | `0x6d0560` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 584 | `0x6d0560` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 585 | `0x6d0560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| BOOL_OR | Boolean OR |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 252 | 3651 | 3399 |
| CarRating | (register, 0x4010, 4) | ? | — | 435 | 450 | 15 |
| bDriver | (register, 0x4008, 1) | ? | — | 260 | 895 | 635 |
| bMustBeMale | (register, 0x4020, 1) | ? | — | 498 | 498 | 0 |
| seat_num | (register, 0x4018, 4) | ? | — | 246 | 252 | 6 |
| bCriminal | (register, 0x4028, 1) | ? | — | 263 | 263 | 0 |
| piVar15 | (register, 0x4060, 8) | ? | — | 1058 | 2285 | 1227 |
| piVar15 | (register, 0x4060, 8) | ? | — | 1055 | 2285 | 1230 |
| piVar15 | (register, 0x4060, 8) | ? | — | 1066 | 2285 | 1219 |
| piVar15 | (register, 0x4060, 8) | ? | — | 1070 | 2285 | 1215 |
| piVar15 | (register, 0x4060, 8) | ? | — | 1074 | 2285 | 1211 |
| piVar15 | (register, 0x4060, 8) | ? | — | 1118 | 2285 | 1167 |
| lVar16 | (unique, 0x100004c3, 8) | ? | — | 2355 | 3749 | 1394 |
| lVar16 | (unique, 0x100004cb, 8) | ? | — | 2355 | 3750 | 1395 |
| lVar16 | (register, 0x40a8, 8) | ? | — | 816 | 3662 | 2846 |
| PedType | (unique, 0x48f00, 4) | ? | — | 491 | 2860 | 2369 |
| PedType | (unique, 0x48f00, 4) | ? | — | 878 | 2859 | 1981 |
| PedType | (unique, 0x48f00, 4) | ? | — | 929 | 2859 | 1930 |
| PedType | (unique, 0x48f00, 4) | ? | — | 526 | 2862 | 2336 |
| PedType | (unique, 0x59b00, 4) | ? | — | 209 | 2859 | 2650 |
| PedType | (unique, 0x78c00, 4) | ? | — | 450 | 2862 | 2412 |
| PedType | (register, 0x40c8, 4) | ? | — | 242 | 2860 | 2618 |
| PedType | (register, 0x40c8, 4) | ? | — | 2860 | 2862 | 2 |
| PedType | (register, 0x40c8, 4) | ? | — | 2859 | 2860 | 1 |
| PedType | (register, 0x40c8, 4) | ? | — | 2859 | 2872 | 13 |
| PedType | (register, 0x40c8, 4) | ? | — | 2859 | 2869 | 10 |
| PedType | (register, 0x40c8, 4) | ? | — | 2859 | 2868 | 9 |
| PedType | (register, 0x40c8, 4) | ? | — | 2859 | 2867 | 8 |
| PedType | (register, 0x40c8, 4) | ? | — | 2859 | 2866 | 7 |
| PedType | (register, 0x40c8, 4) | ? | — | 2859 | 2865 | 6 |
| UVar11 | (unique, 0x3cc00, 4) | ? | — | 1489 | 3757 | 2268 |
| UVar11 | (unique, 0x3cc00, 4) | ? | — | 981 | 1489 | 508 |
| UVar11 | (unique, 0x49a00, 4) | ? | — | 677 | 3768 | 3091 |
| UVar11 | (register, 0x4048, 4) | ? | — | 1489 | 2878 | 1389 |
| UVar11 | (register, 0x40b8, 4) | ? | — | 849 | 3742 | 2893 |
| UVar11 | (register, 0x40b8, 4) | ? | — | 2936 | 2937 | 1 |
| uVar12 | (unique, 0x48400, 8) | ? | — | 1110 | 2201 | 1091 |
| uVar12 | (register, 0x4048, 8) | ? | — | 309 | 2201 | 1892 |
| uVar12 | (register, 0x4048, 8) | ? | — | 283 | 2201 | 1918 |
| iVar13 | (unique, 0x3b200, 4) | ? | — | 841 | 3623 | 2782 |
| iVar13 | (unique, 0x3b200, 4) | ? | — | 668 | 3623 | 2955 |
| iVar13 | (register, 0x4050, 4) | ? | — | 2212 | 3623 | 1411 |
| uVar14 | (unique, 0x48700, 8) | ? | — | 1112 | 2229 | 1117 |
| uVar14 | (register, 0x4048, 8) | ? | — | 1094 | 1107 | 13 |
| uVar14 | (register, 0x4050, 8) | ? | — | 305 | 2229 | 1924 |
| uVar14 | (register, 0x4050, 8) | ? | — | 378 | 2229 | 1851 |
| uVar14 | (register, 0x4050, 8) | ? | — | 281 | 2229 | 1948 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1482 | 3773 | 2291 |
| uVar8 | (unique, 0x100004ab, 4) | ? | — | 1482 | 3745 | 2263 |
| uVar8 | (unique, 0x100004af, 4) | ? | — | 1482 | 3746 | 2264 |
| uVar8 | (register, 0x4000, 4) | ? | — | 2962 | 3775 | 813 |
| uVar8 | (register, 0x4000, 4) | ? | — | 453 | 2962 | 2509 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1480 | 3776 | 2296 |
| uVar9 | (unique, 0x100004a3, 4) | ? | — | 1480 | 3743 | 2263 |
| uVar9 | (unique, 0x100004a7, 4) | ? | — | 1480 | 3744 | 2264 |
| uVar9 | (unique, 0x100004d3, 4) | ? | — | 2893 | 3751 | 858 |
| uVar9 | (unique, 0x100004d7, 4) | ? | — | 2893 | 3752 | 859 |
| uVar9 | (unique, 0x100004db, 4) | ? | — | 2893 | 3753 | 860 |
| uVar9 | (unique, 0x100004df, 4) | ? | — | 2893 | 3754 | 861 |
| uVar9 | (register, 0x4000, 4) | ? | — | 498 | 3772 | 3274 |
| uVar9 | (register, 0x4008, 4) | ? | — | 242 | 2893 | 2651 |
| pPed | (register, 0x4000, 8) | ? | — | 242 | 3721 | 3479 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 56 | 3643 | 3587 |
| bVar4 | (unique, 0x2400, 1) | ? | — | 820 | 821 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 723 | 731 | 8 |
| UVar5 | (unique, 0x3b200, 4) | ? | — | 1477 | 3770 | 2293 |
| UVar5 | (unique, 0x1000016b, 4) | ? | — | 2839 | 3759 | 920 |
| UVar5 | (unique, 0x1000049b, 4) | ? | — | 1477 | 3741 | 2264 |
| UVar5 | (unique, 0x1000049f, 4) | ? | — | 1477 | 3742 | 2265 |
| UVar5 | (unique, 0x100004e3, 4) | ? | — | 3615 | 3755 | 140 |
| UVar5 | (unique, 0x100004e7, 4) | ? | — | 3615 | 3756 | 141 |
| UVar5 | (unique, 0x100004eb, 4) | ? | — | 3615 | 3757 | 142 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2840 | 3778 | 938 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2840 | 2848 | 8 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2840 | 2847 | 7 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2840 | 2845 | 5 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2839 | 3761 | 922 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2839 | 2852 | 13 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2839 | 2851 | 12 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2839 | 2850 | 11 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2839 | 2849 | 10 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2840 | 2844 | 4 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2840 | 2843 | 3 |
| UVar5 | (register, 0x4000, 4) | ? | — | 1047 | 2840 | 1793 |
| UVar5 | (register, 0x4000, 4) | ? | — | 1051 | 2840 | 1789 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2838 | 3755 | 917 |
| UVar5 | (register, 0x4000, 4) | ? | — | 2838 | 2854 | 16 |
| UVar5 | (register, 0x4000, 4) | ? | — | 1011 | 2838 | 1827 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 1078 | 2917 | 1839 |
| uVar6 | (register, 0x4000, 4) | ? | — | 933 | 941 | 8 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 828 | 2932 | 2104 |
| iVar7 | (register, 0x4000, 4) | ? | — | 252 | 2909 | 2657 |
| iVar7 | (register, 0x4010, 4) | ? | — | 260 | 2909 | 2649 |
| iVar7 | (register, 0x4010, 4) | ? | — | 2908 | 2909 | 1 |
| iVar7 | (register, 0x4040, 4) | ? | — | 963 | 988 | 25 |
| iVar7 | (register, 0x4040, 4) | ? | — | 195 | 2885 | 2690 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 714 | 2932 | 2218 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 2931 | 2932 | 1 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3654 | 3790 | 136 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1488 | 3731 | 2243 |
| pCVar2 | (unique, 0x100004b3, 8) | ? | — | 1488 | 3747 | 2259 |
| pCVar2 | (unique, 0x100004bb, 8) | ? | — | 1488 | 3748 | 2260 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 137 | 2885 | 2748 |
| local_80 | (unique, 0x1000016f, 8) | ? | — | 3069 | 3616 | 547 |
| local_80 | (register, 0x4040, 8) | ? | — | 3050 | 3734 | 684 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3051 | 3068 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3068 | 3616 | 548 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3062 | 3070 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3050 | 3616 | 566 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3053 | 3069 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3062 | 3066 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3057 | 3066 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3057 | 3067 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3058 | 3067 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3059 | 3067 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3059 | 3059 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3063 | 3064 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3052 | 3063 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3052 | 3061 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3060 | 3064 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3061 | 3062 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3055 | 3065 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3056 | 3062 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3053 | 3062 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3054 | 3065 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3065 | 3066 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| CarRating | typedef Int32 sdword | 1 |
| bDriver | bool | 1 |
| bMustBeMale | bool | 1 |
| seat_num | typedef int32 sdword | 1 |
| bCriminal | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVehicle | CVehicle * | (register, 0x4000, 8) |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar15 | (register, 0x4060, 8) | 0x6d0508 | LOAD@0x6d0508, STORE@0x6d0510 |
| lVar16 | (register, 0x40a8, 8) | 0x6d035c | PTRADD@0x6d035c, INT_ADD@0x6d03e0, INT_SLESS@0x6d03e4 |
| PedType | (register, 0x40c8, 4) | 0x6d022c | CALL@0x6d0238 |
| PedType | (register, 0x40c8, 4) | 0x6d04a0 | MULTIEQUAL@0x6d022c |
| PedType | (register, 0x40c8, 4) | 0x6d0220 | MULTIEQUAL@0x6d022c, MULTIEQUAL@0x6d022c |
| UVar11 | (unique, 0x3cc00, 4) | 0x6d01b8 | COPY@0x6d01c4 |
| UVar11 | (register, 0x40b8, 4) | 0x6d03fc | INT_NOTEQUAL@0x6d03fc, COPY@0x6d0404 |
| uVar12 | (register, 0x4048, 8) | 0x6d0514 | STORE@0x6d0524 |
| iVar13 | (unique, 0x3b200, 4) | 0x6d0358 | MULTIEQUAL@0x6d0358, INT_SLESS@0x6d03f4 |
| uVar14 | (register, 0x4050, 8) | 0x6d0514 | SUBPIECE@0x6d051c, INT_OR@0x6d0520 |
| uVar8 | (unique, 0x3b200, 4) | 0x6d048c | CAST@0x6d0498, MULTIEQUAL@0x6d04a0 |
| uVar8 | (register, 0x4000, 4) | 0x6d04a0 | CAST@0x6d04a0, COPY@0x6d04a8 |
| uVar9 | (unique, 0x3b200, 4) | 0x6d04a8 | CAST@0x6d04b4, COPY@0x6d04bc |
| uVar9 | (register, 0x4008, 4) | 0x6d022c | CALL@0x6d0238 |
| UVar5 | (unique, 0x3b200, 4) | 0x6d0404 | CAST@0x6d0408, MULTIEQUAL@0x6d0220 |
| UVar5 | (unique, 0x1000016b, 4) | 0x6d01c8 | CAST@0x6d01c8, MULTIEQUAL@0x6d0124 |
| UVar5 | (register, 0x4000, 4) | 0x6d0220 | CAST@0x6d0220, COPY@0x6d0228 |
| UVar5 | (register, 0x4000, 4) | 0x6d0124 | CAST@0x6d0134, CAST@0x6d014c, MULTIEQUAL@0x6d0220 |
| UVar5 | (register, 0x4000, 4) | 0x6d0120 | COPY@0x6d0120 |
| iVar7 | (register, 0x4010, 4) | 0x6d025c | CALL@0x6d0268 |
| iVar7 | (register, 0x40c0, 4) | 0x6d0358 | INT_EQUAL@0x6d0380, INT_ADD@0x6d03ec |
| pCVar2 | (unique, 0x3b500, 8) | 0x6d00e0 | PTRSUB@0x6d00e4, PTRSUB@0x6d00ec, PTRSUB@0x6d00ec |
| local_80 | (unique, 0x1000016f, 8) | 0x6d01c8 | MULTIEQUAL@0x6d0124, MULTIEQUAL@0x6d01cc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6d0120 | MULTIEQUAL@0x6d01c8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6d0124 | MULTIEQUAL@0x6d01cc, MULTIEQUAL@0x6d01cc, MULTIEQUAL@0x6d0220 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6d01cc | MULTIEQUAL@0x6d0358, MULTIEQUAL@0x6d0358, INDIRECT@0x6d0458, INDIRECT@0x6d0480, INDIREC... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6d0220 | MULTIEQUAL@0x6d022c, MULTIEQUAL@0x6d022c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6d022c | INDIRECT@0x6d0238 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6d025c | INDIRECT@0x6d0268 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6d0358 | MULTIEQUAL@0x6d035c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6d035c | INDIRECT@0x6d038c, MULTIEQUAL@0x6d03dc, MULTIEQUAL@0x6d03dc, MULTIEQUAL@0x6d03dc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6d03dc | MULTIEQUAL@0x6d0358, MULTIEQUAL@0x6d035c, MULTIEQUAL@0x6d03fc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6d03fc | MULTIEQUAL@0x6d0220 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6d04a0 | MULTIEQUAL@0x6d022c, MULTIEQUAL@0x6d022c |

### SSA Def-Use Graph

Nodes: 126 | Edges: 351

## Decompiler AST

Nodes: 1250 | Edges: 1249

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d008c | — |
| block_1 | BlockNode | B1 | 0x6d00e0 | — |
| block_2 | BlockNode | B2 | 0x6d00e0 | — |
| block_3 | BlockNode | B3 | 0x6d018c | — |
| block_4 | BlockNode | B4 | 0x6d01b8 | — |
| block_5 | BlockNode | B5 | 0x6d01b8 | — |
| block_6 | BlockNode | B6 | 0x6d01c4 | — |
| block_7 | BlockNode | B7 | 0x6d0180 | — |
| block_8 | BlockNode | B8 | 0x6d0174 | — |
| block_9 | BlockNode | B9 | 0x6d0168 | — |
| block_10 | BlockNode | B10 | 0x6d011c | — |
| block_11 | BlockNode | B11 | 0x6d0120 | — |
| block_12 | BlockNode | B12 | 0x6d01c8 | — |
| block_13 | BlockNode | B13 | 0x6d015c | — |
| block_14 | BlockNode | B14 | 0x6d0124 | — |
| block_15 | BlockNode | B15 | 0x6d0128 | — |
| block_16 | BlockNode | B16 | 0x6d0144 | — |
| block_17 | BlockNode | B17 | 0x6d01cc | — |
| block_18 | BlockNode | B18 | 0x6d020c | — |
| block_19 | BlockNode | B19 | 0x6d02e0 | — |
| block_20 | BlockNode | B20 | 0x6d02e8 | — |
| block_21 | BlockNode | B21 | 0x6d046c | — |
| block_22 | BlockNode | B22 | 0x6d02f0 | — |
| block_23 | BlockNode | B23 | 0x6d02f8 | — |
| block_24 | BlockNode | B24 | 0x6d0350 | — |
| block_25 | BlockNode | B25 | 0x6d0358 | — |
| block_26 | BlockNode | B26 | 0x6d035c | — |
| block_27 | BlockNode | B27 | 0x6d0364 | — |
| block_28 | BlockNode | B28 | 0x6d0378 | — |
| block_29 | BlockNode | B29 | 0x6d0388 | — |
| block_30 | BlockNode | B30 | 0x6d0398 | — |
| block_31 | BlockNode | B31 | 0x6d039c | — |
| block_32 | BlockNode | B32 | 0x6d03a0 | — |
| block_33 | BlockNode | B33 | 0x6d03b4 | — |
| block_34 | BlockNode | B34 | 0x6d03c8 | — |
| block_35 | BlockNode | B35 | 0x6d03dc | — |
| block_36 | BlockNode | B36 | 0x6d03e8 | — |
| block_37 | BlockNode | B37 | 0x6d03f8 | — |
| block_38 | BlockNode | B38 | 0x6d03fc | — |
| block_39 | BlockNode | B39 | 0x6d0404 | — |
| block_40 | BlockNode | B40 | 0x6d0404 | — |
| block_41 | BlockNode | B41 | 0x6d0214 | — |
| block_42 | BlockNode | B42 | 0x6d01e0 | — |
| block_43 | BlockNode | B43 | 0x6d041c | — |
| block_44 | BlockNode | B44 | 0x6d0424 | — |
| block_45 | BlockNode | B45 | 0x6d0200 | — |
| block_46 | BlockNode | B46 | 0x6d0460 | — |
| block_47 | BlockNode | B47 | 0x6d0454 | — |
| block_48 | BlockNode | B48 | 0x6d0430 | — |
| block_49 | BlockNode | B49 | 0x6d0478 | — |
| block_50 | BlockNode | B50 | 0x6d048c | — |
| block_51 | BlockNode | B51 | 0x6d048c | — |
| block_52 | BlockNode | B52 | 0x6d043c | — |
| block_53 | BlockNode | B53 | 0x6d04a0 | — |
| block_54 | BlockNode | B54 | 0x6d04a8 | — |
| block_55 | BlockNode | B55 | 0x6d04a8 | — |
| block_56 | BlockNode | B56 | 0x6d04c0 | — |
| block_57 | BlockNode | B57 | 0x6d0448 | — |
| block_58 | BlockNode | B58 | 0x6d0220 | — |
| block_59 | BlockNode | B59 | 0x6d0228 | — |
| block_60 | BlockNode | B60 | 0x6d022c | — |
| block_61 | BlockNode | B61 | 0x6d0258 | — |
| block_62 | BlockNode | B62 | 0x6d0244 | — |
| block_63 | BlockNode | B63 | 0x6d025c | — |
| block_64 | BlockNode | B64 | 0x6d053c | — |
| block_65 | BlockNode | B65 | 0x6d0270 | — |
| block_66 | BlockNode | B66 | 0x6d028c | — |
| block_67 | BlockNode | B67 | 0x6d04dc | — |
| block_68 | BlockNode | B68 | 0x6d0500 | — |
| block_69 | BlockNode | B69 | 0x6d02bc | — |
| block_70 | BlockNode | B70 | 0x6d04f4 | — |
| block_71 | BlockNode | B71 | 0x6d04e8 | — |
| block_72 | BlockNode | B72 | 0x6d04d0 | — |
| block_73 | BlockNode | B73 | 0x6d0508 | — |
| block_74 | BlockNode | B74 | 0x6d0514 | — |
| block_75 | BlockNode | B75 | 0x6d0520 | — |
| block_76 | BlockNode | B76 | 0x6d053c | — |
| stmt_0 | StmtNode | call | 0x6d00cc | 0 |
| expr_1 | ExprNode | None (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d00cc | 1 |
| expr_3 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x36, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d00cc | 2 |
| expr_5 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x36, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d00cc | 3 |
| expr_7 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x36, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d00cc | 4 |
| expr_9 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d00cc | 5 |
| expr_11 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6d00d0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d00d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d00d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d00d0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000423, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d00d0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000423, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d00d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d00d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000353, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d00d4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d00d4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000433, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d00d8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d00dc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d00e0 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d00e0 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004b3, 8), (unique, 0x100004bb, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d00e0 | 19 |
| expr_39 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d00e0 | 20 |
| expr_41 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004ef, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d00e0 | 21 |
| expr_43 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6d00e4 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d00e4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d00e4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d00e4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000363, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d00ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d00ec | 27 |
| expr_55 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000046b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d00ec | 28 |
| expr_57 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d00ec | 29 |
| expr_59 | ExprNode | (unique, 0x10000483, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d00ec | 30 |
| expr_61 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d00ec | 31 |
| expr_63 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000048b, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d00ec | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | load | 0x6d00ec | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000047b, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6d00ec | 34 |
| expr_69 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6d00f4 | 35 |
| expr_71 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d00f4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d00f4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d00f4 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000037b, 8), (const, 0x32, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d0110 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x17, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6d0118 | 40 |
| expr_81 | ExprNode | None (unique, 0x4bb00, 2) | — | — |
| stmt_82 | StmtNode | call | 0x6d011c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x328830, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d011c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0x3f3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d011c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x3f3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d011c | 44 |
| expr_89 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x3f3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d011c | 45 |
| expr_91 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x3f3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d011c | 46 |
| expr_93 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3f3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d011c | 47 |
| expr_95 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x3f3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d011c | 48 |
| expr_97 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x3f3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d0120 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d0120 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6d0120 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6d0120 | 52 |
| expr_105 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d0120 | 53 |
| expr_107 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (ram, 0xc66718, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d0120 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d0120 | 55 |
| expr_111 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d0120 | 56 |
| expr_113 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d0120 | 57 |
| expr_115 | ExprNode | (unique, 0x100004e3, 4) (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6d0124 | 58 |
| expr_117 | ExprNode | None (ram, 0x6d01cc, 1), (register, 0x4008, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d0124 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (unique, 0x1000016b, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_120 | StmtNode | assignment | 0x6d0124 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000016f, 8), (register, 0x4040, 8)... | — | — |
| stmt_122 | StmtNode | assignment | 0x6d0124 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000177, 4), (unique, 0x48f00, 4),... | — | — |
| stmt_124 | StmtNode | assignment | 0x6d0124 | 62 |
| expr_125 | ExprNode | (ram, 0x98c468, 4) (unique, 0x1000017b, 4), (ram, 0x98c468, 4), (ram, 0x98c46... | — | — |
| stmt_126 | StmtNode | assignment | 0x6d0124 | 63 |
| expr_127 | ExprNode | (ram, 0xc66718, 8) (unique, 0x1000017f, 8), (ram, 0xc66718, 8), (ram, 0xc6671... | — | — |
| stmt_128 | StmtNode | assignment | 0x6d0124 | 64 |
| expr_129 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x10000187, 4), (ram, 0xcc2418, 4), (ram, 0xcc241... | — | — |
| stmt_130 | StmtNode | assignment | 0x6d0124 | 65 |
| expr_131 | ExprNode | (ram, 0xd90a60, 4) (unique, 0x1000018b, 4), (ram, 0xd90a60, 4), (ram, 0xd90a6... | — | — |
| stmt_132 | StmtNode | assignment | 0x6d0124 | 66 |
| expr_133 | ExprNode | (ram, 0xe21720, 4) (unique, 0x1000018f, 4), (ram, 0xe21720, 4), (ram, 0xe2172... | — | — |
| stmt_134 | StmtNode | assignment | 0x6d0134 | 67 |
| expr_135 | ExprNode | (unique, 0x6db00, 8) (unique, 0x100004fb, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d0134 | 68 |
| expr_137 | ExprNode | (unique, 0x100004fb, 4) (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | load | 0x6d0138 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d0138 | 70 |
| expr_141 | ExprNode | (unique, 0x10000193, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d0138 | 71 |
| expr_143 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000193, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_144 | StmtNode | assignment | 0x6d0138 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000323, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d013c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x6d0140 | 74 |
| expr_149 | ExprNode | None (ram, 0x6d01cc, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d014c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x100004ff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d014c | 76 |
| expr_153 | ExprNode | (unique, 0x100004ff, 4) (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | load | 0x6d0150 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d0150 | 78 |
| expr_157 | ExprNode | (unique, 0x100001bb, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d0150 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | load | 0x6d0154 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000503, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d0154 | 81 |
| expr_163 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d0154 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038b, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d0154 | 83 |
| expr_167 | ExprNode | (unique, 0x10000503, 8) (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x6d0158 | 84 |
| expr_169 | ExprNode | None (ram, 0x6d0220, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d015c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d0168 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (const, 0x108, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d0174 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (const, 0x47, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d0180 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (const, 0x9b, 4) | — | — |
| stmt_178 | StmtNode | call | 0x6d018c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d018c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0x3a5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d018c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x3a5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d018c | 92 |
| expr_185 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x3a5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d018c | 93 |
| expr_187 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x3a5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d018c | 94 |
| expr_189 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3a5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d018c | 95 |
| expr_191 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x3a5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d018c | 96 |
| expr_193 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x3a5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d0198 | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d019c | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d01a4 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d01a8 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d01ac | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d01b0 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (const, 0xf8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d01b4 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x6d01b8 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d01b8 | 105 |
| expr_211 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d01b8 | 106 |
| expr_213 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4048, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d01bc | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6d01c4 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d01c4 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 4) (const, 0xf7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d01c4 | 110 |
| expr_221 | ExprNode | (unique, 0x100004e7, 4) (register, 0x4040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d01c4 | 111 |
| expr_223 | ExprNode | (unique, 0x100004eb, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d01c8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000016a, 1) (const, 0xffffffff, 4), (unique, 0x100004f7, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x6d01c8 | 113 |
| expr_227 | ExprNode | None (ram, 0x6d0124, 1), (unique, 0x1000016a, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d01c8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000016b, 4) (unique, 0x100004e3, 4), (unique, 0x100004e7, 4), (un... | — | — |
| stmt_230 | StmtNode | assignment | 0x6d01c8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000016f, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xfffffffffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x6d01c8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000177, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x6d01c8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000017b, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c46... | — | — |
| stmt_236 | StmtNode | assignment | 0x6d01c8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000017f, 8) (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc6671... | — | — |
| stmt_238 | StmtNode | assignment | 0x6d01c8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000187, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc241... | — | — |
| stmt_240 | StmtNode | assignment | 0x6d01c8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000018b, 4) (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a6... | — | — |
| stmt_242 | StmtNode | assignment | 0x6d01c8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000018f, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe2172... | — | — |
| stmt_244 | StmtNode | assignment | 0x6d01c8 | 122 |
| expr_245 | ExprNode | (unique, 0x100004f7, 4) (unique, 0x1000016b, 4) | — | — |
| stmt_246 | StmtNode | load | 0x6d01cc | 123 |
| expr_247 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d01cc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (unique, 0x1000016f, 8)... | — | — |
| stmt_250 | StmtNode | assignment | 0x6d01cc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (unique, 0x10000177, 4),... | — | — |
| stmt_252 | StmtNode | assignment | 0x6d01cc | 126 |
| expr_253 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (unique, 0x1000017b, 4), (ram, 0x98c46... | — | — |
| stmt_254 | StmtNode | assignment | 0x6d01cc | 127 |
| expr_255 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (unique, 0x1000017f, 8), (ram, 0xc6671... | — | — |
| stmt_256 | StmtNode | assignment | 0x6d01cc | 128 |
| expr_257 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (unique, 0x10000187, 4), (ram, 0xcc241... | — | — |
| stmt_258 | StmtNode | assignment | 0x6d01cc | 129 |
| expr_259 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (unique, 0x1000018b, 4), (ram, 0xd90a6... | — | — |
| stmt_260 | StmtNode | assignment | 0x6d01cc | 130 |
| expr_261 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (unique, 0x1000018f, 4), (ram, 0xe2172... | — | — |
| stmt_262 | StmtNode | assignment | 0x6d01cc | 131 |
| expr_263 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d01cc | 132 |
| expr_265 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d01cc | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000039b, 8), (const, 0x32, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d01d0 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d01d4 | 135 |
| expr_271 | ExprNode | (register, 0x40c8, 4) (const, 0x6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d01dc | 136 |
| expr_273 | ExprNode | (unique, 0x2800, 1) (const, 0x1f0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_274 | StmtNode | branch | 0x6d01dc | 137 |
| expr_275 | ExprNode | None (ram, 0x6d020c, 1), (unique, 0x2800, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d01dc | 138 |
| expr_277 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_278 | StmtNode | branch | 0x6d01fc | 139 |
| expr_279 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d0200 | 140 |
| expr_281 | ExprNode | (register, 0x40c8, 4) (const, 0x6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d0204 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x6d0208 | 142 |
| expr_285 | ExprNode | None (ram, 0x6d0220, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d0210 | 143 |
| expr_287 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x254, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x6d0210 | 144 |
| expr_289 | ExprNode | None (ram, 0x6d02e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d0214 | 145 |
| expr_291 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x254, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d0218 | 146 |
| expr_293 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x6d021c | 147 |
| expr_295 | ExprNode | None (ram, 0x6d0430, 1), (register, 0x105, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d0220 | 148 |
| expr_297 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x1000055b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d0220 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_300 | StmtNode | assignment | 0x6d0220 | 150 |
| expr_301 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x59b00, 4), (register,... | — | — |
| stmt_302 | StmtNode | assignment | 0x6d0220 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x6d0220 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x6d0220 | 153 |
| expr_307 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)... | — | — |
| stmt_308 | StmtNode | assignment | 0x6d0220 | 154 |
| expr_309 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)... | — | — |
| stmt_310 | StmtNode | assignment | 0x6d0220 | 155 |
| expr_311 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_312 | StmtNode | assignment | 0x6d0220 | 156 |
| expr_313 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)... | — | — |
| stmt_314 | StmtNode | assignment | 0x6d0220 | 157 |
| expr_315 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)... | — | — |
| stmt_316 | StmtNode | assignment | 0x6d0220 | 158 |
| expr_317 | ExprNode | (unique, 0x1000055b, 4) (register, 0x4000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d0224 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x6d0228 | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d0228 | 161 |
| expr_323 | ExprNode | (unique, 0x100004db, 4) (register, 0x4040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d0228 | 162 |
| expr_325 | ExprNode | (unique, 0x100004df, 4) (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d022c | 163 |
| expr_327 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x48f00, 4), (register,... | — | — |
| stmt_328 | StmtNode | assignment | 0x6d022c | 164 |
| expr_329 | ExprNode | (register, 0x4008, 4) (unique, 0x100004d3, 4), (unique, 0x100004d7, 4), (uniq... | — | — |
| stmt_330 | StmtNode | assignment | 0x6d022c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x6d022c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x6d022c | 167 |
| expr_335 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)... | — | — |
| stmt_336 | StmtNode | assignment | 0x6d022c | 168 |
| expr_337 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)... | — | — |
| stmt_338 | StmtNode | assignment | 0x6d022c | 169 |
| expr_339 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_340 | StmtNode | assignment | 0x6d022c | 170 |
| expr_341 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)... | — | — |
| stmt_342 | StmtNode | assignment | 0x6d022c | 171 |
| expr_343 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)... | — | — |
| stmt_344 | StmtNode | assignment | 0x6d022c | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_346 | StmtNode | call | 0x6d0238 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (ram, 0x6ceb40, 8), (register, 0x40c8, 4), (register, 0... | — | — |
| stmt_348 | StmtNode | assignment | 0x6d0238 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d0238 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d0238 | 176 |
| expr_353 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0xf2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d0238 | 177 |
| expr_355 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0xf2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d0238 | 178 |
| expr_357 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xf2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d0238 | 179 |
| expr_359 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0xf2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d0238 | 180 |
| expr_361 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xf2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d0238 | 181 |
| expr_363 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d0240 | 182 |
| expr_365 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x6d0240 | 183 |
| expr_367 | ExprNode | None (ram, 0x6d0258, 1), (unique, 0x30c00, 1) | — | — |
| stmt_368 | StmtNode | call | 0x6d024c | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (ram, 0x32fc30, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_370 | StmtNode | assignment | 0x6d024c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xfc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d024c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xfc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d024c | 187 |
| expr_375 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0xfc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d024c | 188 |
| expr_377 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0xfc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d024c | 189 |
| expr_379 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xfc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d024c | 190 |
| expr_381 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0xfc, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d024c | 191 |
| expr_383 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xfc, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x6d0254 | 192 |
| expr_385 | ExprNode | None (ram, 0x6d025c, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6d0258 | 193 |
| expr_387 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6d025c | 194 |
| expr_389 | ExprNode | (register, 0x4010, 4) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d025c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x6d025c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x6d025c | 197 |
| expr_395 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (ram, 0x98c468, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d025c | 198 |
| expr_397 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (ram, 0xc66718, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d025c | 199 |
| expr_399 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6d025c | 200 |
| expr_401 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d025c | 201 |
| expr_403 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_404 | StmtNode | call | 0x6d0268 | 202 |
| expr_405 | ExprNode | None (ram, 0x31b1c0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_406 | StmtNode | assignment | 0x6d0268 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x104, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d0268 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x104, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d0268 | 205 |
| expr_411 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x104, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6d0268 | 206 |
| expr_413 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x104, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d0268 | 207 |
| expr_415 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x104, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d0268 | 208 |
| expr_417 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x104, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6d0268 | 209 |
| expr_419 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x104, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d026c | 210 |
| expr_421 | ExprNode | (unique, 0x30c00, 1) (register, 0x4028, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d00cc | (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) |  | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x6d00cc | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x36, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x36, 4) | inferred |
| 2 | 0x6d00cc | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x36, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x36, 4) | inferred |
| 3 | 0x6d00cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x36, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x36, 4) | inferred |
| 4 | 0x6d00cc | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x36, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x36, 4) | inferred |
| 5 | 0x6d00cc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x36, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x36, 4) | inferred |
| 6 | 0x6d00d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6d00d0 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d00d0 | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d00d0 | (unique, 0x10000423, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d00d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000423, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6d00d4 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6d00d4 | (unique, 0x10000353, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d00d4 | (unique, 0x10000433, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d00d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000433, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6d00d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 16 | 0x6d00dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d00e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6d00e0 | (unique, 0x3b500, 8) = phi((unique, 0x100004b3, 8), (unique, 0x100004bb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004b3, 8), (unique, 0x100004bb, 8) | inferred |
| 19 | 0x6d00e0 | (unique, 0x100004b3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004b3, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x6d00e0 | (unique, 0x100004bb, 8) = copy((unique, 0x100004ef, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004ef, 8) | inferred |
| 21 | 0x6d00e0 | (unique, 0x100004ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ef, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x6d00e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6d00e4 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d00e4 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d00e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000363, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6d00ec | (unique, 0x1000046b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d00ec | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d00ec | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d00ec | (unique, 0x10000483, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6d00ec | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6d00ec | (unique, 0x10000493, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x4, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0x4, 8) | inferred |
| 32 | 0x6d00ec | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 33 | 0x6d00ec | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000047b, 8) | exact |
| 34 | 0x6d00ec | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 35 | 0x6d00f4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x6d00f4 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6d00f4 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d00f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000037b, 8), (const, 0x32, 8) | inferred |
| 39 | 0x6d0110 | (register, 0x4000, 4) = copy((const, 0x17, 4)) | (register, 0x4000, 4) | (const, 0x17, 4) | inferred |
| 40 | 0x6d0118 | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 41 | 0x6d011c | (register, 0x4000, 4) = (ram, 0x328830, 8)() | (register, 0x4000, 4) | (ram, 0x328830, 8) | inferred |
| 42 | 0x6d011c | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x3f3, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x3f3, 4) | inferred |
| 43 | 0x6d011c | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x3f3, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x3f3, 4) | inferred |
| 44 | 0x6d011c | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x3f3, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x3f3, 4) | inferred |
| 45 | 0x6d011c | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x3f3, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x3f3, 4) | inferred |
| 46 | 0x6d011c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3f3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3f3, 4) | inferred |
| 47 | 0x6d011c | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x3f3, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x3f3, 4) | inferred |
| 48 | 0x6d011c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x3f3, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x3f3, 4) | inferred |
| 49 | 0x6d0120 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 50 | 0x6d0120 | (stack, 0xffffffffffffff80, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 51 | 0x6d0120 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 52 | 0x6d0120 | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 53 | 0x6d0120 | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 54 | 0x6d0120 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 55 | 0x6d0120 | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 56 | 0x6d0120 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 57 | 0x6d0120 | (unique, 0x100004e3, 4) = copy((register, 0x4000, 4)) | (unique, 0x100004e3, 4) | (register, 0x4000, 4) | inferred |
| 58 | 0x6d0124 | if ((register, 0x4008, 1)) goto (ram, 0x6d01cc, 1) |  | (ram, 0x6d01cc, 1), (register, 0x4008, 1) | inferred |
| 59 | 0x6d0124 | (register, 0x4000, 4) = phi((unique, 0x1000016b, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x1000016b, 4), (register, 0x4000, 4), (register, 0x4000, ... | inferred |
| 60 | 0x6d0124 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x1000016f, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000016f, 8), (register, 0x4040, 8), (register, 0x4040, ... | inferred |
| 61 | 0x6d0124 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x10000177, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000177, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)... | inferred |
| 62 | 0x6d0124 | (ram, 0x98c468, 4) = phi((unique, 0x1000017b, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (unique, 0x1000017b, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (r... | inferred |
| 63 | 0x6d0124 | (ram, 0xc66718, 8) = phi((unique, 0x1000017f, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (unique, 0x1000017f, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (r... | inferred |
| 64 | 0x6d0124 | (ram, 0xcc2418, 4) = phi((unique, 0x10000187, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000187, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (r... | inferred |
| 65 | 0x6d0124 | (ram, 0xd90a60, 4) = phi((unique, 0x1000018b, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (unique, 0x1000018b, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (r... | inferred |
| 66 | 0x6d0124 | (ram, 0xe21720, 4) = phi((unique, 0x1000018f, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (unique, 0x1000018f, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (r... | inferred |
| 67 | 0x6d0134 | (unique, 0x6db00, 8) = int_sext((unique, 0x100004fb, 4)) | (unique, 0x6db00, 8) | (unique, 0x100004fb, 4) | inferred |
| 68 | 0x6d0134 | (unique, 0x100004fb, 4) = cast((register, 0x4000, 4)) | (unique, 0x100004fb, 4) | (register, 0x4000, 4) | inferred |
| 69 | 0x6d0138 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x6d0138 | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 71 | 0x6d0138 | (unique, 0x10000323, 8) = ptradd((unique, 0x10000193, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000193, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 72 | 0x6d0138 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000323, 8), (const, 0x10, 8) | inferred |
| 73 | 0x6d013c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 74 | 0x6d0140 | if ((register, 0x108, 1)) goto (ram, 0x6d01cc, 1) |  | (ram, 0x6d01cc, 1), (register, 0x108, 1) | inferred |
| 75 | 0x6d014c | (register, 0x4040, 8) = int_sext((unique, 0x100004ff, 4)) | (register, 0x4040, 8) | (unique, 0x100004ff, 4) | inferred |
| 76 | 0x6d014c | (unique, 0x100004ff, 4) = cast((register, 0x4000, 4)) | (unique, 0x100004ff, 4) | (register, 0x4000, 4) | inferred |
| 77 | 0x6d0150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x6d0150 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 79 | 0x6d0150 | (unique, 0xe300, 8) = ptradd((unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6d0154 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000503, 8) | exact |
| 81 | 0x6d0154 | (unique, 0x1000038b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000038b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 82 | 0x6d0154 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038b, 8), (const, 0xc, 8) | inferred |
| 83 | 0x6d0154 | (unique, 0x10000503, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000503, 8) | (unique, 0xc000, 8) | inferred |
| 84 | 0x6d0158 | branch((ram, 0x6d0220, 1)) |  | (ram, 0x6d0220, 1) | inferred |
| 85 | 0x6d015c | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 86 | 0x6d0168 | (register, 0x4000, 4) = copy((const, 0x108, 4)) | (register, 0x4000, 4) | (const, 0x108, 4) | inferred |
| 87 | 0x6d0174 | (register, 0x4000, 4) = copy((const, 0x47, 4)) | (register, 0x4000, 4) | (const, 0x47, 4) | inferred |
| 88 | 0x6d0180 | (register, 0x4000, 4) = copy((const, 0x9b, 4)) | (register, 0x4000, 4) | (const, 0x9b, 4) | inferred |
| 89 | 0x6d018c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 90 | 0x6d018c | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x3a5, 4) | inferred |
| 91 | 0x6d018c | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x3a5, 4) | inferred |
| 92 | 0x6d018c | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x3a5, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x3a5, 4) | inferred |
| 93 | 0x6d018c | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x3a5, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x3a5, 4) | inferred |
| 94 | 0x6d018c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3a5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3a5, 4) | inferred |
| 95 | 0x6d018c | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x3a5, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x3a5, 4) | inferred |
| 96 | 0x6d018c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x3a5, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x3a5, 4) | inferred |
| 97 | 0x6d0198 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 98 | 0x6d019c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 99 | 0x6d01a4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 100 | 0x6d01a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 101 | 0x6d01ac | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x6d01b0 | (register, 0x4048, 4) = copy((const, 0xf8, 4)) | (register, 0x4048, 4) | (const, 0xf8, 4) | inferred |
| 103 | 0x6d01b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 104 | 0x6d01b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x6d01b8 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 106 | 0x6d01b8 | (unique, 0x3cc00, 4) = phi((register, 0x4048, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4048, 4), (unique, 0x3cc00, 4) | inferred |
| 107 | 0x6d01bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 108 | 0x6d01c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x6d01c4 | (register, 0x4040, 4) = copy((const, 0xf7, 4)) | (register, 0x4040, 4) | (const, 0xf7, 4) | inferred |
| 110 | 0x6d01c4 | (unique, 0x100004e7, 4) = copy((register, 0x4040, 4)) | (unique, 0x100004e7, 4) | (register, 0x4040, 4) | inferred |
| 111 | 0x6d01c4 | (unique, 0x100004eb, 4) = copy((unique, 0x3cc00, 4)) | (unique, 0x100004eb, 4) | (unique, 0x3cc00, 4) | inferred |
| 112 | 0x6d01c8 | (unique, 0x1000016a, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100004f7, 4)) | (unique, 0x1000016a, 1) | (const, 0xffffffff, 4), (unique, 0x100004f7, 4) | inferred |
| 113 | 0x6d01c8 | if ((unique, 0x1000016a, 1)) goto (ram, 0x6d0124, 1) |  | (ram, 0x6d0124, 1), (unique, 0x1000016a, 1) | inferred |
| 114 | 0x6d01c8 | (unique, 0x1000016b, 4) = phi((unique, 0x100004e3, 4), (unique, 0x100004e7, 4), (unique, 0x100004eb, 4)) | (unique, 0x1000016b, 4) | (unique, 0x100004e3, 4), (unique, 0x100004e7, 4), (unique, 0x100004... | inferred |
| 115 | 0x6d01c8 | (unique, 0x1000016f, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x1000016f, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 116 | 0x6d01c8 | (unique, 0x10000177, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x10000177, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 117 | 0x6d01c8 | (unique, 0x1000017b, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (unique, 0x1000017b, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 118 | 0x6d01c8 | (unique, 0x1000017f, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (unique, 0x1000017f, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 119 | 0x6d01c8 | (unique, 0x10000187, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x10000187, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 120 | 0x6d01c8 | (unique, 0x1000018b, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (unique, 0x1000018b, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 121 | 0x6d01c8 | (unique, 0x1000018f, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (unique, 0x1000018f, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 122 | 0x6d01c8 | (unique, 0x100004f7, 4) = cast((unique, 0x1000016b, 4)) | (unique, 0x100004f7, 4) | (unique, 0x1000016b, 4) | inferred |
| 123 | 0x6d01cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 124 | 0x6d01cc | (stack, 0xffffffffffffff80, 8) = phi((register, 0x4040, 8), (unique, 0x1000016f, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (unique, 0x1000016f, 8), (stack, 0xfffffffff... | inferred |
| 125 | 0x6d01cc | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000177, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (unique, 0x10000177, 4), (stack, 0xffffffffff... | inferred |
| 126 | 0x6d01cc | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (unique, 0x1000017b, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (unique, 0x1000017b, 4), (ram, 0x98c468, 4), (r... | inferred |
| 127 | 0x6d01cc | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (unique, 0x1000017f, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (unique, 0x1000017f, 8), (ram, 0xc66718, 8), (r... | inferred |
| 128 | 0x6d01cc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (unique, 0x10000187, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (unique, 0x10000187, 4), (ram, 0xcc2418, 4), (r... | inferred |
| 129 | 0x6d01cc | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (unique, 0x1000018b, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (unique, 0x1000018b, 4), (ram, 0xd90a60, 4), (r... | inferred |
| 130 | 0x6d01cc | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (unique, 0x1000018f, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (unique, 0x1000018f, 4), (ram, 0xe21720, 4), (r... | inferred |
| 131 | 0x6d01cc | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6d01cc | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6d01cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000039b, 8), (const, 0x32, 8) | inferred |
| 134 | 0x6d01d0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x6d01d4 | (register, 0x40c8, 4) = copy((const, 0x6, 4)) | (register, 0x40c8, 4) | (const, 0x6, 4) | inferred |
| 136 | 0x6d01dc | (unique, 0x2800, 1) = int_sless((const, 0x1f0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x1f0, 2), (unique, 0x4bb00, 2) | inferred |
| 137 | 0x6d01dc | if ((unique, 0x2800, 1)) goto (ram, 0x6d020c, 1) |  | (ram, 0x6d020c, 1), (unique, 0x2800, 1) | inferred |
| 138 | 0x6d01dc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 139 | 0x6d01fc | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 140 | 0x6d0200 | (register, 0x40c8, 4) = copy((const, 0x6, 4)) | (register, 0x40c8, 4) | (const, 0x6, 4) | inferred |
| 141 | 0x6d0204 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 142 | 0x6d0208 | branch((ram, 0x6d0220, 1)) |  | (ram, 0x6d0220, 1) | inferred |
| 143 | 0x6d0210 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x254, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x254, 4) | inferred |
| 144 | 0x6d0210 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d02e0, 1) |  | (ram, 0x6d02e0, 1), (unique, 0x2b00, 1) | inferred |
| 145 | 0x6d0214 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x254, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x254, 4) | exact |
| 146 | 0x6d0218 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 147 | 0x6d021c | if ((register, 0x105, 1)) goto (ram, 0x6d0430, 1) |  | (ram, 0x6d0430, 1), (register, 0x105, 1) | inferred |
| 148 | 0x6d0220 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000055b, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000055b, 4) | inferred |
| 149 | 0x6d0220 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x3b200, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 150 | 0x6d0220 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x59b00, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x59b00, 4), (register, 0x40c8, 4),... | inferred |
| 151 | 0x6d0220 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 152 | 0x6d0220 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 153 | 0x6d0220 | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0... | inferred |
| 154 | 0x6d0220 | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0... | inferred |
| 155 | 0x6d0220 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 156 | 0x6d0220 | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0... | inferred |
| 157 | 0x6d0220 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 158 | 0x6d0220 | (unique, 0x1000055b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000055b, 4) | (register, 0x4000, 4) | inferred |
| 159 | 0x6d0224 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 160 | 0x6d0228 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 161 | 0x6d0228 | (unique, 0x100004db, 4) = copy((register, 0x4040, 4)) | (unique, 0x100004db, 4) | (register, 0x4040, 4) | inferred |
| 162 | 0x6d0228 | (unique, 0x100004df, 4) = copy((register, 0x4000, 4)) | (unique, 0x100004df, 4) | (register, 0x4000, 4) | inferred |
| 163 | 0x6d022c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4),... | inferred |
| 164 | 0x6d022c | (register, 0x4008, 4) = phi((unique, 0x100004d3, 4), (unique, 0x100004d7, 4), (unique, 0x100004db, 4), (unique, 0x100004df, 4)) | (register, 0x4008, 4) | (unique, 0x100004d3, 4), (unique, 0x100004d7, 4), (unique, 0x100004... | inferred |
| 165 | 0x6d022c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 166 | 0x6d022c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 167 | 0x6d022c | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0... | inferred |
| 168 | 0x6d022c | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0... | inferred |
| 169 | 0x6d022c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 170 | 0x6d022c | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0... | inferred |
| 171 | 0x6d022c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 172 | 0x6d022c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 173 | 0x6d0238 | (register, 0x4000, 8) = (ram, 0x6ceb40, 8)((register, 0x40c8, 4), (register, 0x4008, 4), (unique, 0x1000055f, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x6ceb40, 8), (register, 0x40c8, 4), (register, 0x4008, 4), (... | inferred |
| 174 | 0x6d0238 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf2, 4) | inferred |
| 175 | 0x6d0238 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf2, 4) | inferred |
| 176 | 0x6d0238 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0xf2, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0xf2, 4) | inferred |
| 177 | 0x6d0238 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0xf2, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0xf2, 4) | inferred |
| 178 | 0x6d0238 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xf2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xf2, 4) | inferred |
| 179 | 0x6d0238 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0xf2, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0xf2, 4) | inferred |
| 180 | 0x6d0238 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xf2, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xf2, 4) | inferred |
| 181 | 0x6d0238 | (unique, 0x1000055f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000055f, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x6d0240 | (unique, 0x30c00, 1) = int_sless((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 183 | 0x6d0240 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d0258, 1) |  | (ram, 0x6d0258, 1), (unique, 0x30c00, 1) | inferred |
| 184 | 0x6d024c | (register, 0x4000, 4) = (ram, 0x32fc30, 8)((register, 0x4000, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x32fc30, 8), (register, 0x4000, 8), (register, 0x4018, 4) | inferred |
| 185 | 0x6d024c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xfc, 4) | inferred |
| 186 | 0x6d024c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xfc, 4) | inferred |
| 187 | 0x6d024c | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0xfc, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0xfc, 4) | inferred |
| 188 | 0x6d024c | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0xfc, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0xfc, 4) | inferred |
| 189 | 0x6d024c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xfc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xfc, 4) | inferred |
| 190 | 0x6d024c | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0xfc, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0xfc, 4) | inferred |
| 191 | 0x6d024c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xfc, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xfc, 4) | inferred |
| 192 | 0x6d0254 | branch((ram, 0x6d025c, 1)) |  | (ram, 0x6d025c, 1) | inferred |
| 193 | 0x6d0258 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 194 | 0x6d025c | (register, 0x4010, 4) = phi((register, 0x4000, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 195 | 0x6d025c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 196 | 0x6d025c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 197 | 0x6d025c | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 198 | 0x6d025c | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 199 | 0x6d025c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 200 | 0x6d025c | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 201 | 0x6d025c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 202 | 0x6d0268 | (ram, 0x31b1c0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4008, 1)) |  | (ram, 0x31b1c0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 203 | 0x6d0268 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x104, 4) | inferred |
| 204 | 0x6d0268 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x104, 4) | inferred |
| 205 | 0x6d0268 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x104, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x104, 4) | inferred |
| 206 | 0x6d0268 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x104, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x104, 4) | inferred |
| 207 | 0x6d0268 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x104, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x104, 4) | inferred |
| 208 | 0x6d0268 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x104, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x104, 4) | inferred |
| 209 | 0x6d0268 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x104, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x104, 4) | inferred |
| 210 | 0x6d026c | (unique, 0x30c00, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x30c00, 1) | (register, 0x4028, 1) | inferred |
| 211 | 0x6d026c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d053c, 1) |  | (ram, 0x6d053c, 1), (unique, 0x30c00, 1) | inferred |
| 212 | 0x6d0270 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 213 | 0x6d0274 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 214 | 0x6d0274 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000283, 8), (const, 0x8, 8) | inferred |
| 215 | 0x6d0278 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000567, 8) | exact |
| 216 | 0x6d0278 | (unique, 0x10000567, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000567, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x6d027c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000056f, 8) | exact |
| 218 | 0x6d027c | (unique, 0x1000056f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000056f, 8) | (unique, 0x23700, 8) | inferred |
| 219 | 0x6d0280 | (unique, 0x30900, 4) = int_right((register, 0x4050, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4050, 4), (const, 0x2, 4) | inferred |
| 220 | 0x6d0280 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 221 | 0x6d0280 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 222 | 0x6d0280 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d028c, 1) |  | (ram, 0x6d028c, 1), (unique, 0x30c00, 1) | inferred |
| 223 | 0x6d0280 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 224 | 0x6d028c | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffffb, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8) | inferred |
| 225 | 0x6d0290 | *((unique, 0x10000577, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000577, 8), (register, 0x4048, 8) | exact |
| 226 | 0x6d0290 | *((unique, 0x1000057f, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000057f, 8), (register, 0x4050, 8) | exact |
| 227 | 0x6d0290 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x17e, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x17e, 4) | inferred |
| 228 | 0x6d0290 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x180, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x180, 4) | inferred |
| 229 | 0x6d0290 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x17e, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x17e, 4) | inferred |
| 230 | 0x6d0290 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x180, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x180, 4) | inferred |
| 231 | 0x6d0290 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17e, 4) | inferred |
| 232 | 0x6d0290 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x180, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x180, 4) | inferred |
| 233 | 0x6d0290 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x17e, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x17e, 4) | inferred |
| 234 | 0x6d0290 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x180, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x180, 4) | inferred |
| 235 | 0x6d0290 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x17e, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x17e, 4) | inferred |
| 236 | 0x6d0290 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x180, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x180, 4) | inferred |
| 237 | 0x6d0290 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 238 | 0x6d0290 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 239 | 0x6d0290 | (unique, 0x10000577, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000577, 8) | (unique, 0x23700, 8) | inferred |
| 240 | 0x6d0290 | (unique, 0x1000057f, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000057f, 8) | (unique, 0x74100, 8) | inferred |
| 241 | 0x6d0294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x6d0294 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 243 | 0x6d02b8 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 244 | 0x6d02c4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 245 | 0x6d02c4 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 246 | 0x6d02c8 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 247 | 0x6d02c8 | (unique, 0x67600, 8) = int_zext((unique, 0x100000cf, 4)) | (unique, 0x67600, 8) | (unique, 0x100000cf, 4) | inferred |
| 248 | 0x6d02c8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 249 | 0x6d02c8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 250 | 0x6d02c8 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 251 | 0x6d02c8 | (unique, 0x100000cf, 4) = int_right((unique, 0x78c00, 4), (const, 0x1f, 8)) | (unique, 0x100000cf, 4) | (unique, 0x78c00, 4), (const, 0x1f, 8) | inferred |
| 252 | 0x6d02cc | (unique, 0x1000058f, 8) = (unique, 0x10000587, 8) + (register, 0x4048, 8) | (unique, 0x1000058f, 8) | (unique, 0x10000587, 8), (register, 0x4048, 8) | exact |
| 253 | 0x6d02cc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 254 | 0x6d02cc | (unique, 0x100001f3, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a70, 8)) | (unique, 0x100001f3, 8) | (const, 0x0, 8), (const, 0xd90a70, 8) | inferred |
| 255 | 0x6d02cc | (unique, 0x10000587, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x10000587, 8) | (unique, 0x100001f3, 8) | inferred |
| 256 | 0x6d02cc | (unique, 0xe300, 8) = cast((unique, 0x1000058f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000058f, 8) | inferred |
| 257 | 0x6d02d0 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | exact |
| 258 | 0x6d02d4 | (unique, 0x1000059f, 8) = (unique, 0x10000597, 8) + (register, 0x4048, 8) | (unique, 0x1000059f, 8) | (unique, 0x10000597, 8), (register, 0x4048, 8) | exact |
| 259 | 0x6d02d4 | *((unique, 0xe300, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | exact |
| 260 | 0x6d02d4 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x454, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x454, 4) | inferred |
| 261 | 0x6d02d4 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x454, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x454, 4) | inferred |
| 262 | 0x6d02d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x454, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x454, 4) | inferred |
| 263 | 0x6d02d4 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x454, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x454, 4) | inferred |
| 264 | 0x6d02d4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x454, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x454, 4) | inferred |
| 265 | 0x6d02d4 | (unique, 0x100001fb, 8) = ptrsub((const, 0x0, 8), (const, 0xd90a70, 8)) | (unique, 0x100001fb, 8) | (const, 0x0, 8), (const, 0xd90a70, 8) | inferred |
| 266 | 0x6d02d4 | (unique, 0x10000597, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0x10000597, 8) | (unique, 0x100001fb, 8) | inferred |
| 267 | 0x6d02d4 | (unique, 0xe300, 8) = cast((unique, 0x1000059f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000059f, 8) | inferred |
| 268 | 0x6d02d8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100005a7, 8) | exact |
| 269 | 0x6d02d8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100005af, 8) | exact |
| 270 | 0x6d02d8 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 271 | 0x6d02d8 | (unique, 0x48500, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100002ab, 8), (const, 0x8, 8) | inferred |
| 272 | 0x6d02d8 | (unique, 0x100005a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a7, 8) | (unique, 0x23700, 8) | inferred |
| 273 | 0x6d02d8 | (unique, 0x100005af, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100005af, 8) | (unique, 0x48500, 8) | inferred |
| 274 | 0x6d02dc | branch((ram, 0x6d0514, 1)) |  | (ram, 0x6d0514, 1) | inferred |
| 275 | 0x6d02e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1f1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1f1, 4) | inferred |
| 276 | 0x6d02e4 | if ((register, 0x108, 1)) goto (ram, 0x6d0220, 1) |  | (ram, 0x6d0220, 1), (register, 0x108, 1) | inferred |
| 277 | 0x6d02e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x20b, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x20b, 4) | inferred |
| 278 | 0x6d02ec | if ((register, 0x108, 1)) goto (ram, 0x6d046c, 1) |  | (ram, 0x6d046c, 1), (register, 0x108, 1) | inferred |
| 279 | 0x6d02f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x23a, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x23a, 4) | inferred |
| 280 | 0x6d02f4 | if ((register, 0x108, 1)) goto (ram, 0x6d0430, 1) |  | (ram, 0x6d0430, 1), (register, 0x108, 1) | inferred |
| 281 | 0x6d0344 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 282 | 0x6d0348 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 283 | 0x6d0350 | if ((unique, 0x10000156, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000156, 1) | inferred |
| 284 | 0x6d0350 | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 285 | 0x6d0350 | (register, 0x4050, 4) = copy((const, 0x5, 4)) | (register, 0x4050, 4) | (const, 0x5, 4) | inferred |
| 286 | 0x6d0350 | (unique, 0x10000137, 1) = int_sless((ram, 0x98c468, 4), (const, 0x15, 4)) | (unique, 0x10000137, 1) | (ram, 0x98c468, 4), (const, 0x15, 4) | inferred |
| 287 | 0x6d0350 | (unique, 0x10000156, 1) = bool_or((unique, 0x10000137, 1), (register, 0x108, 1)) | (unique, 0x10000156, 1) | (unique, 0x10000137, 1), (register, 0x108, 1) | inferred |
| 288 | 0x6d0358 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 289 | 0x6d0358 | (register, 0x40c0, 4) = phi((unique, 0x22f00, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x22f00, 4), (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 290 | 0x6d0358 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 291 | 0x6d0358 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 292 | 0x6d0358 | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 293 | 0x6d0358 | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 294 | 0x6d0358 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 295 | 0x6d0358 | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 296 | 0x6d0358 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 297 | 0x6d0358 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 298 | 0x6d0358 | (unique, 0x100004c3, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100004c3, 8) | (register, 0x40a8, 8) | inferred |
| 299 | 0x6d035c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 300 | 0x6d035c | (register, 0x40a8, 8) = phi((unique, 0x100004c3, 8), (unique, 0x100004cb, 8)) | (register, 0x40a8, 8) | (unique, 0x100004c3, 8), (unique, 0x100004cb, 8) | inferred |
| 301 | 0x6d035c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 302 | 0x6d035c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 303 | 0x6d035c | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 304 | 0x6d035c | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 305 | 0x6d035c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 306 | 0x6d035c | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 307 | 0x6d035c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 308 | 0x6d035c | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 309 | 0x6d035c | (unique, 0xe300, 8) = ptradd((unique, 0x100001b3, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b3, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 310 | 0x6d0360 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000050b, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000050b, 4) | inferred |
| 311 | 0x6d0360 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d03dc, 1) |  | (ram, 0x6d03dc, 1), (unique, 0x30c00, 1) | inferred |
| 312 | 0x6d0360 | (unique, 0x1000050b, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000050b, 4) | (unique, 0x49a00, 4) | inferred |
| 313 | 0x6d0364 | (register, 0x40b0, 8) = int_sext((unique, 0x10000513, 4)) | (register, 0x40b0, 8) | (unique, 0x10000513, 4) | inferred |
| 314 | 0x6d0364 | (register, 0x40b0, 8) = int_sext((unique, 0x10000517, 4)) | (register, 0x40b0, 8) | (unique, 0x10000517, 4) | inferred |
| 315 | 0x6d0364 | (register, 0x40b0, 8) = int_sext((unique, 0x10000523, 4)) | (register, 0x40b0, 8) | (unique, 0x10000523, 4) | inferred |
| 316 | 0x6d0364 | (register, 0x40b0, 8) = int_sext((unique, 0x1000050f, 4)) | (register, 0x40b0, 8) | (unique, 0x1000050f, 4) | inferred |
| 317 | 0x6d0364 | (unique, 0x1000050f, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000050f, 4) | (unique, 0x49a00, 4) | inferred |
| 318 | 0x6d0364 | (unique, 0x10000513, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000513, 4) | (unique, 0x49a00, 4) | inferred |
| 319 | 0x6d0364 | (unique, 0x10000517, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000517, 4) | (unique, 0x49a00, 4) | inferred |
| 320 | 0x6d0364 | (unique, 0x10000523, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000523, 4) | (unique, 0x49a00, 4) | inferred |
| 321 | 0x6d036c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 322 | 0x6d036c | (unique, 0x100001a3, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001a3, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 323 | 0x6d036c | (unique, 0x10000333, 8) = ptradd((unique, 0x100001a3, 8), (register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x10000333, 8) | (unique, 0x100001a3, 8), (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 324 | 0x6d036c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000333, 8), (const, 0x10, 8) | inferred |
| 325 | 0x6d0370 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 326 | 0x6d0374 | if ((register, 0x108, 1)) goto (ram, 0x6d03dc, 1) |  | (ram, 0x6d03dc, 1), (register, 0x108, 1) | inferred |
| 327 | 0x6d0378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 328 | 0x6d0378 | (unique, 0x100001c3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001c3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 329 | 0x6d0378 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c3, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c3, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 330 | 0x6d037c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 331 | 0x6d037c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 332 | 0x6d0380 | (register, 0x108, 1) = int_equal((register, 0x40c0, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (register, 0x4040, 4) | inferred |
| 333 | 0x6d0380 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 334 | 0x6d0384 | if ((register, 0x108, 1)) goto (ram, 0x6d03dc, 1) |  | (ram, 0x6d03dc, 1), (register, 0x108, 1) | inferred |
| 335 | 0x6d038c | (register, 0x4000, 1) = (ram, 0x3231e0, 8)((unique, 0x49a00, 4)) | (register, 0x4000, 1) | (ram, 0x3231e0, 8), (unique, 0x49a00, 4) | inferred |
| 336 | 0x6d038c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2d3, 4) | inferred |
| 337 | 0x6d038c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2d3, 4) | inferred |
| 338 | 0x6d038c | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x2d3, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x2d3, 4) | inferred |
| 339 | 0x6d038c | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x2d3, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x2d3, 4) | inferred |
| 340 | 0x6d038c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2d3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2d3, 4) | inferred |
| 341 | 0x6d038c | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x2d3, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x2d3, 4) | inferred |
| 342 | 0x6d038c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2d3, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2d3, 4) | inferred |
| 343 | 0x6d0394 | if ((register, 0x4000, 1)) goto (ram, 0x6d039c, 1) |  | (ram, 0x6d039c, 1), (register, 0x4000, 1) | inferred |
| 344 | 0x6d0398 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 345 | 0x6d0398 | if ((unique, 0x31500, 1)) goto (ram, 0x6d03dc, 1) |  | (ram, 0x6d03dc, 1), (unique, 0x31500, 1) | inferred |
| 346 | 0x6d039c | (unique, 0x31500, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 347 | 0x6d039c | if ((unique, 0x31500, 1)) goto (ram, 0x6d03b4, 1) |  | (ram, 0x6d03b4, 1), (unique, 0x31500, 1) | inferred |
| 348 | 0x6d03a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 349 | 0x6d03a0 | (unique, 0x100001cb, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001cb, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 350 | 0x6d03a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001cb, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cb, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 351 | 0x6d03a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000051b, 8) | exact |
| 352 | 0x6d03a4 | (unique, 0x100003cb, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003cb, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 353 | 0x6d03a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cb, 8), (const, 0xc, 8) | inferred |
| 354 | 0x6d03a4 | (unique, 0x1000051b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000051b, 8) | (unique, 0xc000, 8) | inferred |
| 355 | 0x6d03a8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 356 | 0x6d03ac | (register, 0x105, 1) = int_less((const, 0x10, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x10, 4), (unique, 0x78c00, 4) | inferred |
| 357 | 0x6d03b0 | if ((register, 0x105, 1)) goto (ram, 0x6d03dc, 1) |  | (ram, 0x6d03dc, 1), (register, 0x105, 1) | inferred |
| 358 | 0x6d03c0 | (register, 0x100, 1) = float_less((ram, 0xe21720, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (ram, 0xe21720, 4), (const, 0x3dcccccd, 4) | inferred |
| 359 | 0x6d03c4 | if ((register, 0x100, 1)) goto (ram, 0x6d03fc, 1) |  | (ram, 0x6d03fc, 1), (register, 0x100, 1) | inferred |
| 360 | 0x6d03c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 361 | 0x6d03c8 | (unique, 0x100001d3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001d3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 362 | 0x6d03c8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d3, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d3, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 363 | 0x6d03cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000527, 8) | exact |
| 364 | 0x6d03cc | (unique, 0x100003db, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003db, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 365 | 0x6d03cc | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0xc, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0xc, 8) | inferred |
| 366 | 0x6d03cc | (unique, 0xc000, 8) = ptradd((unique, 0x100003e3, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e3, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 367 | 0x6d03cc | (unique, 0x10000527, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000527, 8) | (unique, 0xc000, 8) | inferred |
| 368 | 0x6d03d0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 369 | 0x6d03d4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x26, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x26, 4) | inferred |
| 370 | 0x6d03d8 | if ((register, 0x108, 1)) goto (ram, 0x6d03fc, 1) |  | (ram, 0x6d03fc, 1), (register, 0x108, 1) | inferred |
| 371 | 0x6d03dc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 372 | 0x6d03dc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 373 | 0x6d03dc | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0... | inferred |
| 374 | 0x6d03dc | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0... | inferred |
| 375 | 0x6d03dc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 376 | 0x6d03dc | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0... | inferred |
| 377 | 0x6d03dc | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 378 | 0x6d03e0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 379 | 0x6d03e4 | (unique, 0x2400, 1) = int_sless((register, 0x40a8, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (register, 0x40a8, 8), (const, 0x7, 8) | inferred |
| 380 | 0x6d03e4 | if ((unique, 0x2400, 1)) goto (ram, 0x6d035c, 1) |  | (ram, 0x6d035c, 1), (unique, 0x2400, 1) | inferred |
| 381 | 0x6d03e4 | (unique, 0x100004cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004cb, 8) | (unique, 0x23700, 8) | inferred |
| 382 | 0x6d03ec | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 383 | 0x6d03f4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 384 | 0x6d03f4 | if ((unique, 0x2400, 1)) goto (ram, 0x6d0358, 1) |  | (ram, 0x6d0358, 1), (unique, 0x2400, 1) | inferred |
| 385 | 0x6d03f8 | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 386 | 0x6d03fc | (register, 0x108, 1) = int_notequal((register, 0x40b8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | inferred |
| 387 | 0x6d03fc | (register, 0x40b8, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4), (register, 0x40b8, 4) | inferred |
| 388 | 0x6d03fc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 389 | 0x6d03fc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 390 | 0x6d03fc | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 391 | 0x6d03fc | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 392 | 0x6d03fc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 393 | 0x6d03fc | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 394 | 0x6d03fc | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 395 | 0x6d0400 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 396 | 0x6d0404 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 397 | 0x6d0404 | (unique, 0x3b200, 4) = phi((unique, 0x1000049b, 4), (unique, 0x1000049f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000049b, 4), (unique, 0x1000049f, 4) | inferred |
| 398 | 0x6d0404 | (unique, 0x1000049b, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000049b, 4) | (register, 0x4040, 4) | inferred |
| 399 | 0x6d0404 | (unique, 0x1000049f, 4) = copy((register, 0x40b8, 4)) | (unique, 0x1000049f, 4) | (register, 0x40b8, 4) | inferred |
| 400 | 0x6d0408 | (unique, 0xb700, 8) = int_sext((unique, 0x1000052f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000052f, 4) | inferred |
| 401 | 0x6d0408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 402 | 0x6d0408 | (unique, 0x100001db, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001db, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 403 | 0x6d0408 | (unique, 0xe300, 8) = ptradd((unique, 0x100001db, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001db, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 404 | 0x6d0408 | (unique, 0x1000052f, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000052f, 4) | (unique, 0x3b200, 4) | inferred |
| 405 | 0x6d0414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000533, 8) | exact |
| 406 | 0x6d0414 | (unique, 0x100003f3, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003f3, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 407 | 0x6d0414 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f3, 8), (const, 0xc, 8) | inferred |
| 408 | 0x6d0414 | (unique, 0x10000533, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000533, 8) | (unique, 0xc000, 8) | inferred |
| 409 | 0x6d0418 | branch((ram, 0x6d0220, 1)) |  | (ram, 0x6d0220, 1) | inferred |
| 410 | 0x6d041c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1ea, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1ea, 4) | inferred |
| 411 | 0x6d0420 | if ((register, 0x108, 1)) goto (ram, 0x6d0430, 1) |  | (ram, 0x6d0430, 1), (register, 0x108, 1) | inferred |
| 412 | 0x6d0424 | (unique, 0x59b00, 4) = copy((const, 0x6, 4)) | (unique, 0x59b00, 4) | (const, 0x6, 4) | inferred |
| 413 | 0x6d0428 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 414 | 0x6d042c | branch((ram, 0x6d0220, 1)) |  | (ram, 0x6d0220, 1) | inferred |
| 415 | 0x6d0430 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0xe, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0xe, 4) | exact |
| 416 | 0x6d0438 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 417 | 0x6d0438 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d0478, 1) |  | (ram, 0x6d0478, 1), (unique, 0x1d00, 1) | inferred |
| 418 | 0x6d043c | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x7, 4) | exact |
| 419 | 0x6d0440 | (register, 0x4000, 4) = (ram, 0x327b20, 8)((register, 0x4000, 2)) | (register, 0x4000, 4) | (ram, 0x327b20, 8), (register, 0x4000, 2) | inferred |
| 420 | 0x6d0440 | (register, 0x4000, 2) = subpiece((unique, 0x78c00, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 421 | 0x6d0440 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c5, 4) | inferred |
| 422 | 0x6d0440 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c5, 4) | inferred |
| 423 | 0x6d0440 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x1c5, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x1c5, 4) | inferred |
| 424 | 0x6d0440 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x1c5, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x1c5, 4) | inferred |
| 425 | 0x6d0440 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c5, 4) | inferred |
| 426 | 0x6d0440 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x1c5, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x1c5, 4) | inferred |
| 427 | 0x6d0440 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1c5, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1c5, 4) | inferred |
| 428 | 0x6d0444 | branch((ram, 0x6d04a0, 1)) |  | (ram, 0x6d04a0, 1) | inferred |
| 429 | 0x6d0448 | (register, 0x40c8, 4) = copy((const, 0x13, 4)) | (register, 0x40c8, 4) | (const, 0x13, 4) | inferred |
| 430 | 0x6d044c | (register, 0x4000, 4) = (ram, 0x324b50, 8)() | (register, 0x4000, 4) | (ram, 0x324b50, 8) | inferred |
| 431 | 0x6d044c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x41b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x41b, 4) | inferred |
| 432 | 0x6d044c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x41b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x41b, 4) | inferred |
| 433 | 0x6d044c | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x41b, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x41b, 4) | inferred |
| 434 | 0x6d044c | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x41b, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x41b, 4) | inferred |
| 435 | 0x6d044c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x41b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x41b, 4) | inferred |
| 436 | 0x6d044c | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x41b, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x41b, 4) | inferred |
| 437 | 0x6d044c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x41b, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x41b, 4) | inferred |
| 438 | 0x6d0450 | branch((ram, 0x6d0220, 1)) |  | (ram, 0x6d0220, 1) | inferred |
| 439 | 0x6d0454 | (register, 0x40c8, 4) = copy((const, 0x12, 4)) | (register, 0x40c8, 4) | (const, 0x12, 4) | inferred |
| 440 | 0x6d0458 | (register, 0x4000, 4) = (ram, 0x3215c0, 8)() | (register, 0x4000, 4) | (ram, 0x3215c0, 8) | inferred |
| 441 | 0x6d0458 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x417, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x417, 4) | inferred |
| 442 | 0x6d0458 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x417, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x417, 4) | inferred |
| 443 | 0x6d0458 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x417, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x417, 4) | inferred |
| 444 | 0x6d0458 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x417, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x417, 4) | inferred |
| 445 | 0x6d0458 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x417, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x417, 4) | inferred |
| 446 | 0x6d0458 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x417, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x417, 4) | inferred |
| 447 | 0x6d0458 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x417, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x417, 4) | inferred |
| 448 | 0x6d045c | branch((ram, 0x6d0220, 1)) |  | (ram, 0x6d0220, 1) | inferred |
| 449 | 0x6d0460 | (register, 0x40c8, 4) = copy((const, 0x6, 4)) | (register, 0x40c8, 4) | (const, 0x6, 4) | inferred |
| 450 | 0x6d0464 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 451 | 0x6d0468 | branch((ram, 0x6d0220, 1)) |  | (ram, 0x6d0220, 1) | inferred |
| 452 | 0x6d046c | (register, 0x40c8, 4) = copy((const, 0x6, 4)) | (register, 0x40c8, 4) | (const, 0x6, 4) | inferred |
| 453 | 0x6d0470 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 454 | 0x6d0474 | branch((ram, 0x6d0220, 1)) |  | (ram, 0x6d0220, 1) | inferred |
| 455 | 0x6d0480 | (register, 0x4000, 4) = (ram, 0x6cf918, 8)((register, 0x4020, 1), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6cf918, 8), (register, 0x4020, 1), (register, 0x4000, 8) | inferred |
| 456 | 0x6d0480 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1f2, 4) | inferred |
| 457 | 0x6d0480 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f2, 4) | inferred |
| 458 | 0x6d0480 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x1f2, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x1f2, 4) | inferred |
| 459 | 0x6d0480 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x1f2, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x1f2, 4) | inferred |
| 460 | 0x6d0480 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f2, 4) | inferred |
| 461 | 0x6d0480 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x1f2, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x1f2, 4) | inferred |
| 462 | 0x6d0480 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1f2, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1f2, 4) | inferred |
| 463 | 0x6d0484 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000053b, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000053b, 4) | inferred |
| 464 | 0x6d0484 | (unique, 0x1000053b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000053b, 4) | (register, 0x4000, 4) | inferred |
| 465 | 0x6d0488 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 466 | 0x6d048c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 467 | 0x6d048c | (unique, 0x3b200, 4) = phi((unique, 0x100004ab, 4), (unique, 0x100004af, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004ab, 4), (unique, 0x100004af, 4) | inferred |
| 468 | 0x6d048c | (unique, 0x100004ab, 4) = copy((register, 0x4040, 4)) | (unique, 0x100004ab, 4) | (register, 0x4040, 4) | inferred |
| 469 | 0x6d048c | (unique, 0x100004af, 4) = copy((register, 0x4000, 4)) | (unique, 0x100004af, 4) | (register, 0x4000, 4) | inferred |
| 470 | 0x6d0498 | (unique, 0xb700, 8) = int_sext((unique, 0x1000053f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000053f, 4) | inferred |
| 471 | 0x6d0498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 472 | 0x6d0498 | (unique, 0x100001e3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001e3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 473 | 0x6d0498 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e3, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e3, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 474 | 0x6d0498 | (unique, 0x1000053f, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000053f, 4) | (unique, 0x3b200, 4) | inferred |
| 475 | 0x6d049c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000543, 8) | exact |
| 476 | 0x6d049c | (unique, 0x10000403, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000403, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 477 | 0x6d049c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000403, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000403, 8), (const, 0xc, 8) | inferred |
| 478 | 0x6d049c | (unique, 0x10000543, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000543, 8) | (unique, 0xc000, 8) | inferred |
| 479 | 0x6d04a0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000054b, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000054b, 4) | inferred |
| 480 | 0x6d04a0 | (register, 0x40c8, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (register, 0x40c8, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 481 | 0x6d04a0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 482 | 0x6d04a0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 483 | 0x6d04a0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 484 | 0x6d04a0 | (ram, 0x98c468, 4) = phi((ram, 0x98c468, 4), (ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (ram, 0x98c468, 4) | inferred |
| 485 | 0x6d04a0 | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 486 | 0x6d04a0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 487 | 0x6d04a0 | (ram, 0xd90a60, 4) = phi((ram, 0xd90a60, 4), (ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (ram, 0xd90a60, 4) | inferred |
| 488 | 0x6d04a0 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 489 | 0x6d04a0 | (unique, 0x1000054b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000054b, 4) | (register, 0x4000, 4) | inferred |
| 490 | 0x6d04a4 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 491 | 0x6d04a8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 492 | 0x6d04a8 | (unique, 0x3b200, 4) = phi((unique, 0x100004a3, 4), (unique, 0x100004a7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004a3, 4), (unique, 0x100004a7, 4) | inferred |
| 493 | 0x6d04a8 | (unique, 0x100004a3, 4) = copy((register, 0x4040, 4)) | (unique, 0x100004a3, 4) | (register, 0x4040, 4) | inferred |
| 494 | 0x6d04a8 | (unique, 0x100004a7, 4) = copy((register, 0x4000, 4)) | (unique, 0x100004a7, 4) | (register, 0x4000, 4) | inferred |
| 495 | 0x6d04b4 | (unique, 0xb700, 8) = int_sext((unique, 0x1000054f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000054f, 4) | inferred |
| 496 | 0x6d04b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 497 | 0x6d04b4 | (unique, 0x100001eb, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001eb, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 498 | 0x6d04b4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001eb, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001eb, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 499 | 0x6d04b4 | (unique, 0x1000054f, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000054f, 4) | (unique, 0x3b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x6d008c\n0x6d00e0"]
    BB1["Block 1\n0x6d00e0\n0x6d00e0"]
    BB2["Block 2\n0x6d00e0\n0x6d0118"]
    BB3["Block 3\n0x6d018c\n0x6d01b8"]
    BB4["Block 4\n0x6d01b8\n0x6d01b8"]
    BB5["Block 5\n0x6d01b8\n0x6d01c4"]
    BB6["Block 6\n0x6d01c4\n0x6d01c4"]
    BB7["Block 7\n0x6d0180\n0x6d0184"]
    BB8["Block 8\n0x6d0174\n0x6d0178"]
    BB9["Block 9\n0x6d0168\n0x6d016c"]
    BB10["Block 10\n0x6d011c\n0x6d011c"]
    BB11["Block 11\n0x6d0120\n0x6d0120"]
    BB12["Block 12\n0x6d01c8\n0x6d01c8"]
    BB13["Block 13\n0x6d015c\n0x6d0160"]
    BB14["Block 14\n0x6d0124\n0x6d0124"]
    BB15["Block 15\n0x6d0128\n0x6d0140"]
    BB16["Block 16\n0x6d0144\n0x6d0158"]
    BB17["Block 17\n0x6d01cc\n0x6d01dc"]
    BB18["Block 18\n0x6d020c\n0x6d0210"]
    BB19["Block 19\n0x6d02e0\n0x6d02e4"]
    BB20["Block 20\n0x6d02e8\n0x6d02ec"]
    BB21["Block 21\n0x6d046c\n0x6d0474"]
    BB22["Block 22\n0x6d02f0\n0x6d02f4"]
    BB23["Block 23\n0x6d02f8\n0x6d0350"]
    BB24["Block 24\n0x6d0350\n0x6d0350"]
    BB25["Block 25\n0x6d0358\n0x6d0358"]
    BB26["Block 26\n0x6d035c\n0x6d0360"]
    BB27["Block 27\n0x6d0364\n0x6d0374"]
    BB28["Block 28\n0x6d0378\n0x6d0384"]
    BB29["Block 29\n0x6d0388\n0x6d0394"]
    BB30["Block 30\n0x6d0398\n0x6d0398"]
    BB31["Block 31\n0x6d039c\n0x6d039c"]
    BB32["Block 32\n0x6d03a0\n0x6d03b0"]
    BB33["Block 33\n0x6d03b4\n0x6d03c4"]
    BB34["Block 34\n0x6d03c8\n0x6d03d8"]
    BB35["Block 35\n0x6d03dc\n0x6d03e4"]
    BB36["Block 36\n0x6d03e8\n0x6d03f4"]
    BB37["Block 37\n0x6d03f8\n0x6d03f8"]
    BB38["Block 38\n0x6d03fc\n0x6d0404"]
    BB39["Block 39\n0x6d0404\n0x6d0404"]
    BB40["Block 40\n0x6d0404\n0x6d0418"]
    BB41["Block 41\n0x6d0214\n0x6d021c"]
    BB42["Block 42\n0x6d01e0\n0x6d01fc"]
    BB43["Block 43\n0x6d041c\n0x6d0420"]
    BB44["Block 44\n0x6d0424\n0x6d042c"]
    BB45["Block 45\n0x6d0200\n0x6d0208"]
    BB46["Block 46\n0x6d0460\n0x6d0468"]
    BB47["Block 47\n0x6d0454\n0x6d045c"]
    BB48["Block 48\n0x6d0430\n0x6d0438"]
    BB49["Block 49\n0x6d0478\n0x6d048c"]
    BB50["Block 50\n0x6d048c\n0x6d048c"]
    BB51["Block 51\n0x6d048c\n0x6d049c"]
    BB52["Block 52\n0x6d043c\n0x6d0444"]
    BB53["Block 53\n0x6d04a0\n0x6d04a8"]
    BB54["Block 54\n0x6d04a8\n0x6d04a8"]
    BB55["Block 55\n0x6d04a8\n0x6d04bc"]
    BB56["Block 56\n0x6d04c0\n0x6d04cc"]
    BB57["Block 57\n0x6d0448\n0x6d0450"]
    BB58["Block 58\n0x6d0220\n0x6d0228"]
    BB59["Block 59\n0x6d0228\n0x6d0228"]
    BB60["Block 60\n0x6d022c\n0x6d0240"]
    BB61["Block 61\n0x6d0258\n0x6d0258"]
    BB62["Block 62\n0x6d0244\n0x6d0254"]
    BB63["Block 63\n0x6d025c\n0x6d026c"]
    BB64["Block 64\n0x6d053c\n0x6d0560"]
    BB65["Block 65\n0x6d0270\n0x6d0280"]
    BB66["Block 66\n0x6d028c\n0x6d02b8"]
    BB67["Block 67\n0x6d04dc\n0x6d04e4"]
    BB68["Block 68\n0x6d0500\n0x6d0504"]
    BB69["Block 69\n0x6d02bc\n0x6d02dc"]
    BB70["Block 70\n0x6d04f4\n0x6d04fc"]
    BB71["Block 71\n0x6d04e8\n0x6d04f0"]
    BB72["Block 72\n0x6d04d0\n0x6d04d8"]
    BB73["Block 73\n0x6d0508\n0x6d0510"]
    BB74["Block 74\n0x6d0514\n0x6d051c"]
    BB75["Block 75\n0x6d0520\n0x6d0538"]
    BB76["Block 76\n0x6d053c\n0x6d0560"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB58
    BB17 -->|"branch false"| BB42
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB41
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB58
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB58
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB48
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB26
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB25
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB58
    BB41 -->|"branch false"| BB58
    BB41 -->|"branch true"| BB48
    BB42 -->|"switch case"| BB57
    BB42 -->|"switch case"| BB48
    BB42 -->|"switch case"| BB47
    BB42 -->|"switch case"| BB46
    BB42 -->|"switch case"| BB58
    BB42 -->|"switch case"| BB45
    BB42 -->|"switch case"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"fallthrough"| BB58
    BB45 -->|"fallthrough"| BB58
    BB46 -->|"fallthrough"| BB58
    BB47 -->|"fallthrough"| BB58
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB52
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB60
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB76
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB74
    BB66 -->|"switch case"| BB72
    BB66 -->|"switch case"| BB71
    BB66 -->|"switch case"| BB70
    BB66 -->|"switch case"| BB69
    BB66 -->|"switch case"| BB68
    BB66 -->|"switch case"| BB67
    BB66 -->|"switch case"| BB74
    BB67 -->|"fallthrough"| BB73
    BB68 -->|"fallthrough"| BB73
    BB69 -->|"fallthrough"| BB74
    BB70 -->|"fallthrough"| BB73
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d008c | 0x6d00e0 | 0 | 2 |
| 1 | 0x6d00e0 | 0x6d00e0 | 1 | 1 |
| 2 | 0x6d00e0 | 0x6d0118 | 2 | 8 |
| 3 | 0x6d018c | 0x6d01b8 | 1 | 2 |
| 4 | 0x6d01b8 | 0x6d01b8 | 1 | 1 |
| 5 | 0x6d01b8 | 0x6d01c4 | 2 | 2 |
| 6 | 0x6d01c4 | 0x6d01c4 | 1 | 1 |
| 7 | 0x6d0180 | 0x6d0184 | 1 | 1 |
| 8 | 0x6d0174 | 0x6d0178 | 1 | 1 |
| 9 | 0x6d0168 | 0x6d016c | 1 | 1 |
| 10 | 0x6d011c | 0x6d011c | 1 | 1 |
| 11 | 0x6d0120 | 0x6d0120 | 2 | 1 |
| 12 | 0x6d01c8 | 0x6d01c8 | 3 | 2 |
| 13 | 0x6d015c | 0x6d0160 | 1 | 1 |
| 14 | 0x6d0124 | 0x6d0124 | 5 | 2 |
| 15 | 0x6d0128 | 0x6d0140 | 1 | 2 |
| 16 | 0x6d0144 | 0x6d0158 | 1 | 1 |
| 17 | 0x6d01cc | 0x6d01dc | 4 | 2 |
| 18 | 0x6d020c | 0x6d0210 | 1 | 2 |
| 19 | 0x6d02e0 | 0x6d02e4 | 1 | 2 |
| 20 | 0x6d02e8 | 0x6d02ec | 1 | 2 |
| 21 | 0x6d046c | 0x6d0474 | 1 | 1 |
| 22 | 0x6d02f0 | 0x6d02f4 | 1 | 2 |
| 23 | 0x6d02f8 | 0x6d0350 | 1 | 2 |
| 24 | 0x6d0350 | 0x6d0350 | 1 | 1 |
| 25 | 0x6d0358 | 0x6d0358 | 3 | 1 |
| 26 | 0x6d035c | 0x6d0360 | 2 | 2 |
| 27 | 0x6d0364 | 0x6d0374 | 1 | 2 |
| 28 | 0x6d0378 | 0x6d0384 | 1 | 2 |
| 29 | 0x6d0388 | 0x6d0394 | 1 | 2 |
| 30 | 0x6d0398 | 0x6d0398 | 1 | 2 |
| 31 | 0x6d039c | 0x6d039c | 2 | 2 |
| 32 | 0x6d03a0 | 0x6d03b0 | 1 | 2 |
| 33 | 0x6d03b4 | 0x6d03c4 | 2 | 2 |
| 34 | 0x6d03c8 | 0x6d03d8 | 1 | 2 |
| 35 | 0x6d03dc | 0x6d03e4 | 6 | 2 |
| 36 | 0x6d03e8 | 0x6d03f4 | 1 | 2 |
| 37 | 0x6d03f8 | 0x6d03f8 | 1 | 1 |
| 38 | 0x6d03fc | 0x6d0404 | 3 | 2 |
| 39 | 0x6d0404 | 0x6d0404 | 1 | 1 |
| 40 | 0x6d0404 | 0x6d0418 | 2 | 1 |
| 41 | 0x6d0214 | 0x6d021c | 1 | 2 |
| 42 | 0x6d01e0 | 0x6d01fc | 1 | 7 |
| 43 | 0x6d041c | 0x6d0420 | 1 | 2 |
| 44 | 0x6d0424 | 0x6d042c | 1 | 1 |
| 45 | 0x6d0200 | 0x6d0208 | 1 | 1 |
| 46 | 0x6d0460 | 0x6d0468 | 1 | 1 |
| 47 | 0x6d0454 | 0x6d045c | 1 | 1 |
| 48 | 0x6d0430 | 0x6d0438 | 4 | 2 |
| 49 | 0x6d0478 | 0x6d048c | 1 | 2 |
| 50 | 0x6d048c | 0x6d048c | 1 | 1 |
| 51 | 0x6d048c | 0x6d049c | 2 | 1 |
| 52 | 0x6d043c | 0x6d0444 | 1 | 1 |
| 53 | 0x6d04a0 | 0x6d04a8 | 2 | 2 |
| 54 | 0x6d04a8 | 0x6d04a8 | 1 | 1 |
| 55 | 0x6d04a8 | 0x6d04bc | 2 | 2 |
| 56 | 0x6d04c0 | 0x6d04cc | 1 | 1 |
| 57 | 0x6d0448 | 0x6d0450 | 1 | 1 |
| 58 | 0x6d0220 | 0x6d0228 | 11 | 2 |
| 59 | 0x6d0228 | 0x6d0228 | 1 | 1 |
| 60 | 0x6d022c | 0x6d0240 | 4 | 2 |
| 61 | 0x6d0258 | 0x6d0258 | 1 | 1 |
| 62 | 0x6d0244 | 0x6d0254 | 1 | 1 |
| 63 | 0x6d025c | 0x6d026c | 2 | 2 |
| 64 | 0x6d053c | 0x6d0560 | 1 | 0 |
| 65 | 0x6d0270 | 0x6d0280 | 1 | 2 |
| 66 | 0x6d028c | 0x6d02b8 | 1 | 7 |
| 67 | 0x6d04dc | 0x6d04e4 | 1 | 1 |
| 68 | 0x6d0500 | 0x6d0504 | 1 | 1 |
| 69 | 0x6d02bc | 0x6d02dc | 1 | 1 |
| 70 | 0x6d04f4 | 0x6d04fc | 1 | 1 |
| 71 | 0x6d04e8 | 0x6d04f0 | 1 | 1 |
| 72 | 0x6d04d0 | 0x6d04d8 | 1 | 1 |
| 73 | 0x6d0508 | 0x6d0510 | 5 | 1 |
| 74 | 0x6d0514 | 0x6d051c | 4 | 2 |
| 75 | 0x6d0520 | 0x6d0538 | 1 | 1 |
| 76 | 0x6d053c | 0x6d0560 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 73 | **Edges:** 125

```mermaid
flowchart TD
    BB0["Block 0\n0x6d008c\n0x6d0103"]
    BB1["Block 1\n0x6d0104\n0x6d0117"]
    BB2["Block 2\n0x6d0118\n0x6d011b"]
    BB3["Block 3\n0x6d011c\n0x6d011f"]
    BB4["Block 4\n0x6d0120\n0x6d0123"]
    BB5["Block 5\n0x6d0124\n0x6d0127"]
    BB6["Block 6\n0x6d0128\n0x6d0143"]
    BB7["Block 7\n0x6d0144\n0x6d015b"]
    BB8["Block 8\n0x6d015c\n0x6d0163"]
    BB9["Block 9\n0x6d0164\n0x6d0167"]
    BB10["Block 10\n0x6d0168\n0x6d016f"]
    BB11["Block 11\n0x6d0170\n0x6d0173"]
    BB12["Block 12\n0x6d0174\n0x6d017b"]
    BB13["Block 13\n0x6d017c\n0x6d017f"]
    BB14["Block 14\n0x6d0180\n0x6d0187"]
    BB15["Block 15\n0x6d0188\n0x6d018b"]
    BB16["Block 16\n0x6d018c\n0x6d01cb"]
    BB17["Block 17\n0x6d01cc\n0x6d01df"]
    BB18["Block 18\n0x6d01e0\n0x6d01eb"]
    BB19["Block 19\n0x6d01ec\n0x6d01fb"]
    BB20["Block 20\n0x6d01fc\n0x6d01ff"]
    BB21["Block 21\n0x6d0200\n0x6d020b"]
    BB22["Block 22\n0x6d020c\n0x6d0213"]
    BB23["Block 23\n0x6d0214\n0x6d021f"]
    BB24["Block 24\n0x6d0220\n0x6d022b"]
    BB25["Block 25\n0x6d022c\n0x6d0243"]
    BB26["Block 26\n0x6d0244\n0x6d0257"]
    BB27["Block 27\n0x6d0258\n0x6d025b"]
    BB28["Block 28\n0x6d025c\n0x6d026f"]
    BB29["Block 29\n0x6d0270\n0x6d0283"]
    BB30["Block 30\n0x6d0284\n0x6d028b"]
    BB31["Block 31\n0x6d028c\n0x6d02a7"]
    BB32["Block 32\n0x6d02a8\n0x6d02b7"]
    BB33["Block 33\n0x6d02b8\n0x6d02bb"]
    BB34["Block 34\n0x6d02bc\n0x6d02df"]
    BB35["Block 35\n0x6d02e0\n0x6d02e7"]
    BB36["Block 36\n0x6d02e8\n0x6d02ef"]
    BB37["Block 37\n0x6d02f0\n0x6d02f7"]
    BB38["Block 38\n0x6d02f8\n0x6d0357"]
    BB39["Block 39\n0x6d0358\n0x6d035b"]
    BB40["Block 40\n0x6d035c\n0x6d0363"]
    BB41["Block 41\n0x6d0364\n0x6d0377"]
    BB42["Block 42\n0x6d0378\n0x6d0387"]
    BB43["Block 43\n0x6d0388\n0x6d0397"]
    BB44["Block 44\n0x6d0398\n0x6d039b"]
    BB45["Block 45\n0x6d039c\n0x6d039f"]
    BB46["Block 46\n0x6d03a0\n0x6d03b3"]
    BB47["Block 47\n0x6d03b4\n0x6d03c7"]
    BB48["Block 48\n0x6d03c8\n0x6d03db"]
    BB49["Block 49\n0x6d03dc\n0x6d03e7"]
    BB50["Block 50\n0x6d03e8\n0x6d03f7"]
    BB51["Block 51\n0x6d03f8\n0x6d03fb"]
    BB52["Block 52\n0x6d03fc\n0x6d041b"]
    BB53["Block 53\n0x6d041c\n0x6d0423"]
    BB54["Block 54\n0x6d0424\n0x6d042f"]
    BB55["Block 55\n0x6d0430\n0x6d043b"]
    BB56["Block 56\n0x6d043c\n0x6d0447"]
    BB57["Block 57\n0x6d0448\n0x6d0453"]
    BB58["Block 58\n0x6d0454\n0x6d045f"]
    BB59["Block 59\n0x6d0460\n0x6d046b"]
    BB60["Block 60\n0x6d046c\n0x6d0477"]
    BB61["Block 61\n0x6d0478\n0x6d049f"]
    BB62["Block 62\n0x6d04a0\n0x6d04bf"]
    BB63["Block 63\n0x6d04c0\n0x6d04cf"]
    BB64["Block 64\n0x6d04d0\n0x6d04db"]
    BB65["Block 65\n0x6d04dc\n0x6d04e7"]
    BB66["Block 66\n0x6d04e8\n0x6d04f3"]
    BB67["Block 67\n0x6d04f4\n0x6d04ff"]
    BB68["Block 68\n0x6d0500\n0x6d0507"]
    BB69["Block 69\n0x6d0508\n0x6d0513"]
    BB70["Block 70\n0x6d0514\n0x6d051f"]
    BB71["Block 71\n0x6d0520\n0x6d053b"]
    BB72["Block 72\n0x6d053c\n0x6d0563"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB24
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB53
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"COMPUTED JUMP"| BB57
    BB20 -->|"COMPUTED JUMP"| BB55
    BB20 -->|"COMPUTED JUMP"| BB58
    BB20 -->|"COMPUTED JUMP"| BB59
    BB20 -->|"COMPUTED JUMP"| BB24
    BB20 -->|"COMPUTED JUMP"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB55
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB72
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB70
    BB31 -->|"CONDITIONAL JUMP"| BB70
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"COMPUTED JUMP"| BB64
    BB33 -->|"COMPUTED JUMP"| BB66
    BB33 -->|"COMPUTED JUMP"| BB67
    BB33 -->|"COMPUTED JUMP"| BB34
    BB33 -->|"COMPUTED JUMP"| BB68
    BB33 -->|"COMPUTED JUMP"| BB65
    BB33 -->|"COMPUTED JUMP"| BB70
    BB34 -->|"UNCONDITIONAL JUMP"| BB70
    BB35 -->|"CONDITIONAL JUMP"| BB24
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB60
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB55
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB49
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB40
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB39
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB24
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB24
    BB55 -->|"CONDITIONAL JUMP"| BB61
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB62
    BB57 -->|"UNCONDITIONAL JUMP"| BB24
    BB58 -->|"UNCONDITIONAL JUMP"| BB24
    BB59 -->|"UNCONDITIONAL JUMP"| BB24
    BB60 -->|"UNCONDITIONAL JUMP"| BB24
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB25
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB25
    BB64 -->|"UNCONDITIONAL JUMP"| BB69
    BB65 -->|"UNCONDITIONAL JUMP"| BB69
    BB66 -->|"UNCONDITIONAL JUMP"| BB69
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d008c | 0x6d0103 | 30 |
| 1 | 0x6d0104 | 0x6d0117 | 5 |
| 2 | 0x6d0118 | 0x6d011b | 1 |
| 3 | 0x6d011c | 0x6d011f | 1 |
| 4 | 0x6d0120 | 0x6d0123 | 1 |
| 5 | 0x6d0124 | 0x6d0127 | 1 |
| 6 | 0x6d0128 | 0x6d0143 | 7 |
| 7 | 0x6d0144 | 0x6d015b | 6 |
| 8 | 0x6d015c | 0x6d0163 | 2 |
| 9 | 0x6d0164 | 0x6d0167 | 1 |
| 10 | 0x6d0168 | 0x6d016f | 2 |
| 11 | 0x6d0170 | 0x6d0173 | 1 |
| 12 | 0x6d0174 | 0x6d017b | 2 |
| 13 | 0x6d017c | 0x6d017f | 1 |
| 14 | 0x6d0180 | 0x6d0187 | 2 |
| 15 | 0x6d0188 | 0x6d018b | 1 |
| 16 | 0x6d018c | 0x6d01cb | 16 |
| 17 | 0x6d01cc | 0x6d01df | 5 |
| 18 | 0x6d01e0 | 0x6d01eb | 3 |
| 19 | 0x6d01ec | 0x6d01fb | 4 |
| 20 | 0x6d01fc | 0x6d01ff | 1 |
| 21 | 0x6d0200 | 0x6d020b | 3 |
| 22 | 0x6d020c | 0x6d0213 | 2 |
| 23 | 0x6d0214 | 0x6d021f | 3 |
| 24 | 0x6d0220 | 0x6d022b | 3 |
| 25 | 0x6d022c | 0x6d0243 | 6 |
| 26 | 0x6d0244 | 0x6d0257 | 5 |
| 27 | 0x6d0258 | 0x6d025b | 1 |
| 28 | 0x6d025c | 0x6d026f | 5 |
| 29 | 0x6d0270 | 0x6d0283 | 5 |
| 30 | 0x6d0284 | 0x6d028b | 2 |
| 31 | 0x6d028c | 0x6d02a7 | 7 |
| 32 | 0x6d02a8 | 0x6d02b7 | 4 |
| 33 | 0x6d02b8 | 0x6d02bb | 1 |
| 34 | 0x6d02bc | 0x6d02df | 9 |
| 35 | 0x6d02e0 | 0x6d02e7 | 2 |
| 36 | 0x6d02e8 | 0x6d02ef | 2 |
| 37 | 0x6d02f0 | 0x6d02f7 | 2 |
| 38 | 0x6d02f8 | 0x6d0357 | 24 |
| 39 | 0x6d0358 | 0x6d035b | 1 |
| 40 | 0x6d035c | 0x6d0363 | 2 |
| 41 | 0x6d0364 | 0x6d0377 | 5 |
| 42 | 0x6d0378 | 0x6d0387 | 4 |
| 43 | 0x6d0388 | 0x6d0397 | 4 |
| 44 | 0x6d0398 | 0x6d039b | 1 |
| 45 | 0x6d039c | 0x6d039f | 1 |
| 46 | 0x6d03a0 | 0x6d03b3 | 5 |
| 47 | 0x6d03b4 | 0x6d03c7 | 5 |
| 48 | 0x6d03c8 | 0x6d03db | 5 |
| 49 | 0x6d03dc | 0x6d03e7 | 3 |
| 50 | 0x6d03e8 | 0x6d03f7 | 4 |
| 51 | 0x6d03f8 | 0x6d03fb | 1 |
| 52 | 0x6d03fc | 0x6d041b | 8 |
| 53 | 0x6d041c | 0x6d0423 | 2 |
| 54 | 0x6d0424 | 0x6d042f | 3 |
| 55 | 0x6d0430 | 0x6d043b | 3 |
| 56 | 0x6d043c | 0x6d0447 | 3 |
| 57 | 0x6d0448 | 0x6d0453 | 3 |
| 58 | 0x6d0454 | 0x6d045f | 3 |
| 59 | 0x6d0460 | 0x6d046b | 3 |
| 60 | 0x6d046c | 0x6d0477 | 3 |
| 61 | 0x6d0478 | 0x6d049f | 10 |
| 62 | 0x6d04a0 | 0x6d04bf | 8 |
| 63 | 0x6d04c0 | 0x6d04cf | 4 |
| 64 | 0x6d04d0 | 0x6d04db | 3 |
| 65 | 0x6d04dc | 0x6d04e7 | 3 |
| 66 | 0x6d04e8 | 0x6d04f3 | 3 |
| 67 | 0x6d04f4 | 0x6d04ff | 3 |
| 68 | 0x6d0500 | 0x6d0507 | 2 |
| 69 | 0x6d0508 | 0x6d0513 | 3 |
| 70 | 0x6d0514 | 0x6d051f | 3 |
| 71 | 0x6d0520 | 0x6d053b | 7 |
| 72 | 0x6d053c | 0x6d0563 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 5 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |
| 2 | 13 |
| 14 | 15 |
| 15 | 16 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 26 | 35 |
| 35 | 36 |
| 36 | 37 |
| 26 | 38 |
| 18 | 41 |
| 17 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 42 | 46 |
| 42 | 47 |
| 17 | 48 |
| 48 | 49 |
| 48 | 52 |
| 55 | 56 |
| 42 | 57 |
| 58 | 59 |
| 60 | 61 |
| 60 | 62 |
| 60 | 63 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 66 | 69 |
| 66 | 70 |
| 66 | 71 |
| 66 | 72 |
| 66 | 73 |
| 65 | 74 |
| 74 | 75 |
| 63 | 76 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 8 | 0..7 | 13, 17, 10, 9, 8, 7, 3, 11 | out_edges=8 |
| cfg_multiway | 42 | — | 7 | 0..6 | 57, 48, 47, 46, 58, 45, 43 | out_edges=7 |
| cfg_multiway | 66 | — | 7 | 0..6 | 72, 71, 70, 69, 68, 67, 74 | out_edges=7 |
| jump_table_candidate | 2 | 0x6d0118 | None | unknown |  | LOAD |
| indirect_branch | 42 | 0x6d01fc | None | unknown |  | branchind_only |
| jump_table_candidate | 66 | 0x6d02b8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | CarRating | typedef Int32 sdword |
| parameter | bDriver | bool |
| parameter | bMustBeMale | bool |
| parameter | seat_num | typedef int32 sdword |
| parameter | bCriminal | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x328830, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x6ceb40, 8) |
| call_arg | callee: (ram, 0x32fc30, 8) |
| call_arg | callee: (ram, 0x31b1c0, 8) |
| global_write | addr: (unique, 0x10000577, 8) |
| global_write | addr: (unique, 0x1000057f, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3231e0, 8) |
| call_arg | callee: (ram, 0x327b20, 8) |
| call_arg | callee: (ram, 0x324b50, 8) |
| call_arg | callee: (ram, 0x3215c0, 8) |
| call_arg | callee: (ram, 0x6cf918, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0x100005b7, 8) |
| global_write | addr: (unique, 0x100005bf, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddPedInCar["AddPedInCar"]
    AddPedInCar_caller["AddPedInCar"]
    AddPedInCar_caller --> AddPedInCar
    FindPlayerCoors_callee["FindPlayerCoors"]
    AddPedInCar -->|"call"| FindPlayerCoors_callee
    GetDefaultCabDriverModel_callee["GetDefaultCabDriverModel"]
    AddPedInCar -->|"call"| GetDefaultCabDriverModel_callee
    rand_callee["rand"]
    AddPedInCar -->|"call"| rand_callee
    AddPed_callee["AddPed"]
    AddPedInCar -->|"call"| AddPed_callee
    ComputeTargetDoorToEnterAsPassenger_callee["ComputeTargetDoorToEnterAsPassenger"]
    AddPedInCar -->|"call"| ComputeTargetDoorToEnterAsPassenger_callee
    SetPedInCarDirect_callee["SetPedInCarDirect"]
    AddPedInCar -->|"call"| SetPedInCarDirect_callee
    PedIsAcceptableInCurrentZone_callee["PedIsAcceptableInCurrentZone"]
    AddPedInCar -->|"call"| PedIsAcceptableInCurrentZone_callee
    ChooseGangPedModel_callee["ChooseGangPedModel"]
    AddPedInCar -->|"call"| ChooseGangPedModel_callee
    GetDefaultFiremanModel_callee["GetDefaultFiremanModel"]
    AddPedInCar -->|"call"| GetDefaultFiremanModel_callee
    GetDefaultMedicModel_callee["GetDefaultMedicModel"]
    AddPedInCar -->|"call"| GetDefaultMedicModel_callee
    ChooseCivilianOccupationForVehicle_callee["ChooseCivilianOccupationForVehicle"]
    AddPedInCar -->|"call"| ChooseCivilianOccupationForVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPedInCar` | `CPopulation` | `0x31d820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6d00cc` | No | Yes | FindPlayerCoors |
| `GetDefaultCabDriverModel` | `CStreaming` | `0x328830` | `0x6d011c` | No | Yes | GetDefaultCabDriverModel |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6d018c` | No | Yes | rand |
| `AddPed` | `CPopulation` | `0x6ceb40` | `0x6d0238` | No | No |  |
| `ComputeTargetDoorToEnterAsPassenger` | `CCarEnterExit` | `0x32fc30` | `0x6d024c` | No | Yes | ComputeTargetDoorToEnterAsPassenger |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x31b1c0` | `0x6d0268` | No | Yes | SetPedInCarDirect |
| `PedIsAcceptableInCurrentZone` | `CPopCycle` | `0x3231e0` | `0x6d038c` | No | Yes | PedIsAcceptableInCurrentZone |
| `ChooseGangPedModel` | `CGangs` | `0x327b20` | `0x6d0440` | No | Yes | ChooseGangPedModel |
| `GetDefaultFiremanModel` | `CStreaming` | `0x324b50` | `0x6d044c` | No | Yes | GetDefaultFiremanModel |
| `GetDefaultMedicModel` | `CStreaming` | `0x3215c0` | `0x6d0458` | No | Yes | GetDefaultMedicModel |
| `ChooseCivilianOccupationForVehicle` | `CPopulation` | `0x6cf918` | `0x6d0480` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fcc0` | — | — | DATA | No | Yes |
| `0x31d82c` | CPopulation::AddPedInCar | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e4b8` | — | — | INDIRECTION | No | Yes |
| `0x8e8b50` | — | — | DATA | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

