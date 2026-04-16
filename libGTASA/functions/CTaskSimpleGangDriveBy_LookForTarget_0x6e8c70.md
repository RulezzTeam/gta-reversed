# Function: `LookForTarget`

> **Qualified Name:** `CTaskSimpleGangDriveBy::LookForTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e8c70` |
| **Signature** | `void LookForTarget(CTaskSimpleGangDriveBy * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 252 |
| **Body Range** | `0x6e8c70` .. `0x6e9173` |

## Function Metadata

**Comment:**

TaskAttack.cpp:8174
DWARF DIE: eb60c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LookForTarget(CTaskSimpleGangDriveBy * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e8c70
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: void LookForTarget(CTaskSimpleGangDriveBy * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: LineOfSightClearForAttack @ 0x6e9a54 | CTaskSimpleGangDriveBy
 * CALLEE: ? @ (unique, 0x100005fa, 8) | (global)
 * TYPE: float | float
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
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: char | char
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:8174
   DWARF DIE: eb60c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LookForTarget(CTaskSimpleGangDriveBy * this, CPed * pPed) */

void __thiscall CTaskSimpleGangDriveBy::LookForTarget(CTaskSimpleGangDriveBy *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  CMatrix *pCVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  CEntity *pCVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector CVar20;
  CVector local_70;
  
                    /* Unresolved local var: float GANG_DRIVEBY_RANGE@[???]
                       Unresolved local var: float fAngleToTarget@[???]
                       Unresolved local var: float fRangeToTarget@[???]
                       Unresolved local var: CVector vecTempTarget@[???]
                       Unresolved local var: int8 nChooseSide@[???]
                       Unresolved local var: int8 nChooseLR@[???]
                       Unresolved local var: int8 nChooseFB@[???]
                       Unresolved local var: int8 nChosenFireDirection@[???]
                       Unresolved local var: CVector vecDelta@[???] */
  pCVar10 = this->m_pTargetEntity;
  fVar17 = this->m_pWeaponInfo->m_fWeaponRange;
  if (pCVar10 == (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar18 = (this->m_vecCoords).super_RwV3d.x;
    fVar16 = (this->m_vecCoords).super_RwV3d.y;
    fVar19 = (this->m_vecCoords).super_RwV3d.z;
  }
  else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar6 = (pCVar10->super_CPlaceable).m_pMat;
    if (pCVar6 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar10->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar10->super_CPlaceable).m_transform,(pCVar10->super_CPlaceable).m_pMat);
      pCVar6 = (pCVar10->super_CPlaceable).m_pMat;
    }
    CVar20 = operator*(pCVar6,&this->m_vecCoords);
    fVar19 = CVar20.super_RwV3d.z;
    fVar16 = CVar20.super_RwV3d.y;
    fVar18 = CVar20.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  }
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  fVar18 = fVar18 - (pCVar1->m_translate).super_RwV3d.x;
  fVar16 = fVar16 - (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar19 = fVar19 - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float ATan2(float y, float x) */
  fVar13 = atan2f(-fVar18,fVar16);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  pCVar6 = (pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar6 == (CMatrix *)0x0) {
    fVar14 = (pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
             m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar14 = atan2f(-pCVar6->xy,pCVar6->yy);
  }
  fVar13 = fVar13 - fVar14;
  fVar14 = SQRT(fVar16 * fVar16 + fVar18 * fVar18 + fVar19 * fVar19);
  if (fVar13 <= 3.1415927) {
    if (fVar13 < -3.1415927) {
      fVar15 = 6.2831855;
      goto LAB_006e8d80;
    }
  }
  else {
    fVar15 = -6.2831855;
LAB_006e8d80:
    fVar13 = fVar13 + fVar15;
  }
  this->m_bInRangeToShoot = false;
  this->m_bInWeaponRange = fVar14 < fVar17;
  if (this->m_bReachedAbortRange == false) {
    if (fVar14 < this->m_fAbortRange) {
      this->m_bReachedAbortRange = true;
    }
  }
  else if (this->m_fAbortRange < fVar14) goto LAB_006e8da8;
  pCVar10 = this->m_pTargetEntity;
  if (pCVar10 != (CEntity *)0x0) {
    bVar2 = (byte)pCVar10->m_info & 7;
    if (bVar2 == 2) {
      fVar17 = *(float *)&pCVar10[0x10].field_0x34;
    }
    else {
      if (bVar2 != 3) goto LAB_006e8dfc;
                    /* Begin: inline float GetHealth(CPed * this) */
      fVar17 = *(float *)&pCVar10[0x11].field_0x4c;
    }
    if (fVar17 <= 0.0) {
LAB_006e8da8:
      this->m_nNextCommand = '\a';
      return;
    }
  }
LAB_006e8dfc:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_70.super_RwV3d.x = fVar18 + (pCVar1->m_translate).super_RwV3d.x;
  local_70.super_RwV3d.y = fVar16 + (pCVar1->m_translate).super_RwV3d.y;
  local_70.super_RwV3d.z = fVar19 + (pCVar1->m_translate).super_RwV3d.z;
  bVar5 = LineOfSightClearForAttack(this,pPed,&local_70);
  if (!bVar5) {
    this->m_bInRangeToShoot = false;
    return;
  }
  bVar2 = this->m_nDrivebyStyle;
  uVar3 = (uint)(char)bVar2;
  if ((bVar2 < 7) && ((1 << (ulong)(bVar2 & 0x1f) & 99U) != 0)) {
    iVar11 = 0;
    uVar12 = 0;
    uVar9 = 0xff;
joined_r0x006e8fd0:
    if (8 < uVar3) goto LAB_006e9004;
LAB_006e8e78:
    cVar7 = (char)uVar9;
    switch((long)&switchD_006e8e88::switchdataD_0085ee94 +
           (long)(int)(&switchD_006e8e88::switchdataD_0085ee94)[uVar3]) {
    case 0x6e8e8c:
      if (this->m_nRequiredAnim != ANIM_STD_NUM) goto LAB_006e8f3c;
    case 0x6e8e98:
      cVar7 = '\x01';
      break;
    case 0x6e8f00:
      if (this->m_nRequiredAnim != ANIM_STD_NUM) goto LAB_006e8f3c;
    case 0x6e8f0c:
      cVar7 = '\x03';
      break;
    case 0x6e8f14:
      if (this->m_nRequiredAnim == ANIM_STD_NUM) {
        cVar7 = '\x03';
        if (iVar11 >> 0x18 != 1) {
          cVar7 = -1;
        }
        if (iVar11 >> 0x18 == -1) {
          cVar7 = '\x01';
        }
        break;
      }
LAB_006e8f3c:
      if ((uVar9 & 0xff) != 3) {
        cVar7 = -1;
      }
      if ((uVar9 & 0xff) == 1) {
        cVar7 = '\x01';
      }
      break;
    case 0x6e8f54:
      cVar7 = '\0';
      break;
    case 0x6e8f5c:
      cVar7 = '\x02';
      break;
    case 0x6e8f64:
      if (this->m_nRequiredAnim == ANIM_STD_NUM) {
        cVar8 = '\x02';
        if (uVar12 != 1) {
          cVar8 = -1;
        }
        cVar7 = '\0';
        if (uVar12 != 0xffffffff) {
          cVar7 = cVar8;
        }
      }
      else {
        cVar8 = cVar7;
        if ((uVar9 & 0xff) != 2) {
          cVar8 = -1;
        }
        cVar7 = '\0';
        if ((uVar9 & 0xff) != 0) {
          cVar7 = cVar8;
        }
      }
    }
  }
  else {
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: float fAngle@[???] */
    fVar18 = fVar13 + 0.7853982;
    fVar17 = fVar18 + 6.2831855;
    if (0.0 <= fVar18) {
      fVar17 = fVar18;
    }
    uVar9 = (uint)(fVar17 / 1.5707964);
    if ((fVar13 <= 0.2617994) || (2.8797934 <= fVar13)) {
      bVar5 = false;
      bVar4 = false;
      if (-2.8797934 < fVar13) {
        bVar5 = false;
        bVar4 = true;
        if (!NAN(fVar13)) {
          bVar5 = fVar13 < -0.2617994;
          bVar4 = false;
        }
      }
      iVar11 = 0x1000000;
      if (bVar5 == bVar4) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = -0x1000000;
    }
    if ((fVar13 < 1.3089969) && (-1.3089969 < fVar13)) {
      uVar12 = 0xffffffff;
      goto joined_r0x006e8fd0;
    }
    uVar12 = (uint)(1.8325958 < fVar13 && fVar13 < -1.8325958);
    if (uVar3 < 9) goto LAB_006e8e78;
LAB_006e9004:
    cVar7 = -1;
  }
  if (3 < (uint)(int)cVar7) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006e903c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_0085eeb8 + *(int *)(&DAT_0085eeb8 + (ulong)(uint)(int)cVar7 * 4)))();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e8c70` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6e8c94` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x6e8c94` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x6e8c94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e8c94` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e8c9c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6e8c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e8ca0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x6e8ca0` | **CBRANCH** | `` | `(ram, 0x6e8cd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6e8ca4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6e8ca4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6e8ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e8ca8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x6e8ca8` | **CBRANCH** | `` | `(ram, 0x6e8cc4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6e8cb0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005b4, 8)` | Direct function call |
