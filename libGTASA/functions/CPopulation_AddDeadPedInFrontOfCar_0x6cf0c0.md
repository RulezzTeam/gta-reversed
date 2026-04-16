# Function: `AddDeadPedInFrontOfCar`

> **Qualified Name:** `CPopulation::AddDeadPedInFrontOfCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cf0c0` |
| **Signature** | `CPed * AddDeadPedInFrontOfCar(CVector * vPedPos, CVehicle * pVehicle)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x6cf0c0` .. `0x6cf34b` |

## Function Metadata

**Comment:**

Population.cpp:2070
DWARF DIE: e44c77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cf0c0
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: CPed * AddDeadPedInFrontOfCar(CVector * vPedPos, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: PedCreationDistMultiplier @ 0x6ccf84 | CPopulation
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: AddPed @ 0x6ceb40 | CPopulation
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexDie @ 0x31e260 | CTaskComplexDie
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsPositionClearForPed @ 0x330450 | CPedPlacement
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetClumpAlpha @ 0x320650 | CVisibilityPlugins
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 * TYPE: CColModel * | CColModel
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CColPoint[32] | CColPoint[32
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: bool[4] | bool[4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:2070
   DWARF DIE: e44c77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CPed * CPopulation::AddDeadPedInFrontOfCar(CVector *vPedPos,CVehicle *pVehicle)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  int32 iVar3;
  CPlayerPed *pCVar4;
  CPed *pEntity;
  CTaskComplexDie *this;
  CColModel *colModelA;
  CMatrix *pCVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  CColPoint local_610 [32];
  CPed *local_90;
  CPed *local_88;
  CPed *local_80;
  CEventScriptCommand CStack_78;
  bool local_44 [4];
  
                    /* Unresolved local var: CEntity *[3] pCollidingObjects@[DW_OP_fbreg: -128]
                       Unresolved local var: CColPoint[32] colPoints@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: bool bFoundGround@[???]
                       Unresolved local var: int iOccupation@[???]
                       Unresolved local var: float fGroundZ@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
  bVar2 = CCamera::IsSphereVisible(&TheCamera,vPedPos,2.0);
  if (bVar2) {
    pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar6 = (vPedPos->super_RwV3d).x;
    uVar8 = (vPedPos->super_RwV3d).y;
    pCVar1 = &(pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    uVar9 = (pCVar1->m_translate).super_RwV3d.x;
    uVar10 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar7 = PedCreationDistMultiplier();
    if (SQRT(((float)uVar6 - (float)uVar9) * ((float)uVar6 - (float)uVar9) +
             ((float)uVar8 - (float)uVar10) * ((float)uVar8 - (float)uVar10)) < fVar7 * 42.5) {
      return (CPed *)0x0;
    }
  }
  CWorld::FindGroundZFor3DCoord
            ((vPedPos->super_RwV3d).x,(vPedPos->super_RwV3d).y,(vPedPos->super_RwV3d).z + 1.0,
             local_44,(CEntity **)0x0);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if ((local_44[0] == false) || (CModelInfo::ms_modelInfoPtrs[7]->m_pRwObject == (RwObject *)0x0)) {
    return (CPed *)0x0;
  }
  local_610[0].m_vecPosition.super_RwV3d.z = (vPedPos->super_RwV3d).z;
  local_610[0].m_vecPosition.super_RwV3d.x = (vPedPos->super_RwV3d).x;
  local_610[0].m_vecPosition.super_RwV3d.y = (vPedPos->super_RwV3d).y;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  pEntity = AddPed(PEDTYPE_CIVMALE,7,&local_610[0].m_vecPosition,false);
  this = CTask::operator_new(0x38);
  CTaskComplexDie::CTaskComplexDie
            (this,WEAPONTYPE_UNARMED,ANIM_STD_PED,ANIM_STD_KO_FRONT,4.0,0.0,false,false,0,false);
  CEventScriptCommand::CEventScriptCommand(&CStack_78,4,(CTask *)this,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  CEventGroup::Add(&pEntity->m_pPedIntelligence->m_eventGroup,&CStack_78.super_CEvent,false);
  pEntity->m_MoneyCarried = 0;
  *(ulong *)&pEntity->m_nPedFlags = *(ulong *)&pEntity->m_nPedFlags | 0x40000000000000;
  pEntity->m_pMyAccidentVehicle = pVehicle;
  CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&pEntity->m_pMyAccidentVehicle);
  local_88 = (CPed *)0x0;
  local_80 = (CPed *)0x0;
  local_90 = (CPed *)0x0;
  bVar2 = CPedPlacement::IsPositionClearForPed
                    (vPedPos,2.0,3,(CEntity **)&local_90,'\x01','\x01','\x01');
                    /* Begin: lexical_block_8
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_8_0
                       Unresolved local var: CEntity * pHit@[???] */
  if ((bVar2) ||
     (((((local_90 == pEntity || (local_90 == (CPed *)0x0)) || (local_90 == (CPed *)pVehicle)) &&
       (((local_88 == pEntity || (local_88 == (CPed *)0x0)) || (local_88 == (CPed *)pVehicle)))) &&
      (((local_80 == pEntity || (local_80 == (CPed *)0x0)) || (local_80 == (CPed *)pVehicle)))))) {
    pCVar5 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    colModelA = CEntity::GetColModel((CEntity *)pVehicle);
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    iVar3 = CCollision::ProcessColModels
                      (pCVar5,colModelA,
                       (pEntity->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                       CModelInfo::ms_modelInfoPtrs
                       [(pEntity->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel,
                       local_610,(CColPoint *)0x0,(float *)0x0,false);
    if (iVar3 == 0) {
      CVisibilityPlugins::SetClumpAlpha
                ((RpClump *)(pEntity->super_CPhysical).super_CEntity.m_pRwObject,0);
      goto LAB_006cf324;
    }
                    /* Begin: inline void RemovePed(CPed * pPed) */
    CWorld::Remove((CEntity *)pEntity);
  }
  else {
                    /* Begin: inline void RemovePed(CPed * pPed) */
    CWorld::Remove((CEntity *)pEntity);
    if (pEntity == (CPed *)0x0) goto LAB_006cf324;
  }
  (*(pEntity->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pEntity);
  pEntity = (CPed *)0x0;
LAB_006cf324:
  CEventScriptCommand::~CEventScriptCommand(&CStack_78);
  return pEntity;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cf0d8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9f0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6cf0d8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9f0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6cf0f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x10000135, 8), (register, 0x4000, 8), (...` | Direct function call |
| 3 | `0x6cf0f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6cf0f4` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6cf0f4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6cf0f8` | **CBRANCH** | `` | `(ram, 0x6cf148, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6cf100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 8 | `0x6cf100` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6cf100` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6cf104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6cf104` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6cf104` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6cf104` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6cf104` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6cf104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6cf108` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6cf108` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6cf108` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6cf108` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6cf108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6cf10c` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6cf10c` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6cf10c` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6cf10c` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6cf10c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8)` | Load value from memory address |
| 26 | `0x6cf10c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8)` | Load value from memory address |
| 27 | `0x6cf110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6cf114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6cf118` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6cf118` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000042b, 8), (unique, 0x10000433, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6cf118` | **COPY** | `(unique, 0x1000042b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x6cf118` | **COPY** | `(unique, 0x10000433, 8)` | `(unique, 0x1000043b, 8)` | Direct copy/assignment of a value |
| 33 | `0x6cf118` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x6cf11c` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6cf11c` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6cf11c` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6cf11c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6cf11c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6cf11c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6cf11c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 41 | `0x6cf11c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000423, 8)` | Load value from memory address |
| 42 | `0x6cf120` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000443, 4), (unique, 0x10000447, 4)` | Floating-point subtraction |
| 43 | `0x6cf120` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000044b, 4), (unique, 0x1000044f, 4)` | Floating-point subtraction |
| 44 | `0x6cf120` | **CAST** | `(unique, 0x10000443, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 45 | `0x6cf120` | **CAST** | `(unique, 0x10000447, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 46 | `0x6cf120` | **CAST** | `(unique, 0x1000044b, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 47 | `0x6cf120` | **CAST** | `(unique, 0x1000044f, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 48 | `0x6cf124` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 49 | `0x6cf124` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 50 | `0x6cf128` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 51 | `0x6cf12c` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 52 | `0x6cf130` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6ccf84, 8)` | Direct function call |
| 53 | `0x6cf130` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6cf130` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6cf13c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x422a0000, 4)` | Floating-point multiplication |
| 56 | `0x6cf140` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 57 | `0x6cf144` | **CBRANCH** | `` | `(ram, 0x6cf2a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6cf148` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 59 | `0x6cf148` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 60 | `0x6cf148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6cf148` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6cf148` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6cf148` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6cf148` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6cf148` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6cf14c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8)` | Load value from memory address |
| 67 | `0x6cf14c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6cf14c` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6cf154` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6cf158` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 71 | `0x6cf160` | **CALL** | `` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 72 | `0x6cf160` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6cf160` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6cf168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x6cf168` | **CBRANCH** | `` | `(ram, 0x6cf2a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6cf178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6cf178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc66718, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6cf17c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x6cf17c` | **CBRANCH** | `` | `(ram, 0x6cf2a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6cf180` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x6cf180` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6cf180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6cf184` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8)` | Load value from memory address |
| 84 | `0x6cf184` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 85 | `0x6cf184` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6cf184` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6cf184` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000025d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6cf184` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6cf1a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ceb40, 8), (const, 0x4, 4), (const, 0x7, 4), (unique, 0x1000...` | Direct function call |
| 90 | `0x6cf1a8` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(unique, 0x47c00, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6cf1a8` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(unique, 0x48000, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6cf1a8` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(register, 0x5020, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6cf1a8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6cf1a8` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x6cf1b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 96 | `0x6cf1b4` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6cf1b4` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6cf1b4` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6cf1b4` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6cf1e0` | **CALL** | `` | `(ram, 0x31e260, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 101 | `0x6cf1e0` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6cf1e0` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6cf1e0` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6cf1e0` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6cf1e4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6cf1f4` | **CALL** | `` | `(ram, 0x319b90, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 107 | `0x6cf1f4` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6cf1f4` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6cf1f4` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6cf1f4` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6cf1f4` | **CAST** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x6cf1f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x6cf1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6cf1fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6cf204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6cf208` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000463, 8), (c...` | Direct function call |
| 117 | `0x6cf208` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6cf208` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6cf208` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6cf208` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6cf208` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x6cf20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 123 | `0x6cf20c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6cf20c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x932, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6cf210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6cf214` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8)` | Load value from memory address |
| 127 | `0x6cf214` | **CAST** | `(unique, 0x1000046b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x6cf218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6cf220` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x40000000000000, 8)` | Bitwise OR |
| 130 | `0x6cf224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000473, 8), (register, 0x4048, 8)` | Store value to memory address |
| 131 | `0x6cf224` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6cf224` | **CAST** | `(unique, 0x10000473, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 133 | `0x6cf228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 134 | `0x6cf228` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6cf228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6cf22c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000047b, 8), (unique, 0x10000483, 8)` | Direct function call |
| 137 | `0x6cf22c` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6cf22c` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6cf22c` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6cf22c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6cf22c` | **CAST** | `(unique, 0x1000047b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 142 | `0x6cf22c` | **CAST** | `(unique, 0x10000483, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x6cf238` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6cf24c` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 145 | `0x6cf24c` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 146 | `0x6cf250` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 147 | `0x6cf254` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330450, 8), (register, 0x4000, 8), (const, 0x40000000, 4), (c...` | Direct function call |
| 148 | `0x6cf254` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6cf254` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6cf254` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6cf254` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6cf254` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6cf254` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6cf254` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6cf254` | **CAST** | `(unique, 0x1000048b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 156 | `0x6cf258` | **CBRANCH** | `` | `(ram, 0x6cf2ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6cf25c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x6cf25c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6cf25c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6cf25c` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6cf25c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6cf264` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100004ab, 8)` | Direct function call |
| 163 | `0x6cf264` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6cf264` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6cf264` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6cf264` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6cf264` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6cf264` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6cf264` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6cf264` | **CAST** | `(unique, 0x100004ab, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 171 | `0x6cf268` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 172 | `0x6cf268` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 173 | `0x6cf268` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6cf268` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6cf268` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000305, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6cf26c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x6cf26c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6cf26c` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6cf26c` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6cf26c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6cf278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x6cf278` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6cf278` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6cf288` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x6cf288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6cf290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 187 | `0x6cf290` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6cf290` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6cf290` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6cf290` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6cf290` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6cf290` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6cf290` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6cf294` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x6cf294` | **CBRANCH** | `` | `(ram, 0x6cf318, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6cf29c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100004bb, 8)` | Direct function call |
| 197 | `0x6cf29c` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6cf29c` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6cf29c` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6cf29c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6cf29c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6cf29c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6cf29c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6cf29c` | **CAST** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 205 | `0x6cf2a0` | **BRANCH** | `` | `(ram, 0x6cf300, 1)` | Unconditional jump to target address |
| 206 | `0x6cf2b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 207 | `0x6cf2b4` | **CBRANCH** | `` | `(ram, 0x6cf2c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6cf2b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 209 | `0x6cf2b8` | **CBRANCH** | `` | `(ram, 0x6cf2c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x6cf2bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x10000493, 8)` | Integer equality comparison (==) |
| 211 | `0x6cf2bc` | **CAST** | `(unique, 0x10000493, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 212 | `0x6cf2c0` | **CBRANCH** | `` | `(ram, 0x6cf2f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6cf2c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 214 | `0x6cf2cc` | **CBRANCH** | `` | `(ram, 0x6cf2dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6cf2d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 216 | `0x6cf2d0` | **CBRANCH** | `` | `(ram, 0x6cf2dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6cf2d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x1000049b, 8)` | Integer equality comparison (==) |
| 218 | `0x6cf2d4` | **CAST** | `(unique, 0x1000049b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 219 | `0x6cf2d8` | **CBRANCH** | `` | `(ram, 0x6cf2f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x6cf2e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 221 | `0x6cf2e4` | **CBRANCH** | `` | `(ram, 0x6cf25c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6cf2e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 223 | `0x6cf2e8` | **CBRANCH** | `` | `(ram, 0x6cf25c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6cf2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x100004a3, 8)` | Integer equality comparison (==) |
| 225 | `0x6cf2ec` | **CAST** | `(unique, 0x100004a3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 226 | `0x6cf2f0` | **CBRANCH** | `` | `(ram, 0x6cf25c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6cf2f8` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100004c3, 8)` | Direct function call |
| 228 | `0x6cf2f8` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6cf2f8` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6cf2f8` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6cf2f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6cf2f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6cf2f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6cf2f8` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6cf2f8` | **CAST** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 236 | `0x6cf2fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 237 | `0x6cf2fc` | **CBRANCH** | `` | `(ram, 0x6cf324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x6cf300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c5, 8)` | Load value from memory address |
| 239 | `0x6cf300` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (stack, 0xfffffffffffff9f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6cf300` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (stack, 0xfffffffffffff9f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6cf300` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (stack, 0xfffffffffffff9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6cf300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6cf300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6cf300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6cf300` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6cf300` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6cf300` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6cf300` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6cf300` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6cf308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x6cf308` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x6cf30c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 253 | `0x6cf30c` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6cf30c` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6cf30c` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6cf30c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6cf30c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6cf30c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6cf30c` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6cf310` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 261 | `0x6cf314` | **BRANCH** | `` | `(ram, 0x6cf324, 1)` | Unconditional jump to target address |
| 262 | `0x6cf318` | **LOAD** | `(unique, 0x100004b3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x6cf318` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6cf318` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6cf318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000375, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6cf318` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004b3, 8)` | Type cast without changing bit representation |
| 267 | `0x6cf320` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 268 | `0x6cf320` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6cf320` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6cf320` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6cf320` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6cf320` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6cf320` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6cf320` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6cf324` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6cf324` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (stack, 0xfffffffffffff9f0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6cf324` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (stack, 0xfffffffffffff9f4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6cf324` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (stack, 0xfffffffffffff9f8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6cf324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6cf324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6cf324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6cf324` | **MULTIEQUAL** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6cf324` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6cf328` | **CALL** | `` | `(ram, 0x32bae0, 8), (register, 0x4000, 8)` | Direct function call |
| 285 | `0x6cf328` | **INDIRECT** | `(stack, 0xfffffffffffff9f0, 4)` | `(stack, 0xfffffffffffff9f0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6cf328` | **INDIRECT** | `(stack, 0xfffffffffffff9f4, 4)` | `(stack, 0xfffffffffffff9f4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6cf328` | **INDIRECT** | `(stack, 0xfffffffffffff9f8, 4)` | `(stack, 0xfffffffffffff9f8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6cf328` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6cf328` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6cf328` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6cf328` | **INDIRECT** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6cf32c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 293 | `0x6cf32c` | **COPY** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8)` | Direct copy/assignment of a value |
| 294 | `0x6cf32c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 295 | `0x6cf32c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 296 | `0x6cf348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 297 | `0x6cf348` | **COPY** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8)` | Direct copy/assignment of a value |
| 298 | `0x6cf348` | **COPY** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8)` | Direct copy/assignment of a value |
| 299 | `0x6cf348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 300 | `0x6cf348` | **COPY** | `(ram, 0xc66718, 8)` | `(ram, 0xc66718, 8)` | Direct copy/assignment of a value |
| 301 | `0x6cf348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x5020, 4) | ? | — | 2304 | 2310 | 6 |
| uVar10 | (register, 0x5024, 4) | ? | — | 2305 | 2312 | 7 |
| fVar7 | (register, 0x5000, 4) | ? | — | 116 | 124 | 8 |
| uVar8 | (register, 0x5004, 4) | ? | — | 2296 | 2311 | 15 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 56 | 2212 | 2156 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 354 | 378 | 24 |
| uVar6 | (register, 0x5000, 4) | ? | — | 2295 | 2309 | 14 |
| this | (register, 0x4000, 8) | ? | — | 242 | 2314 | 2072 |
| colModelA | (register, 0x4000, 8) | ? | — | 357 | 378 | 21 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 54 | 2202 | 2148 |
| pEntity | (register, 0x4000, 8) | ? | — | 236 | 2327 | 2091 |
| pEntity | (register, 0x40a0, 8) | ? | — | 1219 | 2276 | 1057 |
| pEntity | (register, 0x40a0, 8) | ? | — | 393 | 1219 | 826 |
| bVar2 | (register, 0x4000, 1) | ? | — | 46 | 51 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 347 | 352 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 378 | 379 | 1 |
| local_610 | (unique, 0x47c00, 4) | ? | — | 196 | 1784 | 1588 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1784 | 1785 | 1 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1785 | 1786 | 1 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1786 | 1787 | 1 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1787 | 1788 | 1 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1788 | 1789 | 1 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1789 | 1790 | 1 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1790 | 1792 | 2 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1792 | 1793 | 1 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1793 | 1795 | 2 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1795 | 1798 | 3 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1791 | 1799 | 8 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1796 | 1798 | 2 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1796 | 1799 | 3 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1794 | 1799 | 5 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1797 | 1799 | 2 |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | ? | — | 1797 | 1797 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 660 | 2300 | 1640 |
| pCVar1 | (unique, 0x1000042b, 8) | ? | — | 660 | 2306 | 1646 |
| pCVar1 | (unique, 0x10000433, 8) | ? | — | 660 | 2307 | 1647 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 341 | 1905 | 1564 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 500 | 1907 | 1407 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1907 | 1908 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1908 | 1910 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1910 | 1913 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1906 | 1914 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1911 | 1913 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1911 | 1914 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1909 | 1914 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1912 | 1914 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1912 | 1912 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 345 | 1859 | 1514 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 450 | 1861 | 1411 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1861 | 1862 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1862 | 1864 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1864 | 1867 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1860 | 1868 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1865 | 1867 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1865 | 1868 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1863 | 1868 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1866 | 1868 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1866 | 1866 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 339 | 1882 | 1543 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 475 | 1884 | 1409 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1884 | 1885 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1885 | 1887 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1887 | 1890 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1883 | 1891 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1888 | 1890 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1888 | 1891 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1886 | 1891 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1889 | 1891 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1889 | 1889 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 318 | 2324 | 2006 |
| vPedPos | (register, 0x4000, 8) | ? | — | 46 | 2292 | 2246 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1941 | 1941 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1941 | 1962 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1942 | 1943 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1943 | 1962 | 19 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 1944 | 1962 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 178 | 1944 | 1766 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| vPedPos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexDie * | (register, 0x4000, 8) |
| colModelA | CColModel * | (register, 0x4000, 8) |
| pCVar4 | CPlayerPed * | (register, 0x4000, 8) |
| pEntity | CPed * | (register, 0x4000, 8) |
| vPedPos | CVector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEntity | (register, 0x40a0, 8) | 0x6cf324 | COPY@0x6cf32c |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | 0x6cf300 | INDIRECT@0x6cf30c |
| local_610 | (stack, 0xfffffffffffff9f0, 4) | 0x6cf324 | INDIRECT@0x6cf328 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6cf118 | PTRSUB@0x6cf11c, PTRSUB@0x6cf11c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6cf300 | INDIRECT@0x6cf30c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6cf324 | INDIRECT@0x6cf328 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6cf300 | INDIRECT@0x6cf30c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6cf324 | INDIRECT@0x6cf328 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6cf300 | INDIRECT@0x6cf30c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6cf324 | INDIRECT@0x6cf328 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x6cf148 | INDIRECT@0x6cf160 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 205

## Decompiler AST

Nodes: 629 | Edges: 628

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cf0c0 | — |
| block_1 | BlockNode | B1 | 0x6cf0fc | — |
| block_2 | BlockNode | B2 | 0x6cf118 | — |
| block_3 | BlockNode | B3 | 0x6cf118 | — |
| block_4 | BlockNode | B4 | 0x6cf2a4 | — |
| block_5 | BlockNode | B5 | 0x6cf148 | — |
| block_6 | BlockNode | B6 | 0x6cf16c | — |
| block_7 | BlockNode | B7 | 0x6cf2a4 | — |
| block_8 | BlockNode | B8 | 0x6cf180 | — |
| block_9 | BlockNode | B9 | 0x6cf2ac | — |
| block_10 | BlockNode | B10 | 0x6cf2b8 | — |
| block_11 | BlockNode | B11 | 0x6cf2bc | — |
| block_12 | BlockNode | B12 | 0x6cf2c4 | — |
| block_13 | BlockNode | B13 | 0x6cf2d0 | — |
| block_14 | BlockNode | B14 | 0x6cf2d4 | — |
| block_15 | BlockNode | B15 | 0x6cf2dc | — |
| block_16 | BlockNode | B16 | 0x6cf2e8 | — |
| block_17 | BlockNode | B17 | 0x6cf2ec | — |
| block_18 | BlockNode | B18 | 0x6cf25c | — |
| block_19 | BlockNode | B19 | 0x6cf318 | — |
| block_20 | BlockNode | B20 | 0x6cf298 | — |
| block_21 | BlockNode | B21 | 0x6cf2f4 | — |
| block_22 | BlockNode | B22 | 0x6cf300 | — |
| block_23 | BlockNode | B23 | 0x6cf324 | — |
| stmt_0 | StmtNode | assignment | 0x6cf0d8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff9f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cf0d8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff9f0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6cf0f4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x10000135, 8), (register,... | — | — |
| stmt_6 | StmtNode | assignment | 0x6cf0f4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cf0f4 | 4 |
| expr_9 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cf0f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6cf0f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6cf148, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6cf100 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cf100 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cf100 | 9 |
| expr_19 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6cf104 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cf104 | 11 |
| expr_23 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cf104 | 12 |
| expr_25 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cf104 | 13 |
| expr_27 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cf104 | 14 |
| expr_29 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cf104 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017d, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cf108 | 16 |
| expr_33 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cf108 | 17 |
| expr_35 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cf108 | 18 |
| expr_37 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cf108 | 19 |
| expr_39 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cf108 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cf10c | 21 |
| expr_43 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cf10c | 22 |
| expr_45 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cf10c | 23 |
| expr_47 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cf10c | 24 |
| expr_49 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100003eb, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6cf10c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003e3, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6cf10c | 26 |
| expr_53 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100003f3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cf110 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cf114 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6cf118 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cf118 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000042b, 8), (unique, 0x10000433, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cf118 | 31 |
| expr_63 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cf118 | 32 |
| expr_65 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000043b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cf118 | 33 |
| expr_67 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cf11c | 34 |
| expr_69 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cf11c | 35 |
| expr_71 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cf11c | 36 |
| expr_73 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cf11c | 37 |
| expr_75 | ExprNode | (unique, 0x10000413, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cf11c | 38 |
| expr_77 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cf11c | 39 |
| expr_79 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6cf11c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000040b, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6cf11c | 41 |
| expr_83 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000423, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cf120 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (unique, 0x10000443, 4), (unique, 0x10000447, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cf120 | 43 |
| expr_87 | ExprNode | (register, 0x5004, 4) (unique, 0x1000044b, 4), (unique, 0x1000044f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cf120 | 44 |
| expr_89 | ExprNode | (unique, 0x10000443, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cf120 | 45 |
| expr_91 | ExprNode | (unique, 0x10000447, 4) (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cf120 | 46 |
| expr_93 | ExprNode | (unique, 0x1000044b, 4) (register, 0x5004, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cf120 | 47 |
| expr_95 | ExprNode | (unique, 0x1000044f, 4) (register, 0x5024, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cf124 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cf124 | 49 |
| expr_99 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cf128 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cf12c | 51 |
| expr_103 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x6cf130 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x6ccf84, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cf130 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cf130 | 54 |
| expr_109 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x74, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cf13c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x422a0000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cf140 | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6cf144 | 57 |
| expr_115 | ExprNode | None (ram, 0x6cf2a4, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6cf148 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6cf148 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cf148 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x6cf148 | 61 |
| expr_123 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (ram, 0xc66718, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cf148 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cf148 | 63 |
| expr_127 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cf148 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f5, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cf148 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6cf14c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000039d, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cf14c | 67 |
| expr_135 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cf14c | 68 |
| expr_137 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cf154 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cf158 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_142 | StmtNode | call | 0x6cf160 | 71 |
| expr_143 | ExprNode | None (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_144 | StmtNode | assignment | 0x6cf160 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xae, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cf160 | 73 |
| expr_147 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0xae, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cf168 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x6cf168 | 75 |
| expr_151 | ExprNode | None (ram, 0x6cf2a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6cf178 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cf178 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (ram, 0xc66718, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cf17c | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6cf17c | 79 |
| expr_159 | ExprNode | None (ram, 0x6cf2a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6cf180 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cf180 | 81 |
| expr_163 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cf180 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023d, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6cf184 | 83 |
| expr_167 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100003a5, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6cf184 | 84 |
| expr_169 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cf184 | 85 |
| expr_171 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cf184 | 86 |
| expr_173 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cf184 | 87 |
| expr_175 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000025d, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cf184 | 88 |
| expr_177 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6cf1a8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x6ceb40, 8), (const, 0x4, 4), (const, 0x7, 4), (... | — | — |
| stmt_180 | StmtNode | assignment | 0x6cf1a8 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffff9f0, 4) (unique, 0x47c00, 4), (const, 0xec, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cf1a8 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffff9f4, 4) (unique, 0x48000, 4), (const, 0xec, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cf1a8 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffff9f8, 4) (register, 0x5020, 4), (const, 0xec, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cf1a8 | 93 |
| expr_187 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0xec, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cf1a8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000453, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | call | 0x6cf1b4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cf1b4 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffff9f0, 4) (stack, 0xfffffffffffff9f0, 4), (const, 0xf2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cf1b4 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffff9f4, 4) (stack, 0xfffffffffffff9f4, 4), (const, 0xf2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cf1b4 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffff9f8, 4) (stack, 0xfffffffffffff9f8, 4), (const, 0xf2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cf1b4 | 99 |
| expr_199 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0xf2, 4) | — | — |
| stmt_200 | StmtNode | call | 0x6cf1e0 | 100 |
| expr_201 | ExprNode | None (ram, 0x31e260, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_202 | StmtNode | assignment | 0x6cf1e0 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffff9f0, 4) (stack, 0xfffffffffffff9f0, 4), (const, 0x10f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cf1e0 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffff9f4, 4) (stack, 0xfffffffffffff9f4, 4), (const, 0x10f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6cf1e0 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffff9f8, 4) (stack, 0xfffffffffffff9f8, 4), (const, 0x10f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6cf1e0 | 104 |
| expr_209 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x10f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cf1e4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6cf1f4 | 106 |
| expr_213 | ExprNode | None (ram, 0x319b90, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x1... | — | — |
| stmt_214 | StmtNode | assignment | 0x6cf1f4 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffff9f0, 4) (stack, 0xfffffffffffff9f0, 4), (const, 0x116, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cf1f4 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffff9f4, 4) (stack, 0xfffffffffffff9f4, 4), (const, 0x116, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cf1f4 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffff9f8, 4) (stack, 0xfffffffffffff9f8, 4), (const, 0x116, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cf1f4 | 110 |
| expr_221 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x116, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cf1f4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6cf1f8 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cf1f8 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cf1fc | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6cf204 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x6cf208 | 116 |
| expr_233 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000463, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x6cf208 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffff9f0, 4) (stack, 0xfffffffffffff9f0, 4), (const, 0x124, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cf208 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffff9f4, 4) (stack, 0xfffffffffffff9f4, 4), (const, 0x124, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cf208 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffff9f8, 4) (stack, 0xfffffffffffff9f8, 4), (const, 0x124, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cf208 | 120 |
| expr_241 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x124, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cf208 | 121 |
| expr_243 | ExprNode | (unique, 0x10000463, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | store | 0x6cf20c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cf20c | 123 |
| expr_247 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x128, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cf20c | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x932, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cf210 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6cf214 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000046b, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6cf214 | 127 |
| expr_255 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cf218 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x710, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6cf220 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x40000000000000, 8) | — | — |
| stmt_260 | StmtNode | store | 0x6cf224 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000473, 8), (register, 0x4048, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6cf224 | 131 |
| expr_263 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x13c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6cf224 | 132 |
| expr_265 | ExprNode | (unique, 0x10000473, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | store | 0x6cf228 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6cf228 | 134 |
| expr_269 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x13e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6cf228 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x710, 8) | — | — |
| stmt_272 | StmtNode | call | 0x6cf22c | 136 |
| expr_273 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000047b, 8), (unique, 0x10000483, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cf22c | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffff9f0, 4) (stack, 0xfffffffffffff9f0, 4), (const, 0x140, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6cf22c | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffff9f4, 4) (stack, 0xfffffffffffff9f4, 4), (const, 0x140, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cf22c | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffff9f8, 4) (stack, 0xfffffffffffff9f8, 4), (const, 0x140, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6cf22c | 140 |
| expr_281 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x140, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cf22c | 141 |
| expr_283 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4008, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cf22c | 142 |
| expr_285 | ExprNode | (unique, 0x10000483, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cf238 | 143 |
| expr_287 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6cf24c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cf24c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cf250 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | call | 0x6cf254 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (ram, 0x330450, 8), (register, 0x4000, 8), (const, 0x40... | — | — |
| stmt_296 | StmtNode | assignment | 0x6cf254 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffff9f0, 4) (stack, 0xfffffffffffff9f0, 4), (const, 0x15b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cf254 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffff9f4, 4) (stack, 0xfffffffffffff9f4, 4), (const, 0x15b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6cf254 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffff9f8, 4) (stack, 0xfffffffffffff9f8, 4), (const, 0x15b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6cf254 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x15b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6cf254 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x15b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6cf254 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x15b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6cf254 | 154 |
| expr_309 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x15b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cf254 | 155 |
| expr_311 | ExprNode | (unique, 0x1000048b, 8) (register, 0x4010, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x6cf258 | 156 |
| expr_313 | ExprNode | None (ram, 0x6cf2ac, 1), (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | load | 0x6cf25c | 157 |
| expr_315 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cf25c | 158 |
| expr_317 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6cf25c | 159 |
| expr_319 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6cf25c | 160 |
| expr_321 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cf25c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dd, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | call | 0x6cf264 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100004ab, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cf264 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffff9f0, 4) (stack, 0xfffffffffffff9f0, 4), (const, 0x165, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6cf264 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffff9f4, 4) (stack, 0xfffffffffffff9f4, 4), (const, 0x165, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cf264 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffff9f8, 4) (stack, 0xfffffffffffff9f8, 4), (const, 0x165, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6cf264 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x165, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6cf264 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x165, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6cf264 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x165, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cf264 | 169 |
| expr_339 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x165, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6cf264 | 170 |
| expr_341 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4008, 8) | — | — |
| stmt_342 | StmtNode | load | 0x6cf268 | 171 |
| expr_343 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6cf268 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x6cf268 | 173 |
| expr_347 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6cf268 | 174 |
| expr_349 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cf268 | 175 |
| expr_351 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000305, 8), (const, 0x32, 8) | — | — |
| stmt_352 | StmtNode | load | 0x6cf26c | 176 |
| expr_353 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cf26c | 177 |
| expr_355 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6cf26c | 178 |
| expr_357 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6cf26c | 179 |
| expr_359 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6cf26c | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033d, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6cf278 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6cf278 | 182 |
| expr_365 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6cf278 | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_368 | StmtNode | load | 0x6cf288 | 184 |
| expr_369 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6cf288 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_372 | StmtNode | call | 0x6cf290 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (ram, 0x32f9d0, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x6cf290 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffff9f0, 4) (stack, 0xfffffffffffff9f0, 4), (const, 0x17a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6cf290 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffff9f4, 4) (stack, 0xfffffffffffff9f4, 4), (const, 0x17a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cf290 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffff9f8, 4) (stack, 0xfffffffffffff9f8, 4), (const, 0x17a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6cf290 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x17a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6cf290 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x17a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cf290 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x17a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6cf290 | 193 |
| expr_387 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x17a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6cf294 | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x6cf294 | 195 |
| expr_391 | ExprNode | None (ram, 0x6cf318, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | call | 0x6cf29c | 196 |
| expr_393 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100004bb, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6cf29c | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffff9f0, 4) (stack, 0xfffffffffffff9f0, 4), (const, 0x17f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6cf29c | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffff9f4, 4) (stack, 0xfffffffffffff9f4, 4), (const, 0x17f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6cf29c | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffff9f8, 4) (stack, 0xfffffffffffff9f8, 4), (const, 0x17f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6cf29c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x17f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6cf29c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x17f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6cf29c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x17f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6cf29c | 203 |
| expr_407 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x17f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6cf29c | 204 |
| expr_409 | ExprNode | (unique, 0x100004bb, 8) (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x6cf2a0 | 205 |
| expr_411 | ExprNode | None (ram, 0x6cf300, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x6cf2b0 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff70, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x6cf2b4 | 207 |
| expr_415 | ExprNode | None (ram, 0x6cf2c4, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6cf2b8 | 208 |
| expr_417 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x6cf2b8 | 209 |
| expr_419 | ExprNode | None (ram, 0x6cf2c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6cf2bc | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff70, 8), (unique, 0x10000493, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6cf2bc | 211 |
| expr_423 | ExprNode | (unique, 0x10000493, 8) (register, 0x4008, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x6cf2c0 | 212 |
| expr_425 | ExprNode | None (ram, 0x6cf2f4, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6cf2c8 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff78, 8), (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x6cf2cc | 214 |
| expr_429 | ExprNode | None (ram, 0x6cf2dc, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x6cf2d0 | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x6cf2d0 | 216 |
| expr_433 | ExprNode | None (ram, 0x6cf2dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6cf2d4 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff78, 8), (unique, 0x1000049b, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6cf2d4 | 218 |
| expr_437 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4008, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x6cf2d8 | 219 |
| expr_439 | ExprNode | None (ram, 0x6cf2f4, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x6cf2e0 | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff80, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x6cf2e4 | 221 |
| expr_443 | ExprNode | None (ram, 0x6cf25c, 1), (register, 0x108, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6cf2e8 | 222 |
| expr_445 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x6cf2e8 | 223 |
| expr_447 | ExprNode | None (ram, 0x6cf25c, 1), (unique, 0x31600, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6cf2ec | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff80, 8), (unique, 0x100004a3, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6cf2ec | 225 |
| expr_451 | ExprNode | (unique, 0x100004a3, 8) (register, 0x4008, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x6cf2f0 | 226 |
| expr_453 | ExprNode | None (ram, 0x6cf25c, 1), (register, 0x108, 1) | — | — |
| stmt_454 | StmtNode | call | 0x6cf2f8 | 227 |
| expr_455 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100004c3, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6cf2f8 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffff9f0, 4) (stack, 0xfffffffffffff9f0, 4), (const, 0x208, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6cf2f8 | 229 |
| expr_459 | ExprNode | (stack, 0xfffffffffffff9f4, 4) (stack, 0xfffffffffffff9f4, 4), (const, 0x208, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6cf2f8 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffff9f8, 4) (stack, 0xfffffffffffff9f8, 4), (const, 0x208, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6cf2f8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x208, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6cf2f8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x208, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6cf2f8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x208, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6cf2f8 | 234 |
| expr_469 | ExprNode | (ram, 0xc66718, 8) (ram, 0xc66718, 8), (const, 0x208, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6cf2f8 | 235 |
| expr_471 | ExprNode | (unique, 0x100004c3, 8) (register, 0x4000, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6cf2fc | 236 |
| expr_473 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | branch | 0x6cf2fc | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cf0d8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9f0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9f0, 8) | inferred |
| 1 | 0x6cf0d8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9f0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9f0, 8) | inferred |
| 2 | 0x6cf0f4 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x10000135, 8), (register, 0x4000, 8), (const, 0x40000000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x10000135, 8), (register, 0x4000, 8),... | inferred |
| 3 | 0x6cf0f4 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x2e, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x2e, 4) | inferred |
| 4 | 0x6cf0f4 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x2e, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x2e, 4) | inferred |
| 5 | 0x6cf0f4 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 6 | 0x6cf0f8 | if ((register, 0x4000, 1)) goto (ram, 0x6cf148, 1) |  | (ram, 0x6cf148, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x6cf100 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 8 | 0x6cf100 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x36, 4) | inferred |
| 9 | 0x6cf100 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x36, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x36, 4) | inferred |
| 10 | 0x6cf104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6cf104 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6cf104 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6cf104 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6cf104 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6cf104 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017d, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6cf108 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6cf108 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6cf108 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6cf108 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6cf108 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6cf10c | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6cf10c | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6cf10c | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6cf10c | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x4, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (const, 0x4, 8) | inferred |
| 25 | 0x6cf10c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003e3, 8) | exact |
| 26 | 0x6cf10c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100003f3, 8) | exact |
| 27 | 0x6cf110 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 28 | 0x6cf114 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6cf118 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6cf118 | (unique, 0x3b500, 8) = phi((unique, 0x1000042b, 8), (unique, 0x10000433, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000042b, 8), (unique, 0x10000433, 8) | inferred |
| 31 | 0x6cf118 | (unique, 0x1000042b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042b, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x6cf118 | (unique, 0x10000433, 8) = copy((unique, 0x1000043b, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000043b, 8) | inferred |
| 33 | 0x6cf118 | (unique, 0x1000043b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000043b, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x6cf11c | (unique, 0x100003fb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6cf11c | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6cf11c | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6cf11c | (unique, 0x10000413, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6cf11c | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6cf11c | (unique, 0x10000423, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x4, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6cf11c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000040b, 8) | exact |
| 41 | 0x6cf11c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000423, 8) | exact |
| 42 | 0x6cf120 | (register, 0x5000, 4) = float_sub((unique, 0x10000443, 4), (unique, 0x10000447, 4)) | (register, 0x5000, 4) | (unique, 0x10000443, 4), (unique, 0x10000447, 4) | inferred |
| 43 | 0x6cf120 | (register, 0x5004, 4) = float_sub((unique, 0x1000044b, 4), (unique, 0x1000044f, 4)) | (register, 0x5004, 4) | (unique, 0x1000044b, 4), (unique, 0x1000044f, 4) | inferred |
| 44 | 0x6cf120 | (unique, 0x10000443, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000443, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x6cf120 | (unique, 0x10000447, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000447, 4) | (register, 0x5020, 4) | inferred |
| 46 | 0x6cf120 | (unique, 0x1000044b, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000044b, 4) | (register, 0x5004, 4) | inferred |
| 47 | 0x6cf120 | (unique, 0x1000044f, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000044f, 4) | (register, 0x5024, 4) | inferred |
| 48 | 0x6cf124 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x6cf124 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 50 | 0x6cf128 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 51 | 0x6cf12c | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x6cf130 | (register, 0x5000, 4) = (ram, 0x6ccf84, 8)() | (register, 0x5000, 4) | (ram, 0x6ccf84, 8) | inferred |
| 53 | 0x6cf130 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x74, 4) | inferred |
| 54 | 0x6cf130 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x74, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x74, 4) | inferred |
| 55 | 0x6cf13c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x422a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x422a0000, 4) | inferred |
| 56 | 0x6cf140 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x6cf144 | if ((register, 0x100, 1)) goto (ram, 0x6cf2a4, 1) |  | (ram, 0x6cf2a4, 1), (register, 0x100, 1) | inferred |
| 58 | 0x6cf148 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 59 | 0x6cf148 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 60 | 0x6cf148 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 61 | 0x6cf148 | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 62 | 0x6cf148 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6cf148 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6cf148 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f5, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6cf148 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6cf14c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000039d, 8) | exact |
| 67 | 0x6cf14c | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6cf14c | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6cf154 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 70 | 0x6cf158 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 71 | 0x6cf160 | (ram, 0x31eda0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 72 | 0x6cf160 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xae, 4) | inferred |
| 73 | 0x6cf160 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0xae, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0xae, 4) | inferred |
| 74 | 0x6cf168 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffbc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x0, 1) | inferred |
| 75 | 0x6cf168 | if ((unique, 0x31500, 1)) goto (ram, 0x6cf2a4, 1) |  | (ram, 0x6cf2a4, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x6cf178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6cf178 | (unique, 0xc200, 8) = ptrsub((ram, 0xc66718, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (ram, 0xc66718, 8), (const, 0x40, 8) | inferred |
| 78 | 0x6cf17c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6cf17c | if ((unique, 0x31600, 1)) goto (ram, 0x6cf2a4, 1) |  | (ram, 0x6cf2a4, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x6cf180 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x6cf180 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6cf180 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023d, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6cf184 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100003a5, 8) | exact |
| 84 | 0x6cf184 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 85 | 0x6cf184 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6cf184 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6cf184 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000025d, 8), (const, 0x4, 8) | inferred |
| 88 | 0x6cf184 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6cf1a8 | (register, 0x4000, 8) = (ram, 0x6ceb40, 8)((const, 0x4, 4), (const, 0x7, 4), (unique, 0x10000453, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x6ceb40, 8), (const, 0x4, 4), (const, 0x7, 4), (unique, 0x10... | inferred |
| 90 | 0x6cf1a8 | (stack, 0xfffffffffffff9f0, 4) = indirect((unique, 0x47c00, 4), (const, 0xec, 4)) | (stack, 0xfffffffffffff9f0, 4) | (unique, 0x47c00, 4), (const, 0xec, 4) | inferred |
| 91 | 0x6cf1a8 | (stack, 0xfffffffffffff9f4, 4) = indirect((unique, 0x48000, 4), (const, 0xec, 4)) | (stack, 0xfffffffffffff9f4, 4) | (unique, 0x48000, 4), (const, 0xec, 4) | inferred |
| 92 | 0x6cf1a8 | (stack, 0xfffffffffffff9f8, 4) = indirect((register, 0x5020, 4), (const, 0xec, 4)) | (stack, 0xfffffffffffff9f8, 4) | (register, 0x5020, 4), (const, 0xec, 4) | inferred |
| 93 | 0x6cf1a8 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0xec, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0xec, 4) | inferred |
| 94 | 0x6cf1a8 | (unique, 0x10000453, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000453, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 95 | 0x6cf1b4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 96 | 0x6cf1b4 | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0xf2, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0xf2, 4) | inferred |
| 97 | 0x6cf1b4 | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0xf2, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0xf2, 4) | inferred |
| 98 | 0x6cf1b4 | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0xf2, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0xf2, 4) | inferred |
| 99 | 0x6cf1b4 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0xf2, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0xf2, 4) | inferred |
| 100 | 0x6cf1e0 | (ram, 0x31e260, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0xf, 4), (const, 0x40800000, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31e260, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 101 | 0x6cf1e0 | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x10f, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x10f, 4) | inferred |
| 102 | 0x6cf1e0 | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x10f, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x10f, 4) | inferred |
| 103 | 0x6cf1e0 | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x10f, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x10f, 4) | inferred |
| 104 | 0x6cf1e0 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x10f, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x10f, 4) | inferred |
| 105 | 0x6cf1e4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 106 | 0x6cf1f4 | (ram, 0x319b90, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x1000045b, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 107 | 0x6cf1f4 | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x116, 4) | inferred |
| 108 | 0x6cf1f4 | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x116, 4) | inferred |
| 109 | 0x6cf1f4 | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x116, 4) | inferred |
| 110 | 0x6cf1f4 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x116, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x116, 4) | inferred |
| 111 | 0x6cf1f4 | (unique, 0x1000045b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x6cf1f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x6cf1f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 114 | 0x6cf1fc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 115 | 0x6cf204 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 116 | 0x6cf208 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000463, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000463, 8), ... | inferred |
| 117 | 0x6cf208 | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x124, 4) | inferred |
| 118 | 0x6cf208 | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x124, 4) | inferred |
| 119 | 0x6cf208 | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x124, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x124, 4) | inferred |
| 120 | 0x6cf208 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x124, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x124, 4) | inferred |
| 121 | 0x6cf208 | (unique, 0x10000463, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000463, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 122 | 0x6cf20c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 123 | 0x6cf20c | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x128, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x128, 4) | inferred |
| 124 | 0x6cf20c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x932, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x932, 8) | inferred |
| 125 | 0x6cf210 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 126 | 0x6cf214 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000046b, 8) | exact |
| 127 | 0x6cf214 | (unique, 0x1000046b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000046b, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x6cf218 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x710, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x710, 8) | inferred |
| 129 | 0x6cf220 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x40000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x40000000000000, 8) | inferred |
| 130 | 0x6cf224 | *((unique, 0x10000473, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000473, 8), (register, 0x4048, 8) | exact |
| 131 | 0x6cf224 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x13c, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x13c, 4) | inferred |
| 132 | 0x6cf224 | (unique, 0x10000473, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000473, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x6cf228 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 134 | 0x6cf228 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x13e, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x13e, 4) | inferred |
| 135 | 0x6cf228 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x710, 8) | inferred |
| 136 | 0x6cf22c | (ram, 0x325aa0, 8)((unique, 0x1000047b, 8), (unique, 0x10000483, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000047b, 8), (unique, 0x10000483, 8) | inferred |
| 137 | 0x6cf22c | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x140, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x140, 4) | inferred |
| 138 | 0x6cf22c | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x140, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x140, 4) | inferred |
| 139 | 0x6cf22c | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x140, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x140, 4) | inferred |
| 140 | 0x6cf22c | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x140, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x140, 4) | inferred |
| 141 | 0x6cf22c | (unique, 0x1000047b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000047b, 8) | (register, 0x4008, 8) | inferred |
| 142 | 0x6cf22c | (unique, 0x10000483, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000483, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x6cf238 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 144 | 0x6cf24c | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 145 | 0x6cf24c | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 146 | 0x6cf250 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 147 | 0x6cf254 | (register, 0x4000, 1) = (ram, 0x330450, 8)((register, 0x4000, 8), (const, 0x40000000, 4), (const, 0x3, 4), (unique, 0x1000048b, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x330450, 8), (register, 0x4000, 8), (const, 0x40000000, 4), ... | inferred |
| 148 | 0x6cf254 | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x15b, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x15b, 4) | inferred |
| 149 | 0x6cf254 | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x15b, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x15b, 4) | inferred |
| 150 | 0x6cf254 | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x15b, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x15b, 4) | inferred |
| 151 | 0x6cf254 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x15b, 4) | inferred |
| 152 | 0x6cf254 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x15b, 4) | inferred |
| 153 | 0x6cf254 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x15b, 4) | inferred |
| 154 | 0x6cf254 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x15b, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x15b, 4) | inferred |
| 155 | 0x6cf254 | (unique, 0x1000048b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000048b, 8) | (register, 0x4010, 8) | inferred |
| 156 | 0x6cf258 | if ((register, 0x4000, 1)) goto (ram, 0x6cf2ac, 1) |  | (ram, 0x6cf2ac, 1), (register, 0x4000, 1) | inferred |
| 157 | 0x6cf25c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x6cf25c | (unique, 0x100002bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6cf25c | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6cf25c | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6cf25c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dd, 8), (const, 0x18, 8) | inferred |
| 162 | 0x6cf264 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100004ab, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100004ab, 8) | inferred |
| 163 | 0x6cf264 | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x165, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x165, 4) | inferred |
| 164 | 0x6cf264 | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x165, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x165, 4) | inferred |
| 165 | 0x6cf264 | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x165, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x165, 4) | inferred |
| 166 | 0x6cf264 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x165, 4) | inferred |
| 167 | 0x6cf264 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x165, 4) | inferred |
| 168 | 0x6cf264 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x165, 4) | inferred |
| 169 | 0x6cf264 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x165, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x165, 4) | inferred |
| 170 | 0x6cf264 | (unique, 0x100004ab, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004ab, 8) | (register, 0x4008, 8) | inferred |
| 171 | 0x6cf268 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 172 | 0x6cf268 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 173 | 0x6cf268 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6cf268 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6cf268 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000305, 8), (const, 0x32, 8) | inferred |
| 176 | 0x6cf26c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x6cf26c | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6cf26c | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6cf26c | (unique, 0x1000033d, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6cf26c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033d, 8), (const, 0x18, 8) | inferred |
| 181 | 0x6cf278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x6cf278 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 183 | 0x6cf278 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 184 | 0x6cf288 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x6cf288 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 186 | 0x6cf290 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (... | inferred |
| 187 | 0x6cf290 | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x17a, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x17a, 4) | inferred |
| 188 | 0x6cf290 | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x17a, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x17a, 4) | inferred |
| 189 | 0x6cf290 | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x17a, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x17a, 4) | inferred |
| 190 | 0x6cf290 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x17a, 4) | inferred |
| 191 | 0x6cf290 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x17a, 4) | inferred |
| 192 | 0x6cf290 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x17a, 4) | inferred |
| 193 | 0x6cf290 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x17a, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x17a, 4) | inferred |
| 194 | 0x6cf294 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x6cf294 | if ((unique, 0x31500, 1)) goto (ram, 0x6cf318, 1) |  | (ram, 0x6cf318, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x6cf29c | (ram, 0x32e6a0, 8)((unique, 0x100004bb, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100004bb, 8) | inferred |
| 197 | 0x6cf29c | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x17f, 4) | inferred |
| 198 | 0x6cf29c | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x17f, 4) | inferred |
| 199 | 0x6cf29c | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x17f, 4) | inferred |
| 200 | 0x6cf29c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x17f, 4) | inferred |
| 201 | 0x6cf29c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x17f, 4) | inferred |
| 202 | 0x6cf29c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x17f, 4) | inferred |
| 203 | 0x6cf29c | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x17f, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x17f, 4) | inferred |
| 204 | 0x6cf29c | (unique, 0x100004bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004bb, 8) | (register, 0x4000, 8) | inferred |
| 205 | 0x6cf2a0 | branch((ram, 0x6cf300, 1)) |  | (ram, 0x6cf300, 1) | inferred |
| 206 | 0x6cf2b0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff70, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff70, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x6cf2b4 | if ((register, 0x108, 1)) goto (ram, 0x6cf2c4, 1) |  | (ram, 0x6cf2c4, 1), (register, 0x108, 1) | inferred |
| 208 | 0x6cf2b8 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6cf2b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6cf2c4, 1) |  | (ram, 0x6cf2c4, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x6cf2bc | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff70, 8), (unique, 0x10000493, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff70, 8), (unique, 0x10000493, 8) | inferred |
| 211 | 0x6cf2bc | (unique, 0x10000493, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000493, 8) | (register, 0x4008, 8) | inferred |
| 212 | 0x6cf2c0 | if ((register, 0x108, 1)) goto (ram, 0x6cf2f4, 1) |  | (ram, 0x6cf2f4, 1), (register, 0x108, 1) | inferred |
| 213 | 0x6cf2c8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff78, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff78, 8), (register, 0x4000, 8) | inferred |
| 214 | 0x6cf2cc | if ((register, 0x108, 1)) goto (ram, 0x6cf2dc, 1) |  | (ram, 0x6cf2dc, 1), (register, 0x108, 1) | inferred |
| 215 | 0x6cf2d0 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6cf2d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6cf2dc, 1) |  | (ram, 0x6cf2dc, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x6cf2d4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff78, 8), (unique, 0x1000049b, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff78, 8), (unique, 0x1000049b, 8) | inferred |
| 218 | 0x6cf2d4 | (unique, 0x1000049b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000049b, 8) | (register, 0x4008, 8) | inferred |
| 219 | 0x6cf2d8 | if ((register, 0x108, 1)) goto (ram, 0x6cf2f4, 1) |  | (ram, 0x6cf2f4, 1), (register, 0x108, 1) | inferred |
| 220 | 0x6cf2e0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff80, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x6cf2e4 | if ((register, 0x108, 1)) goto (ram, 0x6cf25c, 1) |  | (ram, 0x6cf25c, 1), (register, 0x108, 1) | inferred |
| 222 | 0x6cf2e8 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6cf2e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6cf25c, 1) |  | (ram, 0x6cf25c, 1), (unique, 0x31600, 1) | inferred |
| 224 | 0x6cf2ec | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff80, 8), (unique, 0x100004a3, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff80, 8), (unique, 0x100004a3, 8) | inferred |
| 225 | 0x6cf2ec | (unique, 0x100004a3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004a3, 8) | (register, 0x4008, 8) | inferred |
| 226 | 0x6cf2f0 | if ((register, 0x108, 1)) goto (ram, 0x6cf25c, 1) |  | (ram, 0x6cf25c, 1), (register, 0x108, 1) | inferred |
| 227 | 0x6cf2f8 | (ram, 0x32e6a0, 8)((unique, 0x100004c3, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100004c3, 8) | inferred |
| 228 | 0x6cf2f8 | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x208, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x208, 4) | inferred |
| 229 | 0x6cf2f8 | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x208, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x208, 4) | inferred |
| 230 | 0x6cf2f8 | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x208, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x208, 4) | inferred |
| 231 | 0x6cf2f8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x208, 4) | inferred |
| 232 | 0x6cf2f8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x208, 4) | inferred |
| 233 | 0x6cf2f8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x208, 4) | inferred |
| 234 | 0x6cf2f8 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x208, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x208, 4) | inferred |
| 235 | 0x6cf2f8 | (unique, 0x100004c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8) | inferred |
| 236 | 0x6cf2fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6cf2fc | if ((unique, 0x31600, 1)) goto (ram, 0x6cf324, 1) |  | (ram, 0x6cf324, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x6cf300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003c5, 8) | exact |
| 239 | 0x6cf300 | (stack, 0xfffffffffffff9f0, 4) = phi((stack, 0xfffffffffffff9f0, 4), (stack, 0xfffffffffffff9f0, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (stack, 0xfffffffffffff9f0, 4) | inferred |
| 240 | 0x6cf300 | (stack, 0xfffffffffffff9f4, 4) = phi((stack, 0xfffffffffffff9f4, 4), (stack, 0xfffffffffffff9f4, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (stack, 0xfffffffffffff9f4, 4) | inferred |
| 241 | 0x6cf300 | (stack, 0xfffffffffffff9f8, 4) = phi((stack, 0xfffffffffffff9f8, 4), (stack, 0xfffffffffffff9f8, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (stack, 0xfffffffffffff9f8, 4) | inferred |
| 242 | 0x6cf300 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 243 | 0x6cf300 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 244 | 0x6cf300 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 245 | 0x6cf300 | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 246 | 0x6cf300 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6cf300 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6cf300 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6cf300 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6cf308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x6cf308 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 252 | 0x6cf30c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x6cf30c | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x188, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x188, 4) | inferred |
| 254 | 0x6cf30c | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x188, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x188, 4) | inferred |
| 255 | 0x6cf30c | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x188, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x188, 4) | inferred |
| 256 | 0x6cf30c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x188, 4) | inferred |
| 257 | 0x6cf30c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x188, 4) | inferred |
| 258 | 0x6cf30c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x188, 4) | inferred |
| 259 | 0x6cf30c | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x188, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x188, 4) | inferred |
| 260 | 0x6cf310 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 261 | 0x6cf314 | branch((ram, 0x6cf324, 1)) |  | (ram, 0x6cf324, 1) | inferred |
| 262 | 0x6cf318 | (unique, 0x100004b3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004b3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x6cf318 | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6cf318 | (unique, 0x10000375, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6cf318 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000375, 8), (const, 0x20, 8) | inferred |
| 266 | 0x6cf318 | (register, 0x4000, 8) = cast((unique, 0x100004b3, 8)) | (register, 0x4000, 8) | (unique, 0x100004b3, 8) | inferred |
| 267 | 0x6cf320 | (ram, 0x320650, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x320650, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 268 | 0x6cf320 | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x1bb, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x1bb, 4) | inferred |
| 269 | 0x6cf320 | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x1bb, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x1bb, 4) | inferred |
| 270 | 0x6cf320 | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x1bb, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x1bb, 4) | inferred |
| 271 | 0x6cf320 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1bb, 4) | inferred |
| 272 | 0x6cf320 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1bb, 4) | inferred |
| 273 | 0x6cf320 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1bb, 4) | inferred |
| 274 | 0x6cf320 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x1bb, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x1bb, 4) | inferred |
| 275 | 0x6cf324 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 276 | 0x6cf324 | (stack, 0xfffffffffffff9f0, 4) = phi((stack, 0xfffffffffffff9f0, 4), (stack, 0xfffffffffffff9f0, 4), (stack, 0xfffffffffffff9f0, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (stack, 0xfffffffffffff9f0, 4), (st... | inferred |
| 277 | 0x6cf324 | (stack, 0xfffffffffffff9f4, 4) = phi((stack, 0xfffffffffffff9f4, 4), (stack, 0xfffffffffffff9f4, 4), (stack, 0xfffffffffffff9f4, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (stack, 0xfffffffffffff9f4, 4), (st... | inferred |
| 278 | 0x6cf324 | (stack, 0xfffffffffffff9f8, 4) = phi((stack, 0xfffffffffffff9f8, 4), (stack, 0xfffffffffffff9f8, 4), (stack, 0xfffffffffffff9f8, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (stack, 0xfffffffffffff9f8, 4), (st... | inferred |
| 279 | 0x6cf324 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 280 | 0x6cf324 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 281 | 0x6cf324 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 282 | 0x6cf324 | (ram, 0xc66718, 8) = phi((ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (ram, 0xc66718, 8), (ram, 0xc66718, 8) | inferred |
| 283 | 0x6cf324 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 284 | 0x6cf328 | (ram, 0x32bae0, 8)((register, 0x4000, 8)) |  | (ram, 0x32bae0, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x6cf328 | (stack, 0xfffffffffffff9f0, 4) = indirect((stack, 0xfffffffffffff9f0, 4), (const, 0x18d, 4)) | (stack, 0xfffffffffffff9f0, 4) | (stack, 0xfffffffffffff9f0, 4), (const, 0x18d, 4) | inferred |
| 286 | 0x6cf328 | (stack, 0xfffffffffffff9f4, 4) = indirect((stack, 0xfffffffffffff9f4, 4), (const, 0x18d, 4)) | (stack, 0xfffffffffffff9f4, 4) | (stack, 0xfffffffffffff9f4, 4), (const, 0x18d, 4) | inferred |
| 287 | 0x6cf328 | (stack, 0xfffffffffffff9f8, 4) = indirect((stack, 0xfffffffffffff9f8, 4), (const, 0x18d, 4)) | (stack, 0xfffffffffffff9f8, 4) | (stack, 0xfffffffffffff9f8, 4), (const, 0x18d, 4) | inferred |
| 288 | 0x6cf328 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x18d, 4) | inferred |
| 289 | 0x6cf328 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18d, 4) | inferred |
| 290 | 0x6cf328 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18d, 4) | inferred |
| 291 | 0x6cf328 | (ram, 0xc66718, 8) = indirect((ram, 0xc66718, 8), (const, 0x18d, 4)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8), (const, 0x18d, 4) | inferred |
| 292 | 0x6cf32c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 293 | 0x6cf32c | (ram, 0xc66718, 8) = copy((ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8) | inferred |
| 294 | 0x6cf32c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 295 | 0x6cf32c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 296 | 0x6cf348 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x6cf348 | (ram, 0xc66718, 8) = copy((ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8) | inferred |
| 298 | 0x6cf348 | (ram, 0xc66718, 8) = copy((ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8) | inferred |
| 299 | 0x6cf348 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x6cf348 | (ram, 0xc66718, 8) = copy((ram, 0xc66718, 8)) | (ram, 0xc66718, 8) | (ram, 0xc66718, 8) | inferred |
| 301 | 0x6cf348 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1552 | local_610 | undefined4 | local | 0 | 0 | 0 |
| -1544 | local_608 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf0c0\n0x6cf0f8"]
    BB1["Block 1\n0x6cf0fc\n0x6cf118"]
    BB2["Block 2\n0x6cf118\n0x6cf118"]
    BB3["Block 3\n0x6cf118\n0x6cf144"]
    BB4["Block 4\n0x6cf2a4\n0x6cf348"]
    BB5["Block 5\n0x6cf148\n0x6cf168"]
    BB6["Block 6\n0x6cf16c\n0x6cf17c"]
    BB7["Block 7\n0x6cf2a4\n0x6cf348"]
    BB8["Block 8\n0x6cf180\n0x6cf258"]
    BB9["Block 9\n0x6cf2ac\n0x6cf2b4"]
    BB10["Block 10\n0x6cf2b8\n0x6cf2b8"]
    BB11["Block 11\n0x6cf2bc\n0x6cf2c0"]
    BB12["Block 12\n0x6cf2c4\n0x6cf2cc"]
    BB13["Block 13\n0x6cf2d0\n0x6cf2d0"]
    BB14["Block 14\n0x6cf2d4\n0x6cf2d8"]
    BB15["Block 15\n0x6cf2dc\n0x6cf2e4"]
    BB16["Block 16\n0x6cf2e8\n0x6cf2e8"]
    BB17["Block 17\n0x6cf2ec\n0x6cf2f0"]
    BB18["Block 18\n0x6cf25c\n0x6cf294"]
    BB19["Block 19\n0x6cf318\n0x6cf320"]
    BB20["Block 20\n0x6cf298\n0x6cf2a0"]
    BB21["Block 21\n0x6cf2f4\n0x6cf2fc"]
    BB22["Block 22\n0x6cf300\n0x6cf314"]
    BB23["Block 23\n0x6cf324\n0x6cf348"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cf0c0 | 0x6cf0f8 | 0 | 2 |
| 1 | 0x6cf0fc | 0x6cf118 | 1 | 2 |
| 2 | 0x6cf118 | 0x6cf118 | 1 | 1 |
| 3 | 0x6cf118 | 0x6cf144 | 2 | 2 |
| 4 | 0x6cf2a4 | 0x6cf348 | 1 | 0 |
| 5 | 0x6cf148 | 0x6cf168 | 2 | 2 |
| 6 | 0x6cf16c | 0x6cf17c | 1 | 2 |
| 7 | 0x6cf2a4 | 0x6cf348 | 2 | 0 |
| 8 | 0x6cf180 | 0x6cf258 | 1 | 2 |
| 9 | 0x6cf2ac | 0x6cf2b4 | 1 | 2 |
| 10 | 0x6cf2b8 | 0x6cf2b8 | 1 | 2 |
| 11 | 0x6cf2bc | 0x6cf2c0 | 1 | 2 |
| 12 | 0x6cf2c4 | 0x6cf2cc | 3 | 2 |
| 13 | 0x6cf2d0 | 0x6cf2d0 | 1 | 2 |
| 14 | 0x6cf2d4 | 0x6cf2d8 | 1 | 2 |
| 15 | 0x6cf2dc | 0x6cf2e4 | 3 | 2 |
| 16 | 0x6cf2e8 | 0x6cf2e8 | 1 | 2 |
| 17 | 0x6cf2ec | 0x6cf2f0 | 1 | 2 |
| 18 | 0x6cf25c | 0x6cf294 | 4 | 2 |
| 19 | 0x6cf318 | 0x6cf320 | 1 | 1 |
| 20 | 0x6cf298 | 0x6cf2a0 | 1 | 1 |
| 21 | 0x6cf2f4 | 0x6cf2fc | 3 | 2 |
| 22 | 0x6cf300 | 0x6cf314 | 2 | 1 |
| 23 | 0x6cf324 | 0x6cf348 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf0c0\n0x6cf0fb"]
    BB1["Block 1\n0x6cf0fc\n0x6cf147"]
    BB2["Block 2\n0x6cf148\n0x6cf16b"]
    BB3["Block 3\n0x6cf16c\n0x6cf17f"]
    BB4["Block 4\n0x6cf180\n0x6cf25b"]
    BB5["Block 5\n0x6cf25c\n0x6cf297"]
    BB6["Block 6\n0x6cf298\n0x6cf2a3"]
    BB7["Block 7\n0x6cf2a4\n0x6cf2ab"]
    BB8["Block 8\n0x6cf2ac\n0x6cf2b7"]
    BB9["Block 9\n0x6cf2b8\n0x6cf2bb"]
    BB10["Block 10\n0x6cf2bc\n0x6cf2c3"]
    BB11["Block 11\n0x6cf2c4\n0x6cf2cf"]
    BB12["Block 12\n0x6cf2d0\n0x6cf2d3"]
    BB13["Block 13\n0x6cf2d4\n0x6cf2db"]
    BB14["Block 14\n0x6cf2dc\n0x6cf2e7"]
    BB15["Block 15\n0x6cf2e8\n0x6cf2eb"]
    BB16["Block 16\n0x6cf2ec\n0x6cf2f3"]
    BB17["Block 17\n0x6cf2f4\n0x6cf2ff"]
    BB18["Block 18\n0x6cf300\n0x6cf317"]
    BB19["Block 19\n0x6cf318\n0x6cf323"]
    BB20["Block 20\n0x6cf324\n0x6cf32b"]
    BB21["Block 21\n0x6cf32c\n0x6cf34b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB18
    BB7 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cf0c0 | 0x6cf0fb | 15 |
| 1 | 0x6cf0fc | 0x6cf147 | 19 |
| 2 | 0x6cf148 | 0x6cf16b | 9 |
| 3 | 0x6cf16c | 0x6cf17f | 5 |
| 4 | 0x6cf180 | 0x6cf25b | 55 |
| 5 | 0x6cf25c | 0x6cf297 | 15 |
| 6 | 0x6cf298 | 0x6cf2a3 | 3 |
| 7 | 0x6cf2a4 | 0x6cf2ab | 2 |
| 8 | 0x6cf2ac | 0x6cf2b7 | 3 |
| 9 | 0x6cf2b8 | 0x6cf2bb | 1 |
| 10 | 0x6cf2bc | 0x6cf2c3 | 2 |
| 11 | 0x6cf2c4 | 0x6cf2cf | 3 |
| 12 | 0x6cf2d0 | 0x6cf2d3 | 1 |
| 13 | 0x6cf2d4 | 0x6cf2db | 2 |
| 14 | 0x6cf2dc | 0x6cf2e7 | 3 |
| 15 | 0x6cf2e8 | 0x6cf2eb | 1 |
| 16 | 0x6cf2ec | 0x6cf2f3 | 2 |
| 17 | 0x6cf2f4 | 0x6cf2ff | 3 |
| 18 | 0x6cf300 | 0x6cf317 | 6 |
| 19 | 0x6cf318 | 0x6cf323 | 3 |
| 20 | 0x6cf324 | 0x6cf32b | 2 |
| 21 | 0x6cf32c | 0x6cf34b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 8 | 18 |
| 18 | 19 |
| 18 | 20 |
| 9 | 21 |
| 8 | 22 |
| 8 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | vPedPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x6ccf84, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x6ceb40, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e260, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000473, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x330450, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320650, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddDeadPedInFrontOfCar["AddDeadPedInFrontOfCar"]
    IsSphereVisible_callee["IsSphereVisible"]
    AddDeadPedInFrontOfCar -->|"call"| IsSphereVisible_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddDeadPedInFrontOfCar -->|"call"| FindPlayerPed_callee
    PedCreationDistMultiplier_callee["PedCreationDistMultiplier"]
    AddDeadPedInFrontOfCar -->|"call"| PedCreationDistMultiplier_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    AddDeadPedInFrontOfCar -->|"call"| FindGroundZFor3DCoord_callee
    AddPed_callee["AddPed"]
    AddDeadPedInFrontOfCar -->|"call"| AddPed_callee
    operator_new_callee["operator_new"]
    AddDeadPedInFrontOfCar -->|"call"| operator_new_callee
    CTaskComplexDie_callee["CTaskComplexDie"]
    AddDeadPedInFrontOfCar -->|"call"| CTaskComplexDie_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    AddDeadPedInFrontOfCar -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    AddDeadPedInFrontOfCar -->|"call"| Add_callee
    RegisterReference_callee["RegisterReference"]
    AddDeadPedInFrontOfCar -->|"call"| RegisterReference_callee
    IsPositionClearForPed_callee["IsPositionClearForPed"]
    AddDeadPedInFrontOfCar -->|"call"| IsPositionClearForPed_callee
    GetColModel_callee["GetColModel"]
    AddDeadPedInFrontOfCar -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    AddDeadPedInFrontOfCar -->|"call"| ProcessColModels_callee
    Remove_callee["Remove"]
    AddDeadPedInFrontOfCar -->|"call"| Remove_callee
    Remove_callee["Remove"]
    AddDeadPedInFrontOfCar -->|"call"| Remove_callee
    None_callee[""]
    AddDeadPedInFrontOfCar --->|"indirect"| None_callee
    SetClumpAlpha_callee["SetClumpAlpha"]
    AddDeadPedInFrontOfCar -->|"call"| SetClumpAlpha_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    AddDeadPedInFrontOfCar -->|"call"| _CEventScriptCommand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x6cf0f4` | No | Yes | IsSphereVisible |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6cf100` | No | Yes | FindPlayerPed |
| `PedCreationDistMultiplier` | `CPopulation` | `0x6ccf84` | `0x6cf130` | No | No |  |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x6cf160` | No | Yes | FindGroundZFor3DCoord |
| `AddPed` | `CPopulation` | `0x6ceb40` | `0x6cf1a8` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6cf1b4` | No | Yes | operator_new |
| `CTaskComplexDie` | `CTaskComplexDie` | `0x31e260` | `0x6cf1e0` | No | Yes | CTaskComplexDie |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x6cf1f4` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6cf208` | No | Yes | Add |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6cf22c` | No | Yes | RegisterReference |
| `IsPositionClearForPed` | `CPedPlacement` | `0x330450` | `0x6cf254` | No | Yes | IsPositionClearForPed |
| `GetColModel` | `CEntity` | `0x324040` | `0x6cf264` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x6cf290` | No | Yes | ProcessColModels |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6cf29c` | No | Yes | Remove |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6cf2f8` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6cf30c` | Yes | No |  |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x320650` | `0x6cf320` | No | Yes | SetClumpAlpha |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x6cf328` | No | Yes | ~CEventScriptCommand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e458` | — | — | INDIRECTION | No | Yes |
| `0x8e89b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPopulation::AddDeadPedInFrontOfCar | CPopulation | WRITE | Yes | Yes |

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

