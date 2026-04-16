# Function: `FindSprayableBuilding`

> **Qualified Name:** `CPlayerPed::FindSprayableBuilding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c470c` |
| **Signature** | `CEntity * FindSprayableBuilding(CPlayerPed * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 144 |
| **Body Range** | `0x6c470c` .. `0x6c494b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2452
DWARF DIE: e194df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * FindSprayableBuilding(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c470c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: CEntity * FindSprayableBuilding(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: IsTag @ 0x326d90 | CTagManager
 * CALLEE: GetAlpha @ 0x31c3a0 | CTagManager
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: LOSBlockedBetweenPeds @ 0x6c45d4 | (global)
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: Int16[2] | Int16[2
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
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2452
   DWARF DIE: e194df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * FindSprayableBuilding(CPlayerPed * this) */

CEntity * __thiscall CPlayerPed::FindSprayableBuilding(CPlayerPed *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  eWeaponType WeaponType;
  int8 nSkillLevel;
  bool bVar4;
  uint8 uVar5;
  CWeaponInfo *pCVar6;
  CMatrix *pCVar7;
  CEntity *pPed2;
  long lVar8;
  CEntity *pCVar9;
  CMatrix *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  CEntity *local_120 [16];
  CVector local_a0;
  Int16 local_84 [2];
  
                    /* Unresolved local var: CEntity *[16] ppResults@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float fRange@[???]
                       Unresolved local var: int16 nNumBuildings@[???]
                       Unresolved local var: CVector vecSearchPos@[???]
                       Unresolved local var: float fBestAngle@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float fWeaponRange@[???]
                       Unresolved local var: CEntity * pFoundEntity@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  pCVar2 = pCVar1;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar7->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_a0.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x + pCVar7->xy * 8.0;
  local_a0.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y + pCVar7->yy * 8.0;
  local_a0.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + pCVar7->zy * 8.0;
  local_84[0] = 0;
  memset(local_120,0,0x80);
  CWorld::FindObjectsInRange
            (&local_a0,8.0,false,local_84,0xf,local_120,true,false,false,false,false);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(&this->super_CPed);
  pCVar6 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (0 < local_84[0]) {
                    /* Begin: inline float GetTargetRange(CWeaponInfo * this) */
    fVar11 = pCVar6->m_fTargetRange;
    fVar18 = 6.2831855;
    lVar8 = 0;
    pPed2 = (CEntity *)0x0;
    do {
      bVar4 = CTagManager::IsTag(local_120[lVar8]);
      if ((bVar4) && (uVar5 = CTagManager::GetAlpha(local_120[lVar8]), uVar5 != 0xff)) {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: CVector vecTargetOffset@[???] */
        pCVar9 = local_120[lVar8];
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pCVar9->super_CPlaceable).m_pMat;
        pCVar2 = &(pCVar9->super_CPlaceable).m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar7->tx;
        }
        pCVar3 = pCVar1;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar10->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar14 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        uVar16 = (pCVar3->m_translate).super_RwV3d.y;
        uVar17 = (pCVar3->m_translate).super_RwV3d.z;
        fVar13 = (float)uVar14 - (float)uVar16;
        fVar15 = (float)((ulong)uVar14 >> 0x20) - (float)uVar17;
        fVar12 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15 < fVar11 * fVar11) {
                    /* Begin: lexical_block_5_0_4
                       Unresolved local var: float fTestAngle@[???] */
                    /* Begin: inline float ATan2(float y, float x) */
          fVar12 = atan2f(-fVar12,fVar13);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
          if (pCVar10 == (CMatrix *)0x0) {
            fVar13 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
                     m_heading;
          }
          else {
                    /* Begin: inline float ATan2(float y, float x) */
            fVar13 = atan2f(-pCVar10->xy,pCVar10->yy);
          }
          fVar12 = fVar12 - fVar13;
          if (-3.1415927 <= fVar12) {
            if (3.1415927 < fVar12) {
              fVar12 = fVar12 + -6.2831855;
            }
          }
          else {
            fVar12 = fVar12 + 6.2831855;
          }
          if (fVar12 < fVar18) {
            pPed2 = pCVar9;
            fVar18 = fVar12;
          }
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < local_84[0]);
    if ((pPed2 != (CEntity *)0x0) && (bVar4 = LOSBlockedBetweenPeds((CEntity *)this,pPed2), !bVar4))
    {
      return pPed2;
    }
  }
  return (CEntity *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c473c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c473c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c473c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c473c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c473c` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c473c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c4740` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c4740` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c4740` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c4740` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c4740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c4748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c474c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c4750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6c4754` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x6c4754` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x6c4754` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c4754` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c4758` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6c4758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c475c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6c475c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000496, 8), (unique, 0x1000049e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6c475c` | **COPY** | `(unique, 0x10000496, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x6c475c` | **COPY** | `(unique, 0x1000049e, 8)` | `(unique, 0x100004d6, 8)` | Direct copy/assignment of a value |
| 24 | `0x6c475c` | **CAST** | `(unique, 0x100004d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x6c4760` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000366, 8)` | Load value from memory address |
| 26 | `0x6c4760` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x6c4760` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c4760` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6c4760` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c4760` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6c4760` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c4760` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c4764` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6c4764` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c4764` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6c4764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6c4770` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 38 | `0x6c4770` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x6c4774` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 40 | `0x6c4774` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x6c4778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 42 | `0x6c4778` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x6c4784` | **COPY** | `(stack, 0xffffffffffffff7c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 44 | `0x6c478c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 45 | `0x6c478c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6c478c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6c478c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6c478c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6c4790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6c4794` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6c479c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c47bc` | **CALL** | `` | `(ram, 0x32d380, 8), (unique, 0x23700, 8), (const, 0x41000000, 4), (co...` | Direct function call |
| 53 | `0x6c47bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6c47bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6c47bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6c47bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6c47c0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x6c47c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 59 | `0x6c47c0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c47c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000159, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6c47cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8)` | Load value from memory address |
| 62 | `0x6c47cc` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6c47cc` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x10000171, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6c47cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002be, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6c47cc` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6c47d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x100004de, 8)` | Direct function call |
| 67 | `0x6c47d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6c47d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c47d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6c47d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6c47d0` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x6c47dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 73 | `0x6c47dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6c47dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c47dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6c47dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6c47e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff7c, 2)` | Signed integer less-than (<) |
| 78 | `0x6c47e8` | **CBRANCH** | `` | `(ram, 0x6c4918, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6c47f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x6c47f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6c47fc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 82 | `0x6c4810` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x6c4814` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x6c4818` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 85 | `0x6c4820` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x6c4820` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6c4820` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6c4820` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x5120, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6c4820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6c4820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6c4820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6c4820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6c4820` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6c4820` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000191, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6c4824` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326d90, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x6c4824` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6c4824` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6c4824` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6c4824` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6c4828` | **CBRANCH** | `` | `(ram, 0x6c48f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6c4828` | **COPY** | `(unique, 0x100004a6, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 102 | `0x6c4828` | **COPY** | `(unique, 0x100004c6, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 103 | `0x6c482c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x6c482c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6c482c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a9, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6c4830` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c3a0, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x6c4830` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6c4830` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6c4830` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6c4830` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6c483c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 112 | `0x6c483c` | **CBRANCH** | `` | `(ram, 0x6c48f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6c483c` | **COPY** | `(unique, 0x100004ae, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 114 | `0x6c483c` | **COPY** | `(unique, 0x100004ca, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 115 | `0x6c4840` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 116 | `0x6c4840` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6c4840` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c1, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6c4844` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x6c4844` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6c4844` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6c4844` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6c4844` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6c4844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6c4848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6c4848` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6c4848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6c484c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6c484c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6c4850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x6c4854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6c4858` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6c4858` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000486, 8), (unique, 0x1000048e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6c4858` | **COPY** | `(unique, 0x10000486, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 134 | `0x6c4858` | **COPY** | `(unique, 0x1000048e, 8)` | `(unique, 0x100004e6, 8)` | Direct copy/assignment of a value |
| 135 | `0x6c4858` | **CAST** | `(unique, 0x100004e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 136 | `0x6c485c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6c4860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x6c4864` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6c4864` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000476, 8), (unique, 0x1000047e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6c4864` | **COPY** | `(unique, 0x10000476, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x6c4864` | **COPY** | `(unique, 0x1000047e, 8)` | `(unique, 0x100004ee, 8)` | Direct copy/assignment of a value |
| 142 | `0x6c4864` | **CAST** | `(unique, 0x100004ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x6c4868` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f6, 8)` | Load value from memory address |
| 144 | `0x6c4868` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6c4868` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6c4868` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000306, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6c4868` | **CAST** | `(unique, 0x100004f6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 148 | `0x6c486c` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6c486c` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6c486c` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6c486c` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6c486c` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6c486c` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x1000045e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6c486c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8)` | Load value from memory address |
| 155 | `0x6c486c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000466, 8)` | Load value from memory address |
| 156 | `0x6c4870` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 157 | `0x6c4870` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6c4870` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6c4870` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6c4874` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 161 | `0x6c4874` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6c4874` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6c4874` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6c4878` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000506, 4)` | Floating-point subtraction |
| 165 | `0x6c4878` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x1000050a, 4)` | Floating-point subtraction |
| 166 | `0x6c4878` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x6c4878` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000046e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x6c4878` | **INT_RIGHT** | `(unique, 0x1000046e, 8)` | `(unique, 0x100004fe, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x6c4878` | **CAST** | `(unique, 0x100004fe, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 170 | `0x6c4878` | **CAST** | `(unique, 0x10000506, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 171 | `0x6c4878` | **CAST** | `(unique, 0x1000050a, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 172 | `0x6c487c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 173 | `0x6c4880` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 174 | `0x6c4880` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 175 | `0x6c4884` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 176 | `0x6c4884` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x6c488c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 178 | `0x6c4890` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 179 | `0x6c4894` | **CBRANCH** | `` | `(ram, 0x6c48f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6c4894` | **COPY** | `(unique, 0x100004b6, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 181 | `0x6c4894` | **COPY** | `(unique, 0x100004ce, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 182 | `0x6c4898` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 183 | `0x6c489c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 184 | `0x6c489c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6c489c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6c489c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6c489c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6c48a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 189 | `0x6c48a4` | **CBRANCH** | `` | `(ram, 0x6c48b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6c48a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 191 | `0x6c48a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 192 | `0x6c48a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6c48a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6c48ac` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 195 | `0x6c48b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 196 | `0x6c48b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6c48b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6c48b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6c48b0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6c48b4` | **BRANCH** | `` | `(ram, 0x6c48bc, 1)` | Unconditional jump to target address |
| 201 | `0x6c48b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x6c48b8` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6c48b8` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6c48b8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6c48b8` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6c48b8` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x100003fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6c48b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000426, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6c48bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 209 | `0x6c48bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6c48bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6c48bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6c48bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6c48bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6c48c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 215 | `0x6c48c4` | **CBRANCH** | `` | `(ram, 0x6c48d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6c48c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 217 | `0x6c48dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 218 | `0x6c48dc` | **CBRANCH** | `` | `(ram, 0x6c48e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6c48e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 220 | `0x6c48e4` | **FLOAT_LESS** | `(unique, 0x10000265, 1)` | `(unique, 0x10000261, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 221 | `0x6c48e8` | **CBRANCH** | `` | `(ram, 0x6c48f4, 1), (unique, 0x10000265, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6c48e8` | **MULTIEQUAL** | `(unique, 0x10000261, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6c48f0` | **COPY** | `(unique, 0x100004be, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 224 | `0x6c48f0` | **COPY** | `(unique, 0x100004d2, 4)` | `(unique, 0x10000261, 4)` | Direct copy/assignment of a value |
| 225 | `0x6c48f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff7c, 2)` | Sign-extend integer to a larger bit-width |
| 226 | `0x6c48f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100004a6, 8), (unique, 0x100004ae, 8), (unique, 0x100004b6...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6c48f4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x100004c6, 4), (unique, 0x100004ca, 4), (unique, 0x100004ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6c48f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6c48f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6c48f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6c48f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6c48f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 233 | `0x6c4900` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 234 | `0x6c4900` | **CBRANCH** | `` | `(ram, 0x6c4820, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 235 | `0x6c4904` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 236 | `0x6c4904` | **CBRANCH** | `` | `(ram, 0x6c4918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6c4910` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6c45d4, 8), (unique, 0x1000050e, 8), (register, 0x40a0, 8)` | Direct function call |
| 238 | `0x6c4910` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6c4910` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6c4910` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6c4910` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6c4910` | **CAST** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 243 | `0x6c4914` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 244 | `0x6c4914` | **CBRANCH** | `` | `(ram, 0x6c491c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x6c491c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x6c491c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 247 | `0x6c4948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 248 | `0x6c4948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5000, 4) | ? | — | 235 | 269 | 34 |
| pCVar10 | (register, 0x40c8, 8) | ? | — | 308 | 2604 | 2296 |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 306 | 2690 | 2384 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 500 | 1152 | 652 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 500 | 2624 | 2124 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 267 | 1152 | 885 |
| fVar15 | (register, 0x5024, 4) | ? | — | 383 | 393 | 10 |
| uVar14 | (register, 0x5020, 8) | ? | — | 361 | 2700 | 2339 |
| fVar13 | (register, 0x5000, 4) | ? | — | 455 | 2100 | 1645 |
| fVar13 | (register, 0x5000, 4) | ? | — | 453 | 2100 | 1647 |
| fVar13 | (register, 0x5000, 4) | ? | — | 641 | 2100 | 1459 |
| fVar13 | (register, 0x5020, 4) | ? | — | 382 | 429 | 47 |
| fVar12 | (unique, 0x10000261, 4) | ? | — | 2129 | 2694 | 565 |
| fVar12 | (register, 0x5000, 4) | ? | — | 387 | 423 | 36 |
| fVar12 | (register, 0x5000, 4) | ? | — | 474 | 2607 | 2133 |
| fVar12 | (register, 0x5000, 4) | ? | — | 455 | 2607 | 2152 |
| fVar12 | (register, 0x5000, 4) | ? | — | 621 | 2607 | 1986 |
| fVar12 | (register, 0x5000, 4) | ? | — | 429 | 455 | 26 |
| bVar4 | (register, 0x4000, 1) | ? | — | 283 | 288 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 520 | 523 | 3 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 213 | 217 | 4 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 210 | 217 | 7 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 787 | 2674 | 1887 |
| pCVar3 | (unique, 0x10000476, 8) | ? | — | 787 | 2681 | 1894 |
| pCVar3 | (unique, 0x1000047e, 8) | ? | — | 787 | 2682 | 1895 |
| pPed2 | (unique, 0x100004a6, 8) | ? | — | 1148 | 2687 | 1539 |
| pPed2 | (unique, 0x100004ae, 8) | ? | — | 1148 | 2688 | 1540 |
| pPed2 | (unique, 0x100004b6, 8) | ? | — | 1148 | 2689 | 1541 |
| pPed2 | (unique, 0x100004be, 8) | ? | — | 1148 | 2690 | 1542 |
| pPed2 | (register, 0x40a0, 8) | ? | — | 515 | 2669 | 2154 |
| pPed2 | (register, 0x40a0, 8) | ? | — | 1148 | 2689 | 1541 |
| pPed2 | (register, 0x40a0, 8) | ? | — | 268 | 1149 | 881 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 54 | 2562 | 2508 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 310 | 2595 | 2285 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 217 | 2579 | 2362 |
| uVar5 | (register, 0x4000, 1) | ? | — | 295 | 300 | 5 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 793 | 2566 | 1773 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 789 | 2601 | 1812 |
| pCVar2 | (unique, 0x10000486, 8) | ? | — | 789 | 2683 | 1894 |
| pCVar2 | (unique, 0x1000048e, 8) | ? | — | 789 | 2684 | 1895 |
| pCVar2 | (unique, 0x10000496, 8) | ? | — | 793 | 2685 | 1892 |
| pCVar2 | (unique, 0x1000049e, 8) | ? | — | 793 | 2686 | 1893 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 2663 | 2685 | 22 |
| this | (register, 0x4000, 8) | ? | — | 2554 | 2703 | 149 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 149 | 2237 | 2088 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 2237 | 2238 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 2238 | 2239 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 2239 | 2240 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 231 | 2253 | 2022 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 2241 | 2253 | 12 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 2241 | 2250 | 9 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 2242 | 2250 | 8 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 2243 | 2249 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 2244 | 2249 | 5 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 2249 | 2250 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 496 | 2253 | 1757 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 2245 | 2245 | 0 |
| local_a0 | (register, 0x5000, 4) | ? | — | 135 | 2169 | 2034 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2169 | 2170 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2170 | 2171 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2171 | 2172 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2172 | 2185 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2173 | 2185 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2173 | 2182 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2174 | 2182 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2175 | 2181 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2176 | 2181 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2181 | 2182 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2177 | 2185 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2177 | 2177 | 0 |
| fVar18 | (unique, 0x100004c6, 4) | ? | — | 2061 | 2691 | 630 |
| fVar18 | (unique, 0x100004ca, 4) | ? | — | 2061 | 2692 | 631 |
| fVar18 | (unique, 0x100004ce, 4) | ? | — | 2061 | 2693 | 632 |
| fVar18 | (unique, 0x100004d2, 4) | ? | — | 2061 | 2694 | 633 |
| fVar18 | (register, 0x5120, 4) | ? | — | 243 | 2060 | 1817 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 2060 | 2693 | 633 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 2060 | 2061 | 1 |
| uVar17 | (register, 0x5064, 4) | ? | — | 2679 | 2702 | 23 |
| uVar16 | (register, 0x5060, 4) | ? | — | 2678 | 2701 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CWeaponInfo * | (register, 0x4000, 8) |
| this | CPlayerPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40b8, 8) | 0x6c4820 | PTRADD@0x6c4820, PTRADD@0x6c482c, PTRADD@0x6c4840, INT_ADD@0x6c48f8 |
| fVar13 | (register, 0x5000, 4) | 0x6c48bc | FLOAT_SUB@0x6c48bc |
| fVar12 | (unique, 0x10000261, 4) | 0x6c48e8 | FLOAT_LESS@0x6c48e4, COPY@0x6c48f0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c4864 | PTRSUB@0x6c486c, PTRSUB@0x6c486c, PTRSUB@0x6c4874 |
| pPed2 | (register, 0x40a0, 8) | 0x6c48f4 | MULTIEQUAL@0x6c4820, INT_NOTEQUAL@0x6c4904, CALL@0x6c4910, COPY@0x6c491c |
| pPed2 | (register, 0x40a0, 8) | 0x6c4820 | COPY@0x6c4828, COPY@0x6c483c, COPY@0x6c4894, MULTIEQUAL@0x6c48f4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c475c | PTRSUB@0x6c4760, PTRSUB@0x6c4760, PTRSUB@0x6c4764 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c4858 | PTRSUB@0x6c4868, PTRSUB@0x6c4870 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6c4820 | INDIRECT@0x6c4824 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6c48bc | MULTIEQUAL@0x6c48f4, MULTIEQUAL@0x6c48f4 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6c48f4 | MULTIEQUAL@0x6c4820, INT_SEXT@0x6c48f4, INDIRECT@0x6c4910 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6c4820 | INDIRECT@0x6c4824 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6c48bc | MULTIEQUAL@0x6c48f4, MULTIEQUAL@0x6c48f4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6c48f4 | MULTIEQUAL@0x6c4820, INDIRECT@0x6c4910 |
| fVar18 | (register, 0x51c0, 4) | 0x6c4820 | COPY@0x6c4828, COPY@0x6c483c, COPY@0x6c4894, FLOAT_LESS@0x6c48e4, MULTIEQUAL@0x6c48f4 |
| fVar18 | (register, 0x51c0, 4) | 0x6c48f4 | MULTIEQUAL@0x6c4820 |

### SSA Def-Use Graph

Nodes: 79 | Edges: 219

## Decompiler AST

Nodes: 524 | Edges: 523

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c470c | — |
| block_1 | BlockNode | B1 | 0x6c475c | — |
| block_2 | BlockNode | B2 | 0x6c475c | — |
| block_3 | BlockNode | B3 | 0x6c47ec | — |
| block_4 | BlockNode | B4 | 0x6c4820 | — |
| block_5 | BlockNode | B5 | 0x6c482c | — |
| block_6 | BlockNode | B6 | 0x6c4840 | — |
| block_7 | BlockNode | B7 | 0x6c4858 | — |
| block_8 | BlockNode | B8 | 0x6c4858 | — |
| block_9 | BlockNode | B9 | 0x6c4864 | — |
| block_10 | BlockNode | B10 | 0x6c4864 | — |
| block_11 | BlockNode | B11 | 0x6c4898 | — |
| block_12 | BlockNode | B12 | 0x6c48b8 | — |
| block_13 | BlockNode | B13 | 0x6c48a8 | — |
| block_14 | BlockNode | B14 | 0x6c48bc | — |
| block_15 | BlockNode | B15 | 0x6c48d8 | — |
| block_16 | BlockNode | B16 | 0x6c48e0 | — |
| block_17 | BlockNode | B17 | 0x6c48c8 | — |
| block_18 | BlockNode | B18 | 0x6c48e8 | — |
| block_19 | BlockNode | B19 | 0x6c48ec | — |
| block_20 | BlockNode | B20 | 0x6c48f4 | — |
| block_21 | BlockNode | B21 | 0x6c4904 | — |
| block_22 | BlockNode | B22 | 0x6c4908 | — |
| block_23 | BlockNode | B23 | 0x6c491c | — |
| block_24 | BlockNode | B24 | 0x6c4918 | — |
| stmt_0 | StmtNode | load | 0x6c473c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c473c | 1 |
| expr_3 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c473c | 2 |
| expr_5 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c473c | 3 |
| expr_7 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c473c | 4 |
| expr_9 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x10000346, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c473c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c6, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c4740 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c4740 | 7 |
| expr_15 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c4740 | 8 |
| expr_17 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c4740 | 9 |
| expr_19 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x10000356, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c4740 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d6, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c4748 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c474c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c4750 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6c4754 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6c4754 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c4754 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c4754 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6c4758 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c4758 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6c475c | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c475c | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000496, 8), (unique, 0x1000049e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c475c | 22 |
| expr_45 | ExprNode | (unique, 0x10000496, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c475c | 23 |
| expr_47 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x100004d6, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c475c | 24 |
| expr_49 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6c4760 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000366, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6c4760 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c4760 | 27 |
| expr_55 | ExprNode | (unique, 0x10000101, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c4760 | 28 |
| expr_57 | ExprNode | (unique, 0x10000109, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c4760 | 29 |
| expr_59 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c4760 | 30 |
| expr_61 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c4760 | 31 |
| expr_63 | ExprNode | (unique, 0x10000366, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c4760 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028e, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6c4764 | 33 |
| expr_67 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c4764 | 34 |
| expr_69 | ExprNode | (unique, 0x10000119, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c4764 | 35 |
| expr_71 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c4764 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029e, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c4770 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c4770 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c4774 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c4774 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c4778 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x41000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c4778 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c4784 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff7c, 2) (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | call | 0x6c478c | 44 |
| expr_89 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x80, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c478c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x9e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c478c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x9e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c478c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0x9e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c478c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0x9e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c4790 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c4794 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c479c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6c47bc | 52 |
| expr_105 | ExprNode | None (ram, 0x32d380, 8), (unique, 0x23700, 8), (const, 0x41000000, 4), (const... | — | — |
| stmt_106 | StmtNode | assignment | 0x6c47bc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c47bc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xc4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c47bc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c47bc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0xc4, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6c47c0 | 57 |
| expr_115 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c47c0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c47c0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c47c0 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000159, 8), (const, 0x8dc, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6c47cc | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003e6, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c47cc | 62 |
| expr_125 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c47cc | 63 |
| expr_127 | ExprNode | (unique, 0x100002be, 8) (unique, 0x10000171, 8), (const, 0x730, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c47cc | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002be, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x6c47cc | 65 |
| expr_131 | ExprNode | (unique, 0x100003e6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6c47d0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x100004de, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c47d0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xd5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c47d0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xd5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c47d0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c47d0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0xd5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c47d0 | 71 |
| expr_143 | ExprNode | (unique, 0x100004de, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6c47dc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_146 | StmtNode | assignment | 0x6c47dc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xd9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c47dc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xd9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c47dc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c47dc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0xd9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c47e8 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (stack, 0xffffffffffffff7c, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x6c47e8 | 78 |
| expr_157 | ExprNode | None (ram, 0x6c4918, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6c47f0 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c47f0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c47fc | 81 |
| expr_163 | ExprNode | (register, 0x5120, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c4810 | 82 |
| expr_165 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c4814 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c4818 | 84 |
| expr_169 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | load | 0x6c4820 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c4820 | 86 |
| expr_173 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c4820 | 87 |
| expr_175 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c4820 | 88 |
| expr_177 | ExprNode | (register, 0x51c0, 4) (register, 0x5120, 4), (register, 0x51c0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c4820 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x6c4820 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x6c4820 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x6c4820 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x6c4820 | 93 |
| expr_187 | ExprNode | (unique, 0x10000191, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c4820 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000191, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | call | 0x6c4824 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (ram, 0x326d90, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c4824 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x11b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c4824 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c4824 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x11b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c4824 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0x11b, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6c4828 | 100 |
| expr_201 | ExprNode | None (ram, 0x6c48f4, 1), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c4828 | 101 |
| expr_203 | ExprNode | (unique, 0x100004a6, 8) (register, 0x40a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c4828 | 102 |
| expr_205 | ExprNode | (unique, 0x100004c6, 4) (register, 0x51c0, 4) | — | — |
| stmt_206 | StmtNode | load | 0x6c482c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c482c | 104 |
| expr_209 | ExprNode | (unique, 0x100001a9, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c482c | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a9, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | call | 0x6c4830 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (ram, 0x31c3a0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c4830 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x127, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c4830 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x127, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c4830 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x127, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c4830 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0x127, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c483c | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0xff, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x6c483c | 112 |
| expr_225 | ExprNode | None (ram, 0x6c48f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c483c | 113 |
| expr_227 | ExprNode | (unique, 0x100004ae, 8) (register, 0x40a0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c483c | 114 |
| expr_229 | ExprNode | (unique, 0x100004ca, 4) (register, 0x51c0, 4) | — | — |
| stmt_230 | StmtNode | load | 0x6c4840 | 115 |
| expr_231 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c4840 | 116 |
| expr_233 | ExprNode | (unique, 0x100001c1, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c4840 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c1, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | load | 0x6c4844 | 118 |
| expr_237 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c4844 | 119 |
| expr_239 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c4844 | 120 |
| expr_241 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c4844 | 121 |
| expr_243 | ExprNode | (unique, 0x10000386, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c4844 | 122 |
| expr_245 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c4844 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ee, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6c4848 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c4848 | 125 |
| expr_251 | ExprNode | (unique, 0x100001e1, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c4848 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e1, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c484c | 127 |
| expr_255 | ExprNode | (unique, 0x100001f1, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c484c | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c4850 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c4854 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x6c4858 | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c4858 | 132 |
| expr_265 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000486, 8), (unique, 0x1000048e, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c4858 | 133 |
| expr_267 | ExprNode | (unique, 0x10000486, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c4858 | 134 |
| expr_269 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x100004e6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c4858 | 135 |
| expr_271 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c485c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c4860 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6c4864 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c4864 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000476, 8), (unique, 0x1000047e, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c4864 | 140 |
| expr_281 | ExprNode | (unique, 0x10000476, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c4864 | 141 |
| expr_283 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x100004ee, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c4864 | 142 |
| expr_285 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6c4868 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100004f6, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c4868 | 144 |
| expr_289 | ExprNode | (unique, 0x10000211, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c4868 | 145 |
| expr_291 | ExprNode | (unique, 0x10000306, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c4868 | 146 |
| expr_293 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000306, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c4868 | 147 |
| expr_295 | ExprNode | (unique, 0x100004f6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c486c | 148 |
| expr_297 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c486c | 149 |
| expr_299 | ExprNode | (unique, 0x10000446, 8) (unique, 0x1000043e, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c486c | 150 |
| expr_301 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000446, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c486c | 151 |
| expr_303 | ExprNode | (unique, 0x10000456, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c486c | 152 |
| expr_305 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000456, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c486c | 153 |
| expr_307 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1000045e, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6c486c | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000044e, 8) | — | — |
| stmt_310 | StmtNode | load | 0x6c486c | 155 |
| expr_311 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000466, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6c4870 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003a6, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c4870 | 157 |
| expr_315 | ExprNode | (unique, 0x10000231, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c4870 | 158 |
| expr_317 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c4870 | 159 |
| expr_319 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6c4874 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c4874 | 161 |
| expr_323 | ExprNode | (unique, 0x10000239, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c4874 | 162 |
| expr_325 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c4874 | 163 |
| expr_327 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c4878 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x10000506, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c4878 | 165 |
| expr_331 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x1000050a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c4878 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c4878 | 167 |
| expr_335 | ExprNode | (register, 0x5024, 4) (unique, 0x1000046e, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c4878 | 168 |
| expr_337 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x100004fe, 8), (const, 0x20, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c4878 | 169 |
| expr_339 | ExprNode | (unique, 0x100004fe, 8) (register, 0x5020, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c4878 | 170 |
| expr_341 | ExprNode | (unique, 0x10000506, 4) (register, 0x5060, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c4878 | 171 |
| expr_343 | ExprNode | (unique, 0x1000050a, 4) (register, 0x5064, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c487c | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c4880 | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c4880 | 174 |
| expr_349 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c4884 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c4884 | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6c488c | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5044, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c4890 | 178 |
| expr_357 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x51a0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6c4894 | 179 |
| expr_359 | ExprNode | None (ram, 0x6c48f4, 1), (register, 0x100, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c4894 | 180 |
| expr_361 | ExprNode | (unique, 0x100004b6, 8) (register, 0x40a0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c4894 | 181 |
| expr_363 | ExprNode | (unique, 0x100004ce, 4) (register, 0x51c0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c4898 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | call | 0x6c489c | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_368 | StmtNode | assignment | 0x6c489c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1ad, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c489c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1ad, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c489c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1ad, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6c489c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0x1ad, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c48a4 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x6c48a4 | 189 |
| expr_379 | ExprNode | None (ram, 0x6c48b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | load | 0x6c48a8 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_382 | StmtNode | load | 0x6c48a8 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c48a8 | 192 |
| expr_385 | ExprNode | (unique, 0xef00, 8) (register, 0x40c8, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6c48a8 | 193 |
| expr_387 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40c8, 8), (const, 0x14, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c48ac | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | call | 0x6c48b0 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_392 | StmtNode | assignment | 0x6c48b0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1c5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c48b0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1c5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c48b0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1c5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c48b0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0x1c5, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x6c48b4 | 200 |
| expr_401 | ExprNode | None (ram, 0x6c48bc, 1) | — | — |
| stmt_402 | StmtNode | load | 0x6c48b8 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c48b8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c48b8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c48b8 | 204 |
| expr_409 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6c48b8 | 205 |
| expr_411 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6c48b8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000426, 8) (unique, 0x100003fe, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6c48b8 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000426, 8), (const, 0xc, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6c48bc | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6c48bc | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6c48bc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x6c48bc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x6c48bc | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x6c48bc | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x6c48c0 | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (const, 0xc0490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x6c48c4 | 215 |
| expr_431 | ExprNode | None (ram, 0x6c48d8, 1), (register, 0x100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6c48c8 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6c48dc | 217 |
| expr_435 | ExprNode | (unique, 0x2b00, 1) (const, 0x40490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x6c48dc | 218 |
| expr_437 | ExprNode | None (ram, 0x6c48e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6c48e0 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6c48e4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000265, 1) (unique, 0x10000261, 4), (register, 0x51c0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x6c48e8 | 221 |
| expr_443 | ExprNode | None (ram, 0x6c48f4, 1), (unique, 0x10000265, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6c48e8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000261, 4) (register, 0x5000, 4), (register, 0x5000, 4), (regist... | — | — |
| stmt_446 | StmtNode | assignment | 0x6c48f0 | 223 |
| expr_447 | ExprNode | (unique, 0x100004be, 8) (register, 0x40c0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6c48f0 | 224 |
| expr_449 | ExprNode | (unique, 0x100004d2, 4) (unique, 0x10000261, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6c48f4 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff7c, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x6c48f4 | 226 |
| expr_453 | ExprNode | (register, 0x40a0, 8) (unique, 0x100004a6, 8), (unique, 0x100004ae, 8), (uniq... | — | — |
| stmt_454 | StmtNode | assignment | 0x6c48f4 | 227 |
| expr_455 | ExprNode | (register, 0x51c0, 4) (unique, 0x100004c6, 4), (unique, 0x100004ca, 4), (uniq... | — | — |
| stmt_456 | StmtNode | assignment | 0x6c48f4 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x6c48f4 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x6c48f4 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x6c48f4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x6c48f8 | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6c4900 | 233 |
| expr_467 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_468 | StmtNode | branch | 0x6c4900 | 234 |
| expr_469 | ExprNode | None (ram, 0x6c4820, 1), (unique, 0x2400, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x6c4904 | 235 |
| expr_471 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | branch | 0x6c4904 | 236 |
| expr_473 | ExprNode | None (ram, 0x6c4918, 1), (unique, 0x31600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c473c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c473c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c473c | (unique, 0x10000266, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c473c | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6c473c | (unique, 0x100003c6, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c473c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c6, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6c4740 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6c4740 | (unique, 0x10000276, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6c4740 | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c4740 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c4740 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d6, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6c4748 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 12 | 0x6c474c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x6c4750 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c4754 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x6c4754 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x6c4754 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6c4754 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 18 | 0x6c4758 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6c4758 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6c475c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6c475c | (unique, 0x3b500, 8) = phi((unique, 0x10000496, 8), (unique, 0x1000049e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000496, 8), (unique, 0x1000049e, 8) | inferred |
| 22 | 0x6c475c | (unique, 0x10000496, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000496, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x6c475c | (unique, 0x1000049e, 8) = copy((unique, 0x100004d6, 8)) | (unique, 0x1000049e, 8) | (unique, 0x100004d6, 8) | inferred |
| 24 | 0x6c475c | (unique, 0x100004d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d6, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6c4760 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000366, 8) | exact |
| 26 | 0x6c4760 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x6c4760 | (unique, 0x10000101, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6c4760 | (unique, 0x10000109, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6c4760 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6c4760 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6c4760 | (unique, 0x10000366, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6c4760 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028e, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6c4764 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6c4764 | (unique, 0x10000119, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6c4764 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6c4764 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6c4770 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 38 | 0x6c4770 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x6c4774 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 40 | 0x6c4774 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x6c4778 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x41000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x41000000, 4) | inferred |
| 42 | 0x6c4778 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x6c4784 | (stack, 0xffffffffffffff7c, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff7c, 2) | (const, 0x0, 2) | inferred |
| 44 | 0x6c478c | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 45 | 0x6c478c | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x9e, 4) | inferred |
| 46 | 0x6c478c | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x9e, 4) | inferred |
| 47 | 0x6c478c | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x9e, 4) | inferred |
| 48 | 0x6c478c | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x9e, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x9e, 4) | inferred |
| 49 | 0x6c4790 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 50 | 0x6c4794 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 51 | 0x6c479c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 52 | 0x6c47bc | (ram, 0x32d380, 8)((unique, 0x23700, 8), (const, 0x41000000, 4), (const, 0x0, 1), (register, 0x4010, 8), (const, 0xf, 2), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (unique, 0x23700, 8), (const, 0x41000000, 4), (... | inferred |
| 53 | 0x6c47bc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc4, 4) | inferred |
| 54 | 0x6c47bc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xc4, 4) | inferred |
| 55 | 0x6c47bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc4, 4) | inferred |
| 56 | 0x6c47bc | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0xc4, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0xc4, 4) | inferred |
| 57 | 0x6c47c0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x6c47c0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 59 | 0x6c47c0 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6c47c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000159, 8), (const, 0x8dc, 8) | inferred |
| 61 | 0x6c47cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003e6, 8) | exact |
| 62 | 0x6c47cc | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6c47cc | (unique, 0x100002be, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x730, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000171, 8), (const, 0x730, 8) | inferred |
| 64 | 0x6c47cc | (unique, 0xc000, 8) = ptradd((unique, 0x100002be, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002be, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 65 | 0x6c47cc | (unique, 0x100003e6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6c47d0 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x100004de, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x100004de, 8) | inferred |
| 67 | 0x6c47d0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd5, 4) | inferred |
| 68 | 0x6c47d0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xd5, 4) | inferred |
| 69 | 0x6c47d0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd5, 4) | inferred |
| 70 | 0x6c47d0 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0xd5, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0xd5, 4) | inferred |
| 71 | 0x6c47d0 | (unique, 0x100004de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004de, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x6c47dc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 73 | 0x6c47dc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd9, 4) | inferred |
| 74 | 0x6c47dc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xd9, 4) | inferred |
| 75 | 0x6c47dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd9, 4) | inferred |
| 76 | 0x6c47dc | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0xd9, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0xd9, 4) | inferred |
| 77 | 0x6c47e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (stack, 0xffffffffffffff7c, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (stack, 0xffffffffffffff7c, 2) | inferred |
| 78 | 0x6c47e8 | if ((unique, 0x2400, 1)) goto (ram, 0x6c4918, 1) |  | (ram, 0x6c4918, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x6c47f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x6c47f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 81 | 0x6c47fc | (register, 0x5120, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5120, 4) | (const, 0x40c90fdb, 4) | inferred |
| 82 | 0x6c4810 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x6c4814 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x6c4818 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x6c4820 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x6c4820 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 87 | 0x6c4820 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x6c4820 | (register, 0x51c0, 4) = phi((register, 0x5120, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x5120, 4), (register, 0x51c0, 4) | inferred |
| 89 | 0x6c4820 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 90 | 0x6c4820 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 91 | 0x6c4820 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 92 | 0x6c4820 | (stack, 0xffffffffffffff7c, 2) = phi((stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2) | inferred |
| 93 | 0x6c4820 | (unique, 0x10000191, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x10000191, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 94 | 0x6c4820 | (unique, 0xe300, 8) = ptradd((unique, 0x10000191, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000191, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6c4824 | (register, 0x4000, 1) = (ram, 0x326d90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326d90, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x6c4824 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x11b, 4) | inferred |
| 97 | 0x6c4824 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | inferred |
| 98 | 0x6c4824 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11b, 4) | inferred |
| 99 | 0x6c4824 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x11b, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x11b, 4) | inferred |
| 100 | 0x6c4828 | if ((register, 0x4000, 1)) goto (ram, 0x6c48f4, 1) |  | (ram, 0x6c48f4, 1), (register, 0x4000, 1) | inferred |
| 101 | 0x6c4828 | (unique, 0x100004a6, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100004a6, 8) | (register, 0x40a0, 8) | inferred |
| 102 | 0x6c4828 | (unique, 0x100004c6, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100004c6, 4) | (register, 0x51c0, 4) | inferred |
| 103 | 0x6c482c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x6c482c | (unique, 0x100001a9, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x100001a9, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 105 | 0x6c482c | (unique, 0xe300, 8) = ptradd((unique, 0x100001a9, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a9, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6c4830 | (register, 0x4000, 1) = (ram, 0x31c3a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31c3a0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x6c4830 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x127, 4) | inferred |
| 108 | 0x6c4830 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x127, 4) | inferred |
| 109 | 0x6c4830 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x127, 4) | inferred |
| 110 | 0x6c4830 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x127, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x127, 4) | inferred |
| 111 | 0x6c483c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0xff, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0xff, 1) | inferred |
| 112 | 0x6c483c | if ((unique, 0x31500, 1)) goto (ram, 0x6c48f4, 1) |  | (ram, 0x6c48f4, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x6c483c | (unique, 0x100004ae, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100004ae, 8) | (register, 0x40a0, 8) | inferred |
| 114 | 0x6c483c | (unique, 0x100004ca, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100004ca, 4) | (register, 0x51c0, 4) | inferred |
| 115 | 0x6c4840 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 116 | 0x6c4840 | (unique, 0x100001c1, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x100001c1, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 117 | 0x6c4840 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c1, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c1, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6c4844 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x6c4844 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6c4844 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6c4844 | (unique, 0x10000386, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6c4844 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6c4844 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ee, 8), (const, 0x18, 8) | inferred |
| 124 | 0x6c4848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6c4848 | (unique, 0x100001e1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6c4848 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8), (const, 0x18, 8) | inferred |
| 127 | 0x6c484c | (unique, 0x100001f1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6c484c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6c4850 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6c4854 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 131 | 0x6c4858 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 132 | 0x6c4858 | (unique, 0x3b500, 8) = phi((unique, 0x10000486, 8), (unique, 0x1000048e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000486, 8), (unique, 0x1000048e, 8) | inferred |
| 133 | 0x6c4858 | (unique, 0x10000486, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000486, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x6c4858 | (unique, 0x1000048e, 8) = copy((unique, 0x100004e6, 8)) | (unique, 0x1000048e, 8) | (unique, 0x100004e6, 8) | inferred |
| 135 | 0x6c4858 | (unique, 0x100004e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004e6, 8) | (unique, 0x23700, 8) | inferred |
| 136 | 0x6c485c | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 137 | 0x6c4860 | (register, 0x108, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6c4864 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x6c4864 | (unique, 0x3b500, 8) = phi((unique, 0x10000476, 8), (unique, 0x1000047e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000476, 8), (unique, 0x1000047e, 8) | inferred |
| 140 | 0x6c4864 | (unique, 0x10000476, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000476, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x6c4864 | (unique, 0x1000047e, 8) = copy((unique, 0x100004ee, 8)) | (unique, 0x1000047e, 8) | (unique, 0x100004ee, 8) | inferred |
| 142 | 0x6c4864 | (unique, 0x100004ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ee, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x6c4868 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100004f6, 8) | exact |
| 144 | 0x6c4868 | (unique, 0x10000211, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6c4868 | (unique, 0x10000306, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6c4868 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000306, 8), (const, 0x4, 8) | inferred |
| 147 | 0x6c4868 | (unique, 0x100004f6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004f6, 8) | (unique, 0xcb00, 8) | inferred |
| 148 | 0x6c486c | (unique, 0x1000043e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6c486c | (unique, 0x10000446, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6c486c | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x4, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (const, 0x4, 8) | inferred |
| 151 | 0x6c486c | (unique, 0x10000456, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6c486c | (unique, 0x1000045e, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6c486c | (unique, 0x10000466, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x8, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000045e, 8), (const, 0x8, 8) | inferred |
| 154 | 0x6c486c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000044e, 8) | exact |
| 155 | 0x6c486c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000466, 8) | exact |
| 156 | 0x6c4870 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 157 | 0x6c4870 | (unique, 0x10000231, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6c4870 | (unique, 0x10000326, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6c4870 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6c4874 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 161 | 0x6c4874 | (unique, 0x10000239, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6c4874 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6c4874 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6c4878 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000506, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000506, 4) | inferred |
| 165 | 0x6c4878 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x1000050a, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x1000050a, 4) | inferred |
| 166 | 0x6c4878 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 167 | 0x6c4878 | (register, 0x5024, 4) = subpiece((unique, 0x1000046e, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000046e, 8), (const, 0x0, 4) | inferred |
| 168 | 0x6c4878 | (unique, 0x1000046e, 8) = int_right((unique, 0x100004fe, 8), (const, 0x20, 4)) | (unique, 0x1000046e, 8) | (unique, 0x100004fe, 8), (const, 0x20, 4) | inferred |
| 169 | 0x6c4878 | (unique, 0x100004fe, 8) = cast((register, 0x5020, 8)) | (unique, 0x100004fe, 8) | (register, 0x5020, 8) | inferred |
| 170 | 0x6c4878 | (unique, 0x10000506, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000506, 4) | (register, 0x5060, 4) | inferred |
| 171 | 0x6c4878 | (unique, 0x1000050a, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000050a, 4) | (register, 0x5064, 4) | inferred |
| 172 | 0x6c487c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 173 | 0x6c4880 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x6c4880 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 175 | 0x6c4884 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x6c4884 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x6c488c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 178 | 0x6c4890 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 179 | 0x6c4894 | if ((register, 0x100, 1)) goto (ram, 0x6c48f4, 1) |  | (ram, 0x6c48f4, 1), (register, 0x100, 1) | inferred |
| 180 | 0x6c4894 | (unique, 0x100004b6, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100004b6, 8) | (register, 0x40a0, 8) | inferred |
| 181 | 0x6c4894 | (unique, 0x100004ce, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100004ce, 4) | (register, 0x51c0, 4) | inferred |
| 182 | 0x6c4898 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 183 | 0x6c489c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x6c489c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ad, 4) | inferred |
| 185 | 0x6c489c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ad, 4) | inferred |
| 186 | 0x6c489c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ad, 4) | inferred |
| 187 | 0x6c489c | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x1ad, 4) | inferred |
| 188 | 0x6c48a4 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6c48a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c48b8, 1) |  | (ram, 0x6c48b8, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x6c48a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 191 | 0x6c48a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 192 | 0x6c48a8 | (unique, 0xef00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 193 | 0x6c48a8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40c8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40c8, 8), (const, 0x14, 8) | inferred |
| 194 | 0x6c48ac | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x6c48b0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x6c48b0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1c5, 4) | inferred |
| 197 | 0x6c48b0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1c5, 4) | inferred |
| 198 | 0x6c48b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1c5, 4) | inferred |
| 199 | 0x6c48b0 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x1c5, 4) | inferred |
| 200 | 0x6c48b4 | branch((ram, 0x6c48bc, 1)) |  | (ram, 0x6c48bc, 1) | inferred |
| 201 | 0x6c48b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x6c48b8 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6c48b8 | (unique, 0x10000336, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6c48b8 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6c48b8 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6c48b8 | (unique, 0x10000426, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x8, 8)) | (unique, 0x10000426, 8) | (unique, 0x100003fe, 8), (const, 0x8, 8) | inferred |
| 207 | 0x6c48b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000426, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000426, 8), (const, 0xc, 8) | inferred |
| 208 | 0x6c48bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x6c48bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x6c48bc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 211 | 0x6c48bc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 212 | 0x6c48bc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 213 | 0x6c48bc | (stack, 0xffffffffffffff7c, 2) = phi((stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2) | inferred |
| 214 | 0x6c48c0 | (register, 0x100, 1) = float_lessequal((const, 0xc0490fdb, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc0490fdb, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x6c48c4 | if ((register, 0x100, 1)) goto (ram, 0x6c48d8, 1) |  | (ram, 0x6c48d8, 1), (register, 0x100, 1) | inferred |
| 216 | 0x6c48c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 217 | 0x6c48dc | (unique, 0x2b00, 1) = float_less((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x6c48dc | if ((unique, 0x2b00, 1)) goto (ram, 0x6c48e4, 1) |  | (ram, 0x6c48e4, 1), (unique, 0x2b00, 1) | inferred |
| 219 | 0x6c48e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 220 | 0x6c48e4 | (unique, 0x10000265, 1) = float_less((unique, 0x10000261, 4), (register, 0x51c0, 4)) | (unique, 0x10000265, 1) | (unique, 0x10000261, 4), (register, 0x51c0, 4) | inferred |
| 221 | 0x6c48e8 | if ((unique, 0x10000265, 1)) goto (ram, 0x6c48f4, 1) |  | (ram, 0x6c48f4, 1), (unique, 0x10000265, 1) | inferred |
| 222 | 0x6c48e8 | (unique, 0x10000261, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000261, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x6c48f0 | (unique, 0x100004be, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100004be, 8) | (register, 0x40c0, 8) | inferred |
| 224 | 0x6c48f0 | (unique, 0x100004d2, 4) = copy((unique, 0x10000261, 4)) | (unique, 0x100004d2, 4) | (unique, 0x10000261, 4) | inferred |
| 225 | 0x6c48f4 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff7c, 2)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff7c, 2) | inferred |
| 226 | 0x6c48f4 | (register, 0x40a0, 8) = phi((unique, 0x100004a6, 8), (unique, 0x100004ae, 8), (unique, 0x100004b6, 8), (unique, 0x100004be, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100004a6, 8), (unique, 0x100004ae, 8), (unique, 0x100004... | inferred |
| 227 | 0x6c48f4 | (register, 0x51c0, 4) = phi((unique, 0x100004c6, 4), (unique, 0x100004ca, 4), (unique, 0x100004ce, 4), (unique, 0x100004d2, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (unique, 0x100004c6, 4), (unique, 0x100004ca, 4), (unique, 0x100004... | inferred |
| 228 | 0x6c48f4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 229 | 0x6c48f4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 230 | 0x6c48f4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 231 | 0x6c48f4 | (stack, 0xffffffffffffff7c, 2) = phi((stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2), (st... | inferred |
| 232 | 0x6c48f8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 233 | 0x6c4900 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 234 | 0x6c4900 | if ((unique, 0x2400, 1)) goto (ram, 0x6c4820, 1) |  | (ram, 0x6c4820, 1), (unique, 0x2400, 1) | inferred |
| 235 | 0x6c4904 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6c4904 | if ((unique, 0x31600, 1)) goto (ram, 0x6c4918, 1) |  | (ram, 0x6c4918, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x6c4910 | (register, 0x4000, 1) = (ram, 0x6c45d4, 8)((unique, 0x1000050e, 8), (register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x6c45d4, 8), (unique, 0x1000050e, 8), (register, 0x40a0, 8) | inferred |
| 238 | 0x6c4910 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x208, 4) | inferred |
| 239 | 0x6c4910 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x208, 4) | inferred |
| 240 | 0x6c4910 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x208, 4) | inferred |
| 241 | 0x6c4910 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x208, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x208, 4) | inferred |
| 242 | 0x6c4910 | (unique, 0x1000050e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8) | inferred |
| 243 | 0x6c4914 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 244 | 0x6c4914 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c491c, 1) |  | (ram, 0x6c491c, 1), (unique, 0x30c00, 1) | inferred |
| 245 | 0x6c491c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 246 | 0x6c491c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 247 | 0x6c4948 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 248 | 0x6c4948 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined1 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined1 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined2 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6c470c\n0x6c475c"]
    BB1["Block 1\n0x6c475c\n0x6c475c"]
    BB2["Block 2\n0x6c475c\n0x6c47e8"]
    BB3["Block 3\n0x6c47ec\n0x6c481c"]
    BB4["Block 4\n0x6c4820\n0x6c4828"]
    BB5["Block 5\n0x6c482c\n0x6c483c"]
    BB6["Block 6\n0x6c4840\n0x6c4858"]
    BB7["Block 7\n0x6c4858\n0x6c4858"]
    BB8["Block 8\n0x6c4858\n0x6c4864"]
    BB9["Block 9\n0x6c4864\n0x6c4864"]
    BB10["Block 10\n0x6c4864\n0x6c4894"]
    BB11["Block 11\n0x6c4898\n0x6c48a4"]
    BB12["Block 12\n0x6c48b8\n0x6c48b8"]
    BB13["Block 13\n0x6c48a8\n0x6c48b4"]
    BB14["Block 14\n0x6c48bc\n0x6c48c4"]
    BB15["Block 15\n0x6c48d8\n0x6c48dc"]
    BB16["Block 16\n0x6c48e0\n0x6c48e0"]
    BB17["Block 17\n0x6c48c8\n0x6c48d0"]
    BB18["Block 18\n0x6c48e8\n0x6c48e8"]
    BB19["Block 19\n0x6c48ec\n0x6c48f0"]
    BB20["Block 20\n0x6c48f4\n0x6c4900"]
    BB21["Block 21\n0x6c4904\n0x6c4904"]
    BB22["Block 22\n0x6c4908\n0x6c4914"]
    BB23["Block 23\n0x6c491c\n0x6c4948"]
    BB24["Block 24\n0x6c4918\n0x6c4948"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB4
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c470c | 0x6c475c | 0 | 2 |
| 1 | 0x6c475c | 0x6c475c | 1 | 1 |
| 2 | 0x6c475c | 0x6c47e8 | 2 | 2 |
| 3 | 0x6c47ec | 0x6c481c | 1 | 1 |
| 4 | 0x6c4820 | 0x6c4828 | 2 | 2 |
| 5 | 0x6c482c | 0x6c483c | 1 | 2 |
| 6 | 0x6c4840 | 0x6c4858 | 1 | 2 |
| 7 | 0x6c4858 | 0x6c4858 | 1 | 1 |
| 8 | 0x6c4858 | 0x6c4864 | 2 | 2 |
| 9 | 0x6c4864 | 0x6c4864 | 1 | 1 |
| 10 | 0x6c4864 | 0x6c4894 | 2 | 2 |
| 11 | 0x6c4898 | 0x6c48a4 | 1 | 2 |
| 12 | 0x6c48b8 | 0x6c48b8 | 1 | 1 |
| 13 | 0x6c48a8 | 0x6c48b4 | 1 | 1 |
| 14 | 0x6c48bc | 0x6c48c4 | 2 | 2 |
| 15 | 0x6c48d8 | 0x6c48dc | 1 | 2 |
| 16 | 0x6c48e0 | 0x6c48e0 | 1 | 1 |
| 17 | 0x6c48c8 | 0x6c48d0 | 1 | 1 |
| 18 | 0x6c48e8 | 0x6c48e8 | 3 | 2 |
| 19 | 0x6c48ec | 0x6c48f0 | 1 | 1 |
| 20 | 0x6c48f4 | 0x6c4900 | 5 | 2 |
| 21 | 0x6c4904 | 0x6c4904 | 1 | 2 |
| 22 | 0x6c4908 | 0x6c4914 | 1 | 2 |
| 23 | 0x6c491c | 0x6c4948 | 1 | 0 |
| 24 | 0x6c4918 | 0x6c4948 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6c470c\n0x6c47eb"]
    BB1["Block 1\n0x6c47ec\n0x6c481f"]
    BB2["Block 2\n0x6c4820\n0x6c482b"]
    BB3["Block 3\n0x6c482c\n0x6c483f"]
    BB4["Block 4\n0x6c4840\n0x6c4897"]
    BB5["Block 5\n0x6c4898\n0x6c48a7"]
    BB6["Block 6\n0x6c48a8\n0x6c48b7"]
    BB7["Block 7\n0x6c48b8\n0x6c48bb"]
    BB8["Block 8\n0x6c48bc\n0x6c48c7"]
    BB9["Block 9\n0x6c48c8\n0x6c48d3"]
    BB10["Block 10\n0x6c48d4\n0x6c48d7"]
    BB11["Block 11\n0x6c48d8\n0x6c48df"]
    BB12["Block 12\n0x6c48e0\n0x6c48e3"]
    BB13["Block 13\n0x6c48e4\n0x6c48eb"]
    BB14["Block 14\n0x6c48ec\n0x6c48f3"]
    BB15["Block 15\n0x6c48f4\n0x6c4903"]
    BB16["Block 16\n0x6c4904\n0x6c4907"]
    BB17["Block 17\n0x6c4908\n0x6c4917"]
    BB18["Block 18\n0x6c4918\n0x6c491b"]
    BB19["Block 19\n0x6c491c\n0x6c494b"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c470c | 0x6c47eb | 56 |
| 1 | 0x6c47ec | 0x6c481f | 13 |
| 2 | 0x6c4820 | 0x6c482b | 3 |
| 3 | 0x6c482c | 0x6c483f | 5 |
| 4 | 0x6c4840 | 0x6c4897 | 22 |
| 5 | 0x6c4898 | 0x6c48a7 | 4 |
| 6 | 0x6c48a8 | 0x6c48b7 | 4 |
| 7 | 0x6c48b8 | 0x6c48bb | 1 |
| 8 | 0x6c48bc | 0x6c48c7 | 3 |
| 9 | 0x6c48c8 | 0x6c48d3 | 3 |
| 10 | 0x6c48d4 | 0x6c48d7 | 1 |
| 11 | 0x6c48d8 | 0x6c48df | 2 |
| 12 | 0x6c48e0 | 0x6c48e3 | 1 |
| 13 | 0x6c48e4 | 0x6c48eb | 2 |
| 14 | 0x6c48ec | 0x6c48f3 | 2 |
| 15 | 0x6c48f4 | 0x6c4903 | 4 |
| 16 | 0x6c4904 | 0x6c4907 | 1 |
| 17 | 0x6c4908 | 0x6c4917 | 4 |
| 18 | 0x6c4918 | 0x6c491b | 1 |
| 19 | 0x6c491c | 0x6c494b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 4 | 5 |
| 5 | 6 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 14 | 18 |
| 18 | 19 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x326d90, 8) |
| call_arg | callee: (ram, 0x31c3a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x6c45d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindSprayableBuilding["FindSprayableBuilding"]
    HandleTapToTarget_caller["HandleTapToTarget"]
    HandleTapToTarget_caller --> FindSprayableBuilding
    FindWeaponLockOnTarget_caller["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller --> FindSprayableBuilding
    memset_callee["memset"]
    FindSprayableBuilding -->|"call"| memset_callee
    FindObjectsInRange_callee["FindObjectsInRange"]
    FindSprayableBuilding -->|"call"| FindObjectsInRange_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    FindSprayableBuilding -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FindSprayableBuilding -->|"call"| GetWeaponInfo_callee
    IsTag_callee["IsTag"]
    FindSprayableBuilding -->|"call"| IsTag_callee
    GetAlpha_callee["GetAlpha"]
    FindSprayableBuilding -->|"call"| GetAlpha_callee
    atan2f_callee["atan2f"]
    FindSprayableBuilding -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    FindSprayableBuilding -->|"call"| atan2f_callee
    LOSBlockedBetweenPeds_callee["LOSBlockedBetweenPeds"]
    FindSprayableBuilding -->|"call"| LOSBlockedBetweenPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6c478c` | No | Yes | memset |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x6c47bc` | No | Yes | FindObjectsInRange |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c47d0` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c47dc` | No | Yes | GetWeaponInfo |
| `IsTag` | `CTagManager` | `0x326d90` | `0x6c4824` | No | Yes | IsTag |
| `GetAlpha` | `CTagManager` | `0x31c3a0` | `0x6c4830` | No | Yes | GetAlpha |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6c489c` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6c48b0` | No | Yes | atan2f |
| `LOSBlockedBetweenPeds` | `—` | `0x6c45d4` | `0x6c4910` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e0d0` | — | — | INDIRECTION | No | Yes |
| `0x8e7a38` | — | — | DATA | No | Yes |
| `0x6c4a4c` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6ae8` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