| 15 | `0x6e8cb0` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x48700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e8cb4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6e8cb4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e8cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e8cb8` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e8cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e8cbc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x6e8cc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6e8cc0` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e8cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e8cc4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6e8cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e8cc8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x6e8cc8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x6e8cc8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x6e8cc8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x6e8ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6e8ccc` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e8ccc` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e8ccc` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e8ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000474, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e8cd0` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e8cd0` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e8cd0` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e8cd0` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000484, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e8cd4` | **BRANCH** | `` | `(ram, 0x6e8ce8, 1)` | Unconditional jump to target address |
| 41 | `0x6e8cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6e8cd8` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e8cd8` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e8cd8` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e8cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000494, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e8ce0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8)` | Load value from memory address |
| 47 | `0x6e8ce0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x6e8ce0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e8ce0` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e8ce0` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e8ce0` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e8ce0` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e8ce0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e8ce4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x6e8ce4` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e8ce4` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e8ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e8ce8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6e8ce8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6e8ce8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6e8ce8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6e8ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e8cec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6e8cf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6e8cf0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000591, 8), (unique, 0x10000599, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6e8cf0` | **COPY** | `(unique, 0x10000591, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 67 | `0x6e8cf0` | **COPY** | `(unique, 0x10000599, 8)` | `(unique, 0x100005bc, 8)` | Direct copy/assignment of a value |
| 68 | `0x6e8cf0` | **CAST** | `(unique, 0x100005bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x6e8cf4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b4, 8)` | Load value from memory address |
| 70 | `0x6e8cf4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x6e8cf4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e8cf4` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6e8cf4` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e8cf4` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e8cf4` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e8cf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e8cf8` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 78 | `0x6e8cfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x6e8cfc` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e8cfc` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e8cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e8d00` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 83 | `0x6e8d04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 84 | `0x6e8d08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 85 | `0x6e8d08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x6e8d0c` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 87 | `0x6e8d10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 88 | `0x6e8d10` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x6e8d14` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5180, 4)` | Floating-point negation (unary minus) |
| 90 | `0x6e8d1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 91 | `0x6e8d20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x6e8d20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6e8d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x6e8d28` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e8d28` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e8d28` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6e8d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e8d2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x6e8d2c` | **CBRANCH** | `` | `(ram, 0x6e8d40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6e8d30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 101 | `0x6e8d30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x6e8d30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e8d30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6e8d34` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 105 | `0x6e8d38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 106 | `0x6e8d3c` | **BRANCH** | `` | `(ram, 0x6e8d44, 1)` | Unconditional jump to target address |
| 107 | `0x6e8d40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x6e8d40` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6e8d40` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e8d40` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e8d40` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x100004dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e8d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000551, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e8d44` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6e8d4c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 115 | `0x6e8d50` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4)` | Floating-point square root |
| 116 | `0x6e8d58` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 117 | `0x6e8d58` | **CBRANCH** | `` | `(ram, 0x6e8d68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6e8d60` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 119 | `0x6e8d64` | **BRANCH** | `` | `(ram, 0x6e8d80, 1)` | Unconditional jump to target address |
| 120 | `0x6e8d70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 121 | `0x6e8d74` | **CBRANCH** | `` | `(ram, 0x6e8d84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6e8d7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 123 | `0x6e8d80` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 124 | `0x6e8d80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6e8d84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x6e8d84` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6e8d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e8d88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x6e8d88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e8d8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 131 | `0x6e8d94` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 132 | `0x6e8d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x6e8d98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6e8d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 135 | `0x6e8d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6e8da0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 137 | `0x6e8da0` | **CBRANCH** | `` | `(ram, 0x6e8db4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6e8da4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 139 | `0x6e8da4` | **CBRANCH** | `` | `(ram, 0x6e8dc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6e8dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1)` | Store value to memory address |
| 141 | `0x6e8dac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6e8db4` | **CBRANCH** | `` | `(ram, 0x6e8dc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6e8dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 144 | `0x6e8dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e8dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x6e8dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6e8dc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x6e8dc4` | **CBRANCH** | `` | `(ram, 0x6e8dfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6e8dc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x6e8dc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6e8dcc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005c4, 1), (const, 0x7, 1)` | Bitwise AND |
| 152 | `0x6e8dcc` | **CAST** | `(unique, 0x100005c4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 153 | `0x6e8dd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 154 | `0x6e8dd4` | **CBRANCH** | `` | `(ram, 0x6e8df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6e8dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 156 | `0x6e8ddc` | **CBRANCH** | `` | `(ram, 0x6e8dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6e8de0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8)` | Load value from memory address |
| 158 | `0x6e8de0` | **PTRADD** | `(unique, 0x100002be, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6e8de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002be, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6e8de0` | **CAST** | `(unique, 0x100005cd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 161 | `0x6e8df0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c5, 8)` | Load value from memory address |
| 162 | `0x6e8df0` | **PTRADD** | `(unique, 0x100002ce, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6e8df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ce, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6e8df0` | **CAST** | `(unique, 0x100005c5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 165 | `0x6e8df8` | **FLOAT_LESSEQUAL** | `(unique, 0x10000366, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 166 | `0x6e8df8` | **CBRANCH** | `` | `(ram, 0x6e8da8, 1), (unique, 0x10000366, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6e8df8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6e8dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x6e8dfc` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6e8dfc` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6e8dfc` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6e8dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6e8e00` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6e8e00` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6e8e00` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6e8e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6e8e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6e8e10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x6e8e14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6e8e14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000581, 8), (unique, 0x10000589, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6e8e14` | **COPY** | `(unique, 0x10000581, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 182 | `0x6e8e14` | **COPY** | `(unique, 0x10000589, 8)` | `(unique, 0x100005d5, 8)` | Direct copy/assignment of a value |
| 183 | `0x6e8e14` | **CAST** | `(unique, 0x100005d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 184 | `0x6e8e18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050c, 8)` | Load value from memory address |
| 185 | `0x6e8e18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 186 | `0x6e8e18` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e8e18` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6e8e18` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e8e18` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6e8e18` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6e8e18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000452, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6e8e1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x6e8e1c` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6e8e1c` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6e8e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000462, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6e8e24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 197 | `0x6e8e28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 198 | `0x6e8e2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 199 | `0x6e8e38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e9a54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 200 | `0x6e8e38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6e8e38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6e8e38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6e8e3c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 204 | `0x6e8e3c` | **CBRANCH** | `` | `(ram, 0x6e8ea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6e8e40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x6e8e40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e8e48` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x100005dd, 1)` | Sign-extend integer to a larger bit-width |
| 208 | `0x6e8e48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c200, 4)` | Zero-extend integer to a larger bit-width |
| 209 | `0x6e8e48` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 210 | `0x6e8e48` | **CAST** | `(unique, 0x100005dd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 211 | `0x6e8e4c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 212 | `0x6e8e4c` | **CBRANCH** | `` | `(ram, 0x6e8ea8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6e8e54` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 214 | `0x6e8e54` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x6e8e54` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 216 | `0x6e8e5c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x63, 4)` | Bitwise AND |
| 217 | `0x6e8e60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x6e8e60` | **CBRANCH** | `` | `(ram, 0x6e8ea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6e8e64` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x6e8e68` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x6e8e6c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 222 | `0x6e8e78` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000529, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6e8e78` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x1000052d, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6e8e78` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000524, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6e8e78` | **SUBPIECE** | `(register, 0x4040, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x6e8e80` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 227 | `0x6e8e80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100005de, 4)` | Sign-extend integer to a larger bit-width |
| 228 | `0x6e8e80` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0x85ee94, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6e8e80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012e, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x6e8e80` | **CAST** | `(unique, 0x100005de, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 231 | `0x6e8e84` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005e2, 8), (register, 0x4048, 8)` | Integer addition |
| 232 | `0x6e8e84` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0x85ee94, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6e8e84` | **CAST** | `(unique, 0x100005e2, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 234 | `0x6e8e88` | **BRANCHIND** | `` | `(unique, 0x24100, 8)` | Indirect (computed) branch; target from register/memory |
| 235 | `0x6e8e88` | **COPY** | `(unique, 0x100005a9, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 236 | `0x6e8e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x6e8e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6e8e90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer inequality comparison (!=) |
| 239 | `0x6e8e94` | **CBRANCH** | `` | `(ram, 0x6e8f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6e8e98` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 241 | `0x6e8e9c` | **BRANCH** | `` | `(ram, 0x6e9020, 1)` | Unconditional jump to target address |
| 242 | `0x6e8e9c` | **COPY** | `(unique, 0x100005ae, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 243 | `0x6e8ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 244 | `0x6e8ea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6e8ec8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3f490fdb, 4)` | Floating-point addition |
| 246 | `0x6e8ecc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 247 | `0x6e8ed0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 248 | `0x6e8ed4` | **CBRANCH** | `` | `(ram, 0x6e8ed8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 249 | `0x6e8ed4` | **COPY** | `(unique, 0x100005a1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 250 | `0x6e8ed4` | **COPY** | `(unique, 0x100005a5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 251 | `0x6e8ed8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point division |
| 252 | `0x6e8ed8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100005a1, 4), (unique, 0x100005a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6e8ee0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 254 | `0x6e8ee4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x3e860a92, 4)` | Floating-point less-than-or-equal |
| 255 | `0x6e8ee4` | **CBRANCH** | `` | `(ram, 0x6e8f88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x6e8ef0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40384e89, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 257 | `0x6e8ef4` | **CBRANCH** | `` | `(ram, 0x6e8f88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 258 | `0x6e8ef8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xff000000, 4)` | Direct copy/assignment of a value |
| 259 | `0x6e8efc` | **BRANCH** | `` | `(ram, 0x6e8fa8, 1)` | Unconditional jump to target address |
| 260 | `0x6e8f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x6e8f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6e8f04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer inequality comparison (!=) |
| 263 | `0x6e8f08` | **CBRANCH** | `` | `(ram, 0x6e8f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6e8f0c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 265 | `0x6e8f10` | **BRANCH** | `` | `(ram, 0x6e9020, 1)` | Unconditional jump to target address |
| 266 | `0x6e8f10` | **COPY** | `(unique, 0x100005ad, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 267 | `0x6e8f14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x6e8f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6e8f18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| 270 | `0x6e8f1c` | **CBRANCH** | `` | `(ram, 0x6e8f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6e8f20` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Signed (arithmetic) right bit shift |
| 272 | `0x6e8f24` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 273 | `0x6e8f28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 274 | `0x6e8f2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x6e8f2c` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(register, 0x4048, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6e8f2c` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 277 | `0x6e8f30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 278 | `0x6e8f34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x6e8f34` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 280 | `0x6e8f3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 281 | `0x6e8f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 282 | `0x6e8f44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x6e8f44` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 284 | `0x6e8f44` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(register, 0x4040, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6e8f48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 286 | `0x6e8f4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x6e8f4c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 288 | `0x6e8f54` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 289 | `0x6e8f58` | **BRANCH** | `` | `(ram, 0x6e9020, 1)` | Unconditional jump to target address |
| 290 | `0x6e8f58` | **COPY** | `(unique, 0x100005ac, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 291 | `0x6e8f5c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 292 | `0x6e8f60` | **BRANCH** | `` | `(ram, 0x6e9020, 1)` | Unconditional jump to target address |
| 293 | `0x6e8f60` | **COPY** | `(unique, 0x100005ab, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 294 | `0x6e8f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x6e8f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6e8f68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| 297 | `0x6e8f6c` | **CBRANCH** | `` | `(ram, 0x6e900c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x6e8f70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 299 | `0x6e8f78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x6e8f78` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(register, 0x4040, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6e8f78` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 302 | `0x6e8f78` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 303 | `0x6e8f7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 304 | `0x6e8f80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x6e8f80` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 306 | `0x6e8f80` | **COPY** | `(unique, 0x100005b1, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 307 | `0x6e8f80` | **COPY** | `(unique, 0x100005b2, 1)` | `(unique, 0x3cc00, 1)` | Direct copy/assignment of a value |
| 308 | `0x6e8fa0` | **FLOAT_LESS** | `(unique, 0x138c00, 1)` | `(const, 0xc0384e89, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 309 | `0x6e8fa0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 310 | `0x6e8fa0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 311 | `0x6e8fa0` | **CBRANCH** | `` | `(ram, 0x6e8fa4, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 312 | `0x6e8fa0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 313 | `0x6e8fa0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 314 | `0x6e8fa0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5120, 4)` | Test whether floating-point value is NaN |
| 315 | `0x6e8fa0` | **CBRANCH** | `` | `(ram, 0x6e8fa4, 1), (unique, 0x10000118, 1)` | Conditional branch based on boolean condition |
| 316 | `0x6e8fa0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xbe860a92, 4)` | Floating-point less-than |
| 317 | `0x6e8fa0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 318 | `0x6e8fa0` | **BOOL_NEGATE** | `(unique, 0x10000118, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 319 | `0x6e8fa4` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 320 | `0x6e8fa4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x6e8fa4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 322 | `0x6e8fa4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6e8fa4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6e8fa4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| 325 | `0x6e8fa8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6e8fb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x3fa78d36, 4)` | Floating-point less-than |
| 327 | `0x6e8fb4` | **CBRANCH** | `` | `(ram, 0x6e8fd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 328 | `0x6e8fc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbfa78d36, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 329 | `0x6e8fc4` | **CBRANCH** | `` | `(ram, 0x6e8fd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 330 | `0x6e8fc8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 331 | `0x6e8fd0` | **INT_LESS** | `(unique, 0x10000528, 1)` | `(const, 0x8, 4), (unique, 0x7c200, 4)` | Unsigned integer less-than (<) |
| 332 | `0x6e8fd0` | **CBRANCH** | `` | `(ram, 0x6e8e78, 1), (unique, 0x10000528, 1)` | Conditional branch based on boolean condition |
| 333 | `0x6e8fd0` | **MULTIEQUAL** | `(unique, 0x10000524, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6e8fd0` | **MULTIEQUAL** | `(unique, 0x10000529, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6e8fd0` | **MULTIEQUAL** | `(unique, 0x1000052d, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6e8fec` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3fea9280, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 337 | `0x6e8ff0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xbfea9280, 4)` | Floating-point less-than |
| 338 | `0x6e8ff8` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x100000eb, 1)` | Zero-extend integer to a larger bit-width |
| 339 | `0x6e8ff8` | **BOOL_AND** | `(unique, 0x100000eb, 1)` | `(unique, 0x5a00, 1), (register, 0x100, 1)` | Boolean AND |
| 340 | `0x6e9000` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x7c200, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 341 | `0x6e9000` | **CBRANCH** | `` | `(ram, 0x6e8e78, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 342 | `0x6e9004` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 343 | `0x6e9008` | **BRANCH** | `` | `(ram, 0x6e9020, 1)` | Unconditional jump to target address |
| 344 | `0x6e9008` | **COPY** | `(unique, 0x100005aa, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 345 | `0x6e900c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 346 | `0x6e9010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 347 | `0x6e9014` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 348 | `0x6e9014` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 349 | `0x6e9014` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(unique, 0x100005b3, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6e9014` | **COPY** | `(unique, 0x100005b3, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 351 | `0x6e9018` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 352 | `0x6e9018` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 353 | `0x6e901c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x6e901c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 355 | `0x6e901c` | **COPY** | `(unique, 0x100005af, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 356 | `0x6e901c` | **COPY** | `(unique, 0x100005b0, 1)` | `(unique, 0x3cc00, 1)` | Direct copy/assignment of a value |
| 357 | `0x6e9020` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 358 | `0x6e9020` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100005ea, 4)` | Zero-extend integer to a larger bit-width |
| 359 | `0x6e9020` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100005a9, 1), (unique, 0x100005aa, 1), (unique, 0x100005ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6e9020` | **CAST** | `(unique, 0x100005ea, 4)` | `(unique, 0x7c200, 4)` | Type cast without changing bit representation |
| 361 | `0x6e9028` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x100005ee, 4)` | Unsigned integer less-than (<) |
| 362 | `0x6e9028` | **CBRANCH** | `` | `(ram, 0x6e9154, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 363 | `0x6e9028` | **CAST** | `(unique, 0x100005ee, 4)` | `(unique, 0x7c200, 4)` | Type cast without changing bit representation |
| 364 | `0x6e9034` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 365 | `0x6e9034` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013e, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x6e9034` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f2, 8)` | Load value from memory address |
| 367 | `0x6e9034` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 368 | `0x6e9034` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0x85eeb8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6e9034` | **CAST** | `(unique, 0x100005f2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 370 | `0x6e9038` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x6e9038` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0x85eeb8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6e903c` | **CALLIND** | `` | `(unique, 0x100005fa, 8)` | Indirect (virtual/computed) function call |
| 373 | `0x6e903c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 374 | `0x6e903c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6e903c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6e903c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6e903c` | **CAST** | `(unique, 0x100005fa, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 378 | `0x6e9170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 379 | `0x6e9170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 380 | `0x6e9170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_AND | Boolean AND |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar19 | (register, 0x5040, 4) | ? | — | 145 | 2239 | 2094 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1192 | 2239 | 1047 |
| fVar19 | (register, 0x5040, 4) | ? | — | 968 | 2239 | 1271 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 145 | 460 | 315 |
| fVar18 | (register, 0x5000, 4) | ? | — | 122 | 2012 | 1890 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1195 | 2012 | 817 |
| fVar18 | (register, 0x5000, 4) | ? | — | 956 | 2012 | 1056 |
| fVar18 | (register, 0x5000, 4) | ? | — | 621 | 3343 | 2722 |
| fVar18 | (register, 0x5180, 4) | ? | — | 122 | 450 | 328 |
| fVar17 | (unique, 0x100005a1, 4) | ? | — | 2003 | 3342 | 1339 |
| fVar17 | (unique, 0x100005a5, 4) | ? | — | 2003 | 3343 | 1340 |
| fVar17 | (register, 0x5000, 4) | ? | — | 904 | 3254 | 2350 |
| fVar17 | (register, 0x5000, 4) | ? | — | 885 | 3254 | 2369 |
| fVar17 | (register, 0x5000, 4) | ? | — | 376 | 3254 | 2878 |
| fVar17 | (register, 0x5000, 4) | ? | — | 657 | 2003 | 1346 |
| fVar17 | (register, 0x5140, 4) | ? | — | 43 | 2770 | 2727 |
| fVar16 | (register, 0x5020, 4) | ? | — | 133 | 2723 | 2590 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1194 | 2723 | 1529 |
| fVar16 | (register, 0x5020, 4) | ? | — | 962 | 2723 | 1761 |
| fVar16 | (register, 0x5100, 4) | ? | — | 133 | 455 | 322 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 78 | 1195 | 1117 |
| uVar3 | (unique, 0x7c200, 4) | ? | — | 492 | 819 | 327 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 357 | 3094 | 2737 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 479 | 3361 | 2882 |
| local_70 | (register, 0x5000, 4) | ? | — | 450 | 2926 | 2476 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2926 | 2927 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2927 | 2927 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1470 | 3215 | 1745 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1468 | 3244 | 1776 |
| pCVar1 | (unique, 0x10000581, 8) | ? | — | 1468 | 3338 | 1870 |
| pCVar1 | (unique, 0x10000589, 8) | ? | — | 1468 | 3339 | 1871 |
| pCVar1 | (unique, 0x10000591, 8) | ? | — | 1470 | 3340 | 1870 |
| pCVar1 | (unique, 0x10000599, 8) | ? | — | 1470 | 3341 | 1871 |
| this | (register, 0x4000, 8) | ? | — | 472 | 3252 | 2780 |
| cVar7 | (unique, 0x3c500, 1) | ? | — | 3152 | 3155 | 3 |
| cVar7 | (unique, 0x3c500, 1) | ? | — | 3152 | 3158 | 6 |
| cVar7 | (unique, 0x3cc00, 1) | ? | — | 3152 | 3166 | 14 |
| cVar7 | (unique, 0x3cc00, 1) | ? | — | 3152 | 3178 | 26 |
| cVar7 | (unique, 0x3cc00, 1) | ? | — | 3166 | 3169 | 3 |
| cVar7 | (unique, 0x3cc00, 1) | ? | — | 3177 | 3178 | 1 |
| cVar7 | (unique, 0x100005a9, 1) | ? | — | 3152 | 3344 | 192 |
| cVar7 | (unique, 0x100005aa, 1) | ? | — | 3152 | 3345 | 193 |
| cVar7 | (unique, 0x100005ab, 1) | ? | — | 3152 | 3346 | 194 |
| cVar7 | (unique, 0x100005ac, 1) | ? | — | 3152 | 3347 | 195 |
| cVar7 | (unique, 0x100005ad, 1) | ? | — | 3152 | 3348 | 196 |
| cVar7 | (unique, 0x100005ae, 1) | ? | — | 3152 | 3349 | 197 |
| cVar7 | (unique, 0x100005af, 1) | ? | — | 3152 | 3350 | 198 |
| cVar7 | (unique, 0x100005b0, 1) | ? | — | 3152 | 3351 | 199 |
| cVar7 | (unique, 0x100005b1, 1) | ? | — | 3152 | 3352 | 200 |
| cVar7 | (unique, 0x100005b2, 1) | ? | — | 3152 | 3353 | 201 |
| cVar7 | (register, 0x4040, 1) | ? | — | 555 | 3152 | 2597 |
| cVar7 | (register, 0x4040, 1) | ? | — | 3142 | 3354 | 212 |
| cVar7 | (register, 0x4048, 1) | ? | — | 3166 | 3170 | 4 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 78 | 1797 | 1719 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 51 | 1797 | 1746 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 69 | 1797 | 1728 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 101 | 3211 | 3110 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 80 | 1874 | 1794 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 947 | 1874 | 927 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 168 | 3221 | 3053 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 400 | 3240 | 2840 |
| bVar5 | (register, 0x100, 1) | ? | — | 873 | 1564 | 691 |
| bVar5 | (register, 0x100, 1) | ? | — | 853 | 1564 | 711 |
| bVar5 | (register, 0x100, 1) | ? | — | 861 | 1564 | 703 |
| bVar5 | (register, 0x100, 1) | ? | — | 869 | 1564 | 695 |
| bVar5 | (register, 0x4000, 1) | ? | — | 472 | 475 | 3 |
| bVar4 | (register, 0x103, 1) | ? | — | 873 | 1681 | 808 |
| bVar4 | (register, 0x103, 1) | ? | — | 859 | 1681 | 822 |
| bVar4 | (register, 0x103, 1) | ? | — | 864 | 1681 | 817 |
| bVar4 | (register, 0x103, 1) | ? | — | 872 | 1681 | 809 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 877 | 2814 | 1937 |
| iVar11 | (unique, 0x10000529, 4) | ? | — | 2813 | 3317 | 504 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1070 | 2813 | 1743 |
| iVar11 | (register, 0x4050, 4) | ? | — | 2813 | 3317 | 504 |
| iVar11 | (register, 0x4050, 4) | ? | — | 2814 | 2816 | 2 |
| iVar11 | (register, 0x4050, 4) | ? | — | 1931 | 2814 | 883 |
| iVar11 | (register, 0x4050, 4) | ? | — | 2812 | 3317 | 505 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 38 | 3355 | 3317 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 344 | 3234 | 2890 |
| uVar9 | (unique, 0x10000524, 4) | ? | — | 2822 | 3315 | 493 |
| uVar9 | (register, 0x4040, 4) | ? | — | 1021 | 3142 | 2121 |
| uVar9 | (register, 0x4040, 4) | ? | — | 674 | 3315 | 2641 |
| uVar9 | (register, 0x4040, 4) | ? | — | 2821 | 3315 | 494 |
| cVar8 | (unique, 0x3cc00, 1) | ? | — | 3181 | 3351 | 170 |
| cVar8 | (unique, 0x3cc00, 1) | ? | — | 3180 | 3181 | 1 |
| cVar8 | (unique, 0x3cc00, 1) | ? | — | 3171 | 3353 | 182 |
| cVar8 | (unique, 0x3cc00, 1) | ? | — | 3171 | 3174 | 3 |
| cVar8 | (unique, 0x100005b3, 1) | ? | — | 3181 | 3354 | 173 |
| cVar8 | (register, 0x4040, 1) | ? | — | 3171 | 3175 | 4 |
| fVar15 | (register, 0x5000, 4) | ? | — | 231 | 2008 | 1777 |
| fVar15 | (register, 0x5000, 4) | ? | — | 225 | 2008 | 1783 |
| fVar15 | (register, 0x5000, 4) | ? | — | 935 | 2008 | 1073 |
| fVar14 | (register, 0x5000, 4) | ? | — | 198 | 2010 | 1812 |
| fVar14 | (register, 0x5000, 4) | ? | — | 189 | 2010 | 1821 |
| fVar14 | (register, 0x5000, 4) | ? | — | 941 | 2010 | 1069 |
| fVar14 | (register, 0x5160, 4) | ? | — | 203 | 2774 | 2571 |
| fVar13 | (register, 0x5000, 4) | ? | — | 161 | 198 | 37 |
| fVar13 | (register, 0x5120, 4) | ? | — | 621 | 2912 | 2291 |
| fVar13 | (register, 0x5120, 4) | ? | — | 231 | 2746 | 2515 |
| fVar13 | (register, 0x5120, 4) | ? | — | 198 | 2761 | 2563 |
| pPed | (register, 0x4008, 8) | ? | — | 472 | 3238 | 2766 |
| uVar12 | (unique, 0x24900, 4) | ? | — | 806 | 2818 | 2012 |
| uVar12 | (unique, 0x1000052d, 4) | ? | — | 2818 | 3318 | 500 |
| uVar12 | (register, 0x4058, 4) | ? | — | 994 | 2818 | 1824 |
| uVar12 | (register, 0x4058, 4) | ? | — | 2820 | 3318 | 498 |
| uVar12 | (register, 0x4058, 4) | ? | — | 2817 | 3318 | 501 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x5040, 4) | 0x6e8ce8 | FLOAT_SUB@0x6e8d0c |
| fVar18 | (register, 0x5000, 4) | 0x6e8ce8 | FLOAT_SUB@0x6e8cf8 |
| fVar17 | (register, 0x5000, 4) | 0x6e8df8 | FLOAT_LESSEQUAL@0x6e8df8 |
| fVar17 | (register, 0x5000, 4) | 0x6e8ed8 | FLOAT_DIV@0x6e8ed8 |
| fVar16 | (register, 0x5020, 4) | 0x6e8ce8 | FLOAT_SUB@0x6e8d00 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e8cf0 | PTRSUB@0x6e8cf4, PTRSUB@0x6e8cf4, PTRSUB@0x6e8cfc |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e8e14 | PTRSUB@0x6e8e18, PTRSUB@0x6e8e18, PTRSUB@0x6e8e1c |
| cVar7 | (unique, 0x3cc00, 1) | 0x6e8f2c | MULTIEQUAL@0x6e9020 |
| cVar7 | (unique, 0x3cc00, 1) | 0x6e8f44 | MULTIEQUAL@0x6e9020 |
| cVar7 | (register, 0x4040, 1) | 0x6e9020 | INT_SEXT@0x6e9020 |
| pCVar6 | (register, 0x4000, 8) | 0x6e8cc4 | CALL@0x6e8cc8 |
| pCVar6 | (register, 0x4040, 8) | 0x6e8ce8 | PTRSUB@0x6e8ce8, INT_NOTEQUAL@0x6e8cec |
| bVar5 | (register, 0x100, 1) | 0x6e8fa4 | INT_EQUAL@0x6e8fa4 |
| bVar4 | (register, 0x103, 1) | 0x6e8fa4 | INT_EQUAL@0x6e8fa4 |
| iVar11 | (unique, 0x10000529, 4) | 0x6e8fd0 | MULTIEQUAL@0x6e8e78 |
| iVar11 | (register, 0x4050, 4) | 0x6e8e78 | INT_SRIGHT@0x6e8f20 |
| iVar11 | (register, 0x4050, 4) | 0x6e8fa8 | MULTIEQUAL@0x6e8fd0, MULTIEQUAL@0x6e8e78 |
| uVar9 | (unique, 0x10000524, 4) | 0x6e8fd0 | MULTIEQUAL@0x6e8e78 |
| uVar9 | (register, 0x4040, 4) | 0x6e8e78 | SUBPIECE@0x6e8e78, INT_AND@0x6e900c, INT_AND@0x6e9018, INT_AND@0x6e8f3c |
| cVar8 | (unique, 0x3cc00, 1) | 0x6e9014 | COPY@0x6e901c |
| cVar8 | (unique, 0x3cc00, 1) | 0x6e8f78 | COPY@0x6e8f80 |
| fVar15 | (register, 0x5000, 4) | 0x6e8d80 | FLOAT_ADD@0x6e8d80 |
| fVar14 | (register, 0x5000, 4) | 0x6e8d44 | FLOAT_SUB@0x6e8d4c |
| fVar13 | (register, 0x5120, 4) | 0x6e8d84 | FLOAT_ADD@0x6e8ec8, FLOAT_LESSEQUAL@0x6e8ee4, FLOAT_LESSEQUAL@0x6e8ef0, FLOAT_LESS@0x6e... |
| uVar12 | (unique, 0x1000052d, 4) | 0x6e8fd0 | MULTIEQUAL@0x6e8e78 |
| uVar12 | (register, 0x4058, 4) | 0x6e8e78 | INT_NOTEQUAL@0x6e8f70, INT_NOTEQUAL@0x6e8f7c |

### SSA Def-Use Graph

Nodes: 106 | Edges: 290

## Decompiler AST

Nodes: 840 | Edges: 839

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e8c70 | — |
| block_1 | BlockNode | B1 | 0x6e8cd8 | — |
| block_2 | BlockNode | B2 | 0x6e8ca4 | — |
| block_3 | BlockNode | B3 | 0x6e8cac | — |
| block_4 | BlockNode | B4 | 0x6e8cc4 | — |
| block_5 | BlockNode | B5 | 0x6e8ce8 | — |
| block_6 | BlockNode | B6 | 0x6e8cf0 | — |
| block_7 | BlockNode | B7 | 0x6e8cf0 | — |
| block_8 | BlockNode | B8 | 0x6e8d40 | — |
| block_9 | BlockNode | B9 | 0x6e8d30 | — |
| block_10 | BlockNode | B10 | 0x6e8d44 | — |
| block_11 | BlockNode | B11 | 0x6e8d68 | — |
| block_12 | BlockNode | B12 | 0x6e8d78 | — |
| block_13 | BlockNode | B13 | 0x6e8d5c | — |
| block_14 | BlockNode | B14 | 0x6e8d80 | — |
| block_15 | BlockNode | B15 | 0x6e8d84 | — |
| block_16 | BlockNode | B16 | 0x6e8da4 | — |
| block_17 | BlockNode | B17 | 0x6e8db4 | — |
| block_18 | BlockNode | B18 | 0x6e8db8 | — |
| block_19 | BlockNode | B19 | 0x6e8dc0 | — |
| block_20 | BlockNode | B20 | 0x6e8dc8 | — |
| block_21 | BlockNode | B21 | 0x6e8df0 | — |
| block_22 | BlockNode | B22 | 0x6e8dd8 | — |
| block_23 | BlockNode | B23 | 0x6e8de0 | — |
| block_24 | BlockNode | B24 | 0x6e8df8 | — |
| block_25 | BlockNode | B25 | 0x6e8da8 | — |
| block_26 | BlockNode | B26 | 0x6e8dfc | — |
| block_27 | BlockNode | B27 | 0x6e8e14 | — |
| block_28 | BlockNode | B28 | 0x6e8e14 | — |
| block_29 | BlockNode | B29 | 0x6e8ea0 | — |
| block_30 | BlockNode | B30 | 0x6e8e40 | — |
| block_31 | BlockNode | B31 | 0x6e8e50 | — |
| block_32 | BlockNode | B32 | 0x6e8ea8 | — |
| block_33 | BlockNode | B33 | 0x6e8ed4 | — |
| block_34 | BlockNode | B34 | 0x6e8ed8 | — |
| block_35 | BlockNode | B35 | 0x6e8ee8 | — |
| block_36 | BlockNode | B36 | 0x6e8f88 | — |
| block_37 | BlockNode | B37 | 0x6e8fa0 | — |
| block_38 | BlockNode | B38 | 0x6e8fa0 | — |
| block_39 | BlockNode | B39 | 0x6e8fa4 | — |
| block_40 | BlockNode | B40 | 0x6e8fa4 | — |
| block_41 | BlockNode | B41 | 0x6e8ef8 | — |
| block_42 | BlockNode | B42 | 0x6e8fa8 | — |
| block_43 | BlockNode | B43 | 0x6e8fb8 | — |
| block_44 | BlockNode | B44 | 0x6e8fc8 | — |
| block_45 | BlockNode | B45 | 0x6e8fd8 | — |
| block_46 | BlockNode | B46 | 0x6e8e64 | — |
| block_47 | BlockNode | B47 | 0x6e8fd0 | — |
| block_48 | BlockNode | B48 | 0x6e8e78 | — |
| block_49 | BlockNode | B49 | 0x6e8f64 | — |
| block_50 | BlockNode | B50 | 0x6e900c | — |
| block_51 | BlockNode | B51 | 0x6e9014 | — |
| block_52 | BlockNode | B52 | 0x6e9014 | — |
| block_53 | BlockNode | B53 | 0x6e901c | — |
| block_54 | BlockNode | B54 | 0x6e8f70 | — |
| block_55 | BlockNode | B55 | 0x6e8f78 | — |
| block_56 | BlockNode | B56 | 0x6e8f78 | — |
| block_57 | BlockNode | B57 | 0x6e8f80 | — |
| block_58 | BlockNode | B58 | 0x6e8f5c | — |
| block_59 | BlockNode | B59 | 0x6e8f54 | — |
| block_60 | BlockNode | B60 | 0x6e8f14 | — |
| block_61 | BlockNode | B61 | 0x6e8f20 | — |
| block_62 | BlockNode | B62 | 0x6e8f2c | — |
| block_63 | BlockNode | B63 | 0x6e8f2c | — |
| block_64 | BlockNode | B64 | 0x6e8f34 | — |
| block_65 | BlockNode | B65 | 0x6e8f00 | — |
| block_66 | BlockNode | B66 | 0x6e8e8c | — |
| block_67 | BlockNode | B67 | 0x6e8f3c | — |
| block_68 | BlockNode | B68 | 0x6e8f44 | — |
| block_69 | BlockNode | B69 | 0x6e8f44 | — |
| block_70 | BlockNode | B70 | 0x6e8f4c | — |
| block_71 | BlockNode | B71 | 0x6e8f0c | — |
| block_72 | BlockNode | B72 | 0x6e8e98 | — |
| block_73 | BlockNode | B73 | 0x6e9004 | — |
| block_74 | BlockNode | B74 | 0x6e9020 | — |
| block_75 | BlockNode | B75 | 0x6e902c | — |
| block_76 | BlockNode | B76 | 0x6e9154 | — |
| stmt_0 | StmtNode | assignment | 0x6e8c70 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6e8c94 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6e8c94 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e8c94 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e8c94 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6e8c9c | 5 |
| expr_11 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e8c9c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e8ca0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6e8ca0 | 8 |
| expr_17 | ExprNode | None (ram, 0x6e8cd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6e8ca4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e8ca4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e8ca4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016e, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e8ca8 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6e8ca8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6e8cc4, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6e8cb0 | 14 |
| expr_29 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005b4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e8cb0 | 15 |
| expr_31 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x48700, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x6e8cb4 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e8cb4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e8cb4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e8cb8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e8cb8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018e, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6e8cbc | 21 |
| expr_43 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6e8cc0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e8cc0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e8cc0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e8cc4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e8cc4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6e8cc8 | 27 |
| expr_55 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_56 | StmtNode | assignment | 0x6e8cc8 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e8cc8 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e8cc8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6e8ccc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e8ccc | 32 |
| expr_65 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e8ccc | 33 |
| expr_67 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e8ccc | 34 |
| expr_69 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e8ccc | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000474, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e8cd0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e8cd0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e8cd0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e8cd0 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (unique, 0x10000484, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6e8cd4 | 40 |
| expr_81 | ExprNode | None (ram, 0x6e8ce8, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6e8cd8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e8cd8 | 42 |
| expr_85 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e8cd8 | 43 |
| expr_87 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e8cd8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000494, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e8cd8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000494, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6e8ce0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003ba, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6e8ce0 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e8ce0 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e8ce0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ee, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e8ce0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e8ce0 | 51 |
| expr_103 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e8ce0 | 52 |
| expr_105 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e8ce0 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003c2, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6e8ce4 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e8ce4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e8ce4 | 56 |
| expr_113 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e8ce4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d2, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e8ce8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e8ce8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e8ce8 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e8ce8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e8ce8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e8cec | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6e8cf0 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e8cf0 | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000591, 8), (unique, 0x10000599, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e8cf0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000591, 8) (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e8cf0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000599, 8) (unique, 0x100005bc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e8cf0 | 68 |
| expr_137 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6e8cf4 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004b4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6e8cf4 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e8cf4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e8cf4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000226, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e8cf4 | 73 |
| expr_147 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e8cf4 | 74 |
| expr_149 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e8cf4 | 75 |
| expr_151 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e8cf4 | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003ea, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e8cf8 | 77 |
| expr_155 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | load | 0x6e8cfc | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e8cfc | 79 |
| expr_159 | ExprNode | (unique, 0x10000236, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e8cfc | 80 |
| expr_161 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e8cfc | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fa, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e8d00 | 82 |
| expr_165 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e8d04 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e8d08 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e8d08 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e8d0c | 86 |
| expr_173 | ExprNode | (register, 0x51a0, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e8d10 | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e8d10 | 88 |
| expr_177 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e8d14 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4) | — | — |
| stmt_180 | StmtNode | call | 0x6e8d1c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_182 | StmtNode | load | 0x6e8d20 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e8d20 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6e8d28 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e8d28 | 94 |
| expr_189 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e8d28 | 95 |
| expr_191 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e8d28 | 96 |
| expr_193 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e8d28 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004cc, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e8d2c | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6e8d2c | 99 |
| expr_199 | ExprNode | None (ram, 0x6e8d40, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6e8d30 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6e8d30 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e8d30 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e8d30 | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e8d34 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | call | 0x6e8d38 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_212 | StmtNode | branch | 0x6e8d3c | 106 |
| expr_213 | ExprNode | None (ram, 0x6e8d44, 1) | — | — |
| stmt_214 | StmtNode | load | 0x6e8d40 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e8d40 | 108 |
| expr_217 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e8d40 | 109 |
| expr_219 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e8d40 | 110 |
| expr_221 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e8d40 | 111 |
| expr_223 | ExprNode | (unique, 0x10000551, 8) (unique, 0x100004dc, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e8d40 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000551, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e8d44 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e8d4c | 114 |
| expr_229 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e8d50 | 115 |
| expr_231 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e8d58 | 116 |
| expr_233 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x6e8d58 | 117 |
| expr_235 | ExprNode | None (ram, 0x6e8d68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e8d60 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x6e8d64 | 119 |
| expr_239 | ExprNode | None (ram, 0x6e8d80, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e8d70 | 120 |
| expr_241 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6e8d74 | 121 |
| expr_243 | ExprNode | None (ram, 0x6e8d84, 1), (register, 0x100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e8d7c | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e8d80 | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e8d80 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | load | 0x6e8d84 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e8d84 | 126 |
| expr_253 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e8d84 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6e8d88 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e8d88 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e8d8c | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (register, 0x5140, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e8d94 | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | store | 0x6e8d98 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e8d98 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_268 | StmtNode | store | 0x6e8d9c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e8d9c | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e8da0 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x6e8da0 | 137 |
| expr_275 | ExprNode | None (ram, 0x6e8db4, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e8da4 | 138 |
| expr_277 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x6e8da4 | 139 |
| expr_279 | ExprNode | None (ram, 0x6e8dc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_280 | StmtNode | store | 0x6e8dac | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e8dac | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x6e8db4 | 142 |
| expr_285 | ExprNode | None (ram, 0x6e8dc0, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | store | 0x6e8dbc | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e8dbc | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_290 | StmtNode | load | 0x6e8dc0 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e8dc0 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e8dc4 | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x6e8dc4 | 148 |
| expr_297 | ExprNode | None (ram, 0x6e8dfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | load | 0x6e8dc8 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e8dc8 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e8dcc | 151 |
| expr_303 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005c4, 1), (const, 0x7, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e8dcc | 152 |
| expr_305 | ExprNode | (unique, 0x100005c4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e8dd0 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x6e8dd4 | 154 |
| expr_309 | ExprNode | None (ram, 0x6e8df0, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e8dd8 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x6e8ddc | 156 |
| expr_313 | ExprNode | None (ram, 0x6e8dfc, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | load | 0x6e8de0 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005cd, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e8de0 | 158 |
| expr_317 | ExprNode | (unique, 0x100002be, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x60... | — | — |
| stmt_318 | StmtNode | assignment | 0x6e8de0 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002be, 8), (const, 0x4c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e8de0 | 160 |
| expr_321 | ExprNode | (unique, 0x100005cd, 8) (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6e8df0 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005c5, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e8df0 | 162 |
| expr_325 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x60... | — | — |
| stmt_326 | StmtNode | assignment | 0x6e8df0 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ce, 8), (const, 0x34, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e8df0 | 164 |
| expr_329 | ExprNode | (unique, 0x100005c5, 8) (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e8df8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000366, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x6e8df8 | 166 |
| expr_333 | ExprNode | None (ram, 0x6e8da8, 1), (unique, 0x10000366, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e8df8 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | load | 0x6e8dfc | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e8dfc | 169 |
| expr_339 | ExprNode | (unique, 0x100002de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e8dfc | 170 |
| expr_341 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e8dfc | 171 |
| expr_343 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e8dfc | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ec, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e8e00 | 173 |
| expr_347 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e8e00 | 174 |
| expr_349 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e8e00 | 175 |
| expr_351 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6e8e00 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004fc, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e8e0c | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e8e10 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x6e8e14 | 179 |
| expr_359 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e8e14 | 180 |
| expr_361 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000581, 8), (unique, 0x10000589, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e8e14 | 181 |
| expr_363 | ExprNode | (unique, 0x10000581, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e8e14 | 182 |
| expr_365 | ExprNode | (unique, 0x10000589, 8) (unique, 0x100005d5, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e8e14 | 183 |
| expr_367 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | load | 0x6e8e18 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000050c, 8) | — | — |
| stmt_370 | StmtNode | load | 0x6e8e18 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e8e18 | 186 |
| expr_373 | ExprNode | (unique, 0x10000306, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e8e18 | 187 |
| expr_375 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e8e18 | 188 |
| expr_377 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e8e18 | 189 |
| expr_379 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e8e18 | 190 |
| expr_381 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x1000044a, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e8e18 | 191 |
| expr_383 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000452, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | load | 0x6e8e1c | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e8e1c | 193 |
| expr_387 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e8e1c | 194 |
| expr_389 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e8e1c | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000462, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e8e24 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e8e28 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e8e2c | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (register, 0x5040, 4) | — | — |
| stmt_398 | StmtNode | call | 0x6e8e38 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 1) (ram, 0x6e9a54, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_400 | StmtNode | assignment | 0x6e8e38 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x1d8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e8e38 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x1d8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e8e38 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0x1d8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6e8e3c | 203 |
| expr_407 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x6e8e3c | 204 |
| expr_409 | ExprNode | None (ram, 0x6e8ea0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_410 | StmtNode | load | 0x6e8e40 | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e8e40 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e8e48 | 207 |
| expr_415 | ExprNode | (unique, 0x7c200, 4) (unique, 0x100005dd, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e8e48 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (unique, 0x7c200, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e8e48 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e8e48 | 210 |
| expr_421 | ExprNode | (unique, 0x100005dd, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e8c70 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x6e8c94 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x6e8c94 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x6e8c94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 4 | 0x6e8c94 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 5 | 0x6e8c9c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6e8c9c | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6e8ca0 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6e8ca0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e8cd8, 1) |  | (ram, 0x6e8cd8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6e8ca4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6e8ca4 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6e8ca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016e, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6e8ca8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6e8ca8 | if ((unique, 0x31400, 1)) goto (ram, 0x6e8cc4, 1) |  | (ram, 0x6e8cc4, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x6e8cb0 | (ram, 0x325610, 8)((unique, 0x100005b4, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005b4, 8) | inferred |
| 15 | 0x6e8cb0 | (unique, 0x100005b4, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 4)) | (unique, 0x100005b4, 8) | (unique, 0x48700, 8), (const, 0x0, 4) | inferred |
| 16 | 0x6e8cb4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6e8cb4 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6e8cb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6e8cb8 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6e8cb8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018e, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6e8cbc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x6e8cc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6e8cc0 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6e8cc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6e8cc4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6e8cc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 27 | 0x6e8cc8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x6e8cc8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 29 | 0x6e8cc8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 30 | 0x6e8cc8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 31 | 0x6e8ccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6e8ccc | (unique, 0x100001b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e8ccc | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6e8ccc | (unique, 0x10000474, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6e8ccc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000474, 8), (const, 0x18, 8) | inferred |
| 36 | 0x6e8cd0 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6e8cd0 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6e8cd0 | (unique, 0x10000484, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6e8cd0 | (register, 0x4048, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x10000484, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6e8cd4 | branch((ram, 0x6e8ce8, 1)) |  | (ram, 0x6e8ce8, 1) | inferred |
| 41 | 0x6e8cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6e8cd8 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6e8cd8 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6e8cd8 | (unique, 0x10000494, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6e8cd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000494, 8), (const, 0x18, 8) | inferred |
| 46 | 0x6e8ce0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003ba, 8) | exact |
| 47 | 0x6e8ce0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x6e8ce0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 49 | 0x6e8ce0 | (unique, 0x100001ee, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6e8ce0 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 51 | 0x6e8ce0 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6e8ce0 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6e8ce0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003c2, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6e8ce4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x6e8ce4 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 56 | 0x6e8ce4 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e8ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6e8ce8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 59 | 0x6e8ce8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x6e8ce8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x6e8ce8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x6e8ce8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 63 | 0x6e8cec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6e8cf0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6e8cf0 | (unique, 0x3b500, 8) = phi((unique, 0x10000591, 8), (unique, 0x10000599, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000591, 8), (unique, 0x10000599, 8) | inferred |
| 66 | 0x6e8cf0 | (unique, 0x10000591, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000591, 8) | (register, 0x4048, 8) | inferred |
| 67 | 0x6e8cf0 | (unique, 0x10000599, 8) = copy((unique, 0x100005bc, 8)) | (unique, 0x10000599, 8) | (unique, 0x100005bc, 8) | inferred |
| 68 | 0x6e8cf0 | (unique, 0x100005bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005bc, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x6e8cf4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004b4, 8) | exact |
| 70 | 0x6e8cf4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x6e8cf4 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6e8cf4 | (unique, 0x10000226, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6e8cf4 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e8cf4 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e8cf4 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6e8cf4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ea, 8), (const, 0x4, 8) | inferred |
| 77 | 0x6e8cf8 | (register, 0x5180, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 78 | 0x6e8cfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x6e8cfc | (unique, 0x10000236, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6e8cfc | (unique, 0x100003fa, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6e8cfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fa, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6e8d00 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 83 | 0x6e8d04 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 84 | 0x6e8d08 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 85 | 0x6e8d08 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x6e8d0c | (register, 0x51a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x6e8d10 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 88 | 0x6e8d10 | (register, 0x5160, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x6e8d14 | (register, 0x5000, 4) = float_neg((register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4) | inferred |
| 90 | 0x6e8d1c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 91 | 0x6e8d20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x6e8d20 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 93 | 0x6e8d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x6e8d28 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6e8d28 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6e8d28 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6e8d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cc, 8), (const, 0x18, 8) | inferred |
| 98 | 0x6e8d2c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6e8d2c | if ((unique, 0x31600, 1)) goto (ram, 0x6e8d40, 1) |  | (ram, 0x6e8d40, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x6e8d30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 101 | 0x6e8d30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x6e8d30 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 103 | 0x6e8d30 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 104 | 0x6e8d34 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 105 | 0x6e8d38 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x6e8d3c | branch((ram, 0x6e8d44, 1)) |  | (ram, 0x6e8d44, 1) | inferred |
| 107 | 0x6e8d40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x6e8d40 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6e8d40 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6e8d40 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6e8d40 | (unique, 0x10000551, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x8, 8)) | (unique, 0x10000551, 8) | (unique, 0x100004dc, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6e8d40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000551, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000551, 8), (const, 0xc, 8) | inferred |
| 113 | 0x6e8d44 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x6e8d4c | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x6e8d50 | (register, 0x5160, 4) = float_sqrt((register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4) | inferred |
| 116 | 0x6e8d58 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x40490fdb, 4) | inferred |
| 117 | 0x6e8d58 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e8d68, 1) |  | (ram, 0x6e8d68, 1), (unique, 0x2b00, 1) | inferred |
| 118 | 0x6e8d60 | (register, 0x5000, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 119 | 0x6e8d64 | branch((ram, 0x6e8d80, 1)) |  | (ram, 0x6e8d80, 1) | inferred |
| 120 | 0x6e8d70 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0xc0490fdb, 4) | inferred |
| 121 | 0x6e8d74 | if ((register, 0x100, 1)) goto (ram, 0x6e8d84, 1) |  | (ram, 0x6e8d84, 1), (register, 0x100, 1) | inferred |
| 122 | 0x6e8d7c | (register, 0x5000, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (const, 0x40c90fdb, 4) | inferred |
| 123 | 0x6e8d80 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x6e8d80 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x6e8d84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x6e8d84 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 127 | 0x6e8d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 128 | 0x6e8d88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x6e8d88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 130 | 0x6e8d8c | (register, 0x100, 1) = float_less((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 131 | 0x6e8d94 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x6e8d98 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 133 | 0x6e8d98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 134 | 0x6e8d9c | *((unique, 0xbc00, 8)) = (register, 0x100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1) | exact |
| 135 | 0x6e8d9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 136 | 0x6e8da0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 137 | 0x6e8da0 | if ((unique, 0x31500, 1)) goto (ram, 0x6e8db4, 1) |  | (ram, 0x6e8db4, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x6e8da4 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 139 | 0x6e8da4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e8dc0, 1) |  | (ram, 0x6e8dc0, 1), (unique, 0x2b00, 1) | inferred |
| 140 | 0x6e8dac | *((unique, 0xbc00, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1) | exact |
| 141 | 0x6e8dac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 142 | 0x6e8db4 | if ((register, 0x100, 1)) goto (ram, 0x6e8dc0, 1) |  | (ram, 0x6e8dc0, 1), (register, 0x100, 1) | inferred |
| 143 | 0x6e8dbc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 144 | 0x6e8dbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 145 | 0x6e8dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x6e8dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 147 | 0x6e8dc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6e8dc4 | if ((unique, 0x31600, 1)) goto (ram, 0x6e8dfc, 1) |  | (ram, 0x6e8dfc, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x6e8dc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x6e8dc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 151 | 0x6e8dcc | (unique, 0x24300, 1) = int_and((unique, 0x100005c4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100005c4, 1), (const, 0x7, 1) | inferred |
| 152 | 0x6e8dcc | (unique, 0x100005c4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005c4, 1) | (unique, 0x4a100, 1) | inferred |
| 153 | 0x6e8dd0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 154 | 0x6e8dd4 | if ((register, 0x108, 1)) goto (ram, 0x6e8df0, 1) |  | (ram, 0x6e8df0, 1), (register, 0x108, 1) | inferred |
| 155 | 0x6e8dd8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 156 | 0x6e8ddc | if ((register, 0x108, 1)) goto (ram, 0x6e8dfc, 1) |  | (ram, 0x6e8dfc, 1), (register, 0x108, 1) | inferred |
| 157 | 0x6e8de0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005cd, 8) | exact |
| 158 | 0x6e8de0 | (unique, 0x100002be, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x60, 8)) | (unique, 0x100002be, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x60, 8) | inferred |
| 159 | 0x6e8de0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002be, 8), (const, 0x4c, 8) | inferred |
| 160 | 0x6e8de0 | (unique, 0x100005cd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005cd, 8) | (unique, 0xc000, 8) | inferred |
| 161 | 0x6e8df0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005c5, 8) | exact |
| 162 | 0x6e8df0 | (unique, 0x100002ce, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x100002ce, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 163 | 0x6e8df0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ce, 8), (const, 0x34, 8) | inferred |
| 164 | 0x6e8df0 | (unique, 0x100005c5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005c5, 8) | (unique, 0xc000, 8) | inferred |
| 165 | 0x6e8df8 | (unique, 0x10000366, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000366, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 166 | 0x6e8df8 | if ((unique, 0x10000366, 1)) goto (ram, 0x6e8da8, 1) |  | (ram, 0x6e8da8, 1), (unique, 0x10000366, 1) | inferred |
| 167 | 0x6e8df8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x6e8dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x6e8dfc | (unique, 0x100002de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6e8dfc | (unique, 0x1000042a, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6e8dfc | (unique, 0x100004ec, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6e8dfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ec, 8), (const, 0x18, 8) | inferred |
| 173 | 0x6e8e00 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6e8e00 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6e8e00 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6e8e00 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004fc, 8), (const, 0x8, 8) | inferred |
| 177 | 0x6e8e0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 178 | 0x6e8e10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6e8e14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 180 | 0x6e8e14 | (unique, 0x3b500, 8) = phi((unique, 0x10000581, 8), (unique, 0x10000589, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000581, 8), (unique, 0x10000589, 8) | inferred |
| 181 | 0x6e8e14 | (unique, 0x10000581, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000581, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x6e8e14 | (unique, 0x10000589, 8) = copy((unique, 0x100005d5, 8)) | (unique, 0x10000589, 8) | (unique, 0x100005d5, 8) | inferred |
| 183 | 0x6e8e14 | (unique, 0x100005d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d5, 8) | (unique, 0x23700, 8) | inferred |
| 184 | 0x6e8e18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000050c, 8) | exact |
| 185 | 0x6e8e18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 186 | 0x6e8e18 | (unique, 0x10000306, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6e8e18 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6e8e18 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6e8e18 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6e8e18 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6e8e18 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000452, 8), (const, 0x4, 8) | inferred |
| 192 | 0x6e8e1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x6e8e1c | (unique, 0x1000031e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6e8e1c | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6e8e1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000462, 8), (const, 0x8, 8) | inferred |
| 196 | 0x6e8e24 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x6e8e28 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 198 | 0x6e8e2c | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x5040, 4) | inferred |
| 199 | 0x6e8e38 | (register, 0x4000, 1) = (ram, 0x6e9a54, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8)) | (register, 0x4000, 1) | (ram, 0x6e9a54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 200 | 0x6e8e38 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x1d8, 4) | inferred |
| 201 | 0x6e8e38 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x1d8, 4) | inferred |
| 202 | 0x6e8e38 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x1d8, 4) | inferred |
| 203 | 0x6e8e3c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 204 | 0x6e8e3c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e8ea0, 1) |  | (ram, 0x6e8ea0, 1), (unique, 0x30c00, 1) | inferred |
| 205 | 0x6e8e40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x6e8e40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 207 | 0x6e8e48 | (unique, 0x7c200, 4) = int_sext((unique, 0x100005dd, 1)) | (unique, 0x7c200, 4) | (unique, 0x100005dd, 1) | inferred |
| 208 | 0x6e8e48 | (register, 0x4048, 8) = int_zext((unique, 0x7c200, 4)) | (register, 0x4048, 8) | (unique, 0x7c200, 4) | inferred |
| 209 | 0x6e8e48 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 210 | 0x6e8e48 | (unique, 0x100005dd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005dd, 1) | (unique, 0x4a100, 1) | inferred |
| 211 | 0x6e8e4c | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 212 | 0x6e8e4c | if ((unique, 0x1d00, 1)) goto (ram, 0x6e8ea8, 1) |  | (ram, 0x6e8ea8, 1), (unique, 0x1d00, 1) | inferred |
| 213 | 0x6e8e54 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 214 | 0x6e8e54 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 215 | 0x6e8e54 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 216 | 0x6e8e5c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x63, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x63, 4) | inferred |
| 217 | 0x6e8e60 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 218 | 0x6e8e60 | if ((unique, 0x31500, 1)) goto (ram, 0x6e8ea8, 1) |  | (ram, 0x6e8ea8, 1), (unique, 0x31500, 1) | inferred |
| 219 | 0x6e8e64 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x6e8e68 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x6e8e6c | (register, 0x4040, 4) = copy((const, 0xff, 4)) | (register, 0x4040, 4) | (const, 0xff, 4) | inferred |
| 222 | 0x6e8e78 | (register, 0x4050, 4) = phi((unique, 0x10000529, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x10000529, 4), (register, 0x4050, 4) | inferred |
| 223 | 0x6e8e78 | (register, 0x4058, 4) = phi((unique, 0x1000052d, 4), (unique, 0x24900, 4)) | (register, 0x4058, 4) | (unique, 0x1000052d, 4), (unique, 0x24900, 4) | inferred |
| 224 | 0x6e8e78 | (register, 0x4040, 4) = phi((unique, 0x10000524, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000524, 4), (register, 0x4040, 4) | inferred |
| 225 | 0x6e8e78 | (register, 0x4040, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 226 | 0x6e8e80 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 227 | 0x6e8e80 | (register, 0x4048, 8) = int_sext((unique, 0x100005de, 4)) | (register, 0x4048, 8) | (unique, 0x100005de, 4) | inferred |
| 228 | 0x6e8e80 | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0x85ee94, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0x85ee94, 8) | inferred |
| 229 | 0x6e8e80 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012e, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012e, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 230 | 0x6e8e80 | (unique, 0x100005de, 4) = cast((unique, 0x4d100, 4)) | (unique, 0x100005de, 4) | (unique, 0x4d100, 4) | inferred |
| 231 | 0x6e8e84 | (unique, 0x24100, 8) = (unique, 0x100005e2, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x100005e2, 8), (register, 0x4048, 8) | exact |
| 232 | 0x6e8e84 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0x85ee94, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0x85ee94, 8) | inferred |
| 233 | 0x6e8e84 | (unique, 0x100005e2, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x100005e2, 8) | (unique, 0x10000136, 8) | inferred |
| 234 | 0x6e8e88 | goto *((unique, 0x24100, 8)) |  | (unique, 0x24100, 8) | inferred |
| 235 | 0x6e8e88 | (unique, 0x100005a9, 1) = copy((register, 0x4040, 1)) | (unique, 0x100005a9, 1) | (register, 0x4040, 1) | inferred |
| 236 | 0x6e8e8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x6e8e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 238 | 0x6e8e90 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 239 | 0x6e8e94 | if ((register, 0x108, 1)) goto (ram, 0x6e8f3c, 1) |  | (ram, 0x6e8f3c, 1), (register, 0x108, 1) | inferred |
| 240 | 0x6e8e98 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 241 | 0x6e8e9c | branch((ram, 0x6e9020, 1)) |  | (ram, 0x6e9020, 1) | inferred |
| 242 | 0x6e8e9c | (unique, 0x100005ae, 1) = copy((register, 0x4040, 1)) | (unique, 0x100005ae, 1) | (register, 0x4040, 1) | inferred |
| 243 | 0x6e8ea0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 244 | 0x6e8ea0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 245 | 0x6e8ec8 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (const, 0x3f490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x3f490fdb, 4) | inferred |
| 246 | 0x6e8ecc | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 247 | 0x6e8ed0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x6e8ed4 | if ((register, 0x100, 1)) goto (ram, 0x6e8ed8, 1) |  | (ram, 0x6e8ed8, 1), (register, 0x100, 1) | inferred |
| 249 | 0x6e8ed4 | (unique, 0x100005a1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005a1, 4) | (register, 0x5020, 4) | inferred |
| 250 | 0x6e8ed4 | (unique, 0x100005a5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005a5, 4) | (register, 0x5000, 4) | inferred |
| 251 | 0x6e8ed8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 252 | 0x6e8ed8 | (register, 0x5000, 4) = phi((unique, 0x100005a1, 4), (unique, 0x100005a5, 4)) | (register, 0x5000, 4) | (unique, 0x100005a1, 4), (unique, 0x100005a5, 4) | inferred |
| 253 | 0x6e8ee0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 254 | 0x6e8ee4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x3e860a92, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x3e860a92, 4) | inferred |
| 255 | 0x6e8ee4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e8f88, 1) |  | (ram, 0x6e8f88, 1), (unique, 0x2b00, 1) | inferred |
| 256 | 0x6e8ef0 | (register, 0x100, 1) = float_lessequal((const, 0x40384e89, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (const, 0x40384e89, 4), (register, 0x5120, 4) | inferred |
| 257 | 0x6e8ef4 | if ((register, 0x100, 1)) goto (ram, 0x6e8f88, 1) |  | (ram, 0x6e8f88, 1), (register, 0x100, 1) | inferred |
| 258 | 0x6e8ef8 | (register, 0x4050, 4) = copy((const, 0xff000000, 4)) | (register, 0x4050, 4) | (const, 0xff000000, 4) | inferred |
| 259 | 0x6e8efc | branch((ram, 0x6e8fa8, 1)) |  | (ram, 0x6e8fa8, 1) | inferred |
| 260 | 0x6e8f00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x6e8f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 262 | 0x6e8f04 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 263 | 0x6e8f08 | if ((register, 0x108, 1)) goto (ram, 0x6e8f3c, 1) |  | (ram, 0x6e8f3c, 1), (register, 0x108, 1) | inferred |
| 264 | 0x6e8f0c | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 265 | 0x6e8f10 | branch((ram, 0x6e9020, 1)) |  | (ram, 0x6e9020, 1) | inferred |
| 266 | 0x6e8f10 | (unique, 0x100005ad, 1) = copy((register, 0x4040, 1)) | (unique, 0x100005ad, 1) | (register, 0x4040, 1) | inferred |
| 267 | 0x6e8f14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x6e8f14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 269 | 0x6e8f18 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 270 | 0x6e8f1c | if ((register, 0x108, 1)) goto (ram, 0x6e8f3c, 1) |  | (ram, 0x6e8f3c, 1), (register, 0x108, 1) | inferred |
| 271 | 0x6e8f20 | (unique, 0x26500, 4) = int_sright((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x26500, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 272 | 0x6e8f24 | (register, 0x4048, 1) = copy((const, 0x3, 1)) | (register, 0x4048, 1) | (const, 0x3, 1) | inferred |
| 273 | 0x6e8f28 | (register, 0x108, 1) = int_notequal((unique, 0x26500, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x26500, 4), (const, 0x1, 4) | inferred |
| 274 | 0x6e8f2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 275 | 0x6e8f2c | (unique, 0x3cc00, 1) = phi((register, 0x4048, 1), (unique, 0x3cc00, 1)) | (unique, 0x3cc00, 1) | (register, 0x4048, 1), (unique, 0x3cc00, 1) | inferred |
| 276 | 0x6e8f2c | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 277 | 0x6e8f30 | (register, 0x108, 1) = int_equal((unique, 0x26500, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x26500, 4), (const, 0xffffffff, 4) | inferred |
| 278 | 0x6e8f34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 279 | 0x6e8f34 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 280 | 0x6e8f3c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 281 | 0x6e8f40 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 282 | 0x6e8f44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 283 | 0x6e8f44 | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 284 | 0x6e8f44 | (unique, 0x3cc00, 1) = phi((register, 0x4040, 1), (unique, 0x3cc00, 1)) | (unique, 0x3cc00, 1) | (register, 0x4040, 1), (unique, 0x3cc00, 1) | inferred |
| 285 | 0x6e8f48 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 286 | 0x6e8f4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 287 | 0x6e8f4c | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 288 | 0x6e8f54 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 289 | 0x6e8f58 | branch((ram, 0x6e9020, 1)) |  | (ram, 0x6e9020, 1) | inferred |
| 290 | 0x6e8f58 | (unique, 0x100005ac, 1) = copy((register, 0x4040, 1)) | (unique, 0x100005ac, 1) | (register, 0x4040, 1) | inferred |
| 291 | 0x6e8f5c | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 292 | 0x6e8f60 | branch((ram, 0x6e9020, 1)) |  | (ram, 0x6e9020, 1) | inferred |
| 293 | 0x6e8f60 | (unique, 0x100005ab, 1) = copy((register, 0x4040, 1)) | (unique, 0x100005ab, 1) | (register, 0x4040, 1) | inferred |
| 294 | 0x6e8f64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x6e8f64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 296 | 0x6e8f68 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 297 | 0x6e8f6c | if ((register, 0x108, 1)) goto (ram, 0x6e900c, 1) |  | (ram, 0x6e900c, 1), (register, 0x108, 1) | inferred |
| 298 | 0x6e8f70 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x1, 4) | inferred |
| 299 | 0x6e8f78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 300 | 0x6e8f78 | (unique, 0x3cc00, 1) = phi((register, 0x4040, 1), (unique, 0x3cc00, 1)) | (unique, 0x3cc00, 1) | (register, 0x4040, 1), (unique, 0x3cc00, 1) | inferred |
| 301 | 0x6e8f78 | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 302 | 0x6e8f78 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 303 | 0x6e8f7c | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0xffffffff, 4) | inferred |
| 304 | 0x6e8f80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 305 | 0x6e8f80 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 306 | 0x6e8f80 | (unique, 0x100005b1, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100005b1, 1) | (unique, 0x3b200, 1) | inferred |
| 307 | 0x6e8f80 | (unique, 0x100005b2, 1) = copy((unique, 0x3cc00, 1)) | (unique, 0x100005b2, 1) | (unique, 0x3cc00, 1) | inferred |
| 308 | 0x6e8fa0 | (unique, 0x138c00, 1) = float_less((const, 0xc0384e89, 4), (register, 0x5120, 4)) | (unique, 0x138c00, 1) | (const, 0xc0384e89, 4), (register, 0x5120, 4) | inferred |
| 309 | 0x6e8fa0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 310 | 0x6e8fa0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 311 | 0x6e8fa0 | if ((unique, 0x138c00, 1)) goto (ram, 0x6e8fa4, 1) |  | (ram, 0x6e8fa4, 1), (unique, 0x138c00, 1) | inferred |
| 312 | 0x6e8fa0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 313 | 0x6e8fa0 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 314 | 0x6e8fa0 | (unique, 0x1b500, 1) = float_nan((register, 0x5120, 4)) | (unique, 0x1b500, 1) | (register, 0x5120, 4) | inferred |
| 315 | 0x6e8fa0 | if ((unique, 0x10000118, 1)) goto (ram, 0x6e8fa4, 1) |  | (ram, 0x6e8fa4, 1), (unique, 0x10000118, 1) | inferred |
| 316 | 0x6e8fa0 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0xbe860a92, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0xbe860a92, 4) | inferred |
| 317 | 0x6e8fa0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 318 | 0x6e8fa0 | (unique, 0x10000118, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000118, 1) | (unique, 0x1b500, 1) | inferred |
| 319 | 0x6e8fa4 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 320 | 0x6e8fa4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 321 | 0x6e8fa4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 322 | 0x6e8fa4 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 323 | 0x6e8fa4 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 324 | 0x6e8fa4 | (register, 0x4050, 4) = copy((const, 0x1000000, 4)) | (register, 0x4050, 4) | (const, 0x1000000, 4) | inferred |
| 325 | 0x6e8fa8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x3b200, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 326 | 0x6e8fb0 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x3fa78d36, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x3fa78d36, 4) | inferred |
| 327 | 0x6e8fb4 | if ((register, 0x100, 1)) goto (ram, 0x6e8fd8, 1) |  | (ram, 0x6e8fd8, 1), (register, 0x100, 1) | inferred |
| 328 | 0x6e8fc4 | (unique, 0x2b00, 1) = float_less((const, 0xbfa78d36, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0xbfa78d36, 4), (register, 0x5120, 4) | inferred |
| 329 | 0x6e8fc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e8fd8, 1) |  | (ram, 0x6e8fd8, 1), (unique, 0x2b00, 1) | inferred |
| 330 | 0x6e8fc8 | (register, 0x4058, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4058, 4) | (const, 0xffffffff, 4) | inferred |
| 331 | 0x6e8fd0 | (unique, 0x10000528, 1) = int_less((const, 0x8, 4), (unique, 0x7c200, 4)) | (unique, 0x10000528, 1) | (const, 0x8, 4), (unique, 0x7c200, 4) | inferred |
| 332 | 0x6e8fd0 | if ((unique, 0x10000528, 1)) goto (ram, 0x6e8e78, 1) |  | (ram, 0x6e8e78, 1), (unique, 0x10000528, 1) | inferred |
| 333 | 0x6e8fd0 | (unique, 0x10000524, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x10000524, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 334 | 0x6e8fd0 | (unique, 0x10000529, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x10000529, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 335 | 0x6e8fd0 | (unique, 0x1000052d, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x1000052d, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 336 | 0x6e8fec | (unique, 0x5a00, 1) = float_less((const, 0x3fea9280, 4), (register, 0x5120, 4)) | (unique, 0x5a00, 1) | (const, 0x3fea9280, 4), (register, 0x5120, 4) | inferred |
| 337 | 0x6e8ff0 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0xbfea9280, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0xbfea9280, 4) | inferred |
| 338 | 0x6e8ff8 | (unique, 0x24900, 4) = int_zext((unique, 0x100000eb, 1)) | (unique, 0x24900, 4) | (unique, 0x100000eb, 1) | inferred |
| 339 | 0x6e8ff8 | (unique, 0x100000eb, 1) = bool_and((unique, 0x5a00, 1), (register, 0x100, 1)) | (unique, 0x100000eb, 1) | (unique, 0x5a00, 1), (register, 0x100, 1) | inferred |
| 340 | 0x6e9000 | (unique, 0x2000, 1) = int_less((unique, 0x7c200, 4), (const, 0x9, 4)) | (unique, 0x2000, 1) | (unique, 0x7c200, 4), (const, 0x9, 4) | inferred |
| 341 | 0x6e9000 | if ((unique, 0x2000, 1)) goto (ram, 0x6e8e78, 1) |  | (ram, 0x6e8e78, 1), (unique, 0x2000, 1) | inferred |
| 342 | 0x6e9004 | (register, 0x4040, 1) = copy((const, 0xff, 1)) | (register, 0x4040, 1) | (const, 0xff, 1) | inferred |
| 343 | 0x6e9008 | branch((ram, 0x6e9020, 1)) |  | (ram, 0x6e9020, 1) | inferred |
| 344 | 0x6e9008 | (unique, 0x100005aa, 1) = copy((register, 0x4040, 1)) | (unique, 0x100005aa, 1) | (register, 0x4040, 1) | inferred |
| 345 | 0x6e900c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 346 | 0x6e9010 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 347 | 0x6e9014 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 348 | 0x6e9014 | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 349 | 0x6e9014 | (unique, 0x3cc00, 1) = phi((unique, 0x100005b3, 1), (unique, 0x3cc00, 1)) | (unique, 0x3cc00, 1) | (unique, 0x100005b3, 1), (unique, 0x3cc00, 1) | inferred |
| 350 | 0x6e9014 | (unique, 0x100005b3, 1) = copy((register, 0x4040, 1)) | (unique, 0x100005b3, 1) | (register, 0x4040, 1) | inferred |
| 351 | 0x6e9018 | (unique, 0x7e200, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x7e200, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 352 | 0x6e9018 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 353 | 0x6e901c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 354 | 0x6e901c | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 355 | 0x6e901c | (unique, 0x100005af, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100005af, 1) | (unique, 0x3b200, 1) | inferred |
| 356 | 0x6e901c | (unique, 0x100005b0, 1) = copy((unique, 0x3cc00, 1)) | (unique, 0x100005b0, 1) | (unique, 0x3cc00, 1) | inferred |
| 357 | 0x6e9020 | (unique, 0x7c200, 4) = int_sext((register, 0x4040, 1)) | (unique, 0x7c200, 4) | (register, 0x4040, 1) | inferred |
| 358 | 0x6e9020 | (register, 0x4040, 8) = int_zext((unique, 0x100005ea, 4)) | (register, 0x4040, 8) | (unique, 0x100005ea, 4) | inferred |
| 359 | 0x6e9020 | (register, 0x4040, 1) = phi((unique, 0x100005a9, 1), (unique, 0x100005aa, 1), (unique, 0x100005ab, 1), (unique, 0x100005ac, 1), (unique, 0x100005ad, 1), (unique, 0x100005ae, 1), (unique, 0x100005af, 1), (unique, 0x100005b0, 1), (unique, 0x100005b1, 1), (unique, 0x100005b2, 1), (unique, 0x3cc00, 1), (unique, 0x3c500, 1), (unique, 0x3cc00, 1), (unique, 0x3c500, 1)) | (register, 0x4040, 1) | (unique, 0x100005a9, 1), (unique, 0x100005aa, 1), (unique, 0x100005... | inferred |
| 360 | 0x6e9020 | (unique, 0x100005ea, 4) = cast((unique, 0x7c200, 4)) | (unique, 0x100005ea, 4) | (unique, 0x7c200, 4) | inferred |
| 361 | 0x6e9028 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x100005ee, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x100005ee, 4) | inferred |
| 362 | 0x6e9028 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e9154, 1) |  | (ram, 0x6e9154, 1), (unique, 0x1d00, 1) | inferred |
| 363 | 0x6e9028 | (unique, 0x100005ee, 4) = cast((unique, 0x7c200, 4)) | (unique, 0x100005ee, 4) | (unique, 0x7c200, 4) | inferred |
| 364 | 0x6e9034 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 365 | 0x6e9034 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013e, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013e, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 366 | 0x6e9034 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x100005f2, 8) | exact |
| 367 | 0x6e9034 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 368 | 0x6e9034 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0x85eeb8, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0x85eeb8, 8) | inferred |
| 369 | 0x6e9034 | (unique, 0x100005f2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005f2, 8) | (unique, 0xe300, 8) | inferred |
| 370 | 0x6e9038 | (unique, 0x24100, 8) = ptradd((unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 371 | 0x6e9038 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0x85eeb8, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0x85eeb8, 8) | inferred |
| 372 | 0x6e903c | (unique, 0x100005fa, 8)() |  | (unique, 0x100005fa, 8) | inferred |
| 373 | 0x6e903c | return  |  | (const, 0x1, 4) | inferred |
| 374 | 0x6e903c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x250, 4) | inferred |
| 375 | 0x6e903c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x250, 4) | inferred |
| 376 | 0x6e903c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x250, 4) | inferred |
| 377 | 0x6e903c | (unique, 0x100005fa, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100005fa, 8) | (unique, 0x24100, 8) | inferred |
| 378 | 0x6e9170 | return  |  | (const, 0x0, 8) | inferred |
| 379 | 0x6e9170 | return  |  | (const, 0x0, 8) | inferred |
| 380 | 0x6e9170 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x6e8c70\n0x6e8ca0"]
    BB1["Block 1\n0x6e8cd8\n0x6e8ce4"]
    BB2["Block 2\n0x6e8ca4\n0x6e8ca8"]
    BB3["Block 3\n0x6e8cac\n0x6e8cc0"]
    BB4["Block 4\n0x6e8cc4\n0x6e8cd4"]
    BB5["Block 5\n0x6e8ce8\n0x6e8cf0"]
    BB6["Block 6\n0x6e8cf0\n0x6e8cf0"]
    BB7["Block 7\n0x6e8cf0\n0x6e8d2c"]
    BB8["Block 8\n0x6e8d40\n0x6e8d40"]
    BB9["Block 9\n0x6e8d30\n0x6e8d3c"]
    BB10["Block 10\n0x6e8d44\n0x6e8d58"]
    BB11["Block 11\n0x6e8d68\n0x6e8d74"]
    BB12["Block 12\n0x6e8d78\n0x6e8d7c"]
    BB13["Block 13\n0x6e8d5c\n0x6e8d64"]
    BB14["Block 14\n0x6e8d80\n0x6e8d80"]
    BB15["Block 15\n0x6e8d84\n0x6e8da0"]
    BB16["Block 16\n0x6e8da4\n0x6e8da4"]
    BB17["Block 17\n0x6e8db4\n0x6e8db4"]
    BB18["Block 18\n0x6e8db8\n0x6e8dbc"]
    BB19["Block 19\n0x6e8dc0\n0x6e8dc4"]
    BB20["Block 20\n0x6e8dc8\n0x6e8dd4"]
    BB21["Block 21\n0x6e8df0\n0x6e8df8"]
    BB22["Block 22\n0x6e8dd8\n0x6e8ddc"]
    BB23["Block 23\n0x6e8de0\n0x6e8de8"]
    BB24["Block 24\n0x6e8df8\n0x6e8df8"]
    BB25["Block 25\n0x6e8da8\n0x6e9170"]
    BB26["Block 26\n0x6e8dfc\n0x6e8e14"]
    BB27["Block 27\n0x6e8e14\n0x6e8e14"]
    BB28["Block 28\n0x6e8e14\n0x6e8e3c"]
    BB29["Block 29\n0x6e8ea0\n0x6e9170"]
    BB30["Block 30\n0x6e8e40\n0x6e8e4c"]
    BB31["Block 31\n0x6e8e50\n0x6e8e60"]
    BB32["Block 32\n0x6e8ea8\n0x6e8ed4"]
    BB33["Block 33\n0x6e8ed4\n0x6e8ed4"]
    BB34["Block 34\n0x6e8ed8\n0x6e8ee4"]
    BB35["Block 35\n0x6e8ee8\n0x6e8ef4"]
    BB36["Block 36\n0x6e8f88\n0x6e8fa0"]
    BB37["Block 37\n0x6e8fa0\n0x6e8fa0"]
    BB38["Block 38\n0x6e8fa0\n0x6e8fa0"]
    BB39["Block 39\n0x6e8fa4\n0x6e8fa4"]
    BB40["Block 40\n0x6e8fa4\n0x6e8fa4"]
    BB41["Block 41\n0x6e8ef8\n0x6e8efc"]
    BB42["Block 42\n0x6e8fa8\n0x6e8fb4"]
    BB43["Block 43\n0x6e8fb8\n0x6e8fc4"]
    BB44["Block 44\n0x6e8fc8\n0x6e8fd0"]
    BB45["Block 45\n0x6e8fd8\n0x6e9000"]
    BB46["Block 46\n0x6e8e64\n0x6e8e74"]
    BB47["Block 47\n0x6e8fd0\n0x6e8fd0"]
    BB48["Block 48\n0x6e8e78\n0x6e8e88"]
    BB49["Block 49\n0x6e8f64\n0x6e8f6c"]
    BB50["Block 50\n0x6e900c\n0x6e9014"]
    BB51["Block 51\n0x6e9014\n0x6e9014"]
    BB52["Block 52\n0x6e9014\n0x6e901c"]
    BB53["Block 53\n0x6e901c\n0x6e901c"]
    BB54["Block 54\n0x6e8f70\n0x6e8f78"]
    BB55["Block 55\n0x6e8f78\n0x6e8f78"]
    BB56["Block 56\n0x6e8f78\n0x6e8f80"]
    BB57["Block 57\n0x6e8f80\n0x6e8f80"]
    BB58["Block 58\n0x6e8f5c\n0x6e8f60"]
    BB59["Block 59\n0x6e8f54\n0x6e8f58"]
    BB60["Block 60\n0x6e8f14\n0x6e8f1c"]
    BB61["Block 61\n0x6e8f20\n0x6e8f2c"]
    BB62["Block 62\n0x6e8f2c\n0x6e8f2c"]
    BB63["Block 63\n0x6e8f2c\n0x6e8f34"]
    BB64["Block 64\n0x6e8f34\n0x6e8f34"]
    BB65["Block 65\n0x6e8f00\n0x6e8f08"]
    BB66["Block 66\n0x6e8e8c\n0x6e8e94"]
    BB67["Block 67\n0x6e8f3c\n0x6e8f44"]
    BB68["Block 68\n0x6e8f44\n0x6e8f44"]
    BB69["Block 69\n0x6e8f44\n0x6e8f4c"]
    BB70["Block 70\n0x6e8f4c\n0x6e8f4c"]
    BB71["Block 71\n0x6e8f0c\n0x6e8f10"]
    BB72["Block 72\n0x6e8e98\n0x6e8e9c"]
    BB73["Block 73\n0x6e9004\n0x6e9008"]
    BB74["Block 74\n0x6e9020\n0x6e9028"]
    BB75["Block 75\n0x6e902c\n0x6e903c"]
    BB76["Block 76\n0x6e9154\n0x6e9170"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB46
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"branch false"| BB73
    BB45 -->|"branch true"| BB48
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB73
    BB48 -->|"switch case"| BB72
    BB48 -->|"switch case"| BB71
    BB48 -->|"switch case"| BB66
    BB48 -->|"switch case"| BB65
    BB48 -->|"switch case"| BB60
    BB48 -->|"switch case"| BB59
    BB48 -->|"switch case"| BB58
    BB48 -->|"switch case"| BB49
    BB48 -->|"switch case"| BB74
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB54
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB74
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB74
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB74
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB74
    BB58 -->|"fallthrough"| BB74
    BB59 -->|"fallthrough"| BB74
    BB60 -->|"branch false"| BB67
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB74
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB74
    BB65 -->|"branch false"| BB71
    BB65 -->|"branch true"| BB67
    BB66 -->|"branch false"| BB72
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB74
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB74
    BB71 -->|"fallthrough"| BB74
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB76
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e8c70 | 0x6e8ca0 | 0 | 2 |
| 1 | 0x6e8cd8 | 0x6e8ce4 | 1 | 1 |
| 2 | 0x6e8ca4 | 0x6e8ca8 | 1 | 2 |
| 3 | 0x6e8cac | 0x6e8cc0 | 1 | 1 |
| 4 | 0x6e8cc4 | 0x6e8cd4 | 2 | 1 |
| 5 | 0x6e8ce8 | 0x6e8cf0 | 2 | 2 |
| 6 | 0x6e8cf0 | 0x6e8cf0 | 1 | 1 |
| 7 | 0x6e8cf0 | 0x6e8d2c | 2 | 2 |
| 8 | 0x6e8d40 | 0x6e8d40 | 1 | 1 |
| 9 | 0x6e8d30 | 0x6e8d3c | 1 | 1 |
| 10 | 0x6e8d44 | 0x6e8d58 | 2 | 2 |
| 11 | 0x6e8d68 | 0x6e8d74 | 1 | 2 |
| 12 | 0x6e8d78 | 0x6e8d7c | 1 | 1 |
| 13 | 0x6e8d5c | 0x6e8d64 | 1 | 1 |
| 14 | 0x6e8d80 | 0x6e8d80 | 2 | 1 |
| 15 | 0x6e8d84 | 0x6e8da0 | 2 | 2 |
| 16 | 0x6e8da4 | 0x6e8da4 | 1 | 2 |
| 17 | 0x6e8db4 | 0x6e8db4 | 1 | 2 |
| 18 | 0x6e8db8 | 0x6e8dbc | 1 | 1 |
| 19 | 0x6e8dc0 | 0x6e8dc4 | 3 | 2 |
| 20 | 0x6e8dc8 | 0x6e8dd4 | 1 | 2 |
| 21 | 0x6e8df0 | 0x6e8df8 | 1 | 1 |
| 22 | 0x6e8dd8 | 0x6e8ddc | 1 | 2 |
| 23 | 0x6e8de0 | 0x6e8de8 | 1 | 1 |
| 24 | 0x6e8df8 | 0x6e8df8 | 2 | 2 |
| 25 | 0x6e8da8 | 0x6e9170 | 2 | 0 |
| 26 | 0x6e8dfc | 0x6e8e14 | 3 | 2 |
| 27 | 0x6e8e14 | 0x6e8e14 | 1 | 1 |
| 28 | 0x6e8e14 | 0x6e8e3c | 2 | 2 |
| 29 | 0x6e8ea0 | 0x6e9170 | 1 | 0 |
| 30 | 0x6e8e40 | 0x6e8e4c | 1 | 2 |
| 31 | 0x6e8e50 | 0x6e8e60 | 1 | 2 |
| 32 | 0x6e8ea8 | 0x6e8ed4 | 2 | 2 |
| 33 | 0x6e8ed4 | 0x6e8ed4 | 1 | 1 |
| 34 | 0x6e8ed8 | 0x6e8ee4 | 2 | 2 |
| 35 | 0x6e8ee8 | 0x6e8ef4 | 1 | 2 |
| 36 | 0x6e8f88 | 0x6e8fa0 | 2 | 2 |
| 37 | 0x6e8fa0 | 0x6e8fa0 | 1 | 2 |
| 38 | 0x6e8fa0 | 0x6e8fa0 | 1 | 1 |
| 39 | 0x6e8fa4 | 0x6e8fa4 | 3 | 2 |
| 40 | 0x6e8fa4 | 0x6e8fa4 | 1 | 1 |
| 41 | 0x6e8ef8 | 0x6e8efc | 1 | 1 |
| 42 | 0x6e8fa8 | 0x6e8fb4 | 3 | 2 |
| 43 | 0x6e8fb8 | 0x6e8fc4 | 1 | 2 |
| 44 | 0x6e8fc8 | 0x6e8fd0 | 1 | 1 |
| 45 | 0x6e8fd8 | 0x6e9000 | 2 | 2 |
| 46 | 0x6e8e64 | 0x6e8e74 | 1 | 1 |
| 47 | 0x6e8fd0 | 0x6e8fd0 | 2 | 2 |
| 48 | 0x6e8e78 | 0x6e8e88 | 2 | 9 |
| 49 | 0x6e8f64 | 0x6e8f6c | 1 | 2 |
| 50 | 0x6e900c | 0x6e9014 | 1 | 2 |
| 51 | 0x6e9014 | 0x6e9014 | 1 | 1 |
| 52 | 0x6e9014 | 0x6e901c | 2 | 2 |
| 53 | 0x6e901c | 0x6e901c | 1 | 1 |
| 54 | 0x6e8f70 | 0x6e8f78 | 1 | 2 |
| 55 | 0x6e8f78 | 0x6e8f78 | 1 | 1 |
| 56 | 0x6e8f78 | 0x6e8f80 | 2 | 2 |
| 57 | 0x6e8f80 | 0x6e8f80 | 1 | 1 |
| 58 | 0x6e8f5c | 0x6e8f60 | 1 | 1 |
| 59 | 0x6e8f54 | 0x6e8f58 | 1 | 1 |
| 60 | 0x6e8f14 | 0x6e8f1c | 1 | 2 |
| 61 | 0x6e8f20 | 0x6e8f2c | 1 | 2 |
| 62 | 0x6e8f2c | 0x6e8f2c | 1 | 1 |
| 63 | 0x6e8f2c | 0x6e8f34 | 2 | 2 |
| 64 | 0x6e8f34 | 0x6e8f34 | 1 | 1 |
| 65 | 0x6e8f00 | 0x6e8f08 | 1 | 2 |
| 66 | 0x6e8e8c | 0x6e8e94 | 1 | 2 |
| 67 | 0x6e8f3c | 0x6e8f44 | 3 | 2 |
| 68 | 0x6e8f44 | 0x6e8f44 | 1 | 1 |
| 69 | 0x6e8f44 | 0x6e8f4c | 2 | 2 |
| 70 | 0x6e8f4c | 0x6e8f4c | 1 | 1 |
| 71 | 0x6e8f0c | 0x6e8f10 | 2 | 1 |
| 72 | 0x6e8e98 | 0x6e8e9c | 2 | 1 |
| 73 | 0x6e9004 | 0x6e9008 | 2 | 1 |
| 74 | 0x6e9020 | 0x6e9028 | 14 | 2 |
| 75 | 0x6e902c | 0x6e903c | 1 | 0 |
| 76 | 0x6e9154 | 0x6e9170 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x6e8c70\n0x6e8ca3"]
    BB1["Block 1\n0x6e8ca4\n0x6e8cab"]
    BB2["Block 2\n0x6e8cac\n0x6e8cc3"]
    BB3["Block 3\n0x6e8cc4\n0x6e8cd7"]
    BB4["Block 4\n0x6e8cd8\n0x6e8ce7"]
    BB5["Block 5\n0x6e8ce8\n0x6e8d2f"]
    BB6["Block 6\n0x6e8d30\n0x6e8d3f"]
    BB7["Block 7\n0x6e8d40\n0x6e8d43"]
    BB8["Block 8\n0x6e8d44\n0x6e8d5b"]
    BB9["Block 9\n0x6e8d5c\n0x6e8d67"]
    BB10["Block 10\n0x6e8d68\n0x6e8d77"]
    BB11["Block 11\n0x6e8d78\n0x6e8d7f"]
    BB12["Block 12\n0x6e8d80\n0x6e8d83"]
    BB13["Block 13\n0x6e8d84\n0x6e8da3"]
    BB14["Block 14\n0x6e8da4\n0x6e8da7"]
    BB15["Block 15\n0x6e8da8\n0x6e8db3"]
    BB16["Block 16\n0x6e8db4\n0x6e8db7"]
    BB17["Block 17\n0x6e8db8\n0x6e8dbf"]
    BB18["Block 18\n0x6e8dc0\n0x6e8dc7"]
    BB19["Block 19\n0x6e8dc8\n0x6e8dd7"]
    BB20["Block 20\n0x6e8dd8\n0x6e8ddf"]
    BB21["Block 21\n0x6e8de0\n0x6e8deb"]
    BB22["Block 22\n0x6e8dec\n0x6e8def"]
    BB23["Block 23\n0x6e8df0\n0x6e8dfb"]
    BB24["Block 24\n0x6e8dfc\n0x6e8e3f"]
    BB25["Block 25\n0x6e8e40\n0x6e8e4f"]
    BB26["Block 26\n0x6e8e50\n0x6e8e63"]
    BB27["Block 27\n0x6e8e64\n0x6e8e77"]
    BB28["Block 28\n0x6e8e78\n0x6e8e87"]
    BB29["Block 29\n0x6e8e88\n0x6e8e8b"]
    BB30["Block 30\n0x6e8e8c\n0x6e8e97"]
    BB31["Block 31\n0x6e8e98\n0x6e8e9f"]
    BB32["Block 32\n0x6e8ea0\n0x6e8ea7"]
    BB33["Block 33\n0x6e8ea8\n0x6e8ee7"]
    BB34["Block 34\n0x6e8ee8\n0x6e8ef7"]
    BB35["Block 35\n0x6e8ef8\n0x6e8eff"]
    BB36["Block 36\n0x6e8f00\n0x6e8f0b"]
    BB37["Block 37\n0x6e8f0c\n0x6e8f13"]
    BB38["Block 38\n0x6e8f14\n0x6e8f1f"]
    BB39["Block 39\n0x6e8f20\n0x6e8f3b"]
    BB40["Block 40\n0x6e8f3c\n0x6e8f53"]
    BB41["Block 41\n0x6e8f54\n0x6e8f5b"]
    BB42["Block 42\n0x6e8f5c\n0x6e8f63"]
    BB43["Block 43\n0x6e8f64\n0x6e8f6f"]
    BB44["Block 44\n0x6e8f70\n0x6e8f87"]
    BB45["Block 45\n0x6e8f88\n0x6e8fa7"]
    BB46["Block 46\n0x6e8fa8\n0x6e8fb7"]
    BB47["Block 47\n0x6e8fb8\n0x6e8fc7"]
    BB48["Block 48\n0x6e8fc8\n0x6e8fd3"]
    BB49["Block 49\n0x6e8fd4\n0x6e8fd7"]
    BB50["Block 50\n0x6e8fd8\n0x6e9003"]
    BB51["Block 51\n0x6e9004\n0x6e900b"]
    BB52["Block 52\n0x6e900c\n0x6e901f"]
    BB53["Block 53\n0x6e9020\n0x6e902b"]
    BB54["Block 54\n0x6e902c\n0x6e903f"]
    BB55["Block 55\n0x6e9154\n0x6e9173"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB55
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB15
    BB23 -->|"CONDITIONAL JUMP"| BB15
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB51
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"COMPUTED JUMP"| BB31
    BB29 -->|"COMPUTED JUMP"| BB37
    BB29 -->|"COMPUTED JUMP"| BB30
    BB29 -->|"COMPUTED JUMP"| BB36
    BB29 -->|"COMPUTED JUMP"| BB38
    BB29 -->|"COMPUTED JUMP"| BB41
    BB29 -->|"COMPUTED JUMP"| BB42
    BB29 -->|"COMPUTED JUMP"| BB43
    BB29 -->|"COMPUTED JUMP"| BB53
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB53
    BB32 -->|"UNCONDITIONAL JUMP"| BB55
    BB33 -->|"CONDITIONAL JUMP"| BB45
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB45
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB46
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB53
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB53
    BB40 -->|"UNCONDITIONAL JUMP"| BB53
    BB41 -->|"UNCONDITIONAL JUMP"| BB53
    BB42 -->|"UNCONDITIONAL JUMP"| BB53
    BB43 -->|"CONDITIONAL JUMP"| BB52
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB53
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB28
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"CONDITIONAL JUMP"| BB28
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e8c70 | 0x6e8ca3 | 13 |
| 1 | 0x6e8ca4 | 0x6e8cab | 2 |
| 2 | 0x6e8cac | 0x6e8cc3 | 6 |
| 3 | 0x6e8cc4 | 0x6e8cd7 | 5 |
| 4 | 0x6e8cd8 | 0x6e8ce7 | 4 |
| 5 | 0x6e8ce8 | 0x6e8d2f | 18 |
| 6 | 0x6e8d30 | 0x6e8d3f | 4 |
| 7 | 0x6e8d40 | 0x6e8d43 | 1 |
| 8 | 0x6e8d44 | 0x6e8d5b | 6 |
| 9 | 0x6e8d5c | 0x6e8d67 | 3 |
| 10 | 0x6e8d68 | 0x6e8d77 | 4 |
| 11 | 0x6e8d78 | 0x6e8d7f | 2 |
| 12 | 0x6e8d80 | 0x6e8d83 | 1 |
| 13 | 0x6e8d84 | 0x6e8da3 | 8 |
| 14 | 0x6e8da4 | 0x6e8da7 | 1 |
| 15 | 0x6e8da8 | 0x6e8db3 | 3 |
| 16 | 0x6e8db4 | 0x6e8db7 | 1 |
| 17 | 0x6e8db8 | 0x6e8dbf | 2 |
| 18 | 0x6e8dc0 | 0x6e8dc7 | 2 |
| 19 | 0x6e8dc8 | 0x6e8dd7 | 4 |
| 20 | 0x6e8dd8 | 0x6e8ddf | 2 |
| 21 | 0x6e8de0 | 0x6e8deb | 3 |
| 22 | 0x6e8dec | 0x6e8def | 1 |
| 23 | 0x6e8df0 | 0x6e8dfb | 3 |
| 24 | 0x6e8dfc | 0x6e8e3f | 17 |
| 25 | 0x6e8e40 | 0x6e8e4f | 4 |
| 26 | 0x6e8e50 | 0x6e8e63 | 5 |
| 27 | 0x6e8e64 | 0x6e8e77 | 5 |
| 28 | 0x6e8e78 | 0x6e8e87 | 4 |
| 29 | 0x6e8e88 | 0x6e8e8b | 1 |
| 30 | 0x6e8e8c | 0x6e8e97 | 3 |
| 31 | 0x6e8e98 | 0x6e8e9f | 2 |
| 32 | 0x6e8ea0 | 0x6e8ea7 | 2 |
| 33 | 0x6e8ea8 | 0x6e8ee7 | 16 |
| 34 | 0x6e8ee8 | 0x6e8ef7 | 4 |
| 35 | 0x6e8ef8 | 0x6e8eff | 2 |
| 36 | 0x6e8f00 | 0x6e8f0b | 3 |
| 37 | 0x6e8f0c | 0x6e8f13 | 2 |
| 38 | 0x6e8f14 | 0x6e8f1f | 3 |
| 39 | 0x6e8f20 | 0x6e8f3b | 7 |
| 40 | 0x6e8f3c | 0x6e8f53 | 6 |
| 41 | 0x6e8f54 | 0x6e8f5b | 2 |
| 42 | 0x6e8f5c | 0x6e8f63 | 2 |
| 43 | 0x6e8f64 | 0x6e8f6f | 3 |
| 44 | 0x6e8f70 | 0x6e8f87 | 6 |
| 45 | 0x6e8f88 | 0x6e8fa7 | 8 |
| 46 | 0x6e8fa8 | 0x6e8fb7 | 4 |
| 47 | 0x6e8fb8 | 0x6e8fc7 | 4 |
| 48 | 0x6e8fc8 | 0x6e8fd3 | 3 |
| 49 | 0x6e8fd4 | 0x6e8fd7 | 1 |
| 50 | 0x6e8fd8 | 0x6e9003 | 11 |
| 51 | 0x6e9004 | 0x6e900b | 2 |
| 52 | 0x6e900c | 0x6e901f | 5 |
| 53 | 0x6e9020 | 0x6e902b | 3 |
| 54 | 0x6e902c | 0x6e903f | 5 |
| 55 | 0x6e9154 | 0x6e9173 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 10 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 20 | 24 |
| 15 | 25 |
| 19 | 26 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 35 | 41 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 31 | 46 |
| 48 | 49 |
| 49 | 50 |
| 52 | 53 |
| 49 | 54 |
| 56 | 57 |
| 48 | 58 |
| 48 | 59 |
| 48 | 60 |
| 60 | 61 |
| 63 | 64 |
| 48 | 65 |
| 48 | 66 |
| 48 | 67 |
| 69 | 70 |
| 48 | 71 |
| 48 | 72 |
| 74 | 75 |
| 74 | 76 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 48 | — | 9 | 0..8 | 72, 71, 66, 65, 60, 59, 58, 49, 74 | out_edges=9 |
| jump_table_candidate | 25 | 0x6e8e88 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6e9a54, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (unique, 0x100005fa, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LookForTarget["LookForTarget"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LookForTarget
    AllocateMatrix_callee["AllocateMatrix"]
    LookForTarget -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    LookForTarget -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    LookForTarget -->|"call"| operator__callee
    atan2f_callee["atan2f"]
    LookForTarget -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    LookForTarget -->|"call"| atan2f_callee
    LineOfSightClearForAttack_callee["LineOfSightClearForAttack"]
    LookForTarget -->|"call"| LineOfSightClearForAttack_callee
    None_callee[""]
    LookForTarget --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6e8cb0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6e8cbc` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x6e8cc8` | No | Yes | operator* |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6e8d1c` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6e8d38` | No | Yes | atan2f |
| `LineOfSightClearForAttack` | `CTaskSimpleGangDriveBy` | `0x6e9a54` | `0x6e8e38` | No | No |  |
| `(unique, 0x100005fa, 8)` | `—` | `(unique, 0x100005fa, 8)` | `0x6e903c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f0a0` | — | — | INDIRECTION | No | Yes |
| `0x8ebdb0` | — | — | DATA | No | Yes |
| `0x6e84dc` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
