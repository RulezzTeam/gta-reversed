# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexDestroyCarMelee::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea460` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexDestroyCarMelee * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCarMelee` |
| **Class** | `CTaskComplexDestroyCarMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x6ea460` .. `0x6ea5c3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9097
DWARF DIE: eb734c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDestroyCarMelee * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ea460
 * Qualified namespace: CTaskComplexDestroyCarMelee
 * Class / struct (namespace): CTaskComplexDestroyCarMelee
 * Signature: CTask * CreateFirstSubTask(CTaskComplexDestroyCarMelee * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: CreateSubTask @ 0x6ea664 | CTaskComplexDestroyCarMelee
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTask * | CTask
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexDestroyCarMelee * | CTaskComplexDestroyCarMelee
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9097
   DWARF DIE: eb734c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDestroyCarMelee * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexDestroyCarMelee::CreateFirstSubTask(CTaskComplexDestroyCarMelee *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  RwReal RVar4;
  CTask *pCVar5;
  int iSubTaskType;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  CVehicle *pCVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 fY2;
  undefined4 uVar13;
  float fVar14;
  float fX1;
  float fVar15;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
  this->m_bNewTarget = false;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  CWeaponInfo::GetWeaponInfo(pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
                    /* Begin: inline void
                       CalculateSearchPositionAndRanges(CTaskComplexDestroyCarMelee * this, CPed *
                       pPed)
                       Unresolved local var: CVector vecToTarget@[???] */
  pCVar8 = this->m_pTargetVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  (this->m_vecTargetPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  RVar4 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  (this->m_vecTargetPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  (this->m_vecTargetPos).super_RwV3d.y = RVar4;
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fX1 = (this->m_vecTargetPos).super_RwV3d.x;
  fVar14 = (this->m_vecTargetPos).super_RwV3d.y;
  pCVar1 = pCVar3;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  fVar9 = (pCVar1->m_translate).super_RwV3d.x;
  fVar12 = (pCVar1->m_translate).super_RwV3d.y;
  fVar15 = (CModelInfo::ms_modelInfoPtrs[(pCVar8->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius + 0.35;
  this->m_fAttackRange = fVar15;
  this->m_fArriveRange = fVar15;
  fVar9 = atan2f(fVar9 - fX1,-(fVar12 - fVar14));
  this->m_fAttackAngle = fVar9;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar7->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar10 = (pCVar2->m_translate).super_RwV3d.y;
  uVar11 = (pCVar2->m_translate).super_RwV3d.z;
  fY2 = (pCVar3->m_translate).super_RwV3d.y;
  uVar13 = (pCVar3->m_translate).super_RwV3d.z;
  fVar12 = (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar9 = (pCVar2->m_translate).super_RwV3d.x - fVar12;
  if (((float)uVar10 - (float)fY2) * ((float)uVar10 - (float)fY2) + fVar9 * fVar9 +
      ((float)uVar11 - (float)uVar13) * ((float)uVar11 - (float)uVar13) <= fVar15 * fVar15) {
    fVar14 = CGeneral::GetRadianAngleBetweenPoints(fX1,fVar14,fVar12,(float)fY2);
    iSubTaskType = 0x3fb;
    pPed->m_fDesiredHeading = fVar14;
  }
  else {
    iSubTaskType = 0x38b;
    if (((pPed->m_nPedFlags).field_0x2 & 0x20) != 0) {
      iSubTaskType = 0xca;
    }
  }
  pCVar5 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ea484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x6ea484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ea488` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6ea488` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6ea488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ea494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000323, 8)` | Load value from memory address |
