# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexDestroyCarArmed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eb6b0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexDestroyCarArmed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCarArmed` |
| **Class** | `CTaskComplexDestroyCarArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x6eb6b0` .. `0x6eb843` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9482
DWARF DIE: eb8d89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDestroyCarArmed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eb6b0
 * Qualified namespace: CTaskComplexDestroyCarArmed
 * Class / struct (namespace): CTaskComplexDestroyCarArmed
 * Signature: CTask * CreateFirstSubTask(CTaskComplexDestroyCarArmed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: CreateSubTask @ 0x6eb490 | CTaskComplexDestroyCarArmed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexDestroyCarArmed * | CTaskComplexDestroyCarArmed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9482
   DWARF DIE: eb8d89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDestroyCarArmed * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexDestroyCarArmed::CreateFirstSubTask(CTaskComplexDestroyCarArmed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  eWeaponType eVar2;
  RwReal RVar3;
  int8 iVar4;
  CWeaponInfo *pCVar5;
  CTask *pCVar6;
  int iSubTaskType;
  CMatrix *pCVar7;
  CVehicle *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
  if (this->m_pTargetVehicle != (CVehicle *)0x0) {
    this->m_bNewTarget = false;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar2 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    iVar4 = CPed::GetWeaponSkill(pPed);
    CWeaponInfo::GetWeaponInfo(eVar2,iVar4);
                    /* Begin: inline void
                       CalculateSearchPositionAndRanges(CTaskComplexDestroyCarArmed * this, CPed *
                       pPed)
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    (this->m_vecAttackerPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    RVar3 = (pCVar1->m_translate).super_RwV3d.y;
    pCVar8 = this->m_pTargetVehicle;
    (this->m_vecAttackerPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_vecAttackerPos).super_RwV3d.y = RVar3;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar10 = (this->m_vecAttackerPos).super_RwV3d.x;
    fVar11 = (this->m_vecAttackerPos).super_RwV3d.y;
    pCVar1 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    (this->m_vecTargetPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    RVar3 = (pCVar1->m_translate).super_RwV3d.y;
    (this->m_vecTargetPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_vecTargetPos).super_RwV3d.y = RVar3;
    fVar9 = (this->m_vecTargetPos).super_RwV3d.z - (this->m_vecAttackerPos).super_RwV3d.z;
    fVar10 = (this->m_vecTargetPos).super_RwV3d.x - fVar10;
    fVar11 = (this->m_vecTargetPos).super_RwV3d.y - fVar11;
    (this->m_vecToTarget).super_RwV3d.y = fVar11;
    (this->m_vecToTarget).super_RwV3d.z = fVar9;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    (this->m_vecToTarget).super_RwV3d.x = fVar10;
    this->m_fDistanceToTarget = SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar2 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    iVar4 = CPed::GetWeaponSkill(pPed);
    pCVar5 = CWeaponInfo::GetWeaponInfo(eVar2,iVar4);
                    /* Begin: inline float GetWeaponRange(CWeaponInfo * this) */
    fVar11 = pCVar5->m_fWeaponRange * 0.5;
    fVar10 = fVar11 * 0.9;
    if (fVar10 <= 0.8) {
      fVar10 = 0.8;
    }
    this->m_fArriveRange = fVar10;
    this->m_fAttackRange = fVar11 * 1.1;
    if (this->m_fDistanceToTarget <= fVar10) {
      fVar10 = CGeneral::GetRadianAngleBetweenPoints
                         ((this->m_vecTargetPos).super_RwV3d.x,(this->m_vecTargetPos).super_RwV3d.y,
                          (this->m_vecAttackerPos).super_RwV3d.x,
                          (this->m_vecAttackerPos).super_RwV3d.y);
      iSubTaskType = 0x3fc;
      pPed->m_fDesiredHeading = fVar10;
    }
    else if (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0) {
      iSubTaskType = 0x38b;
      if (this->m_bUsingAttackPoint != false) {
        iSubTaskType = 0x387;
      }
    }
    else {
      iSubTaskType = 0xca;
    }
    pCVar6 = CreateSubTask(this,iSubTaskType,pPed);
    return pCVar6;
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eb6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6eb6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6eb6cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6eb6cc` | **CBRANCH** | `` | `(ram, 0x6eb7fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6eb6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x6eb6d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6eb6d4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6eb6d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x6eb6d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6eb6e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8)` | Load value from memory address |
| 10 | `0x6eb6e4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6eb6e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6eb6e4` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6eb6e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x6eb6f4` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1)` | Direct function call |
| 15 | `0x6eb6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6eb6f8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6eb6f8` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6eb6f8` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6eb6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000404, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6eb6fc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6eb6fc` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6eb6fc` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6eb6fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000414, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6eb704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6eb708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6eb70c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6eb70c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ac, 8), (unique, 0x100005b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6eb70c` | **COPY** | `(unique, 0x100005ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x6eb70c` | **COPY** | `(unique, 0x100005b4, 8)` | `(unique, 0x100005c4, 8)` | Direct copy/assignment of a value |
| 30 | `0x6eb70c` | **CAST** | `(unique, 0x100005c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x6eb710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6eb710` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6eb710` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6eb710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6eb714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x6eb714` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6eb714` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6eb714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6eb718` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6eb718` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6eb718` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6eb718` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6eb718` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6eb718` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6eb718` | **LOAD** | `(unique, 0x100004fc, 4)` | `(const, 0x1b1, 4), (unique, 0x100004dc, 8)` | Load value from memory address |
| 46 | `0x6eb718` | **LOAD** | `(unique, 0x10000500, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f4, 8)` | Load value from memory address |
| 47 | `0x6eb71c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6eb71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6eb720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000514, 8), (unique, 0x100004fc, 4)` | Store value to memory address |
| 50 | `0x6eb720` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6eb720` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6eb720` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6eb720` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6eb720` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6eb720` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000524, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6eb720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052c, 8), (unique, 0x10000500, 4)` | Store value to memory address |
| 57 | `0x6eb724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6eb724` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6eb724` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6eb724` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6eb724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000434, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6eb728` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6eb728` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6eb728` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6eb728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000444, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6eb72c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8)` | Load value from memory address |
| 67 | `0x6eb72c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x6eb72c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6eb72c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6eb72c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6eb72c` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6eb72c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6eb72c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000323, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6eb730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6eb734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x6eb738` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6eb738` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000059c, 8), (unique, 0x100005a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6eb738` | **COPY** | `(unique, 0x1000059c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x6eb738` | **COPY** | `(unique, 0x100005a4, 8)` | `(unique, 0x100005cc, 8)` | Direct copy/assignment of a value |
| 80 | `0x6eb738` | **CAST** | `(unique, 0x100005cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x6eb73c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x6eb73c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6eb73c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6eb73c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000333, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6eb740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x6eb740` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6eb740` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6eb740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000343, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6eb744` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6eb744` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6eb744` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6eb744` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6eb744` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x1000054c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6eb744` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000554, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6eb744` | **LOAD** | `(unique, 0x10000564, 4)` | `(const, 0x1b1, 4), (unique, 0x10000544, 8)` | Load value from memory address |
| 96 | `0x6eb744` | **LOAD** | `(unique, 0x10000568, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055c, 8)` | Load value from memory address |
| 97 | `0x6eb748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8), (unique, 0x10000564, 4)` | Store value to memory address |
| 98 | `0x6eb748` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6eb748` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6eb748` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000574, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6eb748` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6eb748` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6eb748` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x1000058c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6eb748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000594, 8), (unique, 0x10000568, 4)` | Store value to memory address |
| 105 | `0x6eb74c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 106 | `0x6eb74c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 107 | `0x6eb74c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6eb74c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6eb74c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6eb74c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6eb74c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6eb74c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000363, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6eb750` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 114 | `0x6eb750` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x6eb750` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6eb750` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6eb750` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6eb750` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6eb750` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000373, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6eb750` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000383, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6eb754` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 122 | `0x6eb758` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 123 | `0x6eb75c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 124 | `0x6eb760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 125 | `0x6eb760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 126 | `0x6eb760` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6eb760` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6eb760` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6eb760` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6eb760` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000393, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6eb760` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6eb764` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 133 | `0x6eb768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 134 | `0x6eb768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6eb768` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6eb768` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6eb76c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 138 | `0x6eb76c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x6eb770` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 140 | `0x6eb770` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x6eb774` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 142 | `0x6eb778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 143 | `0x6eb778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6eb77c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x6eb77c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 146 | `0x6eb77c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6eb784` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000494, 8)` | Load value from memory address |
| 148 | `0x6eb784` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6eb784` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000212, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x6eb784` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6eb788` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 152 | `0x6eb794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1)` | Direct function call |
| 153 | `0x6eb798` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x6eb798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6eb7ac` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 156 | `0x6eb7b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 157 | `0x6eb7bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x6eb7bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6eb7c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 160 | `0x6eb7c4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| 161 | `0x6eb7c4` | **CBRANCH** | `` | `(ram, 0x6eb7c8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6eb7c4` | **COPY** | `(unique, 0x100005bc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 163 | `0x6eb7c4` | **COPY** | `(unique, 0x100005c0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 164 | `0x6eb7c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 165 | `0x6eb7c8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100005bc, 4), (unique, 0x100005c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6eb7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 167 | `0x6eb7d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6eb7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 169 | `0x6eb7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6eb7d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 171 | `0x6eb7d8` | **CBRANCH** | `` | `(ram, 0x6eb810, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6eb7dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x6eb7dc` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6eb7dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6eb7e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000051, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 176 | `0x6eb7e0` | **CBRANCH** | `` | `(ram, 0x6eb828, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6eb7e0` | **INT_RIGHT** | `(unique, 0x10000050, 1)` | `(unique, 0x100005d4, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 178 | `0x6eb7e0` | **INT_AND** | `(unique, 0x10000051, 1)` | `(unique, 0x10000050, 1), (const, 0x1, 1)` | Bitwise AND |
| 179 | `0x6eb7e0` | **CAST** | `(unique, 0x100005d4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 180 | `0x6eb7e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 181 | `0x6eb7e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6eb7ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x6eb7f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6eb7f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 185 | `0x6eb7f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 186 | `0x6eb804` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 187 | `0x6eb80c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 188 | `0x6eb810` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8)` | Load value from memory address |
| 189 | `0x6eb810` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 190 | `0x6eb810` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6eb810` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6eb810` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6eb810` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6eb810` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6eb810` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6eb814` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8)` | Load value from memory address |
| 197 | `0x6eb814` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 198 | `0x6eb814` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6eb814` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6eb814` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6eb814` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6eb814` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6eb814` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6eb818` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 205 | `0x6eb81c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3fc, 4)` | Direct copy/assignment of a value |
| 206 | `0x6eb820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 207 | `0x6eb820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6eb824` | **BRANCH** | `` | `(ram, 0x6eb82c, 1)` | Unconditional jump to target address |
| 209 | `0x6eb828` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 210 | `0x6eb82c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6eb840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6eb490, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 212 | `0x6eb840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 229 | 933 | 704 |
| iVar4 | (register, 0x4000, 1) | ? | — | 54 | 58 | 4 |
| iVar4 | (register, 0x4000, 1) | ? | — | 225 | 229 | 4 |
| RVar3 | (unique, 0x10000500, 4) | ? | — | 1026 | 1033 | 7 |
| RVar3 | (unique, 0x10000568, 4) | ? | — | 1041 | 1048 | 7 |
| eVar2 | (unique, 0x49a00, 4) | ? | — | 51 | 58 | 7 |
| eVar2 | (unique, 0x49a00, 4) | ? | — | 222 | 229 | 7 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 98 | 899 | 801 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 60 | 888 | 828 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 102 | 905 | 803 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 363 | 820 | 457 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 820 | 822 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 820 | 821 | 1 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 554 | 820 | 266 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 564 | 820 | 256 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 363 | 364 | 1 |
| this | (register, 0x4000, 8) | ? | — | 363 | 1045 | 682 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 446 | 1022 | 576 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 445 | 1037 | 592 |
| pCVar1 | (unique, 0x1000059c, 8) | ? | — | 445 | 1049 | 604 |
| pCVar1 | (unique, 0x100005a4, 8) | ? | — | 445 | 1050 | 605 |
| pCVar1 | (unique, 0x100005ac, 8) | ? | — | 446 | 1051 | 605 |
| pCVar1 | (unique, 0x100005b4, 8) | ? | — | 446 | 1052 | 606 |
| pPed | (register, 0x4008, 8) | ? | — | 54 | 948 | 894 |
| fVar11 | (register, 0x5000, 4) | ? | — | 262 | 290 | 28 |
| fVar11 | (register, 0x5040, 4) | ? | — | 187 | 196 | 9 |
| fVar11 | (register, 0x5080, 4) | ? | — | 117 | 187 | 70 |
| fVar10 | (unique, 0x100005bc, 4) | ? | — | 658 | 1053 | 395 |
| fVar10 | (unique, 0x100005c0, 4) | ? | — | 658 | 1054 | 396 |
| fVar10 | (register, 0x5000, 4) | ? | — | 391 | 396 | 5 |
| fVar10 | (register, 0x5020, 4) | ? | — | 182 | 203 | 21 |
| fVar10 | (register, 0x5040, 4) | ? | — | 308 | 658 | 350 |
| fVar10 | (register, 0x5040, 4) | ? | — | 273 | 1053 | 780 |
| fVar10 | (register, 0x5060, 4) | ? | — | 111 | 182 | 71 |
| fVar9 | (register, 0x5000, 4) | ? | — | 177 | 205 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCarArmed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CWeaponInfo * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexDestroyCarArmed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x6eb82c | CALL@0x6eb840 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eb70c | PTRSUB@0x6eb710, PTRSUB@0x6eb718, PTRSUB@0x6eb718 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eb738 | PTRSUB@0x6eb73c, PTRSUB@0x6eb744, PTRSUB@0x6eb744 |
| fVar10 | (register, 0x5040, 4) | 0x6eb7c8 | STORE@0x6eb7d0, FLOAT_LESSEQUAL@0x6eb7d8 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 121

## Decompiler AST

Nodes: 442 | Edges: 441

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eb6b0 | — |
| block_1 | BlockNode | B1 | 0x6eb7fc | — |
| block_2 | BlockNode | B2 | 0x6eb6d0 | — |
| block_3 | BlockNode | B3 | 0x6eb70c | — |
| block_4 | BlockNode | B4 | 0x6eb70c | — |
| block_5 | BlockNode | B5 | 0x6eb738 | — |
| block_6 | BlockNode | B6 | 0x6eb738 | — |
| block_7 | BlockNode | B7 | 0x6eb7c4 | — |
| block_8 | BlockNode | B8 | 0x6eb7c8 | — |
| block_9 | BlockNode | B9 | 0x6eb810 | — |
| block_10 | BlockNode | B10 | 0x6eb7dc | — |
| block_11 | BlockNode | B11 | 0x6eb828 | — |
| block_12 | BlockNode | B12 | 0x6eb7e4 | — |
| block_13 | BlockNode | B13 | 0x6eb7f4 | — |
| block_14 | BlockNode | B14 | 0x6eb82c | — |
| stmt_0 | StmtNode | load | 0x6eb6c4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eb6c4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eb6cc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6eb6cc | 3 |
| expr_7 | ExprNode | None (ram, 0x6eb7fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | store | 0x6eb6d0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6eb6d0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6eb6d4 | 6 |
| expr_13 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6eb6d4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6eb6d4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6eb6e4 | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100003fc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6eb6e4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eb6e4 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x6eb6e4 | 12 |
| expr_25 | ExprNode | (unique, 0x100003fc, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6eb6e8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6eb6f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6eb6f8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6eb6f8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6eb6f8 | 17 |
| expr_35 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eb6f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6eb6f8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000404, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6eb6fc | 20 |
| expr_41 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6eb6fc | 21 |
| expr_43 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6eb6fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000414, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6eb6fc | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000414, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6eb704 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6eb708 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6eb70c | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6eb70c | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ac, 8), (unique, 0x100005b4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6eb70c | 28 |
| expr_57 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6eb70c | 29 |
| expr_59 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x100005c4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6eb70c | 30 |
| expr_61 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6eb710 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6eb710 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6eb710 | 33 |
| expr_67 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6eb710 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d3, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6eb714 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6eb714 | 36 |
| expr_73 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6eb714 | 37 |
| expr_75 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6eb714 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e3, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eb718 | 39 |
| expr_79 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6eb718 | 40 |
| expr_81 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x100004cc, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6eb718 | 41 |
| expr_83 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x100004d4, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6eb718 | 42 |
| expr_85 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6eb718 | 43 |
| expr_87 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x100004e4, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6eb718 | 44 |
| expr_89 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x100004ec, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6eb718 | 45 |
| expr_91 | ExprNode | (unique, 0x100004fc, 4) (const, 0x1b1, 4), (unique, 0x100004dc, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6eb718 | 46 |
| expr_93 | ExprNode | (unique, 0x10000500, 4) (const, 0x1b1, 4), (unique, 0x100004f4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6eb71c | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6eb71c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6eb720 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000514, 8), (unique, 0x100004fc, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6eb720 | 50 |
| expr_101 | ExprNode | (unique, 0x10000504, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6eb720 | 51 |
| expr_103 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x10000504, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6eb720 | 52 |
| expr_105 | ExprNode | (unique, 0x10000514, 8) (unique, 0x1000050c, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6eb720 | 53 |
| expr_107 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6eb720 | 54 |
| expr_109 | ExprNode | (unique, 0x10000524, 8) (unique, 0x1000051c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6eb720 | 55 |
| expr_111 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x10000524, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6eb720 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052c, 8), (unique, 0x10000500, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6eb724 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6eb724 | 58 |
| expr_117 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6eb724 | 59 |
| expr_119 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eb724 | 60 |
| expr_121 | ExprNode | (unique, 0x10000434, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6eb724 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000434, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6eb728 | 62 |
| expr_125 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6eb728 | 63 |
| expr_127 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6eb728 | 64 |
| expr_129 | ExprNode | (unique, 0x10000444, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6eb728 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000444, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6eb72c | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000031b, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6eb72c | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6eb72c | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6eb72c | 69 |
| expr_139 | ExprNode | (unique, 0x10000132, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6eb72c | 70 |
| expr_141 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6eb72c | 71 |
| expr_143 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6eb72c | 72 |
| expr_145 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6eb72c | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000323, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6eb730 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6eb734 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6eb738 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6eb738 | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000059c, 8), (unique, 0x100005a4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6eb738 | 78 |
| expr_157 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6eb738 | 79 |
| expr_159 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x100005cc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6eb738 | 80 |
| expr_161 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6eb73c | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6eb73c | 82 |
| expr_165 | ExprNode | (unique, 0x10000152, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6eb73c | 83 |
| expr_167 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6eb73c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000333, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6eb740 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6eb740 | 86 |
| expr_173 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6eb740 | 87 |
| expr_175 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6eb740 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000343, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6eb744 | 89 |
| expr_179 | ExprNode | (unique, 0x10000534, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6eb744 | 90 |
| expr_181 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x10000534, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6eb744 | 91 |
| expr_183 | ExprNode | (unique, 0x10000544, 8) (unique, 0x1000053c, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6eb744 | 92 |
| expr_185 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6eb744 | 93 |
| expr_187 | ExprNode | (unique, 0x10000554, 8) (unique, 0x1000054c, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6eb744 | 94 |
| expr_189 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000554, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6eb744 | 95 |
| expr_191 | ExprNode | (unique, 0x10000564, 4) (const, 0x1b1, 4), (unique, 0x10000544, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6eb744 | 96 |
| expr_193 | ExprNode | (unique, 0x10000568, 4) (const, 0x1b1, 4), (unique, 0x1000055c, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6eb748 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057c, 8), (unique, 0x10000564, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6eb748 | 98 |
| expr_197 | ExprNode | (unique, 0x1000056c, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6eb748 | 99 |
| expr_199 | ExprNode | (unique, 0x10000574, 8) (unique, 0x1000056c, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6eb748 | 100 |
| expr_201 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x10000574, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6eb748 | 101 |
| expr_203 | ExprNode | (unique, 0x10000584, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6eb748 | 102 |
| expr_205 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x10000584, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6eb748 | 103 |
| expr_207 | ExprNode | (unique, 0x10000594, 8) (unique, 0x1000058c, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6eb748 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000594, 8), (unique, 0x10000568, 4) | — | — |
| stmt_210 | StmtNode | load | 0x6eb74c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6eb74c | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000035b, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6eb74c | 107 |
| expr_215 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6eb74c | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6eb74c | 109 |
| expr_219 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6eb74c | 110 |
| expr_221 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6eb74c | 111 |
| expr_223 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6eb74c | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000363, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6eb750 | 113 |
| expr_227 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6eb750 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6eb750 | 115 |
| expr_231 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6eb750 | 116 |
| expr_233 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6eb750 | 117 |
| expr_235 | ExprNode | (unique, 0x10000373, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6eb750 | 118 |
| expr_237 | ExprNode | (unique, 0x10000383, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6eb750 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000373, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6eb750 | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000383, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6eb754 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6eb758 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6eb75c | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_248 | StmtNode | store | 0x6eb760 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | store | 0x6eb760 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6eb760 | 126 |
| expr_253 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6eb760 | 127 |
| expr_255 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6eb760 | 128 |
| expr_257 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6eb760 | 129 |
| expr_259 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6eb760 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000393, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6eb760 | 131 |
| expr_263 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003a3, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6eb764 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | store | 0x6eb768 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b3, 8), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6eb768 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6eb768 | 135 |
| expr_271 | ExprNode | (unique, 0x100001f2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6eb768 | 136 |
| expr_273 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6eb76c | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6eb76c | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6eb770 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6eb770 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6eb774 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | store | 0x6eb778 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6eb778 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_288 | StmtNode | load | 0x6eb77c | 144 |
| expr_289 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6eb77c | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6eb77c | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6eb784 | 147 |
| expr_295 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000494, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6eb784 | 148 |
| expr_297 | ExprNode | (unique, 0x10000212, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6eb784 | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000212, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_300 | StmtNode | assignment | 0x6eb784 | 150 |
| expr_301 | ExprNode | (unique, 0x10000494, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | call | 0x6eb788 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | call | 0x6eb794 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x... | — | — |
| stmt_306 | StmtNode | load | 0x6eb798 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6eb798 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6eb7ac | 155 |
| expr_311 | ExprNode | (register, 0x5060, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6eb7b8 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_314 | StmtNode | load | 0x6eb7bc | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6eb7bc | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6eb7c0 | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6eb7c4 | 160 |
| expr_321 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x6eb7c4 | 161 |
| expr_323 | ExprNode | None (ram, 0x6eb7c8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6eb7c4 | 162 |
| expr_325 | ExprNode | (unique, 0x100005bc, 4) (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6eb7c4 | 163 |
| expr_327 | ExprNode | (unique, 0x100005c0, 4) (register, 0x5060, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6eb7c8 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6eb7c8 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (unique, 0x100005bc, 4), (unique, 0x100005c0, 4) | — | — |
| stmt_332 | StmtNode | store | 0x6eb7d0 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6eb7d0 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_336 | StmtNode | store | 0x6eb7d4 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6eb7d4 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6eb7d8 | 170 |
| expr_341 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x6eb7d8 | 171 |
| expr_343 | ExprNode | None (ram, 0x6eb810, 1), (unique, 0x2b00, 1) | — | — |
| stmt_344 | StmtNode | load | 0x6eb7dc | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6eb7dc | 173 |
| expr_347 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6eb7dc | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024a, 8), (const, 0x2, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6eb7e0 | 175 |
| expr_351 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000051, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x6eb7e0 | 176 |
| expr_353 | ExprNode | None (ram, 0x6eb828, 1), (unique, 0x30c00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6eb7e0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000050, 1) (unique, 0x100005d4, 1), (const, 0x5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6eb7e0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000051, 1) (unique, 0x10000050, 1), (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6eb7e0 | 179 |
| expr_359 | ExprNode | (unique, 0x100005d4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_360 | StmtNode | load | 0x6eb7e4 | 180 |
| expr_361 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6eb7e4 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6eb7ec | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x6eb7f4 | 183 |
| expr_367 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6eb7f4 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 4) (const, 0x38b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6eb7f4 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 4) (const, 0x387, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6eb804 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | return | 0x6eb80c | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | load | 0x6eb810 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003cb, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6eb810 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6eb810 | 190 |
| expr_381 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6eb810 | 191 |
| expr_383 | ExprNode | (unique, 0x1000026a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6eb810 | 192 |
| expr_385 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6eb810 | 193 |
| expr_387 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6eb810 | 194 |
| expr_389 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6eb810 | 195 |
| expr_391 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003d3, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | load | 0x6eb814 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003e3, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6eb814 | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6eb814 | 198 |
| expr_397 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6eb814 | 199 |
| expr_399 | ExprNode | (unique, 0x1000028a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6eb814 | 200 |
| expr_401 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6eb814 | 201 |
| expr_403 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6eb814 | 202 |
| expr_405 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6eb814 | 203 |
| expr_407 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003eb, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | call | 0x6eb818 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x6eb81c | 205 |
| expr_411 | ExprNode | (register, 0x4008, 4) (const, 0x3fc, 4) | — | — |
| stmt_412 | StmtNode | store | 0x6eb820 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6eb820 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x6eb824 | 208 |
| expr_417 | ExprNode | None (ram, 0x6eb82c, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6eb828 | 209 |
| expr_419 | ExprNode | (register, 0x4008, 4) (const, 0xca, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6eb82c | 210 |
| expr_421 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_422 | StmtNode | call | 0x6eb840 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (ram, 0x6eb490, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_424 | StmtNode | return | 0x6eb840 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eb6c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6eb6c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6eb6cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6eb6cc | if ((unique, 0x31600, 1)) goto (ram, 0x6eb7fc, 1) |  | (ram, 0x6eb7fc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6eb6d0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x6eb6d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6eb6d4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6eb6d4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 8 | 0x6eb6d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 9 | 0x6eb6e4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003fc, 8) | exact |
| 10 | 0x6eb6e4 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 11 | 0x6eb6e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6eb6e4 | (unique, 0x100003fc, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6eb6e8 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x6eb6f4 | (ram, 0x31ea40, 8)((unique, 0x49a00, 4), (register, 0x4000, 1)) |  | (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1) | inferred |
| 15 | 0x6eb6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6eb6f8 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6eb6f8 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6eb6f8 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6eb6f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000404, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6eb6fc | (unique, 0x100000b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6eb6fc | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6eb6fc | (unique, 0x10000414, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6eb6fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000414, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6eb704 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 25 | 0x6eb708 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6eb70c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6eb70c | (unique, 0x3b500, 8) = phi((unique, 0x100005ac, 8), (unique, 0x100005b4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ac, 8), (unique, 0x100005b4, 8) | inferred |
| 28 | 0x6eb70c | (unique, 0x100005ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ac, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x6eb70c | (unique, 0x100005b4, 8) = copy((unique, 0x100005c4, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100005c4, 8) | inferred |
| 30 | 0x6eb70c | (unique, 0x100005c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c4, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x6eb710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6eb710 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6eb710 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6eb710 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6eb714 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x6eb714 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x6eb714 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6eb714 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e3, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6eb718 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6eb718 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6eb718 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x100004d4, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6eb718 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6eb718 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6eb718 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x4, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100004ec, 8), (const, 0x4, 8) | inferred |
| 45 | 0x6eb718 | (unique, 0x100004fc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004fc, 4) | (const, 0x1b1, 4), (unique, 0x100004dc, 8) | exact |
| 46 | 0x6eb718 | (unique, 0x10000500, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000500, 4) | (const, 0x1b1, 4), (unique, 0x100004f4, 8) | exact |
| 47 | 0x6eb71c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6eb71c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6eb720 | *((unique, 0x10000514, 8)) = (unique, 0x100004fc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000514, 8), (unique, 0x100004fc, 4) | exact |
| 50 | 0x6eb720 | (unique, 0x10000504, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000504, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 51 | 0x6eb720 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6eb720 | (unique, 0x10000514, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6eb720 | (unique, 0x1000051c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000051c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 54 | 0x6eb720 | (unique, 0x10000524, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6eb720 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x4, 8)) | (unique, 0x1000052c, 8) | (unique, 0x10000524, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6eb720 | *((unique, 0x1000052c, 8)) = (unique, 0x10000500, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052c, 8), (unique, 0x10000500, 4) | exact |
| 57 | 0x6eb724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6eb724 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6eb724 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6eb724 | (unique, 0x10000434, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6eb724 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000434, 8), (const, 0x18, 8) | inferred |
| 62 | 0x6eb728 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6eb728 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6eb728 | (unique, 0x10000444, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6eb728 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000444, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6eb72c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000031b, 8) | exact |
| 67 | 0x6eb72c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x6eb72c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 69 | 0x6eb72c | (unique, 0x10000132, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6eb72c | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 71 | 0x6eb72c | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6eb72c | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6eb72c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000323, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6eb730 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 75 | 0x6eb734 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6eb738 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6eb738 | (unique, 0x3b500, 8) = phi((unique, 0x1000059c, 8), (unique, 0x100005a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000059c, 8), (unique, 0x100005a4, 8) | inferred |
| 78 | 0x6eb738 | (unique, 0x1000059c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000059c, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x6eb738 | (unique, 0x100005a4, 8) = copy((unique, 0x100005cc, 8)) | (unique, 0x100005a4, 8) | (unique, 0x100005cc, 8) | inferred |
| 80 | 0x6eb738 | (unique, 0x100005cc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005cc, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x6eb73c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x6eb73c | (unique, 0x10000152, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6eb73c | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6eb73c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000333, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6eb740 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x6eb740 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 87 | 0x6eb740 | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6eb740 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000343, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6eb744 | (unique, 0x10000534, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6eb744 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6eb744 | (unique, 0x10000544, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000053c, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6eb744 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6eb744 | (unique, 0x10000554, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x1000054c, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6eb744 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x4, 8)) | (unique, 0x1000055c, 8) | (unique, 0x10000554, 8), (const, 0x4, 8) | inferred |
| 95 | 0x6eb744 | (unique, 0x10000564, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000564, 4) | (const, 0x1b1, 4), (unique, 0x10000544, 8) | exact |
| 96 | 0x6eb744 | (unique, 0x10000568, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000568, 4) | (const, 0x1b1, 4), (unique, 0x1000055c, 8) | exact |
| 97 | 0x6eb748 | *((unique, 0x1000057c, 8)) = (unique, 0x10000564, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057c, 8), (unique, 0x10000564, 4) | exact |
| 98 | 0x6eb748 | (unique, 0x1000056c, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000056c, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 99 | 0x6eb748 | (unique, 0x10000574, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6eb748 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x10000574, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6eb748 | (unique, 0x10000584, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000584, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 102 | 0x6eb748 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000584, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6eb748 | (unique, 0x10000594, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x4, 8)) | (unique, 0x10000594, 8) | (unique, 0x1000058c, 8), (const, 0x4, 8) | inferred |
| 104 | 0x6eb748 | *((unique, 0x10000594, 8)) = (unique, 0x10000568, 4) |  | (const, 0x1b1, 4), (unique, 0x10000594, 8), (unique, 0x10000568, 4) | exact |
| 105 | 0x6eb74c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 106 | 0x6eb74c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 107 | 0x6eb74c | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 108 | 0x6eb74c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 109 | 0x6eb74c | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6eb74c | (unique, 0x1000035b, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6eb74c | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6eb74c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000363, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6eb750 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 114 | 0x6eb750 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x6eb750 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 116 | 0x6eb750 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 117 | 0x6eb750 | (unique, 0x10000373, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6eb750 | (unique, 0x10000383, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6eb750 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000373, 8), (const, 0x4, 8) | inferred |
| 120 | 0x6eb750 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000383, 8), (const, 0x8, 8) | inferred |
| 121 | 0x6eb754 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x6eb758 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 123 | 0x6eb75c | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 124 | 0x6eb760 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 125 | 0x6eb760 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 126 | 0x6eb760 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 127 | 0x6eb760 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 128 | 0x6eb760 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6eb760 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6eb760 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000393, 8), (const, 0x4, 8) | inferred |
| 131 | 0x6eb760 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100003a3, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6eb764 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 133 | 0x6eb768 | *((unique, 0x100003b3, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b3, 8), (register, 0x5020, 4) | exact |
| 134 | 0x6eb768 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 135 | 0x6eb768 | (unique, 0x100001f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6eb768 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6eb76c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x6eb76c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x6eb770 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x6eb770 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x6eb774 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 142 | 0x6eb778 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 143 | 0x6eb778 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 144 | 0x6eb77c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x6eb77c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 146 | 0x6eb77c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 147 | 0x6eb784 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000494, 8) | exact |
| 148 | 0x6eb784 | (unique, 0x10000212, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000212, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 149 | 0x6eb784 | (unique, 0xe300, 8) = ptradd((unique, 0x10000212, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000212, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 150 | 0x6eb784 | (unique, 0x10000494, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6eb788 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x6eb794 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x49a00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1) | inferred |
| 153 | 0x6eb798 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x6eb798 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 155 | 0x6eb7ac | (register, 0x5060, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5060, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 156 | 0x6eb7b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 157 | 0x6eb7bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x6eb7bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 159 | 0x6eb7c0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 160 | 0x6eb7c4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | inferred |
| 161 | 0x6eb7c4 | if ((unique, 0x177b00, 1)) goto (ram, 0x6eb7c8, 1) |  | (ram, 0x6eb7c8, 1), (unique, 0x177b00, 1) | inferred |
| 162 | 0x6eb7c4 | (unique, 0x100005bc, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005bc, 4) | (register, 0x5040, 4) | inferred |
| 163 | 0x6eb7c4 | (unique, 0x100005c0, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005c0, 4) | (register, 0x5060, 4) | inferred |
| 164 | 0x6eb7c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f8ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | inferred |
| 165 | 0x6eb7c8 | (register, 0x5040, 4) = phi((unique, 0x100005bc, 4), (unique, 0x100005c0, 4)) | (register, 0x5040, 4) | (unique, 0x100005bc, 4), (unique, 0x100005c0, 4) | inferred |
| 166 | 0x6eb7d0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 167 | 0x6eb7d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 168 | 0x6eb7d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 169 | 0x6eb7d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 170 | 0x6eb7d8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 171 | 0x6eb7d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6eb810, 1) |  | (ram, 0x6eb810, 1), (unique, 0x2b00, 1) | inferred |
| 172 | 0x6eb7dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x6eb7dc | (unique, 0x1000024a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000024a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 174 | 0x6eb7dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024a, 8), (const, 0x2, 8) | inferred |
| 175 | 0x6eb7e0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000051, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000051, 1), (const, 0x0, 1) | inferred |
| 176 | 0x6eb7e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6eb828, 1) |  | (ram, 0x6eb828, 1), (unique, 0x30c00, 1) | inferred |
| 177 | 0x6eb7e0 | (unique, 0x10000050, 1) = int_right((unique, 0x100005d4, 1), (const, 0x5, 4)) | (unique, 0x10000050, 1) | (unique, 0x100005d4, 1), (const, 0x5, 4) | inferred |
| 178 | 0x6eb7e0 | (unique, 0x10000051, 1) = int_and((unique, 0x10000050, 1), (const, 0x1, 1)) | (unique, 0x10000051, 1) | (unique, 0x10000050, 1), (const, 0x1, 1) | inferred |
| 179 | 0x6eb7e0 | (unique, 0x100005d4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005d4, 1) | (unique, 0x4a100, 1) | inferred |
| 180 | 0x6eb7e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 181 | 0x6eb7e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 182 | 0x6eb7ec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 183 | 0x6eb7f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 184 | 0x6eb7f4 | (register, 0x4040, 4) = copy((const, 0x38b, 4)) | (register, 0x4040, 4) | (const, 0x38b, 4) | inferred |
| 185 | 0x6eb7f4 | (register, 0x4048, 4) = copy((const, 0x387, 4)) | (register, 0x4048, 4) | (const, 0x387, 4) | inferred |
| 186 | 0x6eb804 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 187 | 0x6eb80c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x6eb810 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003cb, 8) | exact |
| 189 | 0x6eb810 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 190 | 0x6eb810 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 191 | 0x6eb810 | (unique, 0x1000026a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6eb810 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 193 | 0x6eb810 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6eb810 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6eb810 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003d3, 8), (const, 0x4, 8) | inferred |
| 196 | 0x6eb814 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003e3, 8) | exact |
| 197 | 0x6eb814 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 198 | 0x6eb814 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 199 | 0x6eb814 | (unique, 0x1000028a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6eb814 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 201 | 0x6eb814 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6eb814 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6eb814 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003eb, 8), (const, 0x4, 8) | inferred |
| 204 | 0x6eb818 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 205 | 0x6eb81c | (register, 0x4008, 4) = copy((const, 0x3fc, 4)) | (register, 0x4008, 4) | (const, 0x3fc, 4) | inferred |
| 206 | 0x6eb820 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 207 | 0x6eb820 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 208 | 0x6eb824 | branch((ram, 0x6eb82c, 1)) |  | (ram, 0x6eb82c, 1) | inferred |
| 209 | 0x6eb828 | (register, 0x4008, 4) = copy((const, 0xca, 4)) | (register, 0x4008, 4) | (const, 0xca, 4) | inferred |
| 210 | 0x6eb82c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)... | inferred |
| 211 | 0x6eb840 | (register, 0x4000, 8) = (ram, 0x6eb490, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6eb490, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 212 | 0x6eb840 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb6b0\n0x6eb6cc"]
    BB1["Block 1\n0x6eb7fc\n0x6eb80c"]
    BB2["Block 2\n0x6eb6d0\n0x6eb70c"]
    BB3["Block 3\n0x6eb70c\n0x6eb70c"]
    BB4["Block 4\n0x6eb70c\n0x6eb738"]
    BB5["Block 5\n0x6eb738\n0x6eb738"]
    BB6["Block 6\n0x6eb738\n0x6eb7c4"]
    BB7["Block 7\n0x6eb7c4\n0x6eb7c4"]
    BB8["Block 8\n0x6eb7c8\n0x6eb7d8"]
    BB9["Block 9\n0x6eb810\n0x6eb824"]
    BB10["Block 10\n0x6eb7dc\n0x6eb7e0"]
    BB11["Block 11\n0x6eb828\n0x6eb828"]
    BB12["Block 12\n0x6eb7e4\n0x6eb7f4"]
    BB13["Block 13\n0x6eb7f4\n0x6eb7f4"]
    BB14["Block 14\n0x6eb82c\n0x6eb840"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eb6b0 | 0x6eb6cc | 0 | 2 |
| 1 | 0x6eb7fc | 0x6eb80c | 1 | 0 |
| 2 | 0x6eb6d0 | 0x6eb70c | 1 | 2 |
| 3 | 0x6eb70c | 0x6eb70c | 1 | 1 |
| 4 | 0x6eb70c | 0x6eb738 | 2 | 2 |
| 5 | 0x6eb738 | 0x6eb738 | 1 | 1 |
| 6 | 0x6eb738 | 0x6eb7c4 | 2 | 2 |
| 7 | 0x6eb7c4 | 0x6eb7c4 | 1 | 1 |
| 8 | 0x6eb7c8 | 0x6eb7d8 | 2 | 2 |
| 9 | 0x6eb810 | 0x6eb824 | 1 | 1 |
| 10 | 0x6eb7dc | 0x6eb7e0 | 1 | 2 |
| 11 | 0x6eb828 | 0x6eb828 | 1 | 1 |
| 12 | 0x6eb7e4 | 0x6eb7f4 | 1 | 2 |
| 13 | 0x6eb7f4 | 0x6eb7f4 | 1 | 1 |
| 14 | 0x6eb82c | 0x6eb840 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb6b0\n0x6eb6cf"]
    BB1["Block 1\n0x6eb6d0\n0x6eb7db"]
    BB2["Block 2\n0x6eb7dc\n0x6eb7e3"]
    BB3["Block 3\n0x6eb7e4\n0x6eb7fb"]
    BB4["Block 4\n0x6eb7fc\n0x6eb80f"]
    BB5["Block 5\n0x6eb810\n0x6eb827"]
    BB6["Block 6\n0x6eb828\n0x6eb82b"]
    BB7["Block 7\n0x6eb82c\n0x6eb843"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eb6b0 | 0x6eb6cf | 8 |
| 1 | 0x6eb6d0 | 0x6eb7db | 67 |
| 2 | 0x6eb7dc | 0x6eb7e3 | 2 |
| 3 | 0x6eb7e4 | 0x6eb7fb | 6 |
| 4 | 0x6eb7fc | 0x6eb80f | 5 |
| 5 | 0x6eb810 | 0x6eb827 | 6 |
| 6 | 0x6eb828 | 0x6eb82b | 1 |
| 7 | 0x6eb82c | 0x6eb843 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 8 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCarArmed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000514, 8) |
| global_write | addr: (unique, 0x1000052c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000057c, 8) |
| global_write | addr: (unique, 0x10000594, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100003b3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x6eb490, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateFirstSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateFirstSubTask -->|"call"| GetWeaponInfo_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateFirstSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateFirstSubTask -->|"call"| GetWeaponInfo_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateFirstSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6eb6e8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6eb6f4` | No | Yes | GetWeaponInfo |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6eb788` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6eb794` | No | Yes | GetWeaponInfo |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6eb818` | No | Yes | GetRadianAngleBetweenPoints |
| `CreateSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb490` | `0x6eb840` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f188` | — | — | INDIRECTION | No | Yes |
| `0x8ec1b8` | — | — | DATA | No | Yes |
| `0x934020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDestroyCarArmed::CreateFirstSubTask | CTaskComplexDestroyCarArmed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCarArmed`

```mermaid
classDiagram
    class CTaskComplexDestroyCarArmed {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecAttackerPos
        CVector m_vecTargetPos
        CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933fb8`
