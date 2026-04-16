# Function: `IsPedInLeaderFiringLine`

> **Qualified Name:** `CTaskComplexKillPedOnFootArmed::IsPedInLeaderFiringLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e74c0` |
| **Signature** | `bool IsPedInLeaderFiringLine(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexKillPedOnFootArmed` |
| **Class** | `CTaskComplexKillPedOnFootArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x6e74c0` .. `0x6e769b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:7234
DWARF DIE: eb4aa6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsPedInLeaderFiringLine(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e74c0
 * Qualified namespace: CTaskComplexKillPedOnFootArmed
 * Class / struct (namespace): CTaskComplexKillPedOnFootArmed
 * Signature: bool IsPedInLeaderFiringLine(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: Normalise @ 0x32b8a0 | CVector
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
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: bool | bool
 * TYPE: CTaskComplexKillPedOnFootArmed * | CTaskComplexKillPedOnFootArmed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:7234
   DWARF DIE: eb4aa6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsPedInLeaderFiringLine(CTaskComplexKillPedOnFootArmed * this,
   CPed * pPed) */

bool __thiscall
CTaskComplexKillPedOnFootArmed::IsPedInLeaderFiringLine
          (CTaskComplexKillPedOnFootArmed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  CPedGroup *pCVar5;
  CPed *this_00;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  CVector local_40;
  
                    /* Unresolved local var: CPedGroup * pPedGroup@[???]
                       Unresolved local var: CPed * pLeader@[???] */
  pCVar5 = CPedGroups::GetPedsGroup(pPed);
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  if ((((pCVar5 != (CPedGroup *)0x0) &&
       (this_00 = CPedGroupMembership::GetLeader(&pCVar5->m_membership), this_00 != (CPed *)0x0)) &&
      (bVar4 = CPed::IsPlayer(this_00), bVar4)) &&
     ((this_00->m_pEntLockOnTarget != (CEntity *)0x0 &&
      (bVar4 = CWeapon::IsTypeMelee(this_00->m_WeaponSlots + this_00->m_nCurrentWeapon), !bVar4))))
  {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector * v@[???]
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector pv@[???]
                       Unresolved local var: CVector vPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (this_00->m_pEntLockOnTarget->super_CPlaceable).m_pMat;
    pCVar2 = pCVar3;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    pCVar1 = &(this_00->m_pEntLockOnTarget->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    local_40.super_RwV3d.x =
         (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    local_40.super_RwV3d.z = 0.0;
    local_40.super_RwV3d.y =
         (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    CVector::Normalise(&local_40);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    fVar12 = (pCVar2->m_translate).super_RwV3d.x;
    fVar13 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar9 = (pCVar1->m_translate).super_RwV3d.x;
    fVar18 = (pCVar1->m_translate).super_RwV3d.y;
    fVar11 = (pCVar2->m_translate).super_RwV3d.z;
    fVar8 = (pCVar1->m_translate).super_RwV3d.z;
    fVar10 = fVar8 - fVar11;
    fVar19 = (fVar18 - fVar13) * local_40.super_RwV3d.y + local_40.super_RwV3d.x * (fVar9 - fVar12)
             + local_40.super_RwV3d.z * fVar10;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    fVar12 = (fVar12 + fVar19 * local_40.super_RwV3d.x) - fVar9;
    fVar18 = (fVar13 + fVar19 * local_40.super_RwV3d.y) - fVar18;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar18 * fVar18 + fVar12 * fVar12 + 0.0 < 4.0) {
                    /* Begin: lexical_block_3_10
                       Unresolved local var: CVector w1@[???]
                       Unresolved local var: CVector w2@[???] */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar12 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar14 = (pCVar2->m_translate).super_RwV3d.x;
      uVar15 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (this_00->m_pEntLockOnTarget->super_CPlaceable).m_pMat;
      pCVar2 = &(this_00->m_pEntLockOnTarget->super_CPlaceable).m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar6->tx;
      }
      uVar16 = (pCVar2->m_translate).super_RwV3d.x;
      uVar17 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (0.0 < ((float)uVar16 - (float)uVar14) * (fVar9 - (float)uVar14) +
                ((float)uVar17 - (float)uVar15) * (fVar12 - (float)uVar15) +
                fVar10 * ((pCVar2->m_translate).super_RwV3d.z - fVar11)) {
                    /* Begin: lexical_block_3_10_5
                       Unresolved local var: float f3@[???]
                       Unresolved local var: CVector w3@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar6->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        fVar9 = fVar9 - (pCVar3->m_translate).super_RwV3d.x;
        fVar12 = fVar12 - (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar8 = fVar8 - (pCVar3->m_translate).super_RwV3d.z;
        if (fVar12 * fVar12 + fVar9 * fVar9 + fVar8 * fVar8 < 100.0) {
          return true;
        }
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e74c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6e74dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x6e74e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6e74e0` | **CBRANCH** | `` | `(ram, 0x6e7688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e74e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e74e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x6e74f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6e74f0` | **CBRANCH** | `` | `(ram, 0x6e7688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6e74f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x6e74fc` | **CBRANCH** | `` | `(ram, 0x6e7684, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e7500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6e7500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e7504` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6e7504` | **CBRANCH** | `` | `(ram, 0x6e7684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6e7508` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6e7508` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6e7508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e7510` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e7510` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c3, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6e7514` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x6e7518` | **CBRANCH** | `` | `(ram, 0x6e7684, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6e7518` | **BOOL_NEGATE** | `(unique, 0x10000075, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 22 | `0x6e751c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6e751c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e751c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e751c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e751c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e7520` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6e7520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e7524` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e7524` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e7524` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e7524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e752c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e7530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6e7534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6e7534` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e7534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e7538` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e7538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000113, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e753c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6e753c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000553, 8), (unique, 0x1000055b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6e753c` | **COPY** | `(unique, 0x10000553, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x6e753c` | **COPY** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000563, 8)` | Direct copy/assignment of a value |
| 44 | `0x6e753c` | **CAST** | `(unique, 0x10000563, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x6e7540` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8)` | Load value from memory address |
| 46 | `0x6e7540` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e7540` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e7540` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e7544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e7548` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x6e754c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6e754c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000543, 8), (unique, 0x1000054b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6e754c` | **COPY** | `(unique, 0x10000543, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x6e754c` | **COPY** | `(unique, 0x1000054b, 8)` | `(unique, 0x1000056b, 8)` | Direct copy/assignment of a value |
| 55 | `0x6e754c` | **CAST** | `(unique, 0x1000056b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x6e7550` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 57 | `0x6e7550` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e7550` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e7550` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e7554` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 61 | `0x6e755c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x6e755c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e755c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e755c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e7560` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6e7560` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e7560` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e7560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e7564` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x6e7568` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 71 | `0x6e7570` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 72 | `0x6e7570` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6e7570` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6e7570` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6e7574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6e7574` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e7574` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e7574` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e7574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000403, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e7578` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e7578` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e7578` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e7578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000413, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e757c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000423, 8)` | Load value from memory address |
| 85 | `0x6e757c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 86 | `0x6e757c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e757c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6e757c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e757c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e757c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e757c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000303, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e7584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6e7588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x6e758c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6e758c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000533, 8), (unique, 0x1000053b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6e758c` | **COPY** | `(unique, 0x10000533, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x6e758c` | **COPY** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000573, 8)` | Direct copy/assignment of a value |
| 98 | `0x6e758c` | **CAST** | `(unique, 0x10000573, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x6e7590` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000433, 8)` | Load value from memory address |
| 100 | `0x6e7590` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 101 | `0x6e7590` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6e7590` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e7590` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6e7590` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e7590` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e7590` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000031b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e7594` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x6e7594` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6e7594` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e7594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e7598` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x6e7598` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e7598` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6e7598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6e75a0` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 116 | `0x6e75a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 117 | `0x6e75a8` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 118 | `0x6e75ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 119 | `0x6e75ac` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x6e75b0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 121 | `0x6e75b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 122 | `0x6e75b4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x6e75b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 124 | `0x6e75b8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x6e75bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 126 | `0x6e75bc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x6e75c0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 128 | `0x6e75c4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 129 | `0x6e75cc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 130 | `0x6e75d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 131 | `0x6e75d4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x6e75d8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 133 | `0x6e75e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 134 | `0x6e75e8` | **CBRANCH** | `` | `(ram, 0x6e7684, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6e75ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x6e75ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e75f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x6e75f0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e75f0` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e75f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e75f4` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6e75f4` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6e75f4` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e75f4` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e75f4` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6e75f4` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100004d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6e75f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 148 | `0x6e75f4` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x100004db, 8)` | Load value from memory address |
| 149 | `0x6e75f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x6e75f8` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6e75f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e75fc` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e75fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6e7600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6e7604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x6e7608` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6e7608` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000523, 8), (unique, 0x1000052b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6e7608` | **COPY** | `(unique, 0x10000523, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 159 | `0x6e7608` | **COPY** | `(unique, 0x1000052b, 8)` | `(unique, 0x1000057b, 8)` | Direct copy/assignment of a value |
| 160 | `0x6e7608` | **CAST** | `(unique, 0x1000057b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x6e760c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x6e760c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6e760c` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6e760c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000373, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6e7610` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6e7610` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6e7610` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6e7610` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6e7610` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6e7610` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000503, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6e7610` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8)` | Load value from memory address |
| 172 | `0x6e7610` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 173 | `0x6e7614` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 174 | `0x6e7620` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x10000583, 4), (unique, 0x10000587, 4)` | Floating-point subtraction |
| 175 | `0x6e7620` | **FLOAT_SUB** | `(register, 0x50e4, 4)` | `(unique, 0x1000058b, 4), (unique, 0x1000058f, 4)` | Floating-point subtraction |
| 176 | `0x6e7620` | **CAST** | `(unique, 0x10000583, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 177 | `0x6e7620` | **CAST** | `(unique, 0x10000587, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 178 | `0x6e7620` | **CAST** | `(unique, 0x1000058b, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 179 | `0x6e7620` | **CAST** | `(unique, 0x1000058f, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 180 | `0x6e7624` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x10000593, 4)` | Floating-point subtraction |
| 181 | `0x6e7624` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x5080, 4), (unique, 0x10000597, 4)` | Floating-point subtraction |
| 182 | `0x6e7624` | **CAST** | `(unique, 0x10000593, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 183 | `0x6e7624` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 184 | `0x6e7628` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 185 | `0x6e7628` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x50e4, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 186 | `0x6e762c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 187 | `0x6e7630` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 188 | `0x6e7630` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x6e7638` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 190 | `0x6e7638` | **CBRANCH** | `` | `(ram, 0x6e7684, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6e763c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x6e763c` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e763c` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6e763c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6e763c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000463, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6e7640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6e7644` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x6e7648` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6e7648` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000513, 8), (unique, 0x1000051b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6e7648` | **COPY** | `(unique, 0x10000513, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 201 | `0x6e7648` | **COPY** | `(unique, 0x1000051b, 8)` | `(unique, 0x1000059b, 8)` | Direct copy/assignment of a value |
| 202 | `0x6e7648` | **CAST** | `(unique, 0x1000059b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 203 | `0x6e764c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 204 | `0x6e764c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 205 | `0x6e764c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6e764c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e764c` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6e764c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6e764c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6e764c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6e7650` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x6e7650` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6e7650` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6e7650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6e7658` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 216 | `0x6e765c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 217 | `0x6e7664` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 218 | `0x6e7668` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 219 | `0x6e766c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 220 | `0x6e766c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 221 | `0x6e7670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 222 | `0x6e7670` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x6e7674` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 224 | `0x6e7678` | **CBRANCH** | `` | `(ram, 0x6e7684, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 225 | `0x6e7698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 226 | `0x6e7698` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x6e7698` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 228 | `0x6e7698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (register, 0x5000, 4) | ? | — | 156 | 1283 | 1127 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 286 | 1283 | 997 |
| fVar19 | (register, 0x5220, 4) | ? | — | 294 | 297 | 3 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 304 | 313 | 9 |
| fVar18 | (register, 0x5200, 4) | ? | — | 248 | 304 | 56 |
| uVar17 | (register, 0x50e4, 4) | ? | — | 1519 | 1536 | 17 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 645 | 1388 | 743 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 644 | 1408 | 764 |
| pCVar1 | (unique, 0x10000533, 8) | ? | — | 644 | 1524 | 880 |
| pCVar1 | (unique, 0x1000053b, 8) | ? | — | 644 | 1525 | 881 |
| pCVar1 | (unique, 0x10000543, 8) | ? | — | 645 | 1526 | 881 |
| pCVar1 | (unique, 0x1000054b, 8) | ? | — | 645 | 1527 | 882 |
| fVar8 | (register, 0x5000, 4) | ? | — | 519 | 526 | 7 |
| fVar8 | (register, 0x5000, 4) | ? | — | 260 | 519 | 259 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 111 | 1386 | 1275 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 82 | 1380 | 1298 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 188 | 1399 | 1211 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 457 | 1421 | 964 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 367 | 1415 | 1048 |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 1419 | 1379 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 29 | 1368 | 1339 |
| bVar4 | (register, 0x4000, 1) | ? | — | 46 | 51 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 75 | 1346 | 1271 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1495 | 1528 | 33 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 640 | 1425 | 785 |
| pCVar3 | (unique, 0x10000513, 8) | ? | — | 640 | 1520 | 880 |
| pCVar3 | (unique, 0x1000051b, 8) | ? | — | 640 | 1521 | 881 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 646 | 1505 | 859 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 643 | 1514 | 871 |
| pCVar2 | (unique, 0x10000523, 8) | ? | — | 643 | 1522 | 879 |
| pCVar2 | (unique, 0x1000052b, 8) | ? | — | 643 | 1523 | 880 |
| pCVar2 | (unique, 0x10000553, 8) | ? | — | 646 | 1528 | 882 |
| pCVar2 | (unique, 0x1000055b, 8) | ? | — | 646 | 1529 | 883 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar16 | (register, 0x50e0, 4) | ? | — | 1518 | 1534 | 16 |
| uVar15 | (register, 0x50a4, 4) | ? | — | 1510 | 1539 | 29 |
| uVar14 | (register, 0x50a0, 4) | ? | — | 1509 | 1538 | 29 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 203 | 298 | 95 |
| fVar12 | (register, 0x5040, 4) | ? | — | 503 | 514 | 11 |
| fVar12 | (register, 0x5080, 4) | ? | — | 197 | 296 | 99 |
| fVar12 | (register, 0x5080, 4) | ? | — | 299 | 324 | 25 |
| fVar12 | (register, 0x5080, 4) | ? | — | 356 | 503 | 147 |
| fVar11 | (register, 0x5060, 4) | ? | — | 254 | 407 | 153 |
| fVar10 | (register, 0x5040, 4) | ? | — | 288 | 438 | 150 |
| fVar9 | (register, 0x5020, 4) | ? | — | 498 | 524 | 26 |
| fVar9 | (register, 0x5020, 4) | ? | — | 242 | 498 | 256 |
| pPed | (register, 0x4008, 8) | ? | — | 29 | 1394 | 1365 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootArmed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e754c | PTRSUB@0x6e7550, PTRSUB@0x6e755c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e758c | PTRSUB@0x6e7590, PTRSUB@0x6e7590, PTRSUB@0x6e7598, PTRSUB@0x6e75f0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6e7648 | PTRSUB@0x6e764c, PTRSUB@0x6e764c, PTRSUB@0x6e7650 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e753c | PTRSUB@0x6e7540, PTRSUB@0x6e7560, PTRSUB@0x6e757c, PTRSUB@0x6e757c, PTRSUB@0x6e7594, PT... |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e7608 | PTRSUB@0x6e760c, PTRSUB@0x6e7610, PTRSUB@0x6e7610 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 142

## Decompiler AST

Nodes: 479 | Edges: 478

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e74c0 | — |
| block_1 | BlockNode | B1 | 0x6e74e4 | — |
| block_2 | BlockNode | B2 | 0x6e74f4 | — |
| block_3 | BlockNode | B3 | 0x6e7500 | — |
| block_4 | BlockNode | B4 | 0x6e7508 | — |
| block_5 | BlockNode | B5 | 0x6e751c | — |
| block_6 | BlockNode | B6 | 0x6e753c | — |
| block_7 | BlockNode | B7 | 0x6e753c | — |
| block_8 | BlockNode | B8 | 0x6e754c | — |
| block_9 | BlockNode | B9 | 0x6e754c | — |
| block_10 | BlockNode | B10 | 0x6e758c | — |
| block_11 | BlockNode | B11 | 0x6e758c | — |
| block_12 | BlockNode | B12 | 0x6e75ec | — |
| block_13 | BlockNode | B13 | 0x6e7608 | — |
| block_14 | BlockNode | B14 | 0x6e7608 | — |
| block_15 | BlockNode | B15 | 0x6e763c | — |
| block_16 | BlockNode | B16 | 0x6e7648 | — |
| block_17 | BlockNode | B17 | 0x6e7648 | — |
| block_18 | BlockNode | B18 | 0x6e767c | — |
| block_19 | BlockNode | B19 | 0x6e7688 | — |
| stmt_0 | StmtNode | assignment | 0x6e74c0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6e74dc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e74e0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6e74e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e7688, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e74e4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6e74e8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e74f0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6e74f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x6e7688, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6e74f8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6e74fc | 9 |
| expr_19 | ExprNode | None (ram, 0x6e7684, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6e7500 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e7500 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e7504 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6e7504 | 13 |
| expr_27 | ExprNode | None (ram, 0x6e7684, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6e7508 | 14 |
| expr_29 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e7508 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e7508 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e7510 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e7510 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c3, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_38 | StmtNode | call | 0x6e7514 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6e7518 | 20 |
| expr_41 | ExprNode | None (ram, 0x6e7684, 1), (unique, 0x10000075, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e7518 | 21 |
| expr_43 | ExprNode | (unique, 0x10000075, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6e751c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e751c | 23 |
| expr_47 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e751c | 24 |
| expr_49 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e751c | 25 |
| expr_51 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e751c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c3, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6e7520 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e7520 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e7524 | 29 |
| expr_59 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e7524 | 30 |
| expr_61 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e7524 | 31 |
| expr_63 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e7524 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d3, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e752c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e7530 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6e7534 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e7534 | 36 |
| expr_73 | ExprNode | (unique, 0x10000103, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e7534 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e7538 | 38 |
| expr_77 | ExprNode | (unique, 0x10000113, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e7538 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000113, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6e753c | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e753c | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000553, 8), (unique, 0x1000055b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e753c | 42 |
| expr_85 | ExprNode | (unique, 0x10000553, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e753c | 43 |
| expr_87 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x10000563, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e753c | 44 |
| expr_89 | ExprNode | (unique, 0x10000563, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6e7540 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003e3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e7540 | 46 |
| expr_93 | ExprNode | (unique, 0x10000123, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e7540 | 47 |
| expr_95 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e7540 | 48 |
| expr_97 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e7544 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e7548 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6e754c | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e754c | 52 |
| expr_105 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000543, 8), (unique, 0x1000054b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e754c | 53 |
| expr_107 | ExprNode | (unique, 0x10000543, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e754c | 54 |
| expr_109 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x1000056b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e754c | 55 |
| expr_111 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6e7550 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003eb, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e7550 | 57 |
| expr_115 | ExprNode | (unique, 0x10000133, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e7550 | 58 |
| expr_117 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e7550 | 59 |
| expr_119 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e7554 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | load | 0x6e755c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e755c | 62 |
| expr_125 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e755c | 63 |
| expr_127 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e755c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bb, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6e7560 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e7560 | 66 |
| expr_133 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e7560 | 67 |
| expr_135 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e7560 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cb, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e7564 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e7568 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | call | 0x6e7570 | 71 |
| expr_143 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e7570 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xba, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e7570 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0xba, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e7570 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xba, 4) | — | — |
| stmt_150 | StmtNode | load | 0x6e7574 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e7574 | 76 |
| expr_153 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e7574 | 77 |
| expr_155 | ExprNode | (unique, 0x100002db, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e7574 | 78 |
| expr_157 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e7574 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000403, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e7578 | 80 |
| expr_161 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e7578 | 81 |
| expr_163 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e7578 | 82 |
| expr_165 | ExprNode | (unique, 0x10000413, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e7578 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000413, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6e757c | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000423, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6e757c | 85 |
| expr_171 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e757c | 86 |
| expr_173 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e757c | 87 |
| expr_175 | ExprNode | (unique, 0x10000183, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e757c | 88 |
| expr_177 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e757c | 89 |
| expr_179 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e757c | 90 |
| expr_181 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e757c | 91 |
| expr_183 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000303, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e7584 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e7588 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x6e758c | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e758c | 95 |
| expr_191 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000533, 8), (unique, 0x1000053b, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e758c | 96 |
| expr_193 | ExprNode | (unique, 0x10000533, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e758c | 97 |
| expr_195 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x10000573, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e758c | 98 |
| expr_197 | ExprNode | (unique, 0x10000573, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6e7590 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000433, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6e7590 | 100 |
| expr_201 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e7590 | 101 |
| expr_203 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e7590 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e7590 | 103 |
| expr_207 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e7590 | 104 |
| expr_209 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e7590 | 105 |
| expr_211 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e7590 | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000031b, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6e7594 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e7594 | 108 |
| expr_217 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e7594 | 109 |
| expr_219 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e7594 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032b, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6e7598 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e7598 | 112 |
| expr_225 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e7598 | 113 |
| expr_227 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e7598 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033b, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e75a0 | 115 |
| expr_231 | ExprNode | (register, 0x5240, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e75a4 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e75a8 | 117 |
| expr_235 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e75ac | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e75ac | 119 |
| expr_239 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e75b0 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e75b4 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e75b4 | 122 |
| expr_245 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e75b8 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e75b8 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e75bc | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e75bc | 126 |
| expr_253 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e75c0 | 127 |
| expr_255 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e75c4 | 128 |
| expr_257 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e75cc | 129 |
| expr_259 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e75d4 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e75d4 | 131 |
| expr_263 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e75d8 | 132 |
| expr_265 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e75e0 | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x40800000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6e75e8 | 134 |
| expr_269 | ExprNode | None (ram, 0x6e7684, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6e75ec | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e75ec | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8e0, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6e75f0 | 137 |
| expr_275 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e75f0 | 138 |
| expr_277 | ExprNode | (unique, 0x100001db, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e75f0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e75f0 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034b, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e75f4 | 141 |
| expr_283 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e75f4 | 142 |
| expr_285 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e75f4 | 143 |
| expr_287 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004bb, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e75f4 | 144 |
| expr_289 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e75f4 | 145 |
| expr_291 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e75f4 | 146 |
| expr_293 | ExprNode | (unique, 0x100004db, 8) (unique, 0x100004d3, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6e75f4 | 147 |
| expr_295 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100004c3, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6e75f4 | 148 |
| expr_297 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x100004db, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6e75f8 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e75f8 | 150 |
| expr_301 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e75f8 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e75fc | 152 |
| expr_305 | ExprNode | (unique, 0x10000203, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e75fc | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e7600 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e7604 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x6e7608 | 156 |
| expr_313 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e7608 | 157 |
| expr_315 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000523, 8), (unique, 0x1000052b, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e7608 | 158 |
| expr_317 | ExprNode | (unique, 0x10000523, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e7608 | 159 |
| expr_319 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x1000057b, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e7608 | 160 |
| expr_321 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6e760c | 161 |
| expr_323 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e760c | 162 |
| expr_325 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e760c | 163 |
| expr_327 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e760c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000373, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e7610 | 165 |
| expr_331 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e7610 | 166 |
| expr_333 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004e3, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e7610 | 167 |
| expr_335 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100004eb, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e7610 | 168 |
| expr_337 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e7610 | 169 |
| expr_339 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e7610 | 170 |
| expr_341 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x10000503, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | load | 0x6e7610 | 171 |
| expr_343 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100004f3, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6e7610 | 172 |
| expr_345 | ExprNode | (register, 0x50e4, 4) (const, 0x1b1, 4), (unique, 0x1000050b, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e7614 | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e7620 | 174 |
| expr_349 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000583, 4), (unique, 0x10000587, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e7620 | 175 |
| expr_351 | ExprNode | (register, 0x50e4, 4) (unique, 0x1000058b, 4), (unique, 0x1000058f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6e7620 | 176 |
| expr_353 | ExprNode | (unique, 0x10000583, 4) (register, 0x50e0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e7620 | 177 |
| expr_355 | ExprNode | (unique, 0x10000587, 4) (register, 0x50a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e7620 | 178 |
| expr_357 | ExprNode | (unique, 0x1000058b, 4) (register, 0x50e4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e7620 | 179 |
| expr_359 | ExprNode | (unique, 0x1000058f, 4) (register, 0x50a4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e7624 | 180 |
| expr_361 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (unique, 0x10000593, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e7624 | 181 |
| expr_363 | ExprNode | (register, 0x50a4, 4) (register, 0x5080, 4), (unique, 0x10000597, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e7624 | 182 |
| expr_365 | ExprNode | (unique, 0x10000593, 4) (register, 0x50a0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e7624 | 183 |
| expr_367 | ExprNode | (unique, 0x10000597, 4) (register, 0x50a4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e7628 | 184 |
| expr_369 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e7628 | 185 |
| expr_371 | ExprNode | (register, 0x50a4, 4) (register, 0x50e4, 4), (register, 0x50a4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e762c | 186 |
| expr_373 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e7630 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e7630 | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e7638 | 189 |
| expr_379 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x6e7638 | 190 |
| expr_381 | ExprNode | None (ram, 0x6e7684, 1), (unique, 0x2b00, 1) | — | — |
| stmt_382 | StmtNode | load | 0x6e763c | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e763c | 192 |
| expr_385 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e763c | 193 |
| expr_387 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e763c | 194 |
| expr_389 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e763c | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000463, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e7640 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e7644 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x6e7648 | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e7648 | 199 |
| expr_399 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000513, 8), (unique, 0x1000051b, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e7648 | 200 |
| expr_401 | ExprNode | (unique, 0x10000513, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e7648 | 201 |
| expr_403 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x1000059b, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e7648 | 202 |
| expr_405 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | load | 0x6e764c | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000473, 8) | — | — |
| stmt_408 | StmtNode | load | 0x6e764c | 204 |
| expr_409 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e764c | 205 |
| expr_411 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e764c | 206 |
| expr_413 | ExprNode | (unique, 0x10000253, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e764c | 207 |
| expr_415 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e764c | 208 |
| expr_417 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e764c | 209 |
| expr_419 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e764c | 210 |
| expr_421 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003a3, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | load | 0x6e7650 | 211 |
| expr_423 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e7650 | 212 |
| expr_425 | ExprNode | (unique, 0x10000263, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6e7650 | 213 |
| expr_427 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6e7650 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b3, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e7658 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e765c | 216 |
| expr_433 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e7664 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6e7668 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e766c | 219 |
| expr_439 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e766c | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e7670 | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e7670 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6e7674 | 223 |
| expr_447 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x6e7678 | 224 |
| expr_449 | ExprNode | None (ram, 0x6e7684, 1), (register, 0x100, 1) | — | — |
| stmt_450 | StmtNode | return | 0x6e7698 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x6e7698 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6e7698 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_456 | StmtNode | return | 0x6e7698 | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e74c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6e74dc | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x6e74e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6e74e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e7688, 1) |  | (ram, 0x6e7688, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6e74e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6e74e8 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6e74f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e74f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e7688, 1) |  | (ram, 0x6e7688, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6e74f8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6e74fc | if ((register, 0x4000, 1)) goto (ram, 0x6e7684, 1) |  | (ram, 0x6e7684, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x6e7500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6e7500 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8e0, 8) | inferred |
| 12 | 0x6e7504 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6e7504 | if ((unique, 0x31600, 1)) goto (ram, 0x6e7684, 1) |  | (ram, 0x6e7684, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6e7508 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6e7508 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 16 | 0x6e7508 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 17 | 0x6e7510 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 18 | 0x6e7510 | (unique, 0x23700, 8) = ptradd((unique, 0x100000c3, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c3, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6e7514 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6e7518 | if ((unique, 0x10000075, 1)) goto (ram, 0x6e7684, 1) |  | (ram, 0x6e7684, 1), (unique, 0x10000075, 1) | inferred |
| 21 | 0x6e7518 | (unique, 0x10000075, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000075, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x6e751c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6e751c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6e751c | (unique, 0x1000027b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6e751c | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6e751c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c3, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6e7520 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6e7520 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8e0, 8) | inferred |
| 29 | 0x6e7524 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6e7524 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6e7524 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6e7524 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6e752c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x6e7530 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6e7534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6e7534 | (unique, 0x10000103, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6e7534 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x18, 8) | inferred |
| 38 | 0x6e7538 | (unique, 0x10000113, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6e7538 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000113, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6e753c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6e753c | (unique, 0x3b500, 8) = phi((unique, 0x10000553, 8), (unique, 0x1000055b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000553, 8), (unique, 0x1000055b, 8) | inferred |
| 42 | 0x6e753c | (unique, 0x10000553, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000553, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x6e753c | (unique, 0x1000055b, 8) = copy((unique, 0x10000563, 8)) | (unique, 0x1000055b, 8) | (unique, 0x10000563, 8) | inferred |
| 44 | 0x6e753c | (unique, 0x10000563, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000563, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6e7540 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003e3, 8) | exact |
| 46 | 0x6e7540 | (unique, 0x10000123, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6e7540 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6e7540 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6e7544 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 50 | 0x6e7548 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6e754c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6e754c | (unique, 0x3b500, 8) = phi((unique, 0x10000543, 8), (unique, 0x1000054b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000543, 8), (unique, 0x1000054b, 8) | inferred |
| 53 | 0x6e754c | (unique, 0x10000543, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000543, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x6e754c | (unique, 0x1000054b, 8) = copy((unique, 0x1000056b, 8)) | (unique, 0x1000054b, 8) | (unique, 0x1000056b, 8) | inferred |
| 55 | 0x6e754c | (unique, 0x1000056b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000056b, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x6e7550 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 57 | 0x6e7550 | (unique, 0x10000133, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6e7550 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6e7550 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6e7554 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x6e755c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x6e755c | (unique, 0x1000013b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e755c | (unique, 0x100002bb, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6e755c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bb, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6e7560 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6e7560 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6e7560 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6e7560 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cb, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6e7564 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x6e7568 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x6e7570 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 72 | 0x6e7570 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xba, 4) | inferred |
| 73 | 0x6e7570 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0xba, 4) | inferred |
| 74 | 0x6e7570 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xba, 4) | inferred |
| 75 | 0x6e7574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6e7574 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e7574 | (unique, 0x100002db, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6e7574 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6e7574 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000403, 8), (const, 0x18, 8) | inferred |
| 80 | 0x6e7578 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6e7578 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6e7578 | (unique, 0x10000413, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6e7578 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000413, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6e757c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000423, 8) | exact |
| 85 | 0x6e757c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 86 | 0x6e757c | (unique, 0x1000017b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6e757c | (unique, 0x10000183, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6e757c | (unique, 0x100002fb, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6e757c | (unique, 0x10000303, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6e757c | (unique, 0x10000423, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6e757c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000303, 8), (const, 0x4, 8) | inferred |
| 92 | 0x6e7584 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 93 | 0x6e7588 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6e758c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x6e758c | (unique, 0x3b500, 8) = phi((unique, 0x10000533, 8), (unique, 0x1000053b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000533, 8), (unique, 0x1000053b, 8) | inferred |
| 96 | 0x6e758c | (unique, 0x10000533, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000533, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x6e758c | (unique, 0x1000053b, 8) = copy((unique, 0x10000573, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000573, 8) | inferred |
| 98 | 0x6e758c | (unique, 0x10000573, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000573, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x6e7590 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000433, 8) | exact |
| 100 | 0x6e7590 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 101 | 0x6e7590 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6e7590 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6e7590 | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6e7590 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6e7590 | (unique, 0x10000433, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6e7590 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000031b, 8), (const, 0x4, 8) | inferred |
| 107 | 0x6e7594 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x6e7594 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6e7594 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6e7594 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032b, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6e7598 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x6e7598 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6e7598 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6e7598 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033b, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6e75a0 | (register, 0x5240, 4) = float_sub((register, 0x5200, 4), (register, 0x50a0, 4)) | (register, 0x5240, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 116 | 0x6e75a4 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 117 | 0x6e75a8 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 118 | 0x6e75ac | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5040, 4) | inferred |
| 119 | 0x6e75ac | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x6e75b0 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 121 | 0x6e75b4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x6e75b4 | (register, 0x5220, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x6e75b8 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 124 | 0x6e75b8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x6e75bc | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 126 | 0x6e75bc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x6e75c0 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x6e75c4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 129 | 0x6e75cc | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 130 | 0x6e75d4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 131 | 0x6e75d4 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x6e75d8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 133 | 0x6e75e0 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x40800000, 4) | inferred |
| 134 | 0x6e75e8 | if ((register, 0x100, 1)) goto (ram, 0x6e7684, 1) |  | (ram, 0x6e7684, 1), (register, 0x100, 1) | inferred |
| 135 | 0x6e75ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x6e75ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8e0, 8) | inferred |
| 137 | 0x6e75f0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x6e75f0 | (unique, 0x100001db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6e75f0 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6e75f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034b, 8), (const, 0x4, 8) | inferred |
| 141 | 0x6e75f4 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6e75f4 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6e75f4 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6e75f4 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6e75f4 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6e75f4 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x4, 8)) | (unique, 0x100004db, 8) | (unique, 0x100004d3, 8), (const, 0x4, 8) | inferred |
| 147 | 0x6e75f4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 148 | 0x6e75f4 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x100004db, 8) | exact |
| 149 | 0x6e75f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x6e75f8 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6e75f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8), (const, 0x18, 8) | inferred |
| 152 | 0x6e75fc | (unique, 0x10000203, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6e75fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 154 | 0x6e7600 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 155 | 0x6e7604 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6e7608 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 157 | 0x6e7608 | (unique, 0x3b500, 8) = phi((unique, 0x10000523, 8), (unique, 0x1000052b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000523, 8), (unique, 0x1000052b, 8) | inferred |
| 158 | 0x6e7608 | (unique, 0x10000523, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000523, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x6e7608 | (unique, 0x1000052b, 8) = copy((unique, 0x1000057b, 8)) | (unique, 0x1000052b, 8) | (unique, 0x1000057b, 8) | inferred |
| 160 | 0x6e7608 | (unique, 0x1000057b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000057b, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x6e760c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x6e760c | (unique, 0x1000021b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6e760c | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6e760c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000373, 8), (const, 0x8, 8) | inferred |
| 165 | 0x6e7610 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6e7610 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6e7610 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6e7610 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6e7610 | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6e7610 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x4, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000503, 8), (const, 0x4, 8) | inferred |
| 171 | 0x6e7610 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100004f3, 8) | exact |
| 172 | 0x6e7610 | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 173 | 0x6e7614 | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 174 | 0x6e7620 | (register, 0x50e0, 4) = float_sub((unique, 0x10000583, 4), (unique, 0x10000587, 4)) | (register, 0x50e0, 4) | (unique, 0x10000583, 4), (unique, 0x10000587, 4) | inferred |
| 175 | 0x6e7620 | (register, 0x50e4, 4) = float_sub((unique, 0x1000058b, 4), (unique, 0x1000058f, 4)) | (register, 0x50e4, 4) | (unique, 0x1000058b, 4), (unique, 0x1000058f, 4) | inferred |
| 176 | 0x6e7620 | (unique, 0x10000583, 4) = cast((register, 0x50e0, 4)) | (unique, 0x10000583, 4) | (register, 0x50e0, 4) | inferred |
| 177 | 0x6e7620 | (unique, 0x10000587, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10000587, 4) | (register, 0x50a0, 4) | inferred |
| 178 | 0x6e7620 | (unique, 0x1000058b, 4) = cast((register, 0x50e4, 4)) | (unique, 0x1000058b, 4) | (register, 0x50e4, 4) | inferred |
| 179 | 0x6e7620 | (unique, 0x1000058f, 4) = cast((register, 0x50a4, 4)) | (unique, 0x1000058f, 4) | (register, 0x50a4, 4) | inferred |
| 180 | 0x6e7624 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000593, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (unique, 0x10000593, 4) | inferred |
| 181 | 0x6e7624 | (register, 0x50a4, 4) = float_sub((register, 0x5080, 4), (unique, 0x10000597, 4)) | (register, 0x50a4, 4) | (register, 0x5080, 4), (unique, 0x10000597, 4) | inferred |
| 182 | 0x6e7624 | (unique, 0x10000593, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10000593, 4) | (register, 0x50a0, 4) | inferred |
| 183 | 0x6e7624 | (unique, 0x10000597, 4) = cast((register, 0x50a4, 4)) | (unique, 0x10000597, 4) | (register, 0x50a4, 4) | inferred |
| 184 | 0x6e7628 | (register, 0x50a0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 185 | 0x6e7628 | (register, 0x50a4, 4) = float_mult((register, 0x50e4, 4), (register, 0x50a4, 4)) | (register, 0x50a4, 4) | (register, 0x50e4, 4), (register, 0x50a4, 4) | inferred |
| 186 | 0x6e762c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50a4, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a4, 4) | inferred |
| 187 | 0x6e7630 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 188 | 0x6e7630 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x6e7638 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 190 | 0x6e7638 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e7684, 1) |  | (ram, 0x6e7684, 1), (unique, 0x2b00, 1) | inferred |
| 191 | 0x6e763c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x6e763c | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6e763c | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6e763c | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6e763c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000463, 8), (const, 0x18, 8) | inferred |
| 196 | 0x6e7640 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 197 | 0x6e7644 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6e7648 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 199 | 0x6e7648 | (unique, 0x3b500, 8) = phi((unique, 0x10000513, 8), (unique, 0x1000051b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000513, 8), (unique, 0x1000051b, 8) | inferred |
| 200 | 0x6e7648 | (unique, 0x10000513, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000513, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x6e7648 | (unique, 0x1000051b, 8) = copy((unique, 0x1000059b, 8)) | (unique, 0x1000051b, 8) | (unique, 0x1000059b, 8) | inferred |
| 202 | 0x6e7648 | (unique, 0x1000059b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000059b, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x6e764c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 204 | 0x6e764c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 205 | 0x6e764c | (unique, 0x1000024b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6e764c | (unique, 0x10000253, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6e764c | (unique, 0x1000039b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6e764c | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6e764c | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6e764c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003a3, 8), (const, 0x4, 8) | inferred |
| 211 | 0x6e7650 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x6e7650 | (unique, 0x10000263, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6e7650 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6e7650 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b3, 8), (const, 0x8, 8) | inferred |
| 215 | 0x6e7658 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 216 | 0x6e765c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 217 | 0x6e7664 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 218 | 0x6e7668 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 219 | 0x6e766c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 220 | 0x6e766c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 221 | 0x6e7670 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x6e7670 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x6e7674 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 224 | 0x6e7678 | if ((register, 0x100, 1)) goto (ram, 0x6e7684, 1) |  | (ram, 0x6e7684, 1), (register, 0x100, 1) | inferred |
| 225 | 0x6e7698 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 226 | 0x6e7698 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 227 | 0x6e7698 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 228 | 0x6e7698 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6e74c0\n0x6e74e0"]
    BB1["Block 1\n0x6e74e4\n0x6e74f0"]
    BB2["Block 2\n0x6e74f4\n0x6e74fc"]
    BB3["Block 3\n0x6e7500\n0x6e7504"]
    BB4["Block 4\n0x6e7508\n0x6e7518"]
    BB5["Block 5\n0x6e751c\n0x6e753c"]
    BB6["Block 6\n0x6e753c\n0x6e753c"]
    BB7["Block 7\n0x6e753c\n0x6e754c"]
    BB8["Block 8\n0x6e754c\n0x6e754c"]
    BB9["Block 9\n0x6e754c\n0x6e758c"]
    BB10["Block 10\n0x6e758c\n0x6e758c"]
    BB11["Block 11\n0x6e758c\n0x6e75e8"]
    BB12["Block 12\n0x6e75ec\n0x6e7608"]
    BB13["Block 13\n0x6e7608\n0x6e7608"]
    BB14["Block 14\n0x6e7608\n0x6e7638"]
    BB15["Block 15\n0x6e763c\n0x6e7648"]
    BB16["Block 16\n0x6e7648\n0x6e7648"]
    BB17["Block 17\n0x6e7648\n0x6e7678"]
    BB18["Block 18\n0x6e767c\n0x6e7698"]
    BB19["Block 19\n0x6e7688\n0x6e7698"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e74c0 | 0x6e74e0 | 0 | 2 |
| 1 | 0x6e74e4 | 0x6e74f0 | 1 | 2 |
| 2 | 0x6e74f4 | 0x6e74fc | 1 | 2 |
| 3 | 0x6e7500 | 0x6e7504 | 1 | 2 |
| 4 | 0x6e7508 | 0x6e7518 | 1 | 2 |
| 5 | 0x6e751c | 0x6e753c | 1 | 2 |
| 6 | 0x6e753c | 0x6e753c | 1 | 1 |
| 7 | 0x6e753c | 0x6e754c | 2 | 2 |
| 8 | 0x6e754c | 0x6e754c | 1 | 1 |
| 9 | 0x6e754c | 0x6e758c | 2 | 2 |
| 10 | 0x6e758c | 0x6e758c | 1 | 1 |
| 11 | 0x6e758c | 0x6e75e8 | 2 | 2 |
| 12 | 0x6e75ec | 0x6e7608 | 1 | 2 |
| 13 | 0x6e7608 | 0x6e7608 | 1 | 1 |
| 14 | 0x6e7608 | 0x6e7638 | 2 | 2 |
| 15 | 0x6e763c | 0x6e7648 | 1 | 2 |
| 16 | 0x6e7648 | 0x6e7648 | 1 | 1 |
| 17 | 0x6e7648 | 0x6e7678 | 2 | 2 |
| 18 | 0x6e767c | 0x6e7698 | 1 | 0 |
| 19 | 0x6e7688 | 0x6e7698 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6e74c0\n0x6e74e3"]
    BB1["Block 1\n0x6e74e4\n0x6e74f3"]
    BB2["Block 2\n0x6e74f4\n0x6e74ff"]
    BB3["Block 3\n0x6e7500\n0x6e7507"]
    BB4["Block 4\n0x6e7508\n0x6e751b"]
    BB5["Block 5\n0x6e751c\n0x6e75eb"]
    BB6["Block 6\n0x6e75ec\n0x6e763b"]
    BB7["Block 7\n0x6e763c\n0x6e767b"]
    BB8["Block 8\n0x6e767c\n0x6e7683"]
    BB9["Block 9\n0x6e7684\n0x6e7687"]
    BB10["Block 10\n0x6e7688\n0x6e769b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e74c0 | 0x6e74e3 | 9 |
| 1 | 0x6e74e4 | 0x6e74f3 | 4 |
| 2 | 0x6e74f4 | 0x6e74ff | 3 |
| 3 | 0x6e7500 | 0x6e7507 | 2 |
| 4 | 0x6e7508 | 0x6e751b | 5 |
| 5 | 0x6e751c | 0x6e75eb | 52 |
| 6 | 0x6e75ec | 0x6e763b | 20 |
| 7 | 0x6e763c | 0x6e767b | 16 |
| 8 | 0x6e767c | 0x6e7683 | 2 |
| 9 | 0x6e7684 | 0x6e7687 | 1 |
| 10 | 0x6e7688 | 0x6e769b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 11 | 12 |
| 14 | 15 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootArmed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedInLeaderFiringLine["IsPedInLeaderFiringLine"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPedInLeaderFiringLine
    GetPedsGroup_callee["GetPedsGroup"]
    IsPedInLeaderFiringLine -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    IsPedInLeaderFiringLine -->|"call"| GetLeader_callee
    IsPlayer_callee["IsPlayer"]
    IsPedInLeaderFiringLine -->|"call"| IsPlayer_callee
    IsTypeMelee_callee["IsTypeMelee"]
    IsPedInLeaderFiringLine -->|"call"| IsTypeMelee_callee
    Normalise_callee["Normalise"]
    IsPedInLeaderFiringLine -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6e74dc` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x6e74e8` | No | Yes | GetLeader |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e74f8` | No | Yes | IsPlayer |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6e7514` | No | Yes | IsTypeMelee |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6e7570` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f058` | — | — | INDIRECTION | No | Yes |
| `0x8ebc68` | — | — | DATA | No | Yes |
| `0x6e7b28` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootArmed`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootArmed {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_nShootTimer
        uint32 m_nLastAttackTime
        uint32 m_nTimeOfLastRoll
        CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933de8`