| 6 | `0x6ea494` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ea494` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6ea494` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ea498` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 10 | `0x6ea49c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6ea49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ea4a8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ea4a8` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ea4a8` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ea4a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ea4ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6ea4ac` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ea4ac` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ea4ac` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ea4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ea4b0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ea4b0` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ea4b0` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ea4b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000034b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ea4b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ea4b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6ea4bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6ea4bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000051b, 8), (unique, 0x10000523, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6ea4bc` | **COPY** | `(unique, 0x1000051b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x6ea4bc` | **COPY** | `(unique, 0x10000523, 8)` | `(unique, 0x1000052b, 8)` | Direct copy/assignment of a value |
| 31 | `0x6ea4bc` | **CAST** | `(unique, 0x1000052b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x6ea4c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6ea4c0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ea4c0` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ea4c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ea4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x6ea4c4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ea4c4` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ea4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ea4c8` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ea4c8` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ea4c8` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ea4c8` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ea4c8` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ea4c8` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ea4c8` | **LOAD** | `(unique, 0x10000453, 4)` | `(const, 0x1b1, 4), (unique, 0x10000433, 8)` | Load value from memory address |
| 47 | `0x6ea4c8` | **LOAD** | `(unique, 0x10000457, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8)` | Load value from memory address |
| 48 | `0x6ea4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x10000453, 4)` | Store value to memory address |
| 49 | `0x6ea4d4` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ea4d4` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ea4d4` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ea4d4` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ea4d4` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6ea4d4` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ea4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000483, 8), (unique, 0x10000457, 4)` | Store value to memory address |
| 56 | `0x6ea4d8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x6ea4d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x6ea4d8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ea4d8` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ea4d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000263, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ea4dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6ea4dc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ea4dc` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ea4dc` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ea4dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000373, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ea4e0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000283, 8)` | Load value from memory address |
| 67 | `0x6ea4e0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x6ea4e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ea4e0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ea4e0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ea4e0` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ea4e0` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6ea4e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ea4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 75 | `0x6ea4e4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ea4e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6ea4e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6ea4ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ea4f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6ea4f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000050b, 8), (unique, 0x10000513, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6ea4f0` | **COPY** | `(unique, 0x1000050b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x6ea4f0` | **COPY** | `(unique, 0x10000513, 8)` | `(unique, 0x10000533, 8)` | Direct copy/assignment of a value |
| 83 | `0x6ea4f0` | **CAST** | `(unique, 0x10000533, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x6ea4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x6ea4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6ea4f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8)` | Load value from memory address |
| 87 | `0x6ea4f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x6ea4f8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6ea4f8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6ea4f8` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ea4f8` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6ea4f8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ea4f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6ea4fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x6ea4fc` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6ea4fc` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x100002bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6ea4fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ea500` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 99 | `0x6ea504` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 100 | `0x6ea508` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 101 | `0x6ea50c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 102 | `0x6ea510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 103 | `0x6ea510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6ea514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 105 | `0x6ea514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ea518` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 107 | `0x6ea51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 108 | `0x6ea51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6ea520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x6ea520` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ea520` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6ea520` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ea520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ea524` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6ea524` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6ea524` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ea524` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6ea524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6ea528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x6ea52c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6ea530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6ea530` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004fb, 8), (unique, 0x10000503, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6ea530` | **COPY** | `(unique, 0x100004fb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 124 | `0x6ea530` | **COPY** | `(unique, 0x10000503, 8)` | `(unique, 0x1000053b, 8)` | Direct copy/assignment of a value |
| 125 | `0x6ea530` | **CAST** | `(unique, 0x1000053b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 126 | `0x6ea534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6ea538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x6ea53c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6ea53c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004eb, 8), (unique, 0x100004f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6ea53c` | **COPY** | `(unique, 0x100004eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 131 | `0x6ea53c` | **COPY** | `(unique, 0x100004f3, 8)` | `(unique, 0x10000543, 8)` | Direct copy/assignment of a value |
| 132 | `0x6ea53c` | **CAST** | `(unique, 0x10000543, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 133 | `0x6ea540` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6ea540` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6ea540` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6ea540` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6ea540` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6ea540` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ea540` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8)` | Load value from memory address |
| 140 | `0x6ea540` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 141 | `0x6ea544` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ea544` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ea544` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6ea544` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6ea544` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6ea544` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6ea544` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8)` | Load value from memory address |
| 148 | `0x6ea544` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8)` | Load value from memory address |
| 149 | `0x6ea548` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 150 | `0x6ea548` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6ea548` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6ea548` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6ea54c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8)` | Load value from memory address |
| 154 | `0x6ea54c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6ea54c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6ea54c` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6ea550` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000054b, 4), (unique, 0x1000054f, 4)` | Floating-point subtraction |
| 158 | `0x6ea550` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000553, 4), (unique, 0x10000557, 4)` | Floating-point subtraction |
| 159 | `0x6ea550` | **CAST** | `(unique, 0x1000054b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 160 | `0x6ea550` | **CAST** | `(unique, 0x1000054f, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 161 | `0x6ea550` | **CAST** | `(unique, 0x10000553, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 162 | `0x6ea550` | **CAST** | `(unique, 0x10000557, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 163 | `0x6ea554` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 164 | `0x6ea554` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 165 | `0x6ea558` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 166 | `0x6ea55c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 167 | `0x6ea55c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 168 | `0x6ea564` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 169 | `0x6ea568` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 170 | `0x6ea570` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 171 | `0x6ea570` | **CBRANCH** | `` | `(ram, 0x6ea58c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6ea574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x6ea574` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6ea574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001eb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6ea57c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000052, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x6ea57c` | **INT_AND** | `(unique, 0x10000052, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise AND |
| 177 | `0x6ea584` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6ea584` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 179 | `0x6ea584` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 180 | `0x6ea594` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5120, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 181 | `0x6ea594` | **CAST** | `(unique, 0x1000055b, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 182 | `0x6ea598` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3fb, 4)` | Direct copy/assignment of a value |
| 183 | `0x6ea59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 184 | `0x6ea59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6ea5a0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6ea5c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ea664, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 187 | `0x6ea5c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar4 | (unique, 0x10000457, 4) | ? | — | 964 | 971 | 7 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 375 | 376 | 1 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 952 | 996 | 44 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 405 | 975 | 570 |
| pCVar2 | (unique, 0x100004fb, 8) | ? | — | 405 | 992 | 587 |
| pCVar2 | (unique, 0x10000503, 8) | ? | — | 405 | 993 | 588 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 950 | 994 | 44 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 404 | 984 | 580 |
| pCVar3 | (unique, 0x100004eb, 8) | ? | — | 404 | 990 | 586 |
| pCVar3 | (unique, 0x100004f3, 8) | ? | — | 404 | 991 | 587 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 407 | 960 | 553 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 406 | 869 | 463 |
| pCVar1 | (unique, 0x1000050b, 8) | ? | — | 406 | 994 | 588 |
| pCVar1 | (unique, 0x10000513, 8) | ? | — | 406 | 995 | 589 |
| pCVar1 | (unique, 0x1000051b, 8) | ? | — | 407 | 996 | 589 |
| pCVar1 | (unique, 0x10000523, 8) | ? | — | 407 | 997 | 590 |
| pPed | (register, 0x4008, 8) | ? | — | 375 | 888 | 513 |
| this | (register, 0x4000, 8) | ? | — | 375 | 968 | 593 |
| fVar15 | (register, 0x5140, 4) | ? | — | 187 | 300 | 113 |
| fVar14 | (register, 0x5000, 4) | ? | — | 384 | 387 | 3 |
| fVar14 | (register, 0x5100, 4) | ? | — | 126 | 384 | 258 |
| fX1 | (register, 0x5120, 4) | ? | — | 120 | 384 | 264 |
| fY2 | (register, 0x5060, 4) | ? | — | 988 | 1006 | 18 |
| uVar13 | (register, 0x5064, 4) | ? | — | 989 | 1005 | 16 |
| uVar11 | (register, 0x5024, 4) | ? | — | 980 | 1004 | 24 |
| fVar12 | (register, 0x5040, 4) | ? | — | 166 | 177 | 11 |
| fVar12 | (register, 0x5040, 4) | ? | — | 268 | 384 | 116 |
| fVar9 | (register, 0x5000, 4) | ? | — | 160 | 182 | 22 |
| fVar9 | (register, 0x5000, 4) | ? | — | 202 | 204 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 283 | 288 | 5 |
| uVar10 | (register, 0x5020, 4) | ? | — | 979 | 1002 | 23 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 208 | 879 | 671 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 57 | 874 | 817 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 375 | 774 | 399 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 774 | 775 | 1 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 472 | 774 | 302 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 479 | 774 | 295 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 73 | 850 | 777 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 206 | 878 | 672 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 118 | 867 | 749 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexDestroyCarMelee * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexDestroyCarMelee * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6ea530 | PTRSUB@0x6ea540, PTRSUB@0x6ea540, PTRSUB@0x6ea548 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6ea53c | PTRSUB@0x6ea544, PTRSUB@0x6ea544, PTRSUB@0x6ea54c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ea4bc | PTRSUB@0x6ea4c0, PTRSUB@0x6ea4c8, PTRSUB@0x6ea4c8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ea4f0 | PTRSUB@0x6ea4f8, PTRSUB@0x6ea4f8 |
| iSubTaskType | (register, 0x4008, 4) | 0x6ea5a0 | CALL@0x6ea5c0 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 119

## Decompiler AST

Nodes: 390 | Edges: 389

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ea460 | — |
| block_1 | BlockNode | B1 | 0x6ea4bc | — |
| block_2 | BlockNode | B2 | 0x6ea4bc | — |
| block_3 | BlockNode | B3 | 0x6ea4f0 | — |
| block_4 | BlockNode | B4 | 0x6ea4f0 | — |
| block_5 | BlockNode | B5 | 0x6ea530 | — |
| block_6 | BlockNode | B6 | 0x6ea530 | — |
| block_7 | BlockNode | B7 | 0x6ea53c | — |
| block_8 | BlockNode | B8 | 0x6ea53c | — |
| block_9 | BlockNode | B9 | 0x6ea58c | — |
| block_10 | BlockNode | B10 | 0x6ea574 | — |
| block_11 | BlockNode | B11 | 0x6ea584 | — |
| block_12 | BlockNode | B12 | 0x6ea5a0 | — |
| stmt_0 | StmtNode | store | 0x6ea484 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ea484 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6ea488 | 2 |
| expr_5 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ea488 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ea488 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6ea494 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000323, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ea494 | 6 |
| expr_13 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ea494 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6ea494 | 8 |
| expr_17 | ExprNode | (unique, 0x10000323, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6ea498 | 9 |
| expr_19 | ExprNode | None (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6ea49c | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ea49c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ea4a8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ea4a8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ea4a8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ea4a8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032b, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6ea4ac | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ea4ac | 17 |
| expr_35 | ExprNode | (unique, 0x100000ab, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ea4ac | 18 |
| expr_37 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ea4ac | 19 |
| expr_39 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ea4ac | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033b, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ea4b0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000bb, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ea4b0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ea4b0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ea4b0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000034b, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ea4b4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ea4b8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6ea4bc | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ea4bc | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000051b, 8), (unique, 0x10000523, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ea4bc | 29 |
| expr_59 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ea4bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000052b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ea4bc | 31 |
| expr_63 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6ea4c0 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ea4c0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ea4c0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ea4c0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023b, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6ea4c4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ea4c4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ea4c4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ea4c4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024b, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ea4c8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000423, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ea4c8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ea4c8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ea4c8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ea4c8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ea4c8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6ea4c8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000453, 4) (const, 0x1b1, 4), (unique, 0x10000433, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6ea4c8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000457, 4) (const, 0x1b1, 4), (unique, 0x1000044b, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6ea4d4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x10000453, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ea4d4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ea4d4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ea4d4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ea4d4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000473, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ea4d4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ea4d4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000047b, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6ea4d4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000483, 8), (unique, 0x10000457, 4) | — | — |
| stmt_112 | StmtNode | load | 0x6ea4d8 | 56 |
| expr_113 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ea4d8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ea4d8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000010b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ea4d8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ea4d8 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000263, 8), (const, 0x32, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6ea4dc | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ea4dc | 62 |
| expr_125 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ea4dc | 63 |
| expr_127 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ea4dc | 64 |
| expr_129 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ea4dc | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000373, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6ea4e0 | 66 |
| expr_133 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000283, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6ea4e0 | 67 |
| expr_135 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ea4e0 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ea4e0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000133, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ea4e0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ea4e0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ea4e0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ea4e0 | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028b, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6ea4e4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ea4e4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ea4e4 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x6ea4e8 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ea4ec | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6ea4f0 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ea4f0 | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000050b, 8), (unique, 0x10000513, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ea4f0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ea4f0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000513, 8) (unique, 0x10000533, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ea4f0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000533, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6ea4f4 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ea4f4 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6ea4f8 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000038b, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6ea4f8 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ea4f8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ea4f8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000163, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ea4f8 | 90 |
| expr_181 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ea4f8 | 91 |
| expr_183 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ea4f8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ea4f8 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ab, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6ea4fc | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ea4fc | 95 |
| expr_191 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ea4fc | 96 |
| expr_193 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100002bb, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ea4fc | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039b, 8), (const, 0xc, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ea500 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ea504 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ea508 | 100 |
| expr_201 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ea50c | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | store | 0x6ea510 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ea510 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6ea514 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ea514 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6ea518 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_214 | StmtNode | store | 0x6ea51c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ea51c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6ea520 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ea520 | 110 |
| expr_221 | ExprNode | (unique, 0x1000018b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ea520 | 111 |
| expr_223 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ea520 | 112 |
| expr_225 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ea520 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ab, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6ea524 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ea524 | 115 |
| expr_231 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ea524 | 116 |
| expr_233 | ExprNode | (unique, 0x100002db, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ea524 | 117 |
| expr_235 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ea524 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bb, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ea528 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ea52c | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6ea530 | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ea530 | 122 |
| expr_245 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004fb, 8), (unique, 0x10000503, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ea530 | 123 |
| expr_247 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ea530 | 124 |
| expr_249 | ExprNode | (unique, 0x10000503, 8) (unique, 0x1000053b, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ea530 | 125 |
| expr_251 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ea534 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ea538 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x6ea53c | 128 |
| expr_257 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ea53c | 129 |
| expr_259 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004eb, 8), (unique, 0x100004f3, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ea53c | 130 |
| expr_261 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ea53c | 131 |
| expr_263 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x10000543, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ea53c | 132 |
| expr_265 | ExprNode | (unique, 0x10000543, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ea540 | 133 |
| expr_267 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ea540 | 134 |
| expr_269 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000048b, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ea540 | 135 |
| expr_271 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000493, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ea540 | 136 |
| expr_273 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ea540 | 137 |
| expr_275 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100004a3, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ea540 | 138 |
| expr_277 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x100004ab, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6ea540 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000049b, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6ea540 | 140 |
| expr_281 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100004b3, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ea544 | 141 |
| expr_283 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ea544 | 142 |
| expr_285 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004bb, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ea544 | 143 |
| expr_287 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x100004c3, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ea544 | 144 |
| expr_289 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ea544 | 145 |
| expr_291 | ExprNode | (unique, 0x100004db, 8) (unique, 0x100004d3, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ea544 | 146 |
| expr_293 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6ea544 | 147 |
| expr_295 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004cb, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6ea544 | 148 |
| expr_297 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100004e3, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6ea548 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003db, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ea548 | 150 |
| expr_301 | ExprNode | (unique, 0x100001db, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ea548 | 151 |
| expr_303 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ea548 | 152 |
| expr_305 | ExprNode | (unique, 0x100003db, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6ea54c | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003e3, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ea54c | 154 |
| expr_309 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ea54c | 155 |
| expr_311 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ea54c | 156 |
| expr_313 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ea550 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (unique, 0x1000054b, 4), (unique, 0x1000054f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ea550 | 158 |
| expr_317 | ExprNode | (register, 0x5024, 4) (unique, 0x10000553, 4), (unique, 0x10000557, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ea550 | 159 |
| expr_319 | ExprNode | (unique, 0x1000054b, 4) (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ea550 | 160 |
| expr_321 | ExprNode | (unique, 0x1000054f, 4) (register, 0x5060, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ea550 | 161 |
| expr_323 | ExprNode | (unique, 0x10000553, 4) (register, 0x5024, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ea550 | 162 |
| expr_325 | ExprNode | (unique, 0x10000557, 4) (register, 0x5064, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ea554 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ea554 | 164 |
| expr_329 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ea558 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ea55c | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ea55c | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ea564 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ea568 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ea570 | 170 |
| expr_341 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x6ea570 | 171 |
| expr_343 | ExprNode | None (ram, 0x6ea58c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_344 | StmtNode | load | 0x6ea574 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ea574 | 173 |
| expr_347 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ea574 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001eb, 8), (const, 0x2, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ea57c | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x10000052, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ea57c | 176 |
| expr_353 | ExprNode | (unique, 0x10000052, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x6ea584 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ea584 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (const, 0x38b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ea584 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 4) (const, 0xca, 4) | — | — |
| stmt_360 | StmtNode | call | 0x6ea594 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_362 | StmtNode | assignment | 0x6ea594 | 181 |
| expr_363 | ExprNode | (unique, 0x1000055b, 4) (register, 0x5060, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ea598 | 182 |
| expr_365 | ExprNode | (register, 0x4008, 4) (const, 0x3fb, 4) | — | — |
| stmt_366 | StmtNode | store | 0x6ea59c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ea59c | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ea5a0 | 185 |
| expr_371 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_372 | StmtNode | call | 0x6ea5c0 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (ram, 0x6ea664, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_374 | StmtNode | return | 0x6ea5c0 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ea484 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x6ea484 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 2 | 0x6ea488 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6ea488 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 4 | 0x6ea488 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 5 | 0x6ea494 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000323, 8) | exact |
| 6 | 0x6ea494 | (unique, 0x10000083, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 7 | 0x6ea494 | (unique, 0xc000, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6ea494 | (unique, 0x10000323, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ea498 | (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 10 | 0x6ea49c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6ea49c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6ea4a8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ea4a8 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ea4a8 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ea4a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032b, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6ea4ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6ea4ac | (unique, 0x100000ab, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6ea4ac | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6ea4ac | (unique, 0x1000033b, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ea4ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033b, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6ea4b0 | (unique, 0x100000bb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ea4b0 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ea4b0 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ea4b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000034b, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6ea4b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 26 | 0x6ea4b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ea4bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6ea4bc | (unique, 0x3b500, 8) = phi((unique, 0x1000051b, 8), (unique, 0x10000523, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000051b, 8), (unique, 0x10000523, 8) | inferred |
| 29 | 0x6ea4bc | (unique, 0x1000051b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000051b, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x6ea4bc | (unique, 0x10000523, 8) = copy((unique, 0x1000052b, 8)) | (unique, 0x10000523, 8) | (unique, 0x1000052b, 8) | inferred |
| 31 | 0x6ea4bc | (unique, 0x1000052b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000052b, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x6ea4c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6ea4c0 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ea4c0 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ea4c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023b, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6ea4c4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x6ea4c4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 38 | 0x6ea4c4 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6ea4c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6ea4c8 | (unique, 0x10000423, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6ea4c8 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ea4c8 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6ea4c8 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6ea4c8 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6ea4c8 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x4, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x4, 8) | inferred |
| 46 | 0x6ea4c8 | (unique, 0x10000453, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000453, 4) | (const, 0x1b1, 4), (unique, 0x10000433, 8) | exact |
| 47 | 0x6ea4c8 | (unique, 0x10000457, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000457, 4) | (const, 0x1b1, 4), (unique, 0x1000044b, 8) | exact |
| 48 | 0x6ea4d4 | *((unique, 0x1000046b, 8)) = (unique, 0x10000453, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x10000453, 4) | exact |
| 49 | 0x6ea4d4 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x6ea4d4 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6ea4d4 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6ea4d4 | (unique, 0x10000473, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000473, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x6ea4d4 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6ea4d4 | (unique, 0x10000483, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x4, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000047b, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6ea4d4 | *((unique, 0x10000483, 8)) = (unique, 0x10000457, 4) |  | (const, 0x1b1, 4), (unique, 0x10000483, 8), (unique, 0x10000457, 4) | exact |
| 56 | 0x6ea4d8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x6ea4d8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 58 | 0x6ea4d8 | (unique, 0x1000010b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6ea4d8 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6ea4d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000263, 8), (const, 0x32, 8) | inferred |
| 61 | 0x6ea4dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6ea4dc | (unique, 0x1000011b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6ea4dc | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6ea4dc | (unique, 0x10000373, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ea4dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000373, 8), (const, 0x18, 8) | inferred |
| 66 | 0x6ea4e0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000283, 8) | exact |
| 67 | 0x6ea4e0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x6ea4e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 69 | 0x6ea4e0 | (unique, 0x10000133, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ea4e0 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 71 | 0x6ea4e0 | (unique, 0x10000283, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6ea4e0 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6ea4e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028b, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6ea4e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 75 | 0x6ea4e4 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 76 | 0x6ea4e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6ea4e8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6ea4ec | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 79 | 0x6ea4f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6ea4f0 | (unique, 0x3b500, 8) = phi((unique, 0x1000050b, 8), (unique, 0x10000513, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000050b, 8), (unique, 0x10000513, 8) | inferred |
| 81 | 0x6ea4f0 | (unique, 0x1000050b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000050b, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x6ea4f0 | (unique, 0x10000513, 8) = copy((unique, 0x10000533, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000533, 8) | inferred |
| 83 | 0x6ea4f0 | (unique, 0x10000533, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000533, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x6ea4f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x6ea4f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 86 | 0x6ea4f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000038b, 8) | exact |
| 87 | 0x6ea4f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x6ea4f8 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6ea4f8 | (unique, 0x10000163, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6ea4f8 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6ea4f8 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6ea4f8 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6ea4f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ab, 8), (const, 0x4, 8) | inferred |
| 94 | 0x6ea4fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x6ea4fc | (unique, 0x100002bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6ea4fc | (unique, 0x1000039b, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x18, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100002bb, 8), (const, 0x18, 8) | inferred |
| 97 | 0x6ea4fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039b, 8), (const, 0xc, 8) | inferred |
| 98 | 0x6ea500 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 99 | 0x6ea504 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 100 | 0x6ea508 | (register, 0x5140, 4) = float_add((register, 0x5060, 4), (const, 0x3eb33333, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (const, 0x3eb33333, 4) | inferred |
| 101 | 0x6ea50c | (register, 0x5020, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 102 | 0x6ea510 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 103 | 0x6ea510 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 104 | 0x6ea514 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 105 | 0x6ea514 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 106 | 0x6ea518 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x6ea51c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 108 | 0x6ea51c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 109 | 0x6ea520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x6ea520 | (unique, 0x1000018b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6ea520 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6ea520 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6ea520 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ab, 8), (const, 0x18, 8) | inferred |
| 114 | 0x6ea524 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6ea524 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6ea524 | (unique, 0x100002db, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6ea524 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6ea524 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bb, 8), (const, 0x18, 8) | inferred |
| 119 | 0x6ea528 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6ea52c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 121 | 0x6ea530 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 122 | 0x6ea530 | (unique, 0x3b500, 8) = phi((unique, 0x100004fb, 8), (unique, 0x10000503, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004fb, 8), (unique, 0x10000503, 8) | inferred |
| 123 | 0x6ea530 | (unique, 0x100004fb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004fb, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x6ea530 | (unique, 0x10000503, 8) = copy((unique, 0x1000053b, 8)) | (unique, 0x10000503, 8) | (unique, 0x1000053b, 8) | inferred |
| 125 | 0x6ea530 | (unique, 0x1000053b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000053b, 8) | (unique, 0x23700, 8) | inferred |
| 126 | 0x6ea534 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 127 | 0x6ea538 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6ea53c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 129 | 0x6ea53c | (unique, 0x3b500, 8) = phi((unique, 0x100004eb, 8), (unique, 0x100004f3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004eb, 8), (unique, 0x100004f3, 8) | inferred |
| 130 | 0x6ea53c | (unique, 0x100004eb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004eb, 8) | (unique, 0x23700, 8) | inferred |
| 131 | 0x6ea53c | (unique, 0x100004f3, 8) = copy((unique, 0x10000543, 8)) | (unique, 0x100004f3, 8) | (unique, 0x10000543, 8) | inferred |
| 132 | 0x6ea53c | (unique, 0x10000543, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000543, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x6ea540 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6ea540 | (unique, 0x10000493, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6ea540 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x4, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000493, 8), (const, 0x4, 8) | inferred |
| 136 | 0x6ea540 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6ea540 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6ea540 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x8, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6ea540 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000049b, 8) | exact |
| 140 | 0x6ea540 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100004b3, 8) | exact |
| 141 | 0x6ea544 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6ea544 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6ea544 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x4, 8)) | (unique, 0x100004cb, 8) | (unique, 0x100004c3, 8), (const, 0x4, 8) | inferred |
| 144 | 0x6ea544 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6ea544 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6ea544 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x8, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x8, 8) | inferred |
| 147 | 0x6ea544 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004cb, 8) | exact |
| 148 | 0x6ea544 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100004e3, 8) | exact |
| 149 | 0x6ea548 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003db, 8) | exact |
| 150 | 0x6ea548 | (unique, 0x100001db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6ea548 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6ea548 | (unique, 0x100003db, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6ea54c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003e3, 8) | exact |
| 154 | 0x6ea54c | (unique, 0x100001e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6ea54c | (unique, 0x10000313, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6ea54c | (unique, 0x100003e3, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6ea550 | (register, 0x5020, 4) = float_sub((unique, 0x1000054b, 4), (unique, 0x1000054f, 4)) | (register, 0x5020, 4) | (unique, 0x1000054b, 4), (unique, 0x1000054f, 4) | inferred |
| 158 | 0x6ea550 | (register, 0x5024, 4) = float_sub((unique, 0x10000553, 4), (unique, 0x10000557, 4)) | (register, 0x5024, 4) | (unique, 0x10000553, 4), (unique, 0x10000557, 4) | inferred |
| 159 | 0x6ea550 | (unique, 0x1000054b, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000054b, 4) | (register, 0x5020, 4) | inferred |
| 160 | 0x6ea550 | (unique, 0x1000054f, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000054f, 4) | (register, 0x5060, 4) | inferred |
| 161 | 0x6ea550 | (unique, 0x10000553, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000553, 4) | (register, 0x5024, 4) | inferred |
| 162 | 0x6ea550 | (unique, 0x10000557, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000557, 4) | (register, 0x5064, 4) | inferred |
| 163 | 0x6ea554 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x6ea554 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 165 | 0x6ea558 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 166 | 0x6ea55c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x6ea55c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 168 | 0x6ea564 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 169 | 0x6ea568 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 170 | 0x6ea570 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x6ea570 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea58c, 1) |  | (ram, 0x6ea58c, 1), (unique, 0x2b00, 1) | inferred |
| 172 | 0x6ea574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x6ea574 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001eb, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 174 | 0x6ea574 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001eb, 8), (const, 0x2, 8) | inferred |
| 175 | 0x6ea57c | (register, 0x108, 1) = int_notequal((unique, 0x10000052, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000052, 1), (const, 0x0, 1) | inferred |
| 176 | 0x6ea57c | (unique, 0x10000052, 1) = int_and((unique, 0x4a100, 1), (const, 0x20, 1)) | (unique, 0x10000052, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 177 | 0x6ea584 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 178 | 0x6ea584 | (register, 0x4040, 4) = copy((const, 0x38b, 4)) | (register, 0x4040, 4) | (const, 0x38b, 4) | inferred |
| 179 | 0x6ea584 | (register, 0x4048, 4) = copy((const, 0xca, 4)) | (register, 0x4048, 4) | (const, 0xca, 4) | inferred |
| 180 | 0x6ea594 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5120, 4), (register, 0x5100, 4), (register, 0x5040, 4), (unique, 0x1000055b, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5120, 4), (register, 0x5100, 4), (... | inferred |
| 181 | 0x6ea594 | (unique, 0x1000055b, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000055b, 4) | (register, 0x5060, 4) | inferred |
| 182 | 0x6ea598 | (register, 0x4008, 4) = copy((const, 0x3fb, 4)) | (register, 0x4008, 4) | (const, 0x3fb, 4) | inferred |
| 183 | 0x6ea59c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 184 | 0x6ea59c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 185 | 0x6ea5a0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 186 | 0x6ea5c0 | (register, 0x4000, 8) = (ram, 0x6ea664, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6ea664, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 187 | 0x6ea5c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea460\n0x6ea4bc"]
    BB1["Block 1\n0x6ea4bc\n0x6ea4bc"]
    BB2["Block 2\n0x6ea4bc\n0x6ea4f0"]
    BB3["Block 3\n0x6ea4f0\n0x6ea4f0"]
    BB4["Block 4\n0x6ea4f0\n0x6ea530"]
    BB5["Block 5\n0x6ea530\n0x6ea530"]
    BB6["Block 6\n0x6ea530\n0x6ea53c"]
    BB7["Block 7\n0x6ea53c\n0x6ea53c"]
    BB8["Block 8\n0x6ea53c\n0x6ea570"]
    BB9["Block 9\n0x6ea58c\n0x6ea59c"]
    BB10["Block 10\n0x6ea574\n0x6ea584"]
    BB11["Block 11\n0x6ea584\n0x6ea584"]
    BB12["Block 12\n0x6ea5a0\n0x6ea5c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ea460 | 0x6ea4bc | 0 | 2 |
| 1 | 0x6ea4bc | 0x6ea4bc | 1 | 1 |
| 2 | 0x6ea4bc | 0x6ea4f0 | 2 | 2 |
| 3 | 0x6ea4f0 | 0x6ea4f0 | 1 | 1 |
| 4 | 0x6ea4f0 | 0x6ea530 | 2 | 2 |
| 5 | 0x6ea530 | 0x6ea530 | 1 | 1 |
| 6 | 0x6ea530 | 0x6ea53c | 2 | 2 |
| 7 | 0x6ea53c | 0x6ea53c | 1 | 1 |
| 8 | 0x6ea53c | 0x6ea570 | 2 | 2 |
| 9 | 0x6ea58c | 0x6ea59c | 1 | 1 |
| 10 | 0x6ea574 | 0x6ea584 | 1 | 2 |
| 11 | 0x6ea584 | 0x6ea584 | 1 | 1 |
| 12 | 0x6ea5a0 | 0x6ea5c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea460\n0x6ea573"]
    BB1["Block 1\n0x6ea574\n0x6ea58b"]
    BB2["Block 2\n0x6ea58c\n0x6ea59f"]
    BB3["Block 3\n0x6ea5a0\n0x6ea5c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ea460 | 0x6ea573 | 69 |
| 1 | 0x6ea574 | 0x6ea58b | 6 |
| 2 | 0x6ea58c | 0x6ea59f | 5 |
| 3 | 0x6ea5a0 | 0x6ea5c3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexDestroyCarMelee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000046b, 8) |
| global_write | addr: (unique, 0x10000483, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x6ea664, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateFirstSubTask -->|"call"| GetWeaponInfo_callee
    atan2f_callee["atan2f"]
    CreateFirstSubTask -->|"call"| atan2f_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateFirstSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6ea498` | No | Yes | GetWeaponInfo |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6ea518` | No | Yes | atan2f |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6ea594` | No | Yes | GetRadianAngleBetweenPoints |
| `CreateSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea664` | `0x6ea5c0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f128` | — | — | INDIRECTION | No | Yes |
| `0x8ec010` | — | — | DATA | No | Yes |
| `0x933fa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexDestroyCarMelee::CreateFirstSubTask | CTaskComplexDestroyCarMelee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCarMelee`

```mermaid
classDiagram
    class CTaskComplexDestroyCarMelee {
        CTaskComplex super_CTaskComplex
        bool m_bAbortAtLeisure
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecTargetPos
        CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933f40`
