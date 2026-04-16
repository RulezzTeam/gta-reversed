# Function: `FindTargetOnGround`

> **Qualified Name:** `CTaskSimpleFight::FindTargetOnGround`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dc954` |
| **Signature** | `bool FindTargetOnGround(CTaskSimpleFight * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 288 |
| **Body Range** | `0x6dc954` .. `0x6dcdd3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1686
DWARF DIE: ea6a5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FindTargetOnGround(CTaskSimpleFight * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dc954
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: bool FindTargetOnGround(CTaskSimpleFight * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: KickingWhenDown @ 0x321840 | CLocalisation
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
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
 * TYPE: CPhysical * | CPhysical
 * TYPE: _func_int * * | _func_int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:1686
   DWARF DIE: ea6a5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FindTargetOnGround(CTaskSimpleFight * this, CPed * pPed) */

bool __thiscall CTaskSimpleFight::FindTargetOnGround(CTaskSimpleFight *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  bool8 bVar5;
  bool bVar6;
  int iVar7;
  CPed *pCVar8;
  CTask *pCVar9;
  CMatrix *pCVar10;
  _func_int **pp_Var11;
  CPedIntelligence *pCVar12;
  CPhysical *pCVar13;
  CMatrix *pCVar14;
  CPed *this_00;
  CEntity *pCVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  float fVar37;
  float local_94;
  RwV3d local_90;
  
                    /* Unresolved local var: float fGroundRangeFwd@[???]
                       Unresolved local var: float fGroundRangeSide@[???]
                       Unresolved local var: CVector vecTorsoPos@[???] */
  bVar5 = CLocalisation::KickingWhenDown();
  if (bVar5 == '\0') {
LAB_006dcda8:
    bVar6 = false;
  }
  else {
    local_90.x = 0.0;
    local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_90.z = 0.0;
    pCVar8 = (CPed *)this->m_pTargetEntity;
    fVar17 = m_aHitOffset[2].super_RwV3d.y +
             *(float *)((long)CCover::m_aPoints + (long)this->m_nComboSet * 0x88 + 0xdf4);
    fVar37 = fVar17 + 0.2;
    fVar17 = fVar17 + 0.4;
    if (pCVar8 == (CPed *)0x0) {
LAB_006dcbc0:
      bVar6 = CPed::IsPlayer(pPed);
      if (!bVar6) goto LAB_006dcda8;
      fVar18 = 3.1415927;
                    /* Begin: lexical_block_3
                       Unresolved local var: bool8 bDeadPed@[???]
                       Unresolved local var: bool8 bLivePed@[???]
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: float fHeadingDiff@[???]
                       Unresolved local var: float fStoredHeading@[???]
                       Unresolved local var: float fStoredHeadingDiff@[???]
                       Unresolved local var: CEntity * * ppClosePeds@[???]
                       Unresolved local var: CPed * pStoredPed@[???]
                       Unresolved local var: CPed * pTestPed@[???]
                       Unresolved local var: CVector vecDelta@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
      pCVar12 = pPed->m_pPedIntelligence;
      local_94 = 6.2831855;
      lVar16 = 0;
      pCVar8 = (CPed *)0x0;
      pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: lexical_block_3_1
                       Unresolved local var: int32 i@[???] */
      fVar27 = 0.0;
      do {
        this_00 = *(CPed **)((long)(pCVar12->m_pedScanner).super_CEntityScanner.m_entities + lVar16)
        ;
        if (this_00 != (CPed *)0x0) {
          CPed::GetBonePosition(this_00,&local_90,3,false);
          if (this_00->m_nPedState == PED_DEAD) {
            pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          }
          else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar4 = pCVar3;
            if (pCVar10 != (CMatrix *)0x0) {
              pCVar4 = (CSimpleTransform *)&pCVar10->tx;
            }
            if ((pCVar4->m_translate).super_RwV3d.z + -0.2 <= local_90.z) goto LAB_006dcd6c;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar14 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar4 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar14 != (CMatrix *)0x0) {
            pCVar4 = (CSimpleTransform *)&pCVar14->tx;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar2 = pCVar3;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar10->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar25 = *(undefined8 *)&(pCVar4->m_translate).super_RwV3d.y;
          uVar31 = (pCVar2->m_translate).super_RwV3d.y;
          uVar34 = (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          uVar35 = pCVar14->yy;
          uVar36 = pCVar14->zy;
          fVar24 = (float)uVar25 - (float)uVar31;
          fVar26 = (float)((ulong)uVar25 >> 0x20) - (float)uVar34;
          fVar21 = (pCVar4->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          if ((ABS(fVar24 * (float)uVar35 + pCVar14->xy * fVar21 + fVar26 * (float)uVar36) < fVar17)
             && (uVar28 = pCVar14->yx, uVar29 = pCVar14->zx,
                ABS(fVar24 * (float)uVar28 + pCVar14->xx * fVar21 + fVar26 * (float)uVar29) < fVar37
                )) {
            fVar24 = atan2f(-fVar21,fVar24);
            fVar26 = fVar24 - pPed->m_fCurrentHeading;
            fVar21 = local_94;
            if (-3.1415927 <= fVar26) {
              if (3.1415927 < fVar26) {
                fVar21 = -6.2831855;
                goto LAB_006dcd20;
              }
            }
            else {
LAB_006dcd20:
              fVar26 = fVar26 + fVar21;
            }
            fVar26 = ABS(fVar26);
            if (fVar26 < 1.0471976) {
              if (pCVar8 == (CPed *)0x0) {
LAB_006dcd60:
                pCVar8 = this_00;
                fVar18 = fVar26;
                fVar27 = fVar24;
              }
              else if (pCVar8->m_nHealth <= 0.0) {
                if ((fVar26 < fVar18) || (0.0 < this_00->m_nHealth)) goto LAB_006dcd60;
              }
              else if (fVar26 < fVar18) goto LAB_006dcd60;
            }
          }
        }
LAB_006dcd6c:
        lVar16 = lVar16 + 8;
      } while (lVar16 != 0x80);
      if (pCVar8 == (CPed *)0x0) {
        pCVar13 = pPed->m_pGroundPhysical;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((pCVar13 == (CPhysical *)0x0) || (((byte)(pCVar13->super_CEntity).m_info & 7) != 2)) ||
           (*(int *)&pCVar13[4].field_0xd4 != 0)) goto LAB_006dcda8;
      }
      else {
        pPed->m_fDesiredHeading = fVar27;
      }
    }
    else {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if (((byte)(pCVar8->super_CPhysical).super_CEntity.m_info & 7) == 3) {
                    /* Begin: lexical_block_2
                       Unresolved local var: bool bPedOnGround@[???] */
        CPed::GetBonePosition(pCVar8,&local_90,3,false);
        bVar6 = CPed::IsAlive((CPed *)this->m_pTargetEntity);
        if (bVar6) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
          pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar10->tx;
          }
          if ((pCVar3->m_translate).super_RwV3d.z + -0.2 <= local_90.z) {
            if ((*(byte *)((long)&this->m_pTargetEntity[0xe].m_pLastRenderedLink + 7) >> 2 & 1) == 0
               ) goto LAB_006dcbb8;
            fVar17 = fVar17 + -0.4;
          }
        }
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CTask * pTaskSimplest@[???] */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
        pCVar9 = CTaskManager::GetSimplestActiveTask
                           ((CTaskManager *)
                            (*(long *)&this->m_pTargetEntity[0xd].numLodChildren + 8));
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
        if ((((pCVar9 != (CTask *)0x0) && (iVar7 = (*pCVar9->_vptr_CTask[5])(pCVar9), iVar7 == 0xcf)
             ) && (pp_Var11 = pCVar9[2]._vptr_CTask, pp_Var11 != (_func_int **)0x0)) &&
           (*(float *)(pp_Var11 + 7) < *(float *)(pp_Var11[5] + 0x18))) goto LAB_006dcda8;
        pCVar15 = this->m_pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (pCVar15->super_CPlaceable).m_pMat;
        pCVar4 = &(pCVar15->super_CPlaceable).m_transform;
        pCVar2 = pCVar4;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar10->tx;
        }
        pCVar1 = pCVar3;
        if (pCVar14 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar14->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar18 = (pCVar2->m_translate).super_RwV3d.x;
        uVar25 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar27 = (pCVar1->m_translate).super_RwV3d.x;
        uVar32 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar10 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar15->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar4,(pCVar15->super_CPlaceable).m_pMat);
          pCVar10 = (pCVar15->super_CPlaceable).m_pMat;
        }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar19 = pCVar10->yy;
        uVar22 = pCVar10->zy;
        if (ABS(((float)uVar25 - (float)uVar32) * (float)uVar19 + pCVar10->xy * (fVar18 - fVar27) +
                ((float)((ulong)uVar25 >> 0x20) - (float)((ulong)uVar32 >> 0x20)) * (float)uVar22) <
            fVar17) {
          pCVar15 = this->m_pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pCVar15->super_CPlaceable).m_pMat;
          pCVar4 = &(pCVar15->super_CPlaceable).m_transform;
          pCVar2 = pCVar4;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar10->tx;
          }
          if (pCVar14 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar14->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar18 = (pCVar2->m_translate).super_RwV3d.x;
          uVar25 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
          fVar27 = (pCVar3->m_translate).super_RwV3d.x;
          uVar30 = (pCVar3->m_translate).super_RwV3d.y;
          uVar33 = (pCVar3->m_translate).super_RwV3d.z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          if (pCVar10 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar15->super_CPlaceable);
            CSimpleTransform::UpdateMatrix(pCVar4,(pCVar15->super_CPlaceable).m_pMat);
            pCVar10 = (pCVar15->super_CPlaceable).m_pMat;
          }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          uVar20 = pCVar10->yx;
          uVar23 = pCVar10->zx;
                    /* Begin: inline float Abs(float f) */
          if (ABS(((float)uVar25 - (float)uVar30) * (float)uVar20 + pCVar10->xx * (fVar18 - fVar27)
                  + ((float)((ulong)uVar25 >> 0x20) - (float)uVar33) * (float)uVar23) < fVar37)
          goto LAB_006dcd80;
        }
LAB_006dcbb8:
        if (this->m_pTargetEntity != (CEntity *)0x0) goto LAB_006dcda8;
        goto LAB_006dcbc0;
      }
      if (pCVar8 != (CPed *)pPed->m_pGroundPhysical) goto LAB_006dcbb8;
    }
LAB_006dcd80:
    bVar6 = true;
  }
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dc984` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321840, 8)` | Direct function call |
| 1 | `0x6dc984` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6dc98c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6dc98c` | **CBRANCH** | `` | `(ram, 0x6dcda8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6dc990` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 5 | `0x6dc990` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6dc990` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x6dc994` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x6dc99c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6dc99c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6dc99c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6dc9a8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 12 | `0x6dc9b4` | **INT_ADD** | `(unique, 0x100009da, 8)` | `(unique, 0x100009d2, 8), (unique, 0x10000177, 8)` | Integer addition |
| 13 | `0x6dc9b4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6dc9b4` | **INT_ADD** | `(unique, 0x10000177, 8)` | `(unique, 0x51700, 8), (const, 0xdf4, 8)` | Integer addition |
| 15 | `0x6dc9b4` | **CAST** | `(unique, 0x100009d2, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 16 | `0x6dc9b4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100009da, 8)` | Type cast without changing bit representation |
| 17 | `0x6dc9bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 18 | `0x6dc9d0` | **LOAD** | `(unique, 0x100009e2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6dc9d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6dc9d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009e2, 8)` | Type cast without changing bit representation |
| 21 | `0x6dc9d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd9ca6c, 4), (register, 0x5040, 4)` | Floating-point addition |
| 22 | `0x6dc9d8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 23 | `0x6dc9dc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 24 | `0x6dc9e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x6dc9e0` | **CBRANCH** | `` | `(ram, 0x6dcbc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6dc9e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x6dc9e4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6dc9e4` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6dc9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6dc9e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100009ea, 1), (const, 0x7, 1)` | Bitwise AND |
| 31 | `0x6dc9e8` | **CAST** | `(unique, 0x100009ea, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 32 | `0x6dc9ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 33 | `0x6dc9f0` | **CBRANCH** | `` | `(ram, 0x6dcbac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6dc9f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6dca00` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 36 | `0x6dca00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6dca00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6dca00` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6dca04` | **LOAD** | `(unique, 0x100009eb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6dca04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6dca04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009eb, 8)` | Type cast without changing bit representation |
| 42 | `0x6dca08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x6dca08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6dca08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6dca08` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6dca0c` | **CBRANCH** | `` | `(ram, 0x6dca58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6dca10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6dca10` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6dca10` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6dca10` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6dca10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6dca14` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6dca14` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6dca14` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6dca14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6dca20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6dca24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6dca28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6dca28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000096a, 8), (unique, 0x10000972, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6dca28` | **COPY** | `(unique, 0x1000096a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x6dca28` | **COPY** | `(unique, 0x10000972, 8)` | `(unique, 0x100009f3, 8)` | Direct copy/assignment of a value |
| 62 | `0x6dca28` | **CAST** | `(unique, 0x100009f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x6dca2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6dca2c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6dca2c` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6dca2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000517, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6dca34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 68 | `0x6dca38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than-or-equal |
| 69 | `0x6dca3c` | **CBRANCH** | `` | `(ram, 0x6dca58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6dca40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6dca40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6dca44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x6dca44` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6dca44` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6dca44` | **INT_ADD** | `(unique, 0x10000a03, 8)` | `(unique, 0x100009fb, 8), (const, 0x7, 8)` | Integer addition |
| 76 | `0x6dca44` | **CAST** | `(unique, 0x100009fb, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 77 | `0x6dca44` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a03, 8)` | Type cast without changing bit representation |
| 78 | `0x6dca48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x6dca48` | **CBRANCH** | `` | `(ram, 0x6dcbb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6dca48` | **INT_RIGHT** | `(unique, 0x1000011b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x6dca48` | **INT_AND** | `(unique, 0x1000011c, 1)` | `(unique, 0x1000011b, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0x6dca54` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 83 | `0x6dca58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6dca58` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6dca58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6dca5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a0b, 8)` | Load value from memory address |
| 87 | `0x6dca5c` | **PTRADD** | `(unique, 0x10000207, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6dca5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6dca5c` | **CAST** | `(unique, 0x10000a0b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 90 | `0x6dca60` | **INT_ADD** | `(unique, 0x10000a13, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 91 | `0x6dca60` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a13, 8)` | Type cast without changing bit representation |
| 92 | `0x6dca64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 93 | `0x6dca64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6dca64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6dca64` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6dca6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x6dca6c` | **CBRANCH** | `` | `(ram, 0x6dcaa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6dca70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 99 | `0x6dca70` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6dca78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x6dca78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6dca7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 103 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6dca7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6dca7c` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6dca80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| 107 | `0x6dca84` | **CBRANCH** | `` | `(ram, 0x6dcaa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6dca88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 109 | `0x6dca88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6dca88` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6dca8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x6dca8c` | **CBRANCH** | `` | `(ram, 0x6dcaa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6dca90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x6dca90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6dca94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a1b, 8)` | Load value from memory address |
| 116 | `0x6dca94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6dca94` | **CAST** | `(unique, 0x10000a1b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 118 | `0x6dca98` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6dca98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a23, 8)` | Load value from memory address |
| 120 | `0x6dca98` | **CAST** | `(unique, 0x10000a23, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 121 | `0x6dca9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 122 | `0x6dcaa0` | **CBRANCH** | `` | `(ram, 0x6dcda8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6dcaa4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6dcaa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6dcaa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6dcaa4` | **MULTIEQUAL** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6dcaa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6dcaa8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x6dcaa8` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6dcaa8` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6dcaa8` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x1000053f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6dcaa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6dcaac` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6dcaac` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6dcaac` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x1000054f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6dcaac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6dcab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6dcab0` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6dcab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000257, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6dcab4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6dcab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6dcab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6dcabc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6dcac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x6dcac4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6dcac4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000095a, 8), (unique, 0x10000962, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6dcac4` | **COPY** | `(unique, 0x1000095a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 148 | `0x6dcac4` | **COPY** | `(unique, 0x10000962, 8)` | `(unique, 0x10000a2b, 8)` | Direct copy/assignment of a value |
| 149 | `0x6dcac4` | **CAST** | `(unique, 0x10000a2b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 150 | `0x6dcac8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x6dcacc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6dcacc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000094a, 8), (unique, 0x10000952, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6dcacc` | **COPY** | `(unique, 0x1000094a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x6dcacc` | **COPY** | `(unique, 0x10000952, 8)` | `(unique, 0x10000a33, 8)` | Direct copy/assignment of a value |
| 155 | `0x6dcacc` | **CAST** | `(unique, 0x10000a33, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x6dcad0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070a, 8)` | Load value from memory address |
| 157 | `0x6dcad0` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6dcad0` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6dcad0` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x1000056f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6dcad4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a3b, 8)` | Load value from memory address |
| 161 | `0x6dcad4` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6dcad4` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6dcad4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000577, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6dcad4` | **CAST** | `(unique, 0x10000a3b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 165 | `0x6dcad8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071a, 8)` | Load value from memory address |
| 166 | `0x6dcad8` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6dcad8` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6dcad8` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6dcadc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a43, 8)` | Load value from memory address |
| 170 | `0x6dcadc` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6dcadc` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6dcadc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000058f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6dcadc` | **CAST** | `(unique, 0x10000a43, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 174 | `0x6dcae0` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 175 | `0x6dcae4` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 176 | `0x6dcae4` | **FLOAT_SUB** | `(register, 0x5164, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 177 | `0x6dcae4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x6dcae4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000083a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x6dcae4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x6dcae4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000842, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x6dcae4` | **INT_RIGHT** | `(unique, 0x1000083a, 8)` | `(unique, 0x10000a4b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 182 | `0x6dcae4` | **INT_RIGHT** | `(unique, 0x10000842, 8)` | `(unique, 0x10000a53, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 183 | `0x6dcae4` | **CAST** | `(unique, 0x10000a4b, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 184 | `0x6dcae4` | **CAST** | `(unique, 0x10000a53, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 185 | `0x6dcae8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 186 | `0x6dcae8` | **CBRANCH** | `` | `(ram, 0x6dcb04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 187 | `0x6dcaf0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a5b, 8)` | Direct function call |
| 188 | `0x6dcaf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6dcaf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6dcaf0` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6dcaf0` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x6dcaf4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x6dcaf4` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6dcaf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6dcafc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 196 | `0x6dcafc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6dcafc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6dcafc` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6dcb00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x6dcb00` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6dcb00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6dcb04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6dcb04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6dcb04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6dcb04` | **MULTIEQUAL** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6dcb04` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6dcb04` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6dcb04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084a, 8)` | Load value from memory address |
| 209 | `0x6dcb04` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000852, 8)` | Load value from memory address |
| 210 | `0x6dcb08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x6dcb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6dcb0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x10000a63, 4)` | Floating-point multiplication |
| 213 | `0x6dcb0c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5164, 4), (unique, 0x10000a67, 4)` | Floating-point multiplication |
| 214 | `0x6dcb0c` | **CAST** | `(unique, 0x10000a63, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 215 | `0x6dcb0c` | **CAST** | `(unique, 0x10000a67, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 216 | `0x6dcb10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 217 | `0x6dcb10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 218 | `0x6dcb18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 219 | `0x6dcb1c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 220 | `0x6dcb20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 221 | `0x6dcb24` | **CBRANCH** | `` | `(ram, 0x6dcbb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6dcb28` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x6dcb28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6dcb2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x6dcb2c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6dcb2c` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6dcb2c` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6dcb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000072a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6dcb30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x6dcb30` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6dcb30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6dcb34` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6dcb34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6dcb38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6dcb3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6dcb40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 237 | `0x6dcb44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x6dcb44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000090a, 8), (unique, 0x10000912, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6dcb44` | **COPY** | `(unique, 0x1000090a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 240 | `0x6dcb44` | **COPY** | `(unique, 0x10000912, 8)` | `(unique, 0x10000a6b, 8)` | Direct copy/assignment of a value |
| 241 | `0x6dcb44` | **CAST** | `(unique, 0x10000a6b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 242 | `0x6dcb48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 243 | `0x6dcb4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x6dcb4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008fa, 8), (unique, 0x10000902, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6dcb4c` | **COPY** | `(unique, 0x100008fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 246 | `0x6dcb4c` | **COPY** | `(unique, 0x10000902, 8)` | `(unique, 0x10000a73, 8)` | Direct copy/assignment of a value |
| 247 | `0x6dcb4c` | **CAST** | `(unique, 0x10000a73, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 248 | `0x6dcb50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8)` | Load value from memory address |
| 249 | `0x6dcb50` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6dcb50` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6dcb50` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6dcb54` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a7b, 8)` | Load value from memory address |
| 253 | `0x6dcb54` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6dcb54` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6dcb54` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6dcb54` | **CAST** | `(unique, 0x10000a7b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 257 | `0x6dcb58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074a, 8)` | Load value from memory address |
| 258 | `0x6dcb58` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6dcb58` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6dcb58` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x100005e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6dcb5c` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6dcb5c` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x1000085a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6dcb5c` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x10000862, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6dcb5c` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6dcb5c` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x10000872, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6dcb5c` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x1000087a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6dcb5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086a, 8)` | Load value from memory address |
| 268 | `0x6dcb5c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000882, 8)` | Load value from memory address |
| 269 | `0x6dcb60` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 270 | `0x6dcb64` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x10000a83, 4)` | Floating-point subtraction |
| 271 | `0x6dcb64` | **FLOAT_SUB** | `(register, 0x5164, 4)` | `(register, 0x5024, 4), (unique, 0x10000a8f, 4)` | Floating-point subtraction |
| 272 | `0x6dcb64` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x6dcb64` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000088a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x6dcb64` | **INT_RIGHT** | `(unique, 0x1000088a, 8)` | `(unique, 0x10000a87, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 275 | `0x6dcb64` | **CAST** | `(unique, 0x10000a83, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 276 | `0x6dcb64` | **CAST** | `(unique, 0x10000a87, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 277 | `0x6dcb64` | **CAST** | `(unique, 0x10000a8f, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 278 | `0x6dcb68` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x6dcb68` | **CBRANCH** | `` | `(ram, 0x6dcb84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 280 | `0x6dcb70` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a93, 8)` | Direct function call |
| 281 | `0x6dcb70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6dcb70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6dcb70` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6dcb70` | **PTRSUB** | `(unique, 0x10000a93, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x6dcb74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x6dcb74` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6dcb74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6dcb7c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 289 | `0x6dcb7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6dcb7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6dcb7c` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6dcb80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x6dcb80` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6dcb80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6dcb84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6dcb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6dcb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6dcb84` | **MULTIEQUAL** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6dcb84` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6dcb84` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6dcb84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000892, 8)` | Load value from memory address |
| 302 | `0x6dcb84` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000089a, 8)` | Load value from memory address |
| 303 | `0x6dcb88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000387, 8)` | Load value from memory address |
| 304 | `0x6dcb88` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6dcb8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x10000a9b, 4)` | Floating-point multiplication |
| 306 | `0x6dcb8c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5164, 4), (unique, 0x10000a9f, 4)` | Floating-point multiplication |
| 307 | `0x6dcb8c` | **CAST** | `(unique, 0x10000a9b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 308 | `0x6dcb8c` | **CAST** | `(unique, 0x10000a9f, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 309 | `0x6dcb90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 310 | `0x6dcb90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x6dcb98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 312 | `0x6dcb9c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 313 | `0x6dcba0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 314 | `0x6dcba4` | **CBRANCH** | `` | `(ram, 0x6dcbb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 315 | `0x6dcbac` | **LOAD** | `(unique, 0x10000aa3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x6dcbac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6dcbac` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000aa3, 8)` | Type cast without changing bit representation |
| 318 | `0x6dcbb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 319 | `0x6dcbb4` | **CBRANCH** | `` | `(ram, 0x6dcd80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x6dcbb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x6dcbb8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6dcbb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6dcbb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6dcbb8` | **MULTIEQUAL** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6dcbb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6dcbbc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x6dcbbc` | **CBRANCH** | `` | `(ram, 0x6dcda8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 328 | `0x6dcbc0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6dcbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6dcbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6dcbc0` | **MULTIEQUAL** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6dcbc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 333 | `0x6dcbc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6dcbc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6dcbc4` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6dcbc8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 337 | `0x6dcbc8` | **CBRANCH** | `` | `(ram, 0x6dcda8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 338 | `0x6dcbd0` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 339 | `0x6dcbf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x6dcbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6dcbf4` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 342 | `0x6dcc04` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 343 | `0x6dcc08` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 344 | `0x6dcc0c` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6dcc0c` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6dcc0c` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x1000060f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6dcc0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000075a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6dcc14` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 349 | `0x6dcc20` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 350 | `0x6dcc20` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6dcc20` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6dcc20` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6dcc20` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6dcc20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6dcc20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6dcc20` | **MULTIEQUAL** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6dcc20` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6dcc20` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6dcc20` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x1000061f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6dcc20` | **INT_ADD** | `(unique, 0x10000ab3, 8)` | `(unique, 0x10000aab, 8), (register, 0x40a8, 8)` | Integer addition |
| 361 | `0x6dcc20` | **CAST** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000772, 8)` | Type cast without changing bit representation |
| 362 | `0x6dcc20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ab3, 8)` | Type cast without changing bit representation |
| 363 | `0x6dcc24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 364 | `0x6dcc24` | **CBRANCH** | `` | `(ram, 0x6dcd6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 365 | `0x6dcc24` | **COPY** | `(unique, 0x1000097a, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 366 | `0x6dcc24` | **COPY** | `(unique, 0x100009a2, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 367 | `0x6dcc24` | **COPY** | `(unique, 0x100009b6, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 368 | `0x6dcc28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6dcc38` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 370 | `0x6dcc38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6dcc38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6dcc38` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6dcc3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 374 | `0x6dcc3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6dcc40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 376 | `0x6dcc44` | **CBRANCH** | `` | `(ram, 0x6dcc50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x6dcc48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x6dcc48` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6dcc48` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6dcc48` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x1000062f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6dcc48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000782, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6dcc4c` | **BRANCH** | `` | `(ram, 0x6dcc74, 1)` | Unconditional jump to target address |
| 383 | `0x6dcc50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x6dcc50` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6dcc50` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6dcc50` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x1000063f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6dcc50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000792, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6dcc58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6dcc5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 390 | `0x6dcc60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 391 | `0x6dcc60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000093a, 8), (unique, 0x10000942, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x6dcc60` | **COPY** | `(unique, 0x1000093a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 393 | `0x6dcc60` | **COPY** | `(unique, 0x10000942, 8)` | `(unique, 0x10000abb, 8)` | Direct copy/assignment of a value |
| 394 | `0x6dcc60` | **CAST** | `(unique, 0x10000abb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 395 | `0x6dcc64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x6dcc64` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6dcc64` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6dcc64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6dcc68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 400 | `0x6dcc6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than-or-equal |
| 401 | `0x6dcc70` | **CBRANCH** | `` | `(ram, 0x6dcd6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 402 | `0x6dcc74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x6dcc74` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x6dcc74` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6dcc74` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6dcc74` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6dcc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6dcc78` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6dcc78` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6dcc78` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6dcc78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x6dcc7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6dcc80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 414 | `0x6dcc84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 415 | `0x6dcc84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000092a, 8), (unique, 0x10000932, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6dcc84` | **COPY** | `(unique, 0x1000092a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 417 | `0x6dcc84` | **COPY** | `(unique, 0x10000932, 8)` | `(unique, 0x10000ac3, 8)` | Direct copy/assignment of a value |
| 418 | `0x6dcc84` | **CAST** | `(unique, 0x10000ac3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 419 | `0x6dcc88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6dcc8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 421 | `0x6dcc90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x6dcc90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000091a, 8), (unique, 0x10000922, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6dcc90` | **COPY** | `(unique, 0x1000091a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 424 | `0x6dcc90` | **COPY** | `(unique, 0x10000922, 8)` | `(unique, 0x10000acb, 8)` | Direct copy/assignment of a value |
| 425 | `0x6dcc90` | **CAST** | `(unique, 0x10000acb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 426 | `0x6dcc94` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad3, 8)` | Load value from memory address |
| 427 | `0x6dcc94` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6dcc94` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6dcc94` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000067f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6dcc94` | **CAST** | `(unique, 0x10000ad3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 431 | `0x6dcc98` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6dcc98` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x100008a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6dcc98` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x6dcc98` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6dcc98` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x100008ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6dcc98` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x100008c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6dcc98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b2, 8)` | Load value from memory address |
| 438 | `0x6dcc98` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ca, 8)` | Load value from memory address |
| 439 | `0x6dcc9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007da, 8)` | Load value from memory address |
| 440 | `0x6dcc9c` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6dcc9c` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6dcc9c` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x1000069f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6dcca0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e2, 8)` | Load value from memory address |
| 444 | `0x6dcca0` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6dcca0` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6dcca0` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100006a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6dcca4` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6dcca4` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x6dcca4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d2, 8)` | Load value from memory address |
| 450 | `0x6dcca4` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100008da, 8)` | Load value from memory address |
| 451 | `0x6dcca8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 452 | `0x6dcca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6dccac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000ae3, 4)` | Floating-point subtraction |
| 454 | `0x6dccac` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000ae7, 4)` | Floating-point subtraction |
| 455 | `0x6dccac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x6dccac` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100008e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 457 | `0x6dccac` | **INT_RIGHT** | `(unique, 0x100008e2, 8)` | `(unique, 0x10000adb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 458 | `0x6dccac` | **CAST** | `(unique, 0x10000adb, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 459 | `0x6dccac` | **CAST** | `(unique, 0x10000ae3, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 460 | `0x6dccac` | **CAST** | `(unique, 0x10000ae7, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 461 | `0x6dccb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 462 | `0x6dccb4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x10000aeb, 4)` | Floating-point multiplication |
| 463 | `0x6dccb4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x10000aef, 4)` | Floating-point multiplication |
| 464 | `0x6dccb4` | **CAST** | `(unique, 0x10000aeb, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 465 | `0x6dccb4` | **CAST** | `(unique, 0x10000aef, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 466 | `0x6dccb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 467 | `0x6dccb8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 468 | `0x6dccc0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 469 | `0x6dccc4` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 470 | `0x6dccc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 471 | `0x6dcccc` | **CBRANCH** | `` | `(ram, 0x6dcd6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 472 | `0x6dcccc` | **COPY** | `(unique, 0x10000982, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 473 | `0x6dcccc` | **COPY** | `(unique, 0x100009a6, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 474 | `0x6dcccc` | **COPY** | `(unique, 0x100009ba, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 475 | `0x6dccd0` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6dccd0` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6dccd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ea, 8)` | Load value from memory address |
| 478 | `0x6dccd0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f2, 8)` | Load value from memory address |
| 479 | `0x6dccd4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000497, 8)` | Load value from memory address |
| 480 | `0x6dccd4` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6dccd8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x10000af3, 4)` | Floating-point multiplication |
| 482 | `0x6dccd8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x10000af7, 4)` | Floating-point multiplication |
| 483 | `0x6dccd8` | **CAST** | `(unique, 0x10000af3, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 484 | `0x6dccd8` | **CAST** | `(unique, 0x10000af7, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 485 | `0x6dccdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 486 | `0x6dccdc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 487 | `0x6dcce4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 488 | `0x6dcce8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 489 | `0x6dccec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 490 | `0x6dccf0` | **CBRANCH** | `` | `(ram, 0x6dcd6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 491 | `0x6dccf0` | **COPY** | `(unique, 0x1000098a, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 492 | `0x6dccf0` | **COPY** | `(unique, 0x100009aa, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 493 | `0x6dccf0` | **COPY** | `(unique, 0x100009be, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 494 | `0x6dccf4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 495 | `0x6dccf8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 496 | `0x6dccf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6dccf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6dccf8` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6dccfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x6dccfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6dcd00` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 502 | `0x6dcd04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 503 | `0x6dcd08` | **CBRANCH** | `` | `(ram, 0x6dcd14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 504 | `0x6dcd08` | **COPY** | `(unique, 0x100009ce, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 505 | `0x6dcd18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40490fdb, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 506 | `0x6dcd18` | **CBRANCH** | `` | `(ram, 0x6dcd24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 507 | `0x6dcd1c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 508 | `0x6dcd1c` | **COPY** | `(unique, 0x100009ca, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 509 | `0x6dcd20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 510 | `0x6dcd20` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100009ca, 4), (unique, 0x100009ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6dcd24` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 512 | `0x6dcd24` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6dcd28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f860a92, 4)` | Floating-point less-than |
| 514 | `0x6dcd2c` | **CBRANCH** | `` | `(ram, 0x6dcd6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 515 | `0x6dcd2c` | **COPY** | `(unique, 0x10000992, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 516 | `0x6dcd2c` | **COPY** | `(unique, 0x100009ae, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 517 | `0x6dcd2c` | **COPY** | `(unique, 0x100009c2, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 518 | `0x6dcd30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 519 | `0x6dcd30` | **CBRANCH** | `` | `(ram, 0x6dcd60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 520 | `0x6dcd34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x6dcd34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6dcd3c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 523 | `0x6dcd3c` | **CBRANCH** | `` | `(ram, 0x6dcd4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x6dcd40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 525 | `0x6dcd44` | **CBRANCH** | `` | `(ram, 0x6dcd60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 526 | `0x6dcd4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 527 | `0x6dcd50` | **CBRANCH** | `` | `(ram, 0x6dcd60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 528 | `0x6dcd54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 529 | `0x6dcd54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6dcd5c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 531 | `0x6dcd5c` | **CBRANCH** | `` | `(ram, 0x6dcd6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 532 | `0x6dcd68` | **COPY** | `(unique, 0x1000099a, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 533 | `0x6dcd68` | **COPY** | `(unique, 0x100009b2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 534 | `0x6dcd68` | **COPY** | `(unique, 0x100009c6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 535 | `0x6dcd6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 536 | `0x6dcd6c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000097a, 8), (unique, 0x10000982, 8), (unique, 0x1000098a...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6dcd6c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100009a2, 4), (unique, 0x100009a6, 4), (unique, 0x100009aa...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6dcd6c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x100009b6, 4), (unique, 0x100009ba, 4), (unique, 0x100009be...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6dcd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x6dcd6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x6dcd6c` | **MULTIEQUAL** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x6dcd70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 543 | `0x6dcd74` | **CBRANCH** | `` | `(ram, 0x6dcc20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 544 | `0x6dcd78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 545 | `0x6dcd78` | **CBRANCH** | `` | `(ram, 0x6dcd88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 546 | `0x6dcd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 547 | `0x6dcd7c` | **INDIRECT** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6dcd7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6dcd80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 550 | `0x6dcd80` | **MULTIEQUAL** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6dcd84` | **BRANCH** | `` | `(ram, 0x6dcdac, 1)` | Unconditional jump to target address |
| 552 | `0x6dcd88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x6dcd88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6dcd8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 555 | `0x6dcd8c` | **CBRANCH** | `` | `(ram, 0x6dcda8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 556 | `0x6dcd90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 557 | `0x6dcd90` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6dcd90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6dcd94` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000afb, 1), (const, 0x7, 1)` | Bitwise AND |
| 560 | `0x6dcd94` | **CAST** | `(unique, 0x10000afb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 561 | `0x6dcd98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 562 | `0x6dcd9c` | **CBRANCH** | `` | `(ram, 0x6dcda8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 563 | `0x6dcda0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000afc, 8)` | Load value from memory address |
| 564 | `0x6dcda0` | **PTRADD** | `(unique, 0x100004d7, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x6dcda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d7, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6dcda0` | **CAST** | `(unique, 0x10000afc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 567 | `0x6dcda4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 568 | `0x6dcda4` | **CBRANCH** | `` | `(ram, 0x6dcd80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 569 | `0x6dcda8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 570 | `0x6dcda8` | **MULTIEQUAL** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x6dcdac` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6dcdac` | **MULTIEQUAL** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x6dcdd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 574 | `0x6dcdd0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 575 | `0x6dcdd0` | **COPY** | `(ram, 0xd9ca6c, 4)` | `(ram, 0xd9ca6c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar23 | (register, 0x5004, 4) | ? | — | 4803 | 4886 | 83 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1001 | 4854 | 3853 |
| fVar24 | (register, 0x5020, 4) | ? | — | 902 | 1001 | 99 |
| fVar21 | (unique, 0x100009ca, 4) | ? | — | 3961 | 4855 | 894 |
| fVar21 | (unique, 0x100009ce, 4) | ? | — | 3961 | 4856 | 895 |
| fVar21 | (register, 0x5000, 4) | ? | — | 907 | 995 | 88 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1034 | 3961 | 2927 |
| uVar22 | (register, 0x5004, 4) | ? | — | 4788 | 4877 | 89 |
| uVar19 | (register, 0x5000, 4) | ? | — | 4787 | 4876 | 89 |
| uVar20 | (register, 0x5000, 4) | ? | — | 4802 | 4885 | 83 |
| fVar17 | (register, 0x5000, 4) | ? | — | 103 | 113 | 10 |
| fVar17 | (register, 0x5120, 4) | ? | — | 3787 | 3929 | 142 |
| fVar17 | (register, 0x5120, 4) | ? | — | 113 | 3789 | 3676 |
| fVar17 | (register, 0x5120, 4) | ? | — | 3787 | 3788 | 1 |
| fVar17 | (register, 0x5120, 4) | ? | — | 3788 | 3844 | 56 |
| fVar17 | (register, 0x5120, 4) | ? | — | 245 | 3789 | 3544 |
| fVar18 | (unique, 0x100009a2, 4) | ? | — | 3875 | 4845 | 970 |
| fVar18 | (unique, 0x100009a6, 4) | ? | — | 3875 | 4846 | 971 |
| fVar18 | (unique, 0x100009aa, 4) | ? | — | 3875 | 4847 | 972 |
| fVar18 | (unique, 0x100009ae, 4) | ? | — | 3875 | 4848 | 973 |
| fVar18 | (unique, 0x100009b2, 4) | ? | — | 3875 | 4849 | 974 |
| fVar18 | (register, 0x5000, 4) | ? | — | 381 | 402 | 21 |
| fVar18 | (register, 0x5000, 4) | ? | — | 527 | 548 | 21 |
| fVar18 | (register, 0x5140, 4) | ? | — | 707 | 3874 | 3167 |
| fVar18 | (register, 0x5180, 4) | ? | — | 3874 | 4848 | 974 |
| fVar18 | (register, 0x5180, 4) | ? | — | 3874 | 3875 | 1 |
| uVar31 | (register, 0x5060, 4) | ? | — | 4811 | 4895 | 84 |
| uVar32 | (register, 0x5060, 8) | ? | — | 398 | 4874 | 4476 |
| uVar29 | (register, 0x5044, 4) | ? | — | 4823 | 4900 | 77 |
| uVar30 | (register, 0x5060, 4) | ? | — | 4796 | 4881 | 85 |
| fVar27 | (unique, 0x100009b6, 4) | ? | — | 3892 | 4850 | 958 |
| fVar27 | (unique, 0x100009ba, 4) | ? | — | 3892 | 4851 | 959 |
| fVar27 | (unique, 0x100009be, 4) | ? | — | 3892 | 4852 | 960 |
| fVar27 | (unique, 0x100009c2, 4) | ? | — | 3892 | 4853 | 961 |
| fVar27 | (unique, 0x100009c6, 4) | ? | — | 3892 | 4854 | 962 |
| fVar27 | (register, 0x5040, 4) | ? | — | 392 | 402 | 10 |
| fVar27 | (register, 0x5040, 4) | ? | — | 538 | 548 | 10 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 3891 | 4853 | 962 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 3623 | 3891 | 268 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 1119 | 3892 | 2773 |
| pPed | (register, 0x4008, 8) | ? | — | 699 | 4665 | 3966 |
| uVar28 | (register, 0x5040, 4) | ? | — | 4822 | 4899 | 77 |
| uVar25 | (register, 0x5020, 8) | ? | — | 387 | 4873 | 4486 |
| uVar25 | (register, 0x5020, 8) | ? | — | 533 | 4882 | 4349 |
| uVar25 | (register, 0x5020, 8) | ? | — | 870 | 4894 | 4024 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1039 | 4849 | 3810 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1039 | 3952 | 2913 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1034 | 3952 | 2918 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1008 | 3956 | 2948 |
| fVar26 | (register, 0x5024, 4) | ? | — | 903 | 960 | 57 |
| pCVar8 | (unique, 0x1000097a, 8) | ? | — | 2137 | 4840 | 2703 |
| pCVar8 | (unique, 0x10000982, 8) | ? | — | 2137 | 4841 | 2704 |
| pCVar8 | (unique, 0x1000098a, 8) | ? | — | 2137 | 4842 | 2705 |
| pCVar8 | (unique, 0x10000992, 8) | ? | — | 2137 | 4843 | 2706 |
| pCVar8 | (unique, 0x1000099a, 8) | ? | — | 2137 | 4844 | 2707 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 118 | 4859 | 4741 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 1116 | 2140 | 1024 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 1058 | 4843 | 3785 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 752 | 2140 | 1388 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 262 | 4581 | 4319 |
| bVar6 | (register, 0x4000, 1) | ? | — | 154 | 159 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 699 | 702 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1909 | 4532 | 2623 |
| bVar6 | (register, 0x4000, 1) | ? | — | 4530 | 4532 | 2 |
| bVar6 | (register, 0x4000, 1) | ? | — | 4531 | 4532 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 273 | 279 | 6 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 421 | 4836 | 4415 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 567 | 4826 | 4259 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1582 | 4643 | 3061 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1581 | 4655 | 3074 |
| pCVar4 | (unique, 0x1000092a, 8) | ? | — | 1581 | 4830 | 3249 |
| pCVar4 | (unique, 0x10000932, 8) | ? | — | 1581 | 4831 | 3250 |
| pCVar4 | (unique, 0x1000093a, 8) | ? | — | 1582 | 4832 | 3250 |
| pCVar4 | (unique, 0x10000942, 8) | ? | — | 1582 | 4833 | 3251 |
| bVar5 | (register, 0x4000, 1) | ? | — | 51 | 54 | 3 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1585 | 4595 | 3010 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1578 | 4616 | 3038 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1579 | 4807 | 3228 |
| pCVar2 | (unique, 0x1000090a, 8) | ? | — | 1578 | 4826 | 3248 |
| pCVar2 | (unique, 0x10000912, 8) | ? | — | 1578 | 4827 | 3249 |
| pCVar2 | (unique, 0x1000091a, 8) | ? | — | 1579 | 4828 | 3249 |
| pCVar2 | (unique, 0x10000922, 8) | ? | — | 1579 | 4829 | 3250 |
| pCVar2 | (unique, 0x1000095a, 8) | ? | — | 1585 | 4836 | 3251 |
| pCVar2 | (unique, 0x10000962, 8) | ? | — | 1585 | 4837 | 3252 |
| this | (register, 0x4000, 8) | ? | — | 4559 | 4628 | 69 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 4772 | 4834 | 62 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 4774 | 4832 | 58 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1588 | 4571 | 2983 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1575 | 4792 | 3217 |
| pCVar3 | (unique, 0x100008fa, 8) | ? | — | 1575 | 4824 | 3249 |
| pCVar3 | (unique, 0x10000902, 8) | ? | — | 1575 | 4825 | 3250 |
| pCVar3 | (unique, 0x1000096a, 8) | ? | — | 1588 | 4838 | 3250 |
| pCVar3 | (unique, 0x10000972, 8) | ? | — | 1588 | 4839 | 3251 |
| pCVar15 | (register, 0x40a8, 8) | ? | — | 319 | 4875 | 4556 |
| pCVar15 | (register, 0x40a8, 8) | ? | — | 472 | 4884 | 4412 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 1100 | 2133 | 1033 |
| lVar16 | (register, 0x40a8, 8) | ? | — | 1100 | 4755 | 3655 |
| lVar16 | (register, 0x40a8, 8) | ? | — | 751 | 2133 | 1382 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 819 | 4820 | 4001 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 321 | 4592 | 4271 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 474 | 4613 | 4139 |
| this_00 | (register, 0x40a0, 8) | ? | — | 782 | 4844 | 4062 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 735 | 4634 | 3899 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4065 | 4779 | 714 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4065 | 4066 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4066 | 4078 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4067 | 4083 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4068 | 4083 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4069 | 4083 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4069 | 4070 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4070 | 4080 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4071 | 4080 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4071 | 4072 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4072 | 4076 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4076 | 4078 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4078 | 4084 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4073 | 4084 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4073 | 4081 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4074 | 4081 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4074 | 4079 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4075 | 4079 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4079 | 4081 | 2 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1121 | 4668 | 3547 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 737 | 4856 | 4119 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 161 | 4570 | 4409 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 2046 | 4785 | 2739 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 330 | 4593 | 4263 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 423 | 2046 | 1623 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 2041 | 4800 | 2759 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 476 | 4614 | 4138 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 569 | 2041 | 1472 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 860 | 4650 | 3790 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 816 | 2076 | 1260 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 1213 | 4642 | 3429 |
| pp_Var11 | (register, 0x4040, 8) | ? | — | 287 | 4680 | 4393 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1584 | 4598 | 3014 |
| pCVar1 | (unique, 0x1000094a, 8) | ? | — | 1584 | 4834 | 3250 |
| pCVar1 | (unique, 0x10000952, 8) | ? | — | 1584 | 4835 | 3251 |
| fVar37 | (register, 0x5100, 4) | ? | — | 108 | 3943 | 3835 |
| uVar35 | (register, 0x5080, 4) | ? | — | 4816 | 4897 | 81 |
| uVar36 | (register, 0x5084, 4) | ? | — | 4817 | 4898 | 81 |
| uVar33 | (register, 0x5064, 4) | ? | — | 4797 | 4883 | 86 |
| uVar34 | (register, 0x5064, 4) | ? | — | 4812 | 4896 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleFight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar5 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar21 | (register, 0x5040, 4) | 0x6dcd20 | FLOAT_ADD@0x6dcd20 |
| fVar17 | (register, 0x5120, 4) | 0x6dcbc0 | FLOAT_LESS@0x6dccc8 |
| fVar17 | (register, 0x5120, 4) | 0x6dcbb8 | MULTIEQUAL@0x6dcbc0 |
| fVar17 | (register, 0x5120, 4) | 0x6dca58 | FLOAT_LESS@0x6dcb20, MULTIEQUAL@0x6dcbb8, MULTIEQUAL@0x6dcbb8 |
| fVar18 | (register, 0x5180, 4) | 0x6dcc20 | COPY@0x6dcc24, COPY@0x6dcccc, COPY@0x6dccf0, COPY@0x6dcd2c, FLOAT_LESS@0x6dcd4c, FLOAT_... |
| fVar18 | (register, 0x5180, 4) | 0x6dcd6c | MULTIEQUAL@0x6dcc20 |
| fVar27 | (register, 0x51c0, 4) | 0x6dcc20 | COPY@0x6dcc24, COPY@0x6dcccc, COPY@0x6dccf0, COPY@0x6dcd2c, MULTIEQUAL@0x6dcd6c, MULTIE... |
| fVar27 | (register, 0x51c0, 4) | 0x6dcd6c | MULTIEQUAL@0x6dcc20, STORE@0x6dcd7c |
| fVar26 | (register, 0x5020, 4) | 0x6dcd24 | FLOAT_ABS@0x6dcd24 |
| pCVar8 | (register, 0x40b0, 8) | 0x6dcd6c | MULTIEQUAL@0x6dcc20, INT_EQUAL@0x6dcd78 |
| pCVar8 | (register, 0x40b0, 8) | 0x6dcc20 | COPY@0x6dcc24, COPY@0x6dcccc, COPY@0x6dccf0, COPY@0x6dcd2c, INT_EQUAL@0x6dcd30, PTRSUB@... |
| bVar6 | (register, 0x4000, 1) | 0x6dcdac | COPY@0x6dcdd0 |
| pCVar4 | (unique, 0x3b500, 8) | 0x6dcc60 | PTRSUB@0x6dcc64 |
| pCVar4 | (unique, 0x3b500, 8) | 0x6dcc84 | PTRSUB@0x6dcc94, PTRSUB@0x6dcc9c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6dcac4 | PTRSUB@0x6dcad0, PTRSUB@0x6dcad4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6dcb44 | PTRSUB@0x6dcb50, PTRSUB@0x6dcb54 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6dcc90 | PTRSUB@0x6dcc98, PTRSUB@0x6dcc98, PTRSUB@0x6dcca0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6dca28 | PTRSUB@0x6dca2c |
| pCVar3 | (unique, 0x3b500, 8) | 0x6dcb4c | PTRSUB@0x6dcb58, PTRSUB@0x6dcb5c, PTRSUB@0x6dcb5c |
| lVar16 | (register, 0x40a8, 8) | 0x6dcc20 | INT_ADD@0x6dcc20, INT_ADD@0x6dcd6c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dcaa4 | INDIRECT@0x6dcaf0, MULTIEQUAL@0x6dcb04 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dcb04 | INDIRECT@0x6dcb70, MULTIEQUAL@0x6dcb84, MULTIEQUAL@0x6dcbb8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dcb84 | MULTIEQUAL@0x6dcbb8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dcbb8 | MULTIEQUAL@0x6dcbc0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dcbc0 | INDIRECT@0x6dcbc4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dcc20 | INDIRECT@0x6dcc38, MULTIEQUAL@0x6dcd6c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dcd6c | MULTIEQUAL@0x6dcc20 |
| pCVar10 | (register, 0x4040, 8) | 0x6dcb04 | PTRSUB@0x6dcb04, PTRSUB@0x6dcb04, PTRSUB@0x6dcb08 |
| pCVar10 | (register, 0x4040, 8) | 0x6dcb84 | PTRSUB@0x6dcb84, PTRSUB@0x6dcb84, PTRSUB@0x6dcb88 |
| pCVar10 | (register, 0x4048, 8) | 0x6dcc74 | PTRSUB@0x6dcc88, INT_NOTEQUAL@0x6dcc8c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6dcacc | PTRSUB@0x6dcad8, PTRSUB@0x6dcadc |

### SSA Def-Use Graph

Nodes: 143 | Edges: 430

## Decompiler AST

Nodes: 1216 | Edges: 1215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dc954 | — |
| block_1 | BlockNode | B1 | 0x6dc990 | — |
| block_2 | BlockNode | B2 | 0x6dc9e4 | — |
| block_3 | BlockNode | B3 | 0x6dc9f4 | — |
| block_4 | BlockNode | B4 | 0x6dca10 | — |
| block_5 | BlockNode | B5 | 0x6dca28 | — |
| block_6 | BlockNode | B6 | 0x6dca28 | — |
| block_7 | BlockNode | B7 | 0x6dca40 | — |
| block_8 | BlockNode | B8 | 0x6dca4c | — |
| block_9 | BlockNode | B9 | 0x6dca58 | — |
| block_10 | BlockNode | B10 | 0x6dca70 | — |
| block_11 | BlockNode | B11 | 0x6dca88 | — |
| block_12 | BlockNode | B12 | 0x6dca90 | — |
| block_13 | BlockNode | B13 | 0x6dcaa4 | — |
| block_14 | BlockNode | B14 | 0x6dcac4 | — |
| block_15 | BlockNode | B15 | 0x6dcac4 | — |
| block_16 | BlockNode | B16 | 0x6dcacc | — |
| block_17 | BlockNode | B17 | 0x6dcacc | — |
| block_18 | BlockNode | B18 | 0x6dcaec | — |
| block_19 | BlockNode | B19 | 0x6dcb04 | — |
| block_20 | BlockNode | B20 | 0x6dcb28 | — |
| block_21 | BlockNode | B21 | 0x6dcb44 | — |
| block_22 | BlockNode | B22 | 0x6dcb44 | — |
| block_23 | BlockNode | B23 | 0x6dcb4c | — |
| block_24 | BlockNode | B24 | 0x6dcb4c | — |
| block_25 | BlockNode | B25 | 0x6dcb6c | — |
| block_26 | BlockNode | B26 | 0x6dcb84 | — |
| block_27 | BlockNode | B27 | 0x6dcbac | — |
| block_28 | BlockNode | B28 | 0x6dcbb8 | — |
| block_29 | BlockNode | B29 | 0x6dcbc0 | — |
| block_30 | BlockNode | B30 | 0x6dcbcc | — |
| block_31 | BlockNode | B31 | 0x6dcc20 | — |
| block_32 | BlockNode | B32 | 0x6dcc28 | — |
| block_33 | BlockNode | B33 | 0x6dcc50 | — |
| block_34 | BlockNode | B34 | 0x6dcc60 | — |
| block_35 | BlockNode | B35 | 0x6dcc60 | — |
| block_36 | BlockNode | B36 | 0x6dcc48 | — |
| block_37 | BlockNode | B37 | 0x6dcc74 | — |
| block_38 | BlockNode | B38 | 0x6dcc84 | — |
| block_39 | BlockNode | B39 | 0x6dcc84 | — |
| block_40 | BlockNode | B40 | 0x6dcc90 | — |
| block_41 | BlockNode | B41 | 0x6dcc90 | — |
| block_42 | BlockNode | B42 | 0x6dccd0 | — |
| block_43 | BlockNode | B43 | 0x6dccf4 | — |
| block_44 | BlockNode | B44 | 0x6dcd14 | — |
| block_45 | BlockNode | B45 | 0x6dcd1c | — |
| block_46 | BlockNode | B46 | 0x6dcd20 | — |
| block_47 | BlockNode | B47 | 0x6dcd24 | — |
| block_48 | BlockNode | B48 | 0x6dcd30 | — |
| block_49 | BlockNode | B49 | 0x6dcd34 | — |
| block_50 | BlockNode | B50 | 0x6dcd4c | — |
| block_51 | BlockNode | B51 | 0x6dcd54 | — |
| block_52 | BlockNode | B52 | 0x6dcd40 | — |
| block_53 | BlockNode | B53 | 0x6dcd60 | — |
| block_54 | BlockNode | B54 | 0x6dcd6c | — |
| block_55 | BlockNode | B55 | 0x6dcd78 | — |
| block_56 | BlockNode | B56 | 0x6dcd88 | — |
| block_57 | BlockNode | B57 | 0x6dcd90 | — |
| block_58 | BlockNode | B58 | 0x6dcda0 | — |
| block_59 | BlockNode | B59 | 0x6dcda8 | — |
| block_60 | BlockNode | B60 | 0x6dcd7c | — |
| block_61 | BlockNode | B61 | 0x6dcd80 | — |
| block_62 | BlockNode | B62 | 0x6dcdac | — |
| stmt_0 | StmtNode | call | 0x6dc984 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321840, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dc984 | 1 |
| expr_3 | ExprNode | (ram, 0xd9ca6c, 4) (ram, 0xd9ca6c, 4), (const, 0x33, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dc98c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6dc98c | 3 |
| expr_7 | ExprNode | None (ram, 0x6dcda8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dc990 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x6dc990 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dc990 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dc994 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6dc99c | 8 |
| expr_17 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dc99c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dc99c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dc9a8 | 11 |
| expr_23 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dc9b4 | 12 |
| expr_25 | ExprNode | (unique, 0x100009da, 8) (unique, 0x100009d2, 8), (unique, 0x10000177, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dc9b4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dc9b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000177, 8) (unique, 0x51700, 8), (const, 0xdf4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6dc9b4 | 15 |
| expr_31 | ExprNode | (unique, 0x100009d2, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dc9b4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x100009da, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6dc9bc | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6dc9d0 | 18 |
| expr_37 | ExprNode | (unique, 0x100009e2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dc9d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dc9d0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x100009e2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dc9d4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0xd9ca6c, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dc9d8 | 22 |
| expr_45 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dc9dc | 23 |
| expr_47 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dc9e0 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6dc9e0 | 25 |
| expr_51 | ExprNode | None (ram, 0x6dcbc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6dc9e4 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6dc9e4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dc9e4 | 28 |
| expr_57 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6dc9e4 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004e7, 8), (const, 0x5a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dc9e8 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 1) (unique, 0x100009ea, 1), (const, 0x7, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dc9e8 | 31 |
| expr_63 | ExprNode | (unique, 0x100009ea, 1) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6dc9ec | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6dc9f0 | 33 |
| expr_67 | ExprNode | None (ram, 0x6dcbac, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dc9f4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6dca00 | 35 |
| expr_71 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x6dca00 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x96, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dca00 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x96, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6dca00 | 38 |
| expr_77 | ExprNode | (ram, 0xd9ca6c, 4) (ram, 0xd9ca6c, 4), (const, 0x96, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6dca04 | 39 |
| expr_79 | ExprNode | (unique, 0x100009eb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dca04 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6dca04 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x100009eb, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6dca08 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6dca08 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x9a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dca08 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6dca08 | 45 |
| expr_91 | ExprNode | (ram, 0xd9ca6c, 4) (ram, 0xd9ca6c, 4), (const, 0x9a, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6dca0c | 46 |
| expr_93 | ExprNode | None (ram, 0x6dca58, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6dca10 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6dca10 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6dca10 | 49 |
| expr_99 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6dca10 | 50 |
| expr_101 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x100004f7, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6dca10 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006c2, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6dca14 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6dca14 | 53 |
| expr_107 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6dca14 | 54 |
| expr_109 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x10000507, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6dca14 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006d2, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6dca20 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6dca24 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6dca28 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6dca28 | 59 |
| expr_119 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000096a, 8), (unique, 0x10000972, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6dca28 | 60 |
| expr_121 | ExprNode | (unique, 0x1000096a, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6dca28 | 61 |
| expr_123 | ExprNode | (unique, 0x10000972, 8) (unique, 0x100009f3, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6dca28 | 62 |
| expr_125 | ExprNode | (unique, 0x100009f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6dca2c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6dca2c | 64 |
| expr_129 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6dca2c | 65 |
| expr_131 | ExprNode | (unique, 0x10000517, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6dca2c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000517, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6dca34 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6dca38 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6dca3c | 69 |
| expr_139 | ExprNode | None (ram, 0x6dca58, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6dca40 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6dca40 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6dca44 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6dca44 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6dca44 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x40, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6dca44 | 75 |
| expr_151 | ExprNode | (unique, 0x10000a03, 8) (unique, 0x100009fb, 8), (const, 0x7, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6dca44 | 76 |
| expr_153 | ExprNode | (unique, 0x100009fb, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6dca44 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a03, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6dca48 | 78 |
| expr_157 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011c, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x6dca48 | 79 |
| expr_159 | ExprNode | None (ram, 0x6dcbb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6dca48 | 80 |
| expr_161 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6dca48 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011c, 1) (unique, 0x1000011b, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6dca54 | 82 |
| expr_165 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (const, 0xbecccccd, 4) | — | — |
| stmt_166 | StmtNode | load | 0x6dca58 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6dca58 | 84 |
| expr_169 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x6dca58 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6dca5c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000a0b, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6dca5c | 87 |
| expr_175 | ExprNode | (unique, 0x10000207, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6dca5c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x58, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6dca5c | 89 |
| expr_179 | ExprNode | (unique, 0x10000a0b, 8) (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6dca60 | 90 |
| expr_181 | ExprNode | (unique, 0x10000a13, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6dca60 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a13, 8) | — | — |
| stmt_184 | StmtNode | call | 0x6dca64 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6dca64 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x106, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6dca64 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x106, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6dca64 | 95 |
| expr_191 | ExprNode | (ram, 0xd9ca6c, 4) (ram, 0xd9ca6c, 4), (const, 0x106, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6dca6c | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6dca6c | 97 |
| expr_195 | ExprNode | None (ram, 0x6dcaa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x6dca70 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6dca70 | 99 |
| expr_199 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6dca78 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6dca78 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | call | 0x6dca7c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6dca7c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x111, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6dca7c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x111, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6dca7c | 105 |
| expr_211 | ExprNode | (ram, 0xd9ca6c, 4) (ram, 0xd9ca6c, 4), (const, 0x111, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6dca80 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x6dca84 | 107 |
| expr_215 | ExprNode | None (ram, 0x6dcaa4, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x6dca88 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6dca88 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6dca88 | 110 |
| expr_221 | ExprNode | (unique, 0x10000227, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6dca8c | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x6dca8c | 112 |
| expr_225 | ExprNode | None (ram, 0x6dcaa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | load | 0x6dca90 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6dca90 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6dca94 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000a1b, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6dca94 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6dca94 | 117 |
| expr_235 | ExprNode | (unique, 0x10000a1b, 8) (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6dca98 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6dca98 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000a23, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6dca98 | 120 |
| expr_241 | ExprNode | (unique, 0x10000a23, 8) (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6dca9c | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6dcaa0 | 122 |
| expr_245 | ExprNode | None (ram, 0x6dcda8, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | load | 0x6dcaa4 | 123 |
| expr_247 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6dcaa4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x6dcaa4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x6dcaa4 | 126 |
| expr_253 | ExprNode | (ram, 0xd9ca6c, 4) (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)... | — | — |
| stmt_254 | StmtNode | assignment | 0x6dcaa4 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6dcaa8 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6dcaa8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000237, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6dcaa8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6dcaa8 | 131 |
| expr_263 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x1000053f, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6dcaa8 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ea, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6dcaac | 133 |
| expr_267 | ExprNode | (unique, 0x10000247, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6dcaac | 134 |
| expr_269 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6dcaac | 135 |
| expr_271 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x1000054f, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6dcaac | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006fa, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6dcab0 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6dcab0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000257, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6dcab0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000257, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6dcab4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000267, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6dcab4 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6dcab8 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6dcabc | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6dcac0 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6dcac4 | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6dcac4 | 146 |
| expr_293 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000095a, 8), (unique, 0x10000962, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6dcac4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000095a, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6dcac4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000962, 8) (unique, 0x10000a2b, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6dcac4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000a2b, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6dcac8 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x6dcacc | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6dcacc | 152 |
| expr_305 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000094a, 8), (unique, 0x10000952, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6dcacc | 153 |
| expr_307 | ExprNode | (unique, 0x1000094a, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6dcacc | 154 |
| expr_309 | ExprNode | (unique, 0x10000952, 8) (unique, 0x10000a33, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6dcacc | 155 |
| expr_311 | ExprNode | (unique, 0x10000a33, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6dcad0 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000070a, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6dcad0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000287, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6dcad0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6dcad0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x1000056f, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6dcad4 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000a3b, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6dcad4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6dcad4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000577, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6dcad4 | 163 |
| expr_327 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000577, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6dcad4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000a3b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_330 | StmtNode | load | 0x6dcad8 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000071a, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6dcad8 | 166 |
| expr_333 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6dcad8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000587, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6dcad8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x10000587, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | load | 0x6dcadc | 169 |
| expr_339 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000a43, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6dcadc | 170 |
| expr_341 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6dcadc | 171 |
| expr_343 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6dcadc | 172 |
| expr_345 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000058f, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6dcadc | 173 |
| expr_347 | ExprNode | (unique, 0x10000a43, 8) (unique, 0xcb00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6dcae0 | 174 |
| expr_349 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6dcae4 | 175 |
| expr_351 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6dcae4 | 176 |
| expr_353 | ExprNode | (register, 0x5164, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6dcae4 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6dcae4 | 178 |
| expr_357 | ExprNode | (register, 0x5024, 4) (unique, 0x1000083a, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6dcae4 | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6dcae4 | 180 |
| expr_361 | ExprNode | (register, 0x5064, 4) (unique, 0x10000842, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6dcae4 | 181 |
| expr_363 | ExprNode | (unique, 0x1000083a, 8) (unique, 0x10000a4b, 8), (const, 0x20, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6dcae4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000842, 8) (unique, 0x10000a53, 8), (const, 0x20, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6dcae4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000a4b, 8) (register, 0x5020, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6dcae4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000a53, 8) (register, 0x5060, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6dcae8 | 185 |
| expr_371 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x6dcae8 | 186 |
| expr_373 | ExprNode | None (ram, 0x6dcb04, 1), (unique, 0x31400, 1) | — | — |
| stmt_374 | StmtNode | call | 0x6dcaf0 | 187 |
| expr_375 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000a5b, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6dcaf0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1a0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6dcaf0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1a0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6dcaf0 | 190 |
| expr_381 | ExprNode | (ram, 0xd9ca6c, 4) (ram, 0xd9ca6c, 4), (const, 0x1a0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6dcaf0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000a5b, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | load | 0x6dcaf4 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6dcaf4 | 193 |
| expr_387 | ExprNode | (unique, 0x100002b7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6dcaf4 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b7, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | call | 0x6dcafc | 195 |
| expr_391 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6dcafc | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1a5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6dcafc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6dcafc | 198 |
| expr_397 | ExprNode | (ram, 0xd9ca6c, 4) (ram, 0xd9ca6c, 4), (const, 0x1a5, 4) | — | — |
| stmt_398 | StmtNode | load | 0x6dcb00 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6dcb00 | 200 |
| expr_401 | ExprNode | (unique, 0x100002c7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6dcb00 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c7, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6dcb04 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6dcb04 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x6dcb04 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x6dcb04 | 205 |
| expr_411 | ExprNode | (ram, 0xd9ca6c, 4) (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6dcb04 | 206 |
| expr_413 | ExprNode | (unique, 0x1000084a, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6dcb04 | 207 |
| expr_415 | ExprNode | (unique, 0x10000852, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | load | 0x6dcb04 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000084a, 8) | — | — |
| stmt_418 | StmtNode | load | 0x6dcb04 | 209 |
| expr_419 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000852, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6dcb08 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6dcb08 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6dcb0c | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (unique, 0x10000a63, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6dcb0c | 213 |
| expr_427 | ExprNode | (register, 0x5004, 4) (register, 0x5164, 4), (unique, 0x10000a67, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6dcb0c | 214 |
| expr_429 | ExprNode | (unique, 0x10000a63, 4) (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6dcb0c | 215 |
| expr_431 | ExprNode | (unique, 0x10000a67, 4) (register, 0x5004, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6dcb10 | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6dcb10 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dc984 | (register, 0x4000, 1) = (ram, 0x321840, 8)() | (register, 0x4000, 1) | (ram, 0x321840, 8) | inferred |
| 1 | 0x6dc984 | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x33, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x33, 4) | inferred |
| 2 | 0x6dc98c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6dc98c | if ((unique, 0x31500, 1)) goto (ram, 0x6dcda8, 1) |  | (ram, 0x6dcda8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6dc990 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 5 | 0x6dc990 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6dc990 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x6dc994 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x6dc99c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6dc99c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 10 | 0x6dc99c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x6dc9a8 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 12 | 0x6dc9b4 | (unique, 0x100009da, 8) = (unique, 0x100009d2, 8) + (unique, 0x10000177, 8) | (unique, 0x100009da, 8) | (unique, 0x100009d2, 8), (unique, 0x10000177, 8) | exact |
| 13 | 0x6dc9b4 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 14 | 0x6dc9b4 | (unique, 0x10000177, 8) = (unique, 0x51700, 8) + (const, 0xdf4, 8) | (unique, 0x10000177, 8) | (unique, 0x51700, 8), (const, 0xdf4, 8) | exact |
| 15 | 0x6dc9b4 | (unique, 0x100009d2, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x100009d2, 8) | (unique, 0x1000015f, 8) | inferred |
| 16 | 0x6dc9b4 | (register, 0x4040, 8) = cast((unique, 0x100009da, 8)) | (register, 0x4040, 8) | (unique, 0x100009da, 8) | inferred |
| 17 | 0x6dc9bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 18 | 0x6dc9d0 | (unique, 0x100009e2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009e2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6dc9d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6dc9d0 | (register, 0x4000, 8) = cast((unique, 0x100009e2, 8)) | (register, 0x4000, 8) | (unique, 0x100009e2, 8) | inferred |
| 21 | 0x6dc9d4 | (register, 0x5000, 4) = float_add((ram, 0xd9ca6c, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0xd9ca6c, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x6dc9d8 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 23 | 0x6dc9dc | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 24 | 0x6dc9e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6dc9e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6dcbc0, 1) |  | (ram, 0x6dcbc0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6dc9e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x6dc9e4 | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6dc9e4 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6dc9e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004e7, 8), (const, 0x5a, 8) | inferred |
| 30 | 0x6dc9e8 | (unique, 0x24300, 1) = int_and((unique, 0x100009ea, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100009ea, 1), (const, 0x7, 1) | inferred |
| 31 | 0x6dc9e8 | (unique, 0x100009ea, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009ea, 1) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x6dc9ec | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 33 | 0x6dc9f0 | if ((register, 0x108, 1)) goto (ram, 0x6dcbac, 1) |  | (ram, 0x6dcbac, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6dc9f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 35 | 0x6dca00 | (ram, 0x31c100, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 36 | 0x6dca00 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x96, 4) | inferred |
| 37 | 0x6dca00 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x96, 4) | inferred |
| 38 | 0x6dca00 | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x96, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x96, 4) | inferred |
| 39 | 0x6dca04 | (unique, 0x100009eb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009eb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6dca04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6dca04 | (register, 0x4000, 8) = cast((unique, 0x100009eb, 8)) | (register, 0x4000, 8) | (unique, 0x100009eb, 8) | inferred |
| 42 | 0x6dca08 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6dca08 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x9a, 4) | inferred |
| 44 | 0x6dca08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9a, 4) | inferred |
| 45 | 0x6dca08 | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x9a, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x9a, 4) | inferred |
| 46 | 0x6dca0c | if ((register, 0x4000, 1)) goto (ram, 0x6dca58, 1) |  | (ram, 0x6dca58, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x6dca10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6dca10 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6dca10 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6dca10 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6dca10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c2, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6dca14 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6dca14 | (unique, 0x10000507, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6dca14 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6dca14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006d2, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6dca20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 57 | 0x6dca24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6dca28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6dca28 | (unique, 0x3b500, 8) = phi((unique, 0x1000096a, 8), (unique, 0x10000972, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000096a, 8), (unique, 0x10000972, 8) | inferred |
| 60 | 0x6dca28 | (unique, 0x1000096a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000096a, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x6dca28 | (unique, 0x10000972, 8) = copy((unique, 0x100009f3, 8)) | (unique, 0x10000972, 8) | (unique, 0x100009f3, 8) | inferred |
| 62 | 0x6dca28 | (unique, 0x100009f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009f3, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x6dca2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6dca2c | (unique, 0x100001cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6dca2c | (unique, 0x10000517, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6dca2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000517, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6dca34 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 68 | 0x6dca38 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 69 | 0x6dca3c | if ((register, 0x100, 1)) goto (ram, 0x6dca58, 1) |  | (ram, 0x6dca58, 1), (register, 0x100, 1) | inferred |
| 70 | 0x6dca40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6dca40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 72 | 0x6dca44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x6dca44 | (unique, 0x100001e7, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100001e7, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 74 | 0x6dca44 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x40, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x40, 8) | inferred |
| 75 | 0x6dca44 | (unique, 0x10000a03, 8) = (unique, 0x100009fb, 8) + (const, 0x7, 8) | (unique, 0x10000a03, 8) | (unique, 0x100009fb, 8), (const, 0x7, 8) | exact |
| 76 | 0x6dca44 | (unique, 0x100009fb, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x100009fb, 8) | (unique, 0x100001ef, 8) | inferred |
| 77 | 0x6dca44 | (unique, 0xbc00, 8) = cast((unique, 0x10000a03, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a03, 8) | inferred |
| 78 | 0x6dca48 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000011c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011c, 1), (const, 0x0, 1) | inferred |
| 79 | 0x6dca48 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dcbb8, 1) |  | (ram, 0x6dcbb8, 1), (unique, 0x30c00, 1) | inferred |
| 80 | 0x6dca48 | (unique, 0x1000011b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000011b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 81 | 0x6dca48 | (unique, 0x1000011c, 1) = int_and((unique, 0x1000011b, 1), (const, 0x1, 1)) | (unique, 0x1000011c, 1) | (unique, 0x1000011b, 1), (const, 0x1, 1) | inferred |
| 82 | 0x6dca54 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (const, 0xbecccccd, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0xbecccccd, 4) | inferred |
| 83 | 0x6dca58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6dca58 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 85 | 0x6dca58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x6dca5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a0b, 8) | exact |
| 87 | 0x6dca5c | (unique, 0x10000207, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000207, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 88 | 0x6dca5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x58, 8) | inferred |
| 89 | 0x6dca5c | (unique, 0x10000a0b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a0b, 8) | (unique, 0xc200, 8) | inferred |
| 90 | 0x6dca60 | (unique, 0x10000a13, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000a13, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 91 | 0x6dca60 | (unique, 0x23700, 8) = cast((unique, 0x10000a13, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a13, 8) | inferred |
| 92 | 0x6dca64 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x6dca64 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x106, 4) | inferred |
| 94 | 0x6dca64 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x106, 4) | inferred |
| 95 | 0x6dca64 | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x106, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x106, 4) | inferred |
| 96 | 0x6dca6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6dca6c | if ((unique, 0x31600, 1)) goto (ram, 0x6dcaa4, 1) |  | (ram, 0x6dcaa4, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x6dca70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 99 | 0x6dca70 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6dca78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x6dca78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6dca7c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x6dca7c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x111, 4) | inferred |
| 104 | 0x6dca7c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x111, 4) | inferred |
| 105 | 0x6dca7c | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x111, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x111, 4) | inferred |
| 106 | 0x6dca80 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 107 | 0x6dca84 | if ((register, 0x108, 1)) goto (ram, 0x6dcaa4, 1) |  | (ram, 0x6dcaa4, 1), (register, 0x108, 1) | inferred |
| 108 | 0x6dca88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 109 | 0x6dca88 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 110 | 0x6dca88 | (unique, 0x10000227, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6dca8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6dca8c | if ((unique, 0x31600, 1)) goto (ram, 0x6dcaa4, 1) |  | (ram, 0x6dcaa4, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x6dca90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x6dca90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6dca94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a1b, 8) | exact |
| 116 | 0x6dca94 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6dca94 | (unique, 0x10000a1b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a1b, 8) | (unique, 0xc000, 8) | inferred |
| 118 | 0x6dca98 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 119 | 0x6dca98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a23, 8) | exact |
| 120 | 0x6dca98 | (unique, 0x10000a23, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a23, 8) | (unique, 0xc000, 8) | inferred |
| 121 | 0x6dca9c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x6dcaa0 | if ((register, 0x100, 1)) goto (ram, 0x6dcda8, 1) |  | (ram, 0x6dcda8, 1), (register, 0x100, 1) | inferred |
| 123 | 0x6dcaa4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6dcaa4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 125 | 0x6dcaa4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 126 | 0x6dcaa4 | (ram, 0xd9ca6c, 4) = phi((ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0... | inferred |
| 127 | 0x6dcaa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 128 | 0x6dcaa8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x6dcaa8 | (unique, 0x10000237, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6dcaa8 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6dcaa8 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (unique, 0x1000053f, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6dcaa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ea, 8), (const, 0x18, 8) | inferred |
| 133 | 0x6dcaac | (unique, 0x10000247, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6dcaac | (unique, 0x1000054f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6dcaac | (unique, 0x100006fa, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x1000054f, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6dcaac | (unique, 0x23700, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006fa, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6dcab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6dcab0 | (unique, 0x10000257, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6dcab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000257, 8), (const, 0x18, 8) | inferred |
| 140 | 0x6dcab4 | (unique, 0x10000267, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6dcab4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6dcab8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 143 | 0x6dcabc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 144 | 0x6dcac0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6dcac4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 146 | 0x6dcac4 | (unique, 0x3b500, 8) = phi((unique, 0x1000095a, 8), (unique, 0x10000962, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000095a, 8), (unique, 0x10000962, 8) | inferred |
| 147 | 0x6dcac4 | (unique, 0x1000095a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000095a, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x6dcac4 | (unique, 0x10000962, 8) = copy((unique, 0x10000a2b, 8)) | (unique, 0x10000962, 8) | (unique, 0x10000a2b, 8) | inferred |
| 149 | 0x6dcac4 | (unique, 0x10000a2b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x6dcac8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6dcacc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 152 | 0x6dcacc | (unique, 0x3b500, 8) = phi((unique, 0x1000094a, 8), (unique, 0x10000952, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000094a, 8), (unique, 0x10000952, 8) | inferred |
| 153 | 0x6dcacc | (unique, 0x1000094a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000094a, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x6dcacc | (unique, 0x10000952, 8) = copy((unique, 0x10000a33, 8)) | (unique, 0x10000952, 8) | (unique, 0x10000a33, 8) | inferred |
| 155 | 0x6dcacc | (unique, 0x10000a33, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a33, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x6dcad0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000070a, 8) | exact |
| 157 | 0x6dcad0 | (unique, 0x10000287, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6dcad0 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6dcad0 | (unique, 0x1000070a, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0x1000056f, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6dcad4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000a3b, 8) | exact |
| 161 | 0x6dcad4 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6dcad4 | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6dcad4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000577, 8), (const, 0x4, 8) | inferred |
| 164 | 0x6dcad4 | (unique, 0x10000a3b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a3b, 8) | (unique, 0xcb00, 8) | inferred |
| 165 | 0x6dcad8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000071a, 8) | exact |
| 166 | 0x6dcad8 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6dcad8 | (unique, 0x10000587, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6dcad8 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000587, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6dcadc | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000a43, 8) | exact |
| 170 | 0x6dcadc | (unique, 0x100002a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6dcadc | (unique, 0x1000058f, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6dcadc | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000058f, 8), (const, 0x4, 8) | inferred |
| 173 | 0x6dcadc | (unique, 0x10000a43, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a43, 8) | (unique, 0xcb00, 8) | inferred |
| 174 | 0x6dcae0 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 175 | 0x6dcae4 | (register, 0x5160, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 176 | 0x6dcae4 | (register, 0x5164, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5164, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 177 | 0x6dcae4 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 178 | 0x6dcae4 | (register, 0x5024, 4) = subpiece((unique, 0x1000083a, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000083a, 8), (const, 0x0, 4) | inferred |
| 179 | 0x6dcae4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 180 | 0x6dcae4 | (register, 0x5064, 4) = subpiece((unique, 0x10000842, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000842, 8), (const, 0x0, 4) | inferred |
| 181 | 0x6dcae4 | (unique, 0x1000083a, 8) = int_right((unique, 0x10000a4b, 8), (const, 0x20, 4)) | (unique, 0x1000083a, 8) | (unique, 0x10000a4b, 8), (const, 0x20, 4) | inferred |
| 182 | 0x6dcae4 | (unique, 0x10000842, 8) = int_right((unique, 0x10000a53, 8), (const, 0x20, 4)) | (unique, 0x10000842, 8) | (unique, 0x10000a53, 8), (const, 0x20, 4) | inferred |
| 183 | 0x6dcae4 | (unique, 0x10000a4b, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000a4b, 8) | (register, 0x5020, 8) | inferred |
| 184 | 0x6dcae4 | (unique, 0x10000a53, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000a53, 8) | (register, 0x5060, 8) | inferred |
| 185 | 0x6dcae8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6dcae8 | if ((unique, 0x31400, 1)) goto (ram, 0x6dcb04, 1) |  | (ram, 0x6dcb04, 1), (unique, 0x31400, 1) | inferred |
| 187 | 0x6dcaf0 | (ram, 0x325610, 8)((unique, 0x10000a5b, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a5b, 8) | inferred |
| 188 | 0x6dcaf0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1a0, 4) | inferred |
| 189 | 0x6dcaf0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a0, 4) | inferred |
| 190 | 0x6dcaf0 | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x1a0, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x1a0, 4) | inferred |
| 191 | 0x6dcaf0 | (unique, 0x10000a5b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000a5b, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 192 | 0x6dcaf4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x6dcaf4 | (unique, 0x100002b7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6dcaf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b7, 8), (const, 0x18, 8) | inferred |
| 195 | 0x6dcafc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 196 | 0x6dcafc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1a5, 4) | inferred |
| 197 | 0x6dcafc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4) | inferred |
| 198 | 0x6dcafc | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x1a5, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x1a5, 4) | inferred |
| 199 | 0x6dcb00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x6dcb00 | (unique, 0x100002c7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6dcb00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c7, 8), (const, 0x18, 8) | inferred |
| 202 | 0x6dcb04 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 203 | 0x6dcb04 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 204 | 0x6dcb04 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 205 | 0x6dcb04 | (ram, 0xd9ca6c, 4) = phi((ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4) | inferred |
| 206 | 0x6dcb04 | (unique, 0x1000084a, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000084a, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 207 | 0x6dcb04 | (unique, 0x10000852, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000852, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 208 | 0x6dcb04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000084a, 8) | exact |
| 209 | 0x6dcb04 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000852, 8) | exact |
| 210 | 0x6dcb08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x6dcb08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 212 | 0x6dcb0c | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (unique, 0x10000a63, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x10000a63, 4) | inferred |
| 213 | 0x6dcb0c | (register, 0x5004, 4) = float_mult((register, 0x5164, 4), (unique, 0x10000a67, 4)) | (register, 0x5004, 4) | (register, 0x5164, 4), (unique, 0x10000a67, 4) | inferred |
| 214 | 0x6dcb0c | (unique, 0x10000a63, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000a63, 4) | (register, 0x5000, 4) | inferred |
| 215 | 0x6dcb0c | (unique, 0x10000a67, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000a67, 4) | (register, 0x5004, 4) | inferred |
| 216 | 0x6dcb10 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 217 | 0x6dcb10 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 218 | 0x6dcb18 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 219 | 0x6dcb1c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 220 | 0x6dcb20 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 221 | 0x6dcb24 | if ((register, 0x100, 1)) goto (ram, 0x6dcbb8, 1) |  | (ram, 0x6dcbb8, 1), (register, 0x100, 1) | inferred |
| 222 | 0x6dcb28 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x6dcb28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 224 | 0x6dcb2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x6dcb2c | (unique, 0x100002ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6dcb2c | (unique, 0x100005af, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6dcb2c | (unique, 0x1000072a, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x1000072a, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6dcb2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072a, 8), (const, 0x18, 8) | inferred |
| 229 | 0x6dcb30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x6dcb30 | (unique, 0x100002ff, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6dcb30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ff, 8), (const, 0x18, 8) | inferred |
| 232 | 0x6dcb34 | (unique, 0x1000030f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6dcb34 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030f, 8), (const, 0x8, 8) | inferred |
| 234 | 0x6dcb38 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 235 | 0x6dcb3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 236 | 0x6dcb40 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6dcb44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 238 | 0x6dcb44 | (unique, 0x3b500, 8) = phi((unique, 0x1000090a, 8), (unique, 0x10000912, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000090a, 8), (unique, 0x10000912, 8) | inferred |
| 239 | 0x6dcb44 | (unique, 0x1000090a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000090a, 8) | (unique, 0x23700, 8) | inferred |
| 240 | 0x6dcb44 | (unique, 0x10000912, 8) = copy((unique, 0x10000a6b, 8)) | (unique, 0x10000912, 8) | (unique, 0x10000a6b, 8) | inferred |
| 241 | 0x6dcb44 | (unique, 0x10000a6b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x23700, 8) | inferred |
| 242 | 0x6dcb48 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6dcb4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 244 | 0x6dcb4c | (unique, 0x3b500, 8) = phi((unique, 0x100008fa, 8), (unique, 0x10000902, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008fa, 8), (unique, 0x10000902, 8) | inferred |
| 245 | 0x6dcb4c | (unique, 0x100008fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008fa, 8) | (unique, 0x23700, 8) | inferred |
| 246 | 0x6dcb4c | (unique, 0x10000902, 8) = copy((unique, 0x10000a73, 8)) | (unique, 0x10000902, 8) | (unique, 0x10000a73, 8) | inferred |
| 247 | 0x6dcb4c | (unique, 0x10000a73, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a73, 8) | (unique, 0x23700, 8) | inferred |
| 248 | 0x6dcb50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000073a, 8) | exact |
| 249 | 0x6dcb50 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6dcb50 | (unique, 0x100005cf, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6dcb50 | (unique, 0x1000073a, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x0, 8)) | (unique, 0x1000073a, 8) | (unique, 0x100005cf, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6dcb54 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000a7b, 8) | exact |
| 253 | 0x6dcb54 | (unique, 0x10000337, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6dcb54 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6dcb54 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005d7, 8), (const, 0x4, 8) | inferred |
| 256 | 0x6dcb54 | (unique, 0x10000a7b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a7b, 8) | (unique, 0xcb00, 8) | inferred |
| 257 | 0x6dcb58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000074a, 8) | exact |
| 258 | 0x6dcb58 | (unique, 0x10000347, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6dcb58 | (unique, 0x100005e7, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6dcb58 | (unique, 0x1000074a, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x100005e7, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6dcb5c | (unique, 0x1000085a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000085a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6dcb5c | (unique, 0x10000862, 8) = ptrsub((unique, 0x1000085a, 8), (const, 0x0, 8)) | (unique, 0x10000862, 8) | (unique, 0x1000085a, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6dcb5c | (unique, 0x1000086a, 8) = ptrsub((unique, 0x10000862, 8), (const, 0x4, 8)) | (unique, 0x1000086a, 8) | (unique, 0x10000862, 8), (const, 0x4, 8) | inferred |
| 264 | 0x6dcb5c | (unique, 0x10000872, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000872, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6dcb5c | (unique, 0x1000087a, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x0, 8)) | (unique, 0x1000087a, 8) | (unique, 0x10000872, 8), (const, 0x0, 8) | inferred |
| 266 | 0x6dcb5c | (unique, 0x10000882, 8) = ptrsub((unique, 0x1000087a, 8), (const, 0x8, 8)) | (unique, 0x10000882, 8) | (unique, 0x1000087a, 8), (const, 0x8, 8) | inferred |
| 267 | 0x6dcb5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000086a, 8) | exact |
| 268 | 0x6dcb5c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000882, 8) | exact |
| 269 | 0x6dcb60 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 270 | 0x6dcb64 | (register, 0x5160, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000a83, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (unique, 0x10000a83, 4) | inferred |
| 271 | 0x6dcb64 | (register, 0x5164, 4) = float_sub((register, 0x5024, 4), (unique, 0x10000a8f, 4)) | (register, 0x5164, 4) | (register, 0x5024, 4), (unique, 0x10000a8f, 4) | inferred |
| 272 | 0x6dcb64 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 273 | 0x6dcb64 | (register, 0x5024, 4) = subpiece((unique, 0x1000088a, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000088a, 8), (const, 0x0, 4) | inferred |
| 274 | 0x6dcb64 | (unique, 0x1000088a, 8) = int_right((unique, 0x10000a87, 8), (const, 0x20, 4)) | (unique, 0x1000088a, 8) | (unique, 0x10000a87, 8), (const, 0x20, 4) | inferred |
| 275 | 0x6dcb64 | (unique, 0x10000a83, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000a83, 4) | (register, 0x5060, 4) | inferred |
| 276 | 0x6dcb64 | (unique, 0x10000a87, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000a87, 8) | (register, 0x5020, 8) | inferred |
| 277 | 0x6dcb64 | (unique, 0x10000a8f, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000a8f, 4) | (register, 0x5064, 4) | inferred |
| 278 | 0x6dcb68 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6dcb68 | if ((unique, 0x31400, 1)) goto (ram, 0x6dcb84, 1) |  | (ram, 0x6dcb84, 1), (unique, 0x31400, 1) | inferred |
| 280 | 0x6dcb70 | (ram, 0x325610, 8)((unique, 0x10000a93, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a93, 8) | inferred |
| 281 | 0x6dcb70 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x232, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x232, 4) | inferred |
| 282 | 0x6dcb70 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x232, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x232, 4) | inferred |
| 283 | 0x6dcb70 | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x232, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x232, 4) | inferred |
| 284 | 0x6dcb70 | (unique, 0x10000a93, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000a93, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 285 | 0x6dcb74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x6dcb74 | (unique, 0x1000035f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6dcb74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035f, 8), (const, 0x18, 8) | inferred |
| 288 | 0x6dcb7c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 289 | 0x6dcb7c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x237, 4) | inferred |
| 290 | 0x6dcb7c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x237, 4) | inferred |
| 291 | 0x6dcb7c | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x237, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x237, 4) | inferred |
| 292 | 0x6dcb80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x6dcb80 | (unique, 0x1000036f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6dcb80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036f, 8), (const, 0x18, 8) | inferred |
| 295 | 0x6dcb84 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 296 | 0x6dcb84 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 297 | 0x6dcb84 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 298 | 0x6dcb84 | (ram, 0xd9ca6c, 4) = phi((ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4) | inferred |
| 299 | 0x6dcb84 | (unique, 0x10000892, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000892, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 300 | 0x6dcb84 | (unique, 0x1000089a, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000089a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 301 | 0x6dcb84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000892, 8) | exact |
| 302 | 0x6dcb84 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000089a, 8) | exact |
| 303 | 0x6dcb88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000387, 8) | exact |
| 304 | 0x6dcb88 | (unique, 0x10000387, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6dcb8c | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (unique, 0x10000a9b, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x10000a9b, 4) | inferred |
| 306 | 0x6dcb8c | (register, 0x5004, 4) = float_mult((register, 0x5164, 4), (unique, 0x10000a9f, 4)) | (register, 0x5004, 4) | (register, 0x5164, 4), (unique, 0x10000a9f, 4) | inferred |
| 307 | 0x6dcb8c | (unique, 0x10000a9b, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000a9b, 4) | (register, 0x5000, 4) | inferred |
| 308 | 0x6dcb8c | (unique, 0x10000a9f, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000a9f, 4) | (register, 0x5004, 4) | inferred |
| 309 | 0x6dcb90 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 310 | 0x6dcb90 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x6dcb98 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 312 | 0x6dcb9c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 313 | 0x6dcba0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 314 | 0x6dcba4 | if ((register, 0x100, 1)) goto (ram, 0x6dcbb8, 1) |  | (ram, 0x6dcbb8, 1), (register, 0x100, 1) | inferred |
| 315 | 0x6dcbac | (unique, 0x10000aa3, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000aa3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x6dcbac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 317 | 0x6dcbac | (register, 0x4040, 8) = cast((unique, 0x10000aa3, 8)) | (register, 0x4040, 8) | (unique, 0x10000aa3, 8) | inferred |
| 318 | 0x6dcbb0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 319 | 0x6dcbb4 | if ((register, 0x108, 1)) goto (ram, 0x6dcd80, 1) |  | (ram, 0x6dcd80, 1), (register, 0x108, 1) | inferred |
| 320 | 0x6dcbb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x6dcbb8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 322 | 0x6dcbb8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 323 | 0x6dcbb8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 324 | 0x6dcbb8 | (ram, 0xd9ca6c, 4) = phi((ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4), (ram, 0... | inferred |
| 325 | 0x6dcbb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 326 | 0x6dcbbc | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6dcbbc | if ((unique, 0x31400, 1)) goto (ram, 0x6dcda8, 1) |  | (ram, 0x6dcda8, 1), (unique, 0x31400, 1) | inferred |
| 328 | 0x6dcbc0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 329 | 0x6dcbc0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 330 | 0x6dcbc0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 331 | 0x6dcbc0 | (ram, 0xd9ca6c, 4) = phi((ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4) | inferred |
| 332 | 0x6dcbc4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 333 | 0x6dcbc4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2bb, 4) | inferred |
| 334 | 0x6dcbc4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2bb, 4) | inferred |
| 335 | 0x6dcbc4 | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x2bb, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x2bb, 4) | inferred |
| 336 | 0x6dcbc8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 337 | 0x6dcbc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dcda8, 1) |  | (ram, 0x6dcda8, 1), (unique, 0x30c00, 1) | inferred |
| 338 | 0x6dcbd0 | (register, 0x5140, 4) = copy((const, 0x40490fdb, 4)) | (register, 0x5140, 4) | (const, 0x40490fdb, 4) | inferred |
| 339 | 0x6dcbf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x6dcbf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 341 | 0x6dcbf4 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x40c90fdb, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x40c90fdb, 4) | inferred |
| 342 | 0x6dcc04 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 343 | 0x6dcc08 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 344 | 0x6dcc0c | (unique, 0x100003a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 345 | 0x6dcc0c | (unique, 0x1000060f, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 346 | 0x6dcc0c | (unique, 0x1000075a, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0x1000060f, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6dcc0c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000075a, 8), (const, 0x8, 8) | inferred |
| 348 | 0x6dcc14 | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 349 | 0x6dcc20 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 350 | 0x6dcc20 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 351 | 0x6dcc20 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 352 | 0x6dcc20 | (register, 0x5180, 4) = phi((register, 0x5140, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5140, 4), (register, 0x5180, 4) | inferred |
| 353 | 0x6dcc20 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 354 | 0x6dcc20 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 355 | 0x6dcc20 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 356 | 0x6dcc20 | (ram, 0xd9ca6c, 4) = phi((ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (ram, 0xd9ca6c, 4) | inferred |
| 357 | 0x6dcc20 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100003c7, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 358 | 0x6dcc20 | (unique, 0x1000061f, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 359 | 0x6dcc20 | (unique, 0x10000772, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x10, 8)) | (unique, 0x10000772, 8) | (unique, 0x1000061f, 8), (const, 0x10, 8) | inferred |
| 360 | 0x6dcc20 | (unique, 0x10000ab3, 8) = (unique, 0x10000aab, 8) + (register, 0x40a8, 8) | (unique, 0x10000ab3, 8) | (unique, 0x10000aab, 8), (register, 0x40a8, 8) | exact |
| 361 | 0x6dcc20 | (unique, 0x10000aab, 8) = cast((unique, 0x10000772, 8)) | (unique, 0x10000aab, 8) | (unique, 0x10000772, 8) | inferred |
| 362 | 0x6dcc20 | (unique, 0xe300, 8) = cast((unique, 0x10000ab3, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ab3, 8) | inferred |
| 363 | 0x6dcc24 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 364 | 0x6dcc24 | if ((unique, 0x31600, 1)) goto (ram, 0x6dcd6c, 1) |  | (ram, 0x6dcd6c, 1), (unique, 0x31600, 1) | inferred |
| 365 | 0x6dcc24 | (unique, 0x1000097a, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000097a, 8) | (register, 0x40b0, 8) | inferred |
| 366 | 0x6dcc24 | (unique, 0x100009a2, 4) = copy((register, 0x5180, 4)) | (unique, 0x100009a2, 4) | (register, 0x5180, 4) | inferred |
| 367 | 0x6dcc24 | (unique, 0x100009b6, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100009b6, 4) | (register, 0x51c0, 4) | inferred |
| 368 | 0x6dcc28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 369 | 0x6dcc38 | (ram, 0x31c100, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (c... | inferred |
| 370 | 0x6dcc38 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x31f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x31f, 4) | inferred |
| 371 | 0x6dcc38 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x31f, 4) | inferred |
| 372 | 0x6dcc38 | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x31f, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x31f, 4) | inferred |
| 373 | 0x6dcc3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 374 | 0x6dcc3c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x54c, 8) | inferred |
| 375 | 0x6dcc40 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 376 | 0x6dcc44 | if ((register, 0x108, 1)) goto (ram, 0x6dcc50, 1) |  | (ram, 0x6dcc50, 1), (register, 0x108, 1) | inferred |
| 377 | 0x6dcc48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x6dcc48 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 379 | 0x6dcc48 | (unique, 0x1000062f, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6dcc48 | (unique, 0x10000782, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (unique, 0x1000062f, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6dcc48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000782, 8), (const, 0x18, 8) | inferred |
| 382 | 0x6dcc4c | branch((ram, 0x6dcc74, 1)) |  | (ram, 0x6dcc74, 1) | inferred |
| 383 | 0x6dcc50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x6dcc50 | (unique, 0x100003f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 385 | 0x6dcc50 | (unique, 0x1000063f, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 386 | 0x6dcc50 | (unique, 0x10000792, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x1000063f, 8), (const, 0x0, 8) | inferred |
| 387 | 0x6dcc50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000792, 8), (const, 0x18, 8) | inferred |
| 388 | 0x6dcc58 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 389 | 0x6dcc5c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 390 | 0x6dcc60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 391 | 0x6dcc60 | (unique, 0x3b500, 8) = phi((unique, 0x1000093a, 8), (unique, 0x10000942, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000093a, 8), (unique, 0x10000942, 8) | inferred |
| 392 | 0x6dcc60 | (unique, 0x1000093a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000093a, 8) | (unique, 0x23700, 8) | inferred |
| 393 | 0x6dcc60 | (unique, 0x10000942, 8) = copy((unique, 0x10000abb, 8)) | (unique, 0x10000942, 8) | (unique, 0x10000abb, 8) | inferred |
| 394 | 0x6dcc60 | (unique, 0x10000abb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000abb, 8) | (unique, 0x23700, 8) | inferred |
| 395 | 0x6dcc64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x6dcc64 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 397 | 0x6dcc64 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 398 | 0x6dcc64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064f, 8), (const, 0x8, 8) | inferred |
| 399 | 0x6dcc68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 400 | 0x6dcc6c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 401 | 0x6dcc70 | if ((register, 0x100, 1)) goto (ram, 0x6dcd6c, 1) |  | (ram, 0x6dcd6c, 1), (register, 0x100, 1) | inferred |
| 402 | 0x6dcc74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x6dcc74 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 404 | 0x6dcc74 | (unique, 0x1000041f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 405 | 0x6dcc74 | (unique, 0x1000065f, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 406 | 0x6dcc74 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x1000065f, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6dcc74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007aa, 8), (const, 0x18, 8) | inferred |
| 408 | 0x6dcc78 | (unique, 0x1000042f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 409 | 0x6dcc78 | (unique, 0x1000066f, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 410 | 0x6dcc78 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x1000066f, 8), (const, 0x0, 8) | inferred |
| 411 | 0x6dcc78 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007ba, 8), (const, 0x8, 8) | inferred |
| 412 | 0x6dcc7c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 413 | 0x6dcc80 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 414 | 0x6dcc84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 415 | 0x6dcc84 | (unique, 0x3b500, 8) = phi((unique, 0x1000092a, 8), (unique, 0x10000932, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000092a, 8), (unique, 0x10000932, 8) | inferred |
| 416 | 0x6dcc84 | (unique, 0x1000092a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000092a, 8) | (unique, 0x23700, 8) | inferred |
| 417 | 0x6dcc84 | (unique, 0x10000932, 8) = copy((unique, 0x10000ac3, 8)) | (unique, 0x10000932, 8) | (unique, 0x10000ac3, 8) | inferred |
| 418 | 0x6dcc84 | (unique, 0x10000ac3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ac3, 8) | (unique, 0x23700, 8) | inferred |
| 419 | 0x6dcc88 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 420 | 0x6dcc8c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 421 | 0x6dcc90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 422 | 0x6dcc90 | (unique, 0x3b500, 8) = phi((unique, 0x1000091a, 8), (unique, 0x10000922, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000091a, 8), (unique, 0x10000922, 8) | inferred |
| 423 | 0x6dcc90 | (unique, 0x1000091a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000091a, 8) | (unique, 0x23700, 8) | inferred |
| 424 | 0x6dcc90 | (unique, 0x10000922, 8) = copy((unique, 0x10000acb, 8)) | (unique, 0x10000922, 8) | (unique, 0x10000acb, 8) | inferred |
| 425 | 0x6dcc90 | (unique, 0x10000acb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000acb, 8) | (unique, 0x23700, 8) | inferred |
| 426 | 0x6dcc94 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000ad3, 8) | exact |
| 427 | 0x6dcc94 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 428 | 0x6dcc94 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 429 | 0x6dcc94 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000067f, 8), (const, 0x4, 8) | inferred |
| 430 | 0x6dcc94 | (unique, 0x10000ad3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000ad3, 8) | (unique, 0xcb00, 8) | inferred |
| 431 | 0x6dcc98 | (unique, 0x100008a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 432 | 0x6dcc98 | (unique, 0x100008aa, 8) = ptrsub((unique, 0x100008a2, 8), (const, 0x0, 8)) | (unique, 0x100008aa, 8) | (unique, 0x100008a2, 8), (const, 0x0, 8) | inferred |
| 433 | 0x6dcc98 | (unique, 0x100008b2, 8) = ptrsub((unique, 0x100008aa, 8), (const, 0x4, 8)) | (unique, 0x100008b2, 8) | (unique, 0x100008aa, 8), (const, 0x4, 8) | inferred |
| 434 | 0x6dcc98 | (unique, 0x100008ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 435 | 0x6dcc98 | (unique, 0x100008c2, 8) = ptrsub((unique, 0x100008ba, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0x100008ba, 8), (const, 0x0, 8) | inferred |
| 436 | 0x6dcc98 | (unique, 0x100008ca, 8) = ptrsub((unique, 0x100008c2, 8), (const, 0x8, 8)) | (unique, 0x100008ca, 8) | (unique, 0x100008c2, 8), (const, 0x8, 8) | inferred |
| 437 | 0x6dcc98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008b2, 8) | exact |
| 438 | 0x6dcc98 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100008ca, 8) | exact |
| 439 | 0x6dcc9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007da, 8) | exact |
| 440 | 0x6dcc9c | (unique, 0x1000046f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 441 | 0x6dcc9c | (unique, 0x1000069f, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x1000069f, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 442 | 0x6dcc9c | (unique, 0x100007da, 8) = ptrsub((unique, 0x1000069f, 8), (const, 0x0, 8)) | (unique, 0x100007da, 8) | (unique, 0x1000069f, 8), (const, 0x0, 8) | inferred |
| 443 | 0x6dcca0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007e2, 8) | exact |
| 444 | 0x6dcca0 | (unique, 0x10000477, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 445 | 0x6dcca0 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x10000477, 8), (const, 0x0, 8) | inferred |
| 446 | 0x6dcca0 | (unique, 0x100007e2, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (unique, 0x100006a7, 8), (const, 0x0, 8) | inferred |
| 447 | 0x6dcca4 | (unique, 0x100008d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100008d2, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 448 | 0x6dcca4 | (unique, 0x100008da, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100008da, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 449 | 0x6dcca4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100008d2, 8) | exact |
| 450 | 0x6dcca4 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100008da, 8) | exact |
| 451 | 0x6dcca8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 452 | 0x6dcca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 453 | 0x6dccac | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000ae3, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000ae3, 4) | inferred |
| 454 | 0x6dccac | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x10000ae7, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x10000ae7, 4) | inferred |
| 455 | 0x6dccac | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 456 | 0x6dccac | (register, 0x5024, 4) = subpiece((unique, 0x100008e2, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100008e2, 8), (const, 0x0, 4) | inferred |
| 457 | 0x6dccac | (unique, 0x100008e2, 8) = int_right((unique, 0x10000adb, 8), (const, 0x20, 4)) | (unique, 0x100008e2, 8) | (unique, 0x10000adb, 8), (const, 0x20, 4) | inferred |
| 458 | 0x6dccac | (unique, 0x10000adb, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000adb, 8) | (register, 0x5020, 8) | inferred |
| 459 | 0x6dccac | (unique, 0x10000ae3, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000ae3, 4) | (register, 0x5060, 4) | inferred |
| 460 | 0x6dccac | (unique, 0x10000ae7, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000ae7, 4) | (register, 0x5064, 4) | inferred |
| 461 | 0x6dccb0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 462 | 0x6dccb4 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000aeb, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x10000aeb, 4) | inferred |
| 463 | 0x6dccb4 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000aef, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (unique, 0x10000aef, 4) | inferred |
| 464 | 0x6dccb4 | (unique, 0x10000aeb, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000aeb, 4) | (register, 0x5080, 4) | inferred |
| 465 | 0x6dccb4 | (unique, 0x10000aef, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000aef, 4) | (register, 0x5084, 4) | inferred |
| 466 | 0x6dccb8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 467 | 0x6dccb8 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 468 | 0x6dccc0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 469 | 0x6dccc4 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 470 | 0x6dccc8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 471 | 0x6dcccc | if ((register, 0x100, 1)) goto (ram, 0x6dcd6c, 1) |  | (ram, 0x6dcd6c, 1), (register, 0x100, 1) | inferred |
| 472 | 0x6dcccc | (unique, 0x10000982, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000982, 8) | (register, 0x40b0, 8) | inferred |
| 473 | 0x6dcccc | (unique, 0x100009a6, 4) = copy((register, 0x5180, 4)) | (unique, 0x100009a6, 4) | (register, 0x5180, 4) | inferred |
| 474 | 0x6dcccc | (unique, 0x100009ba, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100009ba, 4) | (register, 0x51c0, 4) | inferred |
| 475 | 0x6dccd0 | (unique, 0x100008ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100008ea, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 476 | 0x6dccd0 | (unique, 0x100008f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100008f2, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 477 | 0x6dccd0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008ea, 8) | exact |
| 478 | 0x6dccd0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100008f2, 8) | exact |
| 479 | 0x6dccd4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000497, 8) | exact |
| 480 | 0x6dccd4 | (unique, 0x10000497, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 481 | 0x6dccd8 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000af3, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x10000af3, 4) | inferred |
| 482 | 0x6dccd8 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000af7, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (unique, 0x10000af7, 4) | inferred |
| 483 | 0x6dccd8 | (unique, 0x10000af3, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000af3, 4) | (register, 0x5040, 4) | inferred |
| 484 | 0x6dccd8 | (unique, 0x10000af7, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000af7, 4) | (register, 0x5044, 4) | inferred |
| 485 | 0x6dccdc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 486 | 0x6dccdc | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 487 | 0x6dcce4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 488 | 0x6dcce8 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 489 | 0x6dccec | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 490 | 0x6dccf0 | if ((register, 0x100, 1)) goto (ram, 0x6dcd6c, 1) |  | (ram, 0x6dcd6c, 1), (register, 0x100, 1) | inferred |
| 491 | 0x6dccf0 | (unique, 0x1000098a, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000098a, 8) | (register, 0x40b0, 8) | inferred |
| 492 | 0x6dccf0 | (unique, 0x100009aa, 4) = copy((register, 0x5180, 4)) | (unique, 0x100009aa, 4) | (register, 0x5180, 4) | inferred |
| 493 | 0x6dccf0 | (unique, 0x100009be, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100009be, 4) | (register, 0x51c0, 4) | inferred |
| 494 | 0x6dccf4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 495 | 0x6dccf8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 496 | 0x6dccf8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3e9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3e9, 4) | inferred |
| 497 | 0x6dccf8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3e9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3e9, 4) | inferred |
| 498 | 0x6dccf8 | (ram, 0xd9ca6c, 4) = indirect((ram, 0xd9ca6c, 4), (const, 0x3e9, 4)) | (ram, 0xd9ca6c, 4) | (ram, 0xd9ca6c, 4), (const, 0x3e9, 4) | inferred |
| 499 | 0x6dccfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x6dc954\n0x6dc98c"]
    BB1["Block 1\n0x6dc990\n0x6dc9e0"]
    BB2["Block 2\n0x6dc9e4\n0x6dc9f0"]
    BB3["Block 3\n0x6dc9f4\n0x6dca0c"]
    BB4["Block 4\n0x6dca10\n0x6dca28"]
    BB5["Block 5\n0x6dca28\n0x6dca28"]
    BB6["Block 6\n0x6dca28\n0x6dca3c"]
    BB7["Block 7\n0x6dca40\n0x6dca48"]
    BB8["Block 8\n0x6dca4c\n0x6dca54"]
    BB9["Block 9\n0x6dca58\n0x6dca6c"]
    BB10["Block 10\n0x6dca70\n0x6dca84"]
    BB11["Block 11\n0x6dca88\n0x6dca8c"]
    BB12["Block 12\n0x6dca90\n0x6dcaa0"]
    BB13["Block 13\n0x6dcaa4\n0x6dcac4"]
    BB14["Block 14\n0x6dcac4\n0x6dcac4"]
    BB15["Block 15\n0x6dcac4\n0x6dcacc"]
    BB16["Block 16\n0x6dcacc\n0x6dcacc"]
    BB17["Block 17\n0x6dcacc\n0x6dcae8"]
    BB18["Block 18\n0x6dcaec\n0x6dcb00"]
    BB19["Block 19\n0x6dcb04\n0x6dcb24"]
    BB20["Block 20\n0x6dcb28\n0x6dcb44"]
    BB21["Block 21\n0x6dcb44\n0x6dcb44"]
    BB22["Block 22\n0x6dcb44\n0x6dcb4c"]
    BB23["Block 23\n0x6dcb4c\n0x6dcb4c"]
    BB24["Block 24\n0x6dcb4c\n0x6dcb68"]
    BB25["Block 25\n0x6dcb6c\n0x6dcb80"]
    BB26["Block 26\n0x6dcb84\n0x6dcba4"]
    BB27["Block 27\n0x6dcbac\n0x6dcbb4"]
    BB28["Block 28\n0x6dcbb8\n0x6dcbbc"]
    BB29["Block 29\n0x6dcbc0\n0x6dcbc8"]
    BB30["Block 30\n0x6dcbcc\n0x6dcc1c"]
    BB31["Block 31\n0x6dcc20\n0x6dcc24"]
    BB32["Block 32\n0x6dcc28\n0x6dcc44"]
    BB33["Block 33\n0x6dcc50\n0x6dcc60"]
    BB34["Block 34\n0x6dcc60\n0x6dcc60"]
    BB35["Block 35\n0x6dcc60\n0x6dcc70"]
    BB36["Block 36\n0x6dcc48\n0x6dcc4c"]
    BB37["Block 37\n0x6dcc74\n0x6dcc84"]
    BB38["Block 38\n0x6dcc84\n0x6dcc84"]
    BB39["Block 39\n0x6dcc84\n0x6dcc90"]
    BB40["Block 40\n0x6dcc90\n0x6dcc90"]
    BB41["Block 41\n0x6dcc90\n0x6dcccc"]
    BB42["Block 42\n0x6dccd0\n0x6dccf0"]
    BB43["Block 43\n0x6dccf4\n0x6dcd08"]
    BB44["Block 44\n0x6dcd14\n0x6dcd18"]
    BB45["Block 45\n0x6dcd1c\n0x6dcd1c"]
    BB46["Block 46\n0x6dcd20\n0x6dcd20"]
    BB47["Block 47\n0x6dcd24\n0x6dcd2c"]
    BB48["Block 48\n0x6dcd30\n0x6dcd30"]
    BB49["Block 49\n0x6dcd34\n0x6dcd3c"]
    BB50["Block 50\n0x6dcd4c\n0x6dcd50"]
    BB51["Block 51\n0x6dcd54\n0x6dcd5c"]
    BB52["Block 52\n0x6dcd40\n0x6dcd44"]
    BB53["Block 53\n0x6dcd60\n0x6dcd68"]
    BB54["Block 54\n0x6dcd6c\n0x6dcd74"]
    BB55["Block 55\n0x6dcd78\n0x6dcd78"]
    BB56["Block 56\n0x6dcd88\n0x6dcd8c"]
    BB57["Block 57\n0x6dcd90\n0x6dcd9c"]
    BB58["Block 58\n0x6dcda0\n0x6dcda4"]
    BB59["Block 59\n0x6dcda8\n0x6dcda8"]
    BB60["Block 60\n0x6dcd7c\n0x6dcd7c"]
    BB61["Block 61\n0x6dcd80\n0x6dcd84"]
    BB62["Block 62\n0x6dcdac\n0x6dcdd0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB59
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB29
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB28
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB59
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB61
    BB27 -->|"branch false"| BB61
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB59
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB59
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB54
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB54
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB54
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB54
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB53
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB31
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB59
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB62
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dc954 | 0x6dc98c | 0 | 2 |
| 1 | 0x6dc990 | 0x6dc9e0 | 1 | 2 |
| 2 | 0x6dc9e4 | 0x6dc9f0 | 1 | 2 |
| 3 | 0x6dc9f4 | 0x6dca0c | 1 | 2 |
| 4 | 0x6dca10 | 0x6dca28 | 1 | 2 |
| 5 | 0x6dca28 | 0x6dca28 | 1 | 1 |
| 6 | 0x6dca28 | 0x6dca3c | 2 | 2 |
| 7 | 0x6dca40 | 0x6dca48 | 1 | 2 |
| 8 | 0x6dca4c | 0x6dca54 | 1 | 1 |
| 9 | 0x6dca58 | 0x6dca6c | 3 | 2 |
| 10 | 0x6dca70 | 0x6dca84 | 1 | 2 |
| 11 | 0x6dca88 | 0x6dca8c | 1 | 2 |
| 12 | 0x6dca90 | 0x6dcaa0 | 1 | 2 |
| 13 | 0x6dcaa4 | 0x6dcac4 | 4 | 2 |
| 14 | 0x6dcac4 | 0x6dcac4 | 1 | 1 |
| 15 | 0x6dcac4 | 0x6dcacc | 2 | 2 |
| 16 | 0x6dcacc | 0x6dcacc | 1 | 1 |
| 17 | 0x6dcacc | 0x6dcae8 | 2 | 2 |
| 18 | 0x6dcaec | 0x6dcb00 | 1 | 1 |
| 19 | 0x6dcb04 | 0x6dcb24 | 2 | 2 |
| 20 | 0x6dcb28 | 0x6dcb44 | 1 | 2 |
| 21 | 0x6dcb44 | 0x6dcb44 | 1 | 1 |
| 22 | 0x6dcb44 | 0x6dcb4c | 2 | 2 |
| 23 | 0x6dcb4c | 0x6dcb4c | 1 | 1 |
| 24 | 0x6dcb4c | 0x6dcb68 | 2 | 2 |
| 25 | 0x6dcb6c | 0x6dcb80 | 1 | 1 |
| 26 | 0x6dcb84 | 0x6dcba4 | 2 | 2 |
| 27 | 0x6dcbac | 0x6dcbb4 | 1 | 2 |
| 28 | 0x6dcbb8 | 0x6dcbbc | 4 | 2 |
| 29 | 0x6dcbc0 | 0x6dcbc8 | 2 | 2 |
| 30 | 0x6dcbcc | 0x6dcc1c | 1 | 1 |
| 31 | 0x6dcc20 | 0x6dcc24 | 2 | 2 |
| 32 | 0x6dcc28 | 0x6dcc44 | 1 | 2 |
| 33 | 0x6dcc50 | 0x6dcc60 | 1 | 2 |
| 34 | 0x6dcc60 | 0x6dcc60 | 1 | 1 |
| 35 | 0x6dcc60 | 0x6dcc70 | 2 | 2 |
| 36 | 0x6dcc48 | 0x6dcc4c | 1 | 1 |
| 37 | 0x6dcc74 | 0x6dcc84 | 2 | 2 |
| 38 | 0x6dcc84 | 0x6dcc84 | 1 | 1 |
| 39 | 0x6dcc84 | 0x6dcc90 | 2 | 2 |
| 40 | 0x6dcc90 | 0x6dcc90 | 1 | 1 |
| 41 | 0x6dcc90 | 0x6dcccc | 2 | 2 |
| 42 | 0x6dccd0 | 0x6dccf0 | 1 | 2 |
| 43 | 0x6dccf4 | 0x6dcd08 | 1 | 2 |
| 44 | 0x6dcd14 | 0x6dcd18 | 1 | 2 |
| 45 | 0x6dcd1c | 0x6dcd1c | 1 | 1 |
| 46 | 0x6dcd20 | 0x6dcd20 | 2 | 1 |
| 47 | 0x6dcd24 | 0x6dcd2c | 2 | 2 |
| 48 | 0x6dcd30 | 0x6dcd30 | 1 | 2 |
| 49 | 0x6dcd34 | 0x6dcd3c | 1 | 2 |
| 50 | 0x6dcd4c | 0x6dcd50 | 1 | 2 |
| 51 | 0x6dcd54 | 0x6dcd5c | 1 | 2 |
| 52 | 0x6dcd40 | 0x6dcd44 | 1 | 2 |
| 53 | 0x6dcd60 | 0x6dcd68 | 4 | 1 |
| 54 | 0x6dcd6c | 0x6dcd74 | 8 | 2 |
| 55 | 0x6dcd78 | 0x6dcd78 | 1 | 2 |
| 56 | 0x6dcd88 | 0x6dcd8c | 1 | 2 |
| 57 | 0x6dcd90 | 0x6dcd9c | 1 | 2 |
| 58 | 0x6dcda0 | 0x6dcda4 | 1 | 2 |
| 59 | 0x6dcda8 | 0x6dcda8 | 7 | 1 |
| 60 | 0x6dcd7c | 0x6dcd7c | 1 | 1 |
| 61 | 0x6dcd80 | 0x6dcd84 | 4 | 1 |
| 62 | 0x6dcdac | 0x6dcdd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x6dc954\n0x6dc98f"]
    BB1["Block 1\n0x6dc990\n0x6dc9e3"]
    BB2["Block 2\n0x6dc9e4\n0x6dc9f3"]
    BB3["Block 3\n0x6dc9f4\n0x6dca0f"]
    BB4["Block 4\n0x6dca10\n0x6dca3f"]
    BB5["Block 5\n0x6dca40\n0x6dca4b"]
    BB6["Block 6\n0x6dca4c\n0x6dca57"]
    BB7["Block 7\n0x6dca58\n0x6dca6f"]
    BB8["Block 8\n0x6dca70\n0x6dca87"]
    BB9["Block 9\n0x6dca88\n0x6dca8f"]
    BB10["Block 10\n0x6dca90\n0x6dcaa3"]
    BB11["Block 11\n0x6dcaa4\n0x6dcaeb"]
    BB12["Block 12\n0x6dcaec\n0x6dcb03"]
    BB13["Block 13\n0x6dcb04\n0x6dcb27"]
    BB14["Block 14\n0x6dcb28\n0x6dcb6b"]
    BB15["Block 15\n0x6dcb6c\n0x6dcb83"]
    BB16["Block 16\n0x6dcb84\n0x6dcba7"]
    BB17["Block 17\n0x6dcba8\n0x6dcbab"]
    BB18["Block 18\n0x6dcbac\n0x6dcbb7"]
    BB19["Block 19\n0x6dcbb8\n0x6dcbbf"]
    BB20["Block 20\n0x6dcbc0\n0x6dcbcb"]
    BB21["Block 21\n0x6dcbcc\n0x6dcc1f"]
    BB22["Block 22\n0x6dcc20\n0x6dcc27"]
    BB23["Block 23\n0x6dcc28\n0x6dcc47"]
    BB24["Block 24\n0x6dcc48\n0x6dcc4f"]
    BB25["Block 25\n0x6dcc50\n0x6dcc73"]
    BB26["Block 26\n0x6dcc74\n0x6dcccf"]
    BB27["Block 27\n0x6dccd0\n0x6dccf3"]
    BB28["Block 28\n0x6dccf4\n0x6dcd0b"]
    BB29["Block 29\n0x6dcd0c\n0x6dcd13"]
    BB30["Block 30\n0x6dcd14\n0x6dcd1b"]
    BB31["Block 31\n0x6dcd1c\n0x6dcd1f"]
    BB32["Block 32\n0x6dcd20\n0x6dcd23"]
    BB33["Block 33\n0x6dcd24\n0x6dcd2f"]
    BB34["Block 34\n0x6dcd30\n0x6dcd33"]
    BB35["Block 35\n0x6dcd34\n0x6dcd3f"]
    BB36["Block 36\n0x6dcd40\n0x6dcd47"]
    BB37["Block 37\n0x6dcd48\n0x6dcd4b"]
    BB38["Block 38\n0x6dcd4c\n0x6dcd53"]
    BB39["Block 39\n0x6dcd54\n0x6dcd5f"]
    BB40["Block 40\n0x6dcd60\n0x6dcd6b"]
    BB41["Block 41\n0x6dcd6c\n0x6dcd77"]
    BB42["Block 42\n0x6dcd78\n0x6dcd7b"]
    BB43["Block 43\n0x6dcd7c\n0x6dcd7f"]
    BB44["Block 44\n0x6dcd80\n0x6dcd87"]
    BB45["Block 45\n0x6dcd88\n0x6dcd8f"]
    BB46["Block 46\n0x6dcd90\n0x6dcd9f"]
    BB47["Block 47\n0x6dcda0\n0x6dcda7"]
    BB48["Block 48\n0x6dcda8\n0x6dcdab"]
    BB49["Block 49\n0x6dcdac\n0x6dcdd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB48
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB48
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB44
    BB18 -->|"CONDITIONAL JUMP"| BB44
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB48
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB48
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB41
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"CONDITIONAL JUMP"| BB41
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB41
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB41
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB22
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB49
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB44
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dc954 | 0x6dc98f | 15 |
| 1 | 0x6dc990 | 0x6dc9e3 | 21 |
| 2 | 0x6dc9e4 | 0x6dc9f3 | 4 |
| 3 | 0x6dc9f4 | 0x6dca0f | 7 |
| 4 | 0x6dca10 | 0x6dca3f | 12 |
| 5 | 0x6dca40 | 0x6dca4b | 3 |
| 6 | 0x6dca4c | 0x6dca57 | 3 |
| 7 | 0x6dca58 | 0x6dca6f | 6 |
| 8 | 0x6dca70 | 0x6dca87 | 6 |
| 9 | 0x6dca88 | 0x6dca8f | 2 |
| 10 | 0x6dca90 | 0x6dcaa3 | 5 |
| 11 | 0x6dcaa4 | 0x6dcaeb | 18 |
| 12 | 0x6dcaec | 0x6dcb03 | 6 |
| 13 | 0x6dcb04 | 0x6dcb27 | 9 |
| 14 | 0x6dcb28 | 0x6dcb6b | 17 |
| 15 | 0x6dcb6c | 0x6dcb83 | 6 |
| 16 | 0x6dcb84 | 0x6dcba7 | 9 |
| 17 | 0x6dcba8 | 0x6dcbab | 1 |
| 18 | 0x6dcbac | 0x6dcbb7 | 3 |
| 19 | 0x6dcbb8 | 0x6dcbbf | 2 |
| 20 | 0x6dcbc0 | 0x6dcbcb | 3 |
| 21 | 0x6dcbcc | 0x6dcc1f | 21 |
| 22 | 0x6dcc20 | 0x6dcc27 | 2 |
| 23 | 0x6dcc28 | 0x6dcc47 | 8 |
| 24 | 0x6dcc48 | 0x6dcc4f | 2 |
| 25 | 0x6dcc50 | 0x6dcc73 | 9 |
| 26 | 0x6dcc74 | 0x6dcccf | 23 |
| 27 | 0x6dccd0 | 0x6dccf3 | 9 |
| 28 | 0x6dccf4 | 0x6dcd0b | 6 |
| 29 | 0x6dcd0c | 0x6dcd13 | 2 |
| 30 | 0x6dcd14 | 0x6dcd1b | 2 |
| 31 | 0x6dcd1c | 0x6dcd1f | 1 |
| 32 | 0x6dcd20 | 0x6dcd23 | 1 |
| 33 | 0x6dcd24 | 0x6dcd2f | 3 |
| 34 | 0x6dcd30 | 0x6dcd33 | 1 |
| 35 | 0x6dcd34 | 0x6dcd3f | 3 |
| 36 | 0x6dcd40 | 0x6dcd47 | 2 |
| 37 | 0x6dcd48 | 0x6dcd4b | 1 |
| 38 | 0x6dcd4c | 0x6dcd53 | 2 |
| 39 | 0x6dcd54 | 0x6dcd5f | 3 |
| 40 | 0x6dcd60 | 0x6dcd6b | 3 |
| 41 | 0x6dcd6c | 0x6dcd77 | 3 |
| 42 | 0x6dcd78 | 0x6dcd7b | 1 |
| 43 | 0x6dcd7c | 0x6dcd7f | 1 |
| 44 | 0x6dcd80 | 0x6dcd87 | 2 |
| 45 | 0x6dcd88 | 0x6dcd8f | 2 |
| 46 | 0x6dcd90 | 0x6dcd9f | 4 |
| 47 | 0x6dcda0 | 0x6dcda7 | 2 |
| 48 | 0x6dcda8 | 0x6dcdab | 1 |
| 49 | 0x6dcdac | 0x6dcdd3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 24 | 25 |
| 24 | 26 |
| 2 | 27 |
| 29 | 30 |
| 31 | 32 |
| 32 | 33 |
| 32 | 36 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 43 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 48 | 53 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 55 | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321840, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTargetOnGround["FindTargetOnGround"]
    ChooseAttackPlayer_caller["ChooseAttackPlayer"]
    ChooseAttackPlayer_caller --> FindTargetOnGround
    ChooseAttackAI_caller["ChooseAttackAI"]
    ChooseAttackAI_caller --> FindTargetOnGround
    KickingWhenDown_callee["KickingWhenDown"]
    FindTargetOnGround -->|"call"| KickingWhenDown_callee
    GetBonePosition_callee["GetBonePosition"]
    FindTargetOnGround -->|"call"| GetBonePosition_callee
    IsAlive_callee["IsAlive"]
    FindTargetOnGround -->|"call"| IsAlive_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    FindTargetOnGround -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    FindTargetOnGround --->|"indirect"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FindTargetOnGround -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FindTargetOnGround -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FindTargetOnGround -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FindTargetOnGround -->|"call"| UpdateMatrix_callee
    IsPlayer_callee["IsPlayer"]
    FindTargetOnGround -->|"call"| IsPlayer_callee
    GetBonePosition_callee["GetBonePosition"]
    FindTargetOnGround -->|"call"| GetBonePosition_callee
    atan2f_callee["atan2f"]
    FindTargetOnGround -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseAttackPlayer` | `CTaskSimpleFight` | `0x6dae0c` |
| `ChooseAttackAI` | `CTaskSimpleFight` | `0x6db154` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `KickingWhenDown` | `CLocalisation` | `0x321840` | `0x6dc984` | No | Yes | KickingWhenDown |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6dca00` | No | Yes | GetBonePosition |
| `IsAlive` | `CPed` | `0x326350` | `0x6dca08` | No | Yes | IsAlive |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6dca64` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dca7c` | Yes | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6dcaf0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6dcafc` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6dcb70` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6dcb7c` | No | Yes | UpdateMatrix |
| `IsPlayer` | `CPed` | `0x328750` | `0x6dcbc4` | No | Yes | IsPlayer |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6dcc38` | No | Yes | GetBonePosition |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6dccf8` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ecc8` | — | — | INDIRECTION | No | Yes |
| `0x8eac88` | — | — | DATA | No | Yes |
| `0x6daffc` | CTaskSimpleFight::ChooseAttackPlayer | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db050` | CTaskSimpleFight::ChooseAttackPlayer | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db240` | CTaskSimpleFight::ChooseAttackAI | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
