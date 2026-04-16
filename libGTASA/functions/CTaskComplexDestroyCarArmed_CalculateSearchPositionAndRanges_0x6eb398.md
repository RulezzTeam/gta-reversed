# Function: `CalculateSearchPositionAndRanges`

> **Qualified Name:** `CTaskComplexDestroyCarArmed::CalculateSearchPositionAndRanges`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eb398` |
| **Signature** | `void CalculateSearchPositionAndRanges(CTaskComplexDestroyCarArmed * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDestroyCarArmed` |
| **Class** | `CTaskComplexDestroyCarArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x6eb398` .. `0x6eb48f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9465
DWARF DIE: eb89ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateSearchPositionAndRanges(CTaskComplexDestroyCarArmed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eb398
 * Qualified namespace: CTaskComplexDestroyCarArmed
 * Class / struct (namespace): CTaskComplexDestroyCarArmed
 * Signature: void CalculateSearchPositionAndRanges(CTaskComplexDestroyCarArmed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: float | float
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CTaskComplexDestroyCarArmed * | CTaskComplexDestroyCarArmed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9465
   DWARF DIE: eb89ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateSearchPositionAndRanges(CTaskComplexDestroyCarArmed *
   this, CPed * pPed) */

void __thiscall
CTaskComplexDestroyCarArmed::CalculateSearchPositionAndRanges
          (CTaskComplexDestroyCarArmed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  eWeaponType WeaponType;
  RwReal RVar2;
  int8 nSkillLevel;
  CWeaponInfo *pCVar3;
  CMatrix *pCVar4;
  CVehicle *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  (this->m_vecAttackerPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  RVar2 = (pCVar1->m_translate).super_RwV3d.y;
  pCVar5 = this->m_pTargetVehicle;
  (this->m_vecAttackerPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  (this->m_vecAttackerPos).super_RwV3d.y = RVar2;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar7 = (this->m_vecAttackerPos).super_RwV3d.x;
  fVar8 = (this->m_vecAttackerPos).super_RwV3d.y;
  pCVar1 = &(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  RVar2 = (pCVar1->m_translate).super_RwV3d.y;
  (this->m_vecTargetPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  (this->m_vecTargetPos).super_RwV3d.y = RVar2;
  fVar6 = (this->m_vecTargetPos).super_RwV3d.x;
  fVar9 = (this->m_vecTargetPos).super_RwV3d.y;
  (this->m_vecTargetPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  fVar6 = fVar6 - fVar7;
  fVar7 = (this->m_vecAttackerPos).super_RwV3d.z;
  fVar9 = fVar9 - fVar8;
  fVar8 = (this->m_vecTargetPos).super_RwV3d.z;
  (this->m_vecToTarget).super_RwV3d.x = fVar6;
  (this->m_vecToTarget).super_RwV3d.y = fVar9;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar8 = fVar8 - fVar7;
  (this->m_vecToTarget).super_RwV3d.z = fVar8;
  this->m_fDistanceToTarget = SQRT(fVar9 * fVar9 + fVar6 * fVar6 + fVar8 * fVar8);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(pPed);
  pCVar3 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
                    /* Begin: inline float GetWeaponRange(CWeaponInfo * this) */
  fVar8 = pCVar3->m_fWeaponRange * 0.5;
  fVar7 = fVar8 * 0.9;
  if (fVar7 <= 0.8) {
    fVar7 = 0.8;
  }
  this->m_fArriveRange = fVar7;
  this->m_fAttackRange = fVar8 * 1.1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eb3a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6eb3a4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6eb3a4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6eb3a4` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6eb3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6eb3a8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6eb3a8` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6eb3a8` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6eb3a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6eb3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6eb3b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6eb3bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6eb3bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000046d, 8), (unique, 0x10000475, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6eb3bc` | **COPY** | `(unique, 0x1000046d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x6eb3bc` | **COPY** | `(unique, 0x10000475, 8)` | `(unique, 0x10000485, 8)` | Direct copy/assignment of a value |
| 15 | `0x6eb3bc` | **CAST** | `(unique, 0x10000485, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x6eb3c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6eb3c0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6eb3c0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6eb3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6eb3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x6eb3c4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6eb3c4` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6eb3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6eb3c8` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6eb3c8` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6eb3c8` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6eb3c8` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6eb3c8` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6eb3c8` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6eb3c8` | **LOAD** | `(unique, 0x100003bd, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8)` | Load value from memory address |
| 31 | `0x6eb3c8` | **LOAD** | `(unique, 0x100003c1, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8)` | Load value from memory address |
| 32 | `0x6eb3cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6eb3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6eb3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x100003bd, 4)` | Store value to memory address |
| 35 | `0x6eb3d0` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6eb3d0` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6eb3d0` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6eb3d0` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6eb3d0` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6eb3d0` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6eb3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (unique, 0x100003c1, 4)` | Store value to memory address |
| 42 | `0x6eb3d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6eb3d4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6eb3d4` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6eb3d4` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6eb3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6eb3d8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6eb3d8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6eb3d8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6eb3d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000315, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6eb3dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 52 | `0x6eb3dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x6eb3dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6eb3dc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6eb3dc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6eb3dc` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6eb3dc` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6eb3dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000235, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6eb3e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6eb3e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6eb3e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6eb3e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000045d, 8), (unique, 0x10000465, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6eb3e8` | **COPY** | `(unique, 0x1000045d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x6eb3e8` | **COPY** | `(unique, 0x10000465, 8)` | `(unique, 0x1000048d, 8)` | Direct copy/assignment of a value |
| 65 | `0x6eb3e8` | **CAST** | `(unique, 0x1000048d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x6eb3ec` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6eb3ec` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6eb3ec` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6eb3ec` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6eb3ec` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6eb3ec` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6eb3ec` | **LOAD** | `(unique, 0x10000425, 4)` | `(const, 0x1b1, 4), (unique, 0x10000405, 8)` | Load value from memory address |
| 73 | `0x6eb3ec` | **LOAD** | `(unique, 0x10000429, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041d, 8)` | Load value from memory address |
| 74 | `0x6eb3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x10000425, 4)` | Store value to memory address |
| 75 | `0x6eb3f0` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6eb3f0` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6eb3f0` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6eb3f0` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6eb3f0` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6eb3f0` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000044d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6eb3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000455, 8), (unique, 0x10000429, 4)` | Store value to memory address |
| 82 | `0x6eb3f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x6eb3f4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6eb3f4` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6eb3f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6eb3f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 87 | `0x6eb3f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x6eb3f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6eb3f8` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6eb3f8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6eb3f8` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6eb3f8` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6eb3f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000265, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6eb3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 95 | `0x6eb3fc` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6eb3fc` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6eb3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000275, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6eb400` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 99 | `0x6eb404` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x6eb404` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6eb404` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6eb404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000285, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6eb408` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 104 | `0x6eb40c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x6eb40c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6eb40c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6eb40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000295, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6eb410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 109 | `0x6eb410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 110 | `0x6eb410` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6eb410` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6eb410` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6eb410` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6eb410` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6eb410` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6eb414` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 117 | `0x6eb418` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x6eb418` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x6eb41c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 120 | `0x6eb420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 121 | `0x6eb420` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x6eb424` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 123 | `0x6eb428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 124 | `0x6eb428` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6eb428` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6eb428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6eb42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 128 | `0x6eb42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6eb430` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x6eb430` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 131 | `0x6eb430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6eb438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 133 | `0x6eb438` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6eb438` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6eb438` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6eb43c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 137 | `0x6eb448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 138 | `0x6eb44c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x6eb44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6eb464` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 141 | `0x6eb46c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 142 | `0x6eb470` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 143 | `0x6eb474` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 144 | `0x6eb478` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| 145 | `0x6eb478` | **CBRANCH** | `` | `(ram, 0x6eb47c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6eb478` | **COPY** | `(unique, 0x1000047d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 147 | `0x6eb478` | **COPY** | `(unique, 0x10000481, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 148 | `0x6eb47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 149 | `0x6eb47c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000047d, 4), (unique, 0x10000481, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6eb47c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6eb480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 152 | `0x6eb480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6eb48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (unique, 0x1000047d, 4) | ? | — | 328 | 534 | 206 |
| fVar7 | (unique, 0x10000481, 4) | ? | — | 328 | 535 | 207 |
| fVar7 | (register, 0x5020, 4) | ? | — | 72 | 126 | 54 |
| fVar7 | (register, 0x5020, 4) | ? | — | 255 | 328 | 73 |
| fVar7 | (register, 0x5020, 4) | ? | — | 232 | 534 | 302 |
| fVar7 | (register, 0x5020, 4) | ? | — | 132 | 159 | 27 |
| fVar6 | (register, 0x5000, 4) | ? | — | 126 | 157 | 31 |
| fVar6 | (register, 0x5000, 4) | ? | — | 113 | 126 | 13 |
| fVar9 | (register, 0x5040, 4) | ? | — | 137 | 152 | 15 |
| fVar9 | (register, 0x5060, 4) | ? | — | 119 | 137 | 18 |
| fVar8 | (register, 0x5000, 4) | ? | — | 227 | 237 | 10 |
| fVar8 | (register, 0x5020, 4) | ? | — | 159 | 172 | 13 |
| fVar8 | (register, 0x5040, 4) | ? | — | 78 | 137 | 59 |
| fVar8 | (register, 0x5060, 4) | ? | — | 143 | 159 | 16 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 194 | 440 | 246 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 190 | 194 | 4 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 59 | 406 | 347 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 20 | 395 | 375 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 63 | 412 | 349 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 279 | 503 | 224 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 278 | 518 | 240 |
| pCVar1 | (unique, 0x1000045d, 8) | ? | — | 278 | 530 | 252 |
| pCVar1 | (unique, 0x10000465, 8) | ? | — | 278 | 531 | 253 |
| pCVar1 | (unique, 0x1000046d, 8) | ? | — | 279 | 532 | 253 |
| pCVar1 | (unique, 0x10000475, 8) | ? | — | 279 | 533 | 254 |
| RVar2 | (unique, 0x100003c1, 4) | ? | — | 507 | 514 | 7 |
| RVar2 | (unique, 0x10000429, 4) | ? | — | 522 | 529 | 7 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 187 | 194 | 7 |
| this | (register, 0x4000, 8) | ? | — | 398 | 526 | 128 |
| pPed | (register, 0x4008, 8) | ? | — | 190 | 438 | 248 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCarArmed * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | 0x6eb47c | STORE@0x6eb47c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eb3bc | PTRSUB@0x6eb3c0, PTRSUB@0x6eb3c8, PTRSUB@0x6eb3c8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eb3e8 | PTRSUB@0x6eb3ec, PTRSUB@0x6eb3ec, PTRSUB@0x6eb3f4 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 95

## Decompiler AST

Nodes: 316 | Edges: 315

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eb398 | — |
| block_1 | BlockNode | B1 | 0x6eb3bc | — |
| block_2 | BlockNode | B2 | 0x6eb3bc | — |
| block_3 | BlockNode | B3 | 0x6eb3e8 | — |
| block_4 | BlockNode | B4 | 0x6eb3e8 | — |
| block_5 | BlockNode | B5 | 0x6eb478 | — |
| block_6 | BlockNode | B6 | 0x6eb47c | — |
| stmt_0 | StmtNode | load | 0x6eb3a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eb3a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eb3a4 | 2 |
| expr_5 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6eb3a4 | 3 |
| expr_7 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6eb3a4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d5, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6eb3a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000035, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6eb3a8 | 6 |
| expr_13 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6eb3a8 | 7 |
| expr_15 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6eb3a8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6eb3b4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6eb3b8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6eb3bc | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6eb3bc | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000046d, 8), (unique, 0x10000475, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6eb3bc | 13 |
| expr_27 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6eb3bc | 14 |
| expr_29 | ExprNode | (unique, 0x10000475, 8) (unique, 0x10000485, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6eb3bc | 15 |
| expr_31 | ExprNode | (unique, 0x10000485, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6eb3c0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6eb3c0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eb3c0 | 18 |
| expr_37 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6eb3c0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6eb3c4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6eb3c4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6eb3c4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6eb3c4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6eb3c8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6eb3c8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6eb3c8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6eb3c8 | 27 |
| expr_55 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6eb3c8 | 28 |
| expr_57 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6eb3c8 | 29 |
| expr_59 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003ad, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6eb3c8 | 30 |
| expr_61 | ExprNode | (unique, 0x100003bd, 4) (const, 0x1b1, 4), (unique, 0x1000039d, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6eb3c8 | 31 |
| expr_63 | ExprNode | (unique, 0x100003c1, 4) (const, 0x1b1, 4), (unique, 0x100003b5, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6eb3cc | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6eb3cc | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6eb3d0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x100003bd, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6eb3d0 | 35 |
| expr_71 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6eb3d0 | 36 |
| expr_73 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6eb3d0 | 37 |
| expr_75 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6eb3d0 | 38 |
| expr_77 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eb3d0 | 39 |
| expr_79 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6eb3d0 | 40 |
| expr_81 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6eb3d0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ed, 8), (unique, 0x100003c1, 4) | — | — |
| stmt_84 | StmtNode | load | 0x6eb3d4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6eb3d4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6eb3d4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6eb3d4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000305, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6eb3d4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000305, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6eb3d8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6eb3d8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6eb3d8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6eb3d8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000315, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6eb3dc | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6eb3dc | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6eb3dc | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6eb3dc | 54 |
| expr_109 | ExprNode | (unique, 0x100000b5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6eb3dc | 55 |
| expr_111 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6eb3dc | 56 |
| expr_113 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6eb3dc | 57 |
| expr_115 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6eb3dc | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000235, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6eb3e0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eb3e4 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6eb3e8 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6eb3e8 | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000045d, 8), (unique, 0x10000465, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6eb3e8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6eb3e8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000465, 8) (unique, 0x1000048d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6eb3e8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6eb3ec | 66 |
| expr_133 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6eb3ec | 67 |
| expr_135 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6eb3ec | 68 |
| expr_137 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6eb3ec | 69 |
| expr_139 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6eb3ec | 70 |
| expr_141 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6eb3ec | 71 |
| expr_143 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6eb3ec | 72 |
| expr_145 | ExprNode | (unique, 0x10000425, 4) (const, 0x1b1, 4), (unique, 0x10000405, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6eb3ec | 73 |
| expr_147 | ExprNode | (unique, 0x10000429, 4) (const, 0x1b1, 4), (unique, 0x1000041d, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6eb3f0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x10000425, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6eb3f0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6eb3f0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000042d, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6eb3f0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000435, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6eb3f0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000445, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6eb3f0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000445, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6eb3f0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000455, 8) (unique, 0x1000044d, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6eb3f0 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000455, 8), (unique, 0x10000429, 4) | — | — |
| stmt_164 | StmtNode | load | 0x6eb3f4 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6eb3f4 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6eb3f4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6eb3f4 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024d, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6eb3f8 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6eb3f8 | 87 |
| expr_175 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6eb3f8 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6eb3f8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000105, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6eb3f8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6eb3f8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6eb3f8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6eb3f8 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000265, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6eb3fc | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6eb3fc | 95 |
| expr_191 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6eb3fc | 96 |
| expr_193 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6eb3fc | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000275, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6eb400 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | load | 0x6eb404 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6eb404 | 100 |
| expr_201 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6eb404 | 101 |
| expr_203 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6eb404 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000285, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6eb408 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | load | 0x6eb40c | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6eb40c | 105 |
| expr_211 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6eb40c | 106 |
| expr_213 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6eb40c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000295, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x6eb410 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a5, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | store | 0x6eb410 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6eb410 | 110 |
| expr_221 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6eb410 | 111 |
| expr_223 | ExprNode | (unique, 0x10000155, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6eb410 | 112 |
| expr_225 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6eb410 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6eb410 | 114 |
| expr_229 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6eb410 | 115 |
| expr_231 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002ad, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6eb414 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6eb418 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6eb418 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6eb41c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6eb420 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6eb420 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6eb424 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | store | 0x6eb428 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6eb428 | 124 |
| expr_249 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6eb428 | 125 |
| expr_251 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6eb428 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bd, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | store | 0x6eb42c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6eb42c | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6eb430 | 129 |
| expr_259 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6eb430 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6eb430 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6eb438 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6eb438 | 133 |
| expr_267 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6eb438 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x6eb438 | 135 |
| expr_271 | ExprNode | (unique, 0x10000365, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x6eb43c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_274 | StmtNode | call | 0x6eb448 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_276 | StmtNode | load | 0x6eb44c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6eb44c | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6eb464 | 140 |
| expr_281 | ExprNode | (register, 0x5080, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6eb46c | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6eb470 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6eb474 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6eb478 | 144 |
| expr_289 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6eb478 | 145 |
| expr_291 | ExprNode | None (ram, 0x6eb47c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6eb478 | 146 |
| expr_293 | ExprNode | (unique, 0x1000047d, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6eb478 | 147 |
| expr_295 | ExprNode | (unique, 0x10000481, 4) (register, 0x5080, 4) | — | — |
| stmt_296 | StmtNode | store | 0x6eb47c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6eb47c | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (unique, 0x1000047d, 4), (unique, 0x10000481, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6eb47c | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_302 | StmtNode | store | 0x6eb480 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6eb480 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_306 | StmtNode | return | 0x6eb48c | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eb3a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6eb3a4 | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6eb3a4 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6eb3a4 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6eb3a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6eb3a8 | (unique, 0x10000035, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6eb3a8 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6eb3a8 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6eb3a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6eb3b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x6eb3b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6eb3bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6eb3bc | (unique, 0x3b500, 8) = phi((unique, 0x1000046d, 8), (unique, 0x10000475, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000046d, 8), (unique, 0x10000475, 8) | inferred |
| 13 | 0x6eb3bc | (unique, 0x1000046d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000046d, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x6eb3bc | (unique, 0x10000475, 8) = copy((unique, 0x10000485, 8)) | (unique, 0x10000475, 8) | (unique, 0x10000485, 8) | inferred |
| 15 | 0x6eb3bc | (unique, 0x10000485, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000485, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6eb3c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6eb3c0 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6eb3c0 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6eb3c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6eb3c4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x6eb3c4 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x6eb3c4 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6eb3c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6eb3c8 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6eb3c8 | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6eb3c8 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6eb3c8 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6eb3c8 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6eb3c8 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x4, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6eb3c8 | (unique, 0x100003bd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003bd, 4) | (const, 0x1b1, 4), (unique, 0x1000039d, 8) | exact |
| 31 | 0x6eb3c8 | (unique, 0x100003c1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003c1, 4) | (const, 0x1b1, 4), (unique, 0x100003b5, 8) | exact |
| 32 | 0x6eb3cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6eb3cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x6eb3d0 | *((unique, 0x100003d5, 8)) = (unique, 0x100003bd, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x100003bd, 4) | exact |
| 35 | 0x6eb3d0 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6eb3d0 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6eb3d0 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6eb3d0 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x6eb3d0 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6eb3d0 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x4, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6eb3d0 | *((unique, 0x100003ed, 8)) = (unique, 0x100003c1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ed, 8), (unique, 0x100003c1, 4) | exact |
| 42 | 0x6eb3d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6eb3d4 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6eb3d4 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6eb3d4 | (unique, 0x10000305, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6eb3d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6eb3d8 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6eb3d8 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6eb3d8 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6eb3d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000315, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6eb3dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 52 | 0x6eb3dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 53 | 0x6eb3dc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 54 | 0x6eb3dc | (unique, 0x100000b5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6eb3dc | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 56 | 0x6eb3dc | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6eb3dc | (unique, 0x10000235, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6eb3dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000235, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6eb3e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 60 | 0x6eb3e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6eb3e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6eb3e8 | (unique, 0x3b500, 8) = phi((unique, 0x1000045d, 8), (unique, 0x10000465, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000045d, 8), (unique, 0x10000465, 8) | inferred |
| 63 | 0x6eb3e8 | (unique, 0x1000045d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000045d, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x6eb3e8 | (unique, 0x10000465, 8) = copy((unique, 0x1000048d, 8)) | (unique, 0x10000465, 8) | (unique, 0x1000048d, 8) | inferred |
| 65 | 0x6eb3e8 | (unique, 0x1000048d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000048d, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x6eb3ec | (unique, 0x100003f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6eb3ec | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6eb3ec | (unique, 0x10000405, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6eb3ec | (unique, 0x1000040d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6eb3ec | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6eb3ec | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x4, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6eb3ec | (unique, 0x10000425, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000425, 4) | (const, 0x1b1, 4), (unique, 0x10000405, 8) | exact |
| 73 | 0x6eb3ec | (unique, 0x10000429, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000429, 4) | (const, 0x1b1, 4), (unique, 0x1000041d, 8) | exact |
| 74 | 0x6eb3f0 | *((unique, 0x1000043d, 8)) = (unique, 0x10000425, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x10000425, 4) | exact |
| 75 | 0x6eb3f0 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 76 | 0x6eb3f0 | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6eb3f0 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6eb3f0 | (unique, 0x10000445, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000445, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 79 | 0x6eb3f0 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6eb3f0 | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x4, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000044d, 8), (const, 0x4, 8) | inferred |
| 81 | 0x6eb3f0 | *((unique, 0x10000455, 8)) = (unique, 0x10000429, 4) |  | (const, 0x1b1, 4), (unique, 0x10000455, 8), (unique, 0x10000429, 4) | exact |
| 82 | 0x6eb3f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x6eb3f4 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6eb3f4 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6eb3f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024d, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6eb3f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 87 | 0x6eb3f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x6eb3f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 89 | 0x6eb3f8 | (unique, 0x10000105, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6eb3f8 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 91 | 0x6eb3f8 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6eb3f8 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6eb3f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000265, 8), (const, 0x4, 8) | inferred |
| 94 | 0x6eb3fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 95 | 0x6eb3fc | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 96 | 0x6eb3fc | (unique, 0x10000275, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6eb3fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000275, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6eb400 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x6eb404 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x6eb404 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 101 | 0x6eb404 | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6eb404 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000285, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6eb408 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 104 | 0x6eb40c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x6eb40c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 106 | 0x6eb40c | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6eb40c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000295, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6eb410 | *((unique, 0x100002a5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a5, 8), (register, 0x5000, 4) | exact |
| 109 | 0x6eb410 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 110 | 0x6eb410 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 111 | 0x6eb410 | (unique, 0x10000155, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6eb410 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 113 | 0x6eb410 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6eb410 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6eb410 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002ad, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6eb414 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 117 | 0x6eb418 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x6eb418 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x6eb41c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x6eb420 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x6eb420 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x6eb424 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 123 | 0x6eb428 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 124 | 0x6eb428 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 125 | 0x6eb428 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6eb428 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bd, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6eb42c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 128 | 0x6eb42c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 129 | 0x6eb430 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x6eb430 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 131 | 0x6eb430 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 132 | 0x6eb438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 133 | 0x6eb438 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000019d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 134 | 0x6eb438 | (unique, 0xc000, 8) = ptradd((unique, 0x1000019d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 135 | 0x6eb438 | (unique, 0x10000365, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6eb43c | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 137 | 0x6eb448 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 138 | 0x6eb44c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x6eb44c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6eb464 | (register, 0x5080, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5080, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 141 | 0x6eb46c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 142 | 0x6eb470 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 143 | 0x6eb474 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f8ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | inferred |
| 144 | 0x6eb478 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | inferred |
| 145 | 0x6eb478 | if ((unique, 0x177b00, 1)) goto (ram, 0x6eb47c, 1) |  | (ram, 0x6eb47c, 1), (unique, 0x177b00, 1) | inferred |
| 146 | 0x6eb478 | (unique, 0x1000047d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000047d, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x6eb478 | (unique, 0x10000481, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000481, 4) | (register, 0x5080, 4) | inferred |
| 148 | 0x6eb47c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 149 | 0x6eb47c | (register, 0x5020, 4) = phi((unique, 0x1000047d, 4), (unique, 0x10000481, 4)) | (register, 0x5020, 4) | (unique, 0x1000047d, 4), (unique, 0x10000481, 4) | inferred |
| 150 | 0x6eb47c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 151 | 0x6eb480 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 152 | 0x6eb480 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 153 | 0x6eb48c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb398\n0x6eb3bc"]
    BB1["Block 1\n0x6eb3bc\n0x6eb3bc"]
    BB2["Block 2\n0x6eb3bc\n0x6eb3e8"]
    BB3["Block 3\n0x6eb3e8\n0x6eb3e8"]
    BB4["Block 4\n0x6eb3e8\n0x6eb478"]
    BB5["Block 5\n0x6eb478\n0x6eb478"]
    BB6["Block 6\n0x6eb47c\n0x6eb48c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eb398 | 0x6eb3bc | 0 | 2 |
| 1 | 0x6eb3bc | 0x6eb3bc | 1 | 1 |
| 2 | 0x6eb3bc | 0x6eb3e8 | 2 | 2 |
| 3 | 0x6eb3e8 | 0x6eb3e8 | 1 | 1 |
| 4 | 0x6eb3e8 | 0x6eb478 | 2 | 2 |
| 5 | 0x6eb478 | 0x6eb478 | 1 | 1 |
| 6 | 0x6eb47c | 0x6eb48c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb398\n0x6eb48f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eb398 | 0x6eb48f | 62 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCarArmed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003d5, 8) |
| global_write | addr: (unique, 0x100003ed, 8) |
| global_write | addr: (unique, 0x1000043d, 8) |
| global_write | addr: (unique, 0x10000455, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002a5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateSearchPositionAndRanges["CalculateSearchPositionAndRanges"]
    GetWeaponSkill_callee["GetWeaponSkill"]
    CalculateSearchPositionAndRanges -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CalculateSearchPositionAndRanges -->|"call"| GetWeaponInfo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6eb43c` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6eb448` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f178` | — | — | INDIRECTION | No | Yes |
| `0x8ec178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDestroyCarArmed::CalculateSearchPositionAndRanges | CTaskComplexDestroyCarArmed | WRITE | Yes | Yes |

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
