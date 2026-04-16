# Function: `IsPlayerToQuitCarEnter`

> **Qualified Name:** `CCarEnterExit::IsPlayerToQuitCarEnter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7191f8` |
| **Signature** | `bool IsPlayerToQuitCarEnter(CPed * ped, CVehicle * vehicle, int iEnterCarStartTime, CTask * pSubTask)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 179 |
| **Body Range** | `0x7191f8` .. `0x7194c3` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1420
DWARF DIE: f400de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7191f8
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsPlayerToQuitCarEnter(CPed * ped, CVehicle * vehicle, int iEnterCarStartTime, CTask * pSubTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: MeleeAttackJustDown @ 0x3221c0 | CPad
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CFire * | CFire
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1420
   DWARF DIE: f400de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::IsPlayerToQuitCarEnter
               (CPed *ped,CVehicle *vehicle,int iEnterCarStartTime,CTask *pSubTask)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  bool bVar4;
  Int8 IVar5;
  int16 iVar6;
  int iVar7;
  CPad *this;
  CMatrix *pCVar8;
  CFire *pCVar9;
  CMatrix *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
                    /* Unresolved local var: bool bAtTheCar@[???]
                       Unresolved local var: bool bResult@[???]
                       Unresolved local var: float fTaskHeading@[???]
                       Unresolved local var: CPad * pPad@[???] */
  this = CPlayerPed::GetPadFromPlayer((CPlayerPed *)ped);
  fVar19 = ped->m_fCurrentHeading;
  bVar4 = false;
  if (pSubTask == (CTask *)0x0) goto switchD_00719264_caseD_2c1;
  iVar7 = (*pSubTask->_vptr_CTask[5])(pSubTask);
  bVar4 = false;
  bVar3 = false;
  switch(iVar7) {
  case 0x2c0:
  case 0x322:
  case 0x323:
  case 0x324:
  case 0x331:
  case 0x334:
    bVar3 = true;
  case 0x321:
  case 0x325:
  case 0x327:
  case 0x328:
  case 0x32c:
  case 0x330:
  case 0x33d:
switchD_00719264_caseD_321:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    pCVar2 = &(vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar11 = (pCVar1->m_translate).super_RwV3d.x;
    fVar18 = (pCVar1->m_translate).super_RwV3d.y;
    fVar20 = (pCVar2->m_translate).super_RwV3d.x;
    fVar14 = (pCVar2->m_translate).super_RwV3d.y;
    fVar13 = (pCVar1->m_translate).super_RwV3d.z;
    fVar16 = (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar12 = pCVar10->xx;
    fVar17 = pCVar10->yx;
    fVar15 = pCVar10->zx;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    if (pCVar10 == (CMatrix *)0x0) {
      fVar19 = (vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar19 = atan2f(-pCVar10->xy,pCVar10->yy);
    }
    fVar19 = (float)(&DAT_0086058c)
                    [0.0 < (fVar18 - fVar14) * fVar17 + fVar12 * (fVar11 - fVar20) +
                           fVar15 * (fVar13 - fVar16)] + fVar19;
    if ((pCVar10->zz < 0.0) && (fVar19 = fVar19 + 3.1415927, 3.1415927 < fVar19)) {
      fVar19 = fVar19 + -6.2831855;
    }
    if (fVar19 <= 3.1415927) {
      bVar4 = bVar3;
      if (fVar19 < -3.1415927) {
        fVar19 = fVar19 + 6.2831855;
      }
      goto switchD_00719264_caseD_2c1;
    }
    fVar19 = fVar19 + -6.2831855;
    pCVar9 = vehicle->m_pFire;
    break;
  default:
    if ((iVar7 == 0xcb) || (iVar7 == 0xd0)) goto switchD_00719264_caseD_321;
  case 0x2c1:
  case 0x2c2:
  case 0x2c3:
  case 0x2c4:
  case 0x2c5:
  case 0x2c6:
  case 0x2c7:
  case 0x2c8:
  case 0x2c9:
  case 0x2ca:
  case 0x2cb:
  case 0x2cc:
  case 0x2cd:
  case 0x2ce:
  case 0x2cf:
  case 0x2d0:
  case 0x2d1:
  case 0x2d2:
  case 0x2d3:
  case 0x2d4:
  case 0x2d5:
  case 0x2d6:
  case 0x2d7:
  case 0x2d8:
  case 0x2d9:
  case 0x2da:
  case 0x2db:
  case 0x2dc:
  case 0x2dd:
  case 0x2de:
  case 0x2df:
  case 0x2e0:
  case 0x2e1:
  case 0x2e2:
  case 0x2e3:
  case 0x2e4:
  case 0x2e5:
  case 0x2e6:
  case 0x2e7:
  case 0x2e8:
  case 0x2e9:
  case 0x2ea:
  case 0x2eb:
  case 0x2ec:
  case 0x2ed:
  case 0x2ee:
  case 0x2ef:
  case 0x2f0:
  case 0x2f1:
  case 0x2f2:
  case 0x2f3:
  case 0x2f4:
  case 0x2f5:
  case 0x2f6:
  case 0x2f7:
  case 0x2f8:
  case 0x2f9:
  case 0x2fa:
  case 0x2fb:
  case 0x2fc:
  case 0x2fd:
  case 0x2fe:
  case 0x2ff:
  case 0x300:
  case 0x301:
  case 0x302:
  case 0x303:
  case 0x304:
  case 0x305:
  case 0x306:
  case 0x307:
  case 0x308:
  case 0x309:
  case 0x30a:
  case 0x30b:
  case 0x30c:
  case 0x30d:
  case 0x30e:
  case 0x30f:
  case 0x310:
  case 0x311:
  case 0x312:
  case 0x313:
  case 0x314:
  case 0x315:
  case 0x316:
  case 0x317:
  case 0x318:
  case 0x319:
  case 0x31a:
  case 0x31b:
  case 0x31c:
  case 0x31d:
  case 0x31e:
  case 799:
  case 800:
  case 0x326:
  case 0x329:
  case 0x32a:
  case 0x32b:
  case 0x32d:
  case 0x32e:
  case 0x32f:
  case 0x332:
  case 0x333:
  case 0x335:
  case 0x336:
  case 0x337:
  case 0x338:
  case 0x339:
  case 0x33a:
  case 0x33b:
  case 0x33c:
switchD_00719264_caseD_2c1:
    pCVar9 = vehicle->m_pFire;
    bVar3 = bVar4;
  }
  if (pCVar9 == (CFire *)0x0) {
    if (this->DisablePlayerControls == 0) {
      if (bVar3) {
        IVar5 = CPad::MeleeAttackJustDown(this);
        if (IVar5 != '\0') goto LAB_0071937c;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if ((float)(CTimer::m_snTimeInMilliseconds - iEnterCarStartTime) <= ms_fPlayerMinQuitTime)
        goto LAB_0071938c;
      }
                    /* Begin: lexical_block_7
                       Unresolved local var: float fInputDirn@[???]
                       Unresolved local var: float fInputMag@[???]
                       Unresolved local var: CVector2D vecStick@[???] */
      iVar6 = CPad::GetPedWalkLeftRight(this);
      fVar20 = (float)(int)iVar6;
      iVar6 = CPad::GetPedWalkUpDown(this);
      fVar18 = (float)(int)iVar6;
      fVar11 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,-fVar20,fVar18);
                    /* Begin: inline float Magnitude(CVector2D * this) */
      fVar11 = fVar11 - TheCamera.Orientation;
      if (fVar11 <= fVar19 + 3.1415927) {
        if (fVar11 < fVar19 + -3.1415927) {
          fVar12 = 6.2831855;
          goto LAB_00719498;
        }
      }
      else {
        fVar12 = -6.2831855;
LAB_00719498:
        fVar11 = fVar11 + fVar12;
      }
      if ((0.75 < SQRT(fVar18 * fVar18 + fVar20 * fVar20) * 0.0078125) &&
         (0.7853982 < ABS(fVar11 - fVar19))) goto LAB_0071937c;
    }
LAB_0071938c:
    bVar4 = false;
  }
  else {
LAB_0071937c:
    bVar4 = true;
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x1000038c, 8)` | Direct function call |
| 1 | `0x719224` | **INDIRECT** | `(ram, 0x98cdd4, 4)` | `(ram, 0x98cdd4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x719224` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x719224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x719224` | **CAST** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x719228` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x719228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x719230` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x719230` | **CBRANCH** | `` | `(ram, 0x719374, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x719230` | **COPY** | `(unique, 0x100000d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x719230` | **COPY** | `(unique, 0x10000387, 1)` | `(unique, 0x100000d8, 1)` | Direct copy/assignment of a value |
| 11 | `0x719234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 12 | `0x719234` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71923c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x71923c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x719240` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x719240` | **INDIRECT** | `(ram, 0x98cdd4, 4)` | `(ram, 0x98cdd4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x719240` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x719240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x71924c` | **COPY** | `(unique, 0x100000d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x71924c` | **COPY** | `(unique, 0x100000da, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x719264` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 22 | `0x719264` | **COPY** | `(unique, 0x10000388, 1)` | `(unique, 0x100000d6, 1)` | Direct copy/assignment of a value |
| 23 | `0x719268` | **COPY** | `(unique, 0x100000d9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x71926c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x71926c` | **MULTIEQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000da, 1), (unique, 0x100000da, 1), (unique, 0x100000da...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x71926c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71926c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71926c` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71926c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x719270` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x719270` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x719270` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x719270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x719274` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x719274` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x719274` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x719274` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x719274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x719278` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x719278` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x719278` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x719278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71927c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x719280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x719284` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x719284` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000377, 8), (unique, 0x1000037f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x719284` | **COPY** | `(unique, 0x10000377, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x719284` | **COPY** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000394, 8)` | Direct copy/assignment of a value |
| 49 | `0x719284` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x719288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71928c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x719290` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x719290` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000367, 8), (unique, 0x1000036f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x719290` | **COPY** | `(unique, 0x10000367, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x719290` | **COPY** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000039c, 8)` | Direct copy/assignment of a value |
| 56 | `0x719290` | **CAST** | `(unique, 0x1000039c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x719294` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 58 | `0x719294` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x719294` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x719294` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x719294` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x719294` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x719294` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x719294` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000257, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x719298` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 66 | `0x719298` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 67 | `0x719298` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x719298` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x719298` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x719298` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x719298` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x719298` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000026f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71929c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x71929c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71929c` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71929c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7192a0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x7192a0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7192a0` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7192a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7192a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 82 | `0x7192a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 83 | `0x7192a8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x7192a8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7192a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7192ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 87 | `0x7192b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x7192b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7192b4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 90 | `0x7192b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 91 | `0x7192bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 92 | `0x7192bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x7192c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 94 | `0x7192c0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x7192c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 96 | `0x7192c4` | **CBRANCH** | `` | `(ram, 0x7192d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7192c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 98 | `0x7192c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 99 | `0x7192c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7192c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7192cc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 102 | `0x7192d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 103 | `0x7192d0` | **INDIRECT** | `(ram, 0x98cdd4, 4)` | `(ram, 0x98cdd4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7192d0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7192d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7192d4` | **BRANCH** | `` | `(ram, 0x7192dc, 1)` | Unconditional jump to target address |
| 107 | `0x7192d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x7192d8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7192d8` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7192d8` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7192d8` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000031f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7192d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7192dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7192dc` | **MULTIEQUAL** | `(ram, 0x98cdd4, 4)` | `(ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7192dc` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7192dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7192e8` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 118 | `0x7192e8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x7192ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x7192ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7192f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 122 | `0x7192f0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0x86058c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7192f0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7192f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 125 | `0x7192f8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x100003a4, 4), (register, 0x5000, 4)` | Floating-point addition |
| 126 | `0x7192f8` | **CAST** | `(unique, 0x100003a4, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 127 | `0x7192fc` | **CBRANCH** | `` | `(ram, 0x719320, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x719308` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 129 | `0x719310` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40490fdb, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 130 | `0x719310` | **CBRANCH** | `` | `(ram, 0x719320, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x71931c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 132 | `0x719320` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x71932c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 134 | `0x71932c` | **CBRANCH** | `` | `(ram, 0x719350, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x719340` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 136 | `0x719344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x719344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x719360` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 139 | `0x719364` | **CBRANCH** | `` | `(ram, 0x719374, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 140 | `0x719364` | **COPY** | `(unique, 0x10000389, 1)` | `(unique, 0x100000d1, 1)` | Direct copy/assignment of a value |
| 141 | `0x719370` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 142 | `0x719374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x719374` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x719374` | **MULTIEQUAL** | `(ram, 0x98cdd4, 4)` | `(ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x719374` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x719374` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x719374` | **MULTIEQUAL** | `(unique, 0x100000db, 1)` | `(unique, 0x10000387, 1), (unique, 0x10000388, 1), (unique, 0x10000389...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x719374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x719378` | **INT_EQUAL** | `(unique, 0x100001f5, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 150 | `0x719378` | **CBRANCH** | `` | `(ram, 0x719384, 1), (unique, 0x100001f5, 1)` | Conditional branch based on boolean condition |
| 151 | `0x719378` | **MULTIEQUAL** | `(unique, 0x100001f6, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x719378` | **MULTIEQUAL** | `(unique, 0x100001fa, 4)` | `(ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x719378` | **MULTIEQUAL** | `(unique, 0x100001fe, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x719378` | **MULTIEQUAL** | `(unique, 0x10000202, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x719378` | **MULTIEQUAL** | `(unique, 0x10000206, 1)` | `(unique, 0x1000038b, 1), (unique, 0x100000d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x719378` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x719378` | **COPY** | `(unique, 0x1000038b, 1)` | `(unique, 0x100000db, 1)` | Direct copy/assignment of a value |
| 158 | `0x71937c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 159 | `0x71937c` | **MULTIEQUAL** | `(ram, 0x98cdd4, 4)` | `(unique, 0x100001fa, 4), (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x71937c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(unique, 0x100001fe, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x71937c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000202, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x719380` | **BRANCH** | `` | `(ram, 0x719390, 1)` | Unconditional jump to target address |
| 163 | `0x719384` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 164 | `0x719384` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x719388` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 166 | `0x719388` | **CBRANCH** | `` | `(ram, 0x7193ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x71938c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x71938c` | **MULTIEQUAL** | `(ram, 0x98cdd4, 4)` | `(unique, 0x100001fa, 4), (ram, 0x98cdd4, 4), (unique, 0x100001fa, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x71938c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(unique, 0x100001fe, 4), (ram, 0xcbaa24, 4), (unique, 0x100001fe, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x71938c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000202, 4), (ram, 0xcdc558, 4), (unique, 0x10000202, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x719390` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x719390` | **MULTIEQUAL** | `(ram, 0x98cdd4, 4)` | `(ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x719390` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x719390` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7193a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 176 | `0x7193a8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 177 | `0x7193a8` | **COPY** | `(ram, 0x98cdd4, 4)` | `(ram, 0x98cdd4, 4)` | Direct copy/assignment of a value |
| 178 | `0x7193a8` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 179 | `0x7193a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 180 | `0x7193ac` | **CBRANCH** | `` | `(ram, 0x7193d8, 1), (unique, 0x10000206, 1)` | Conditional branch based on boolean condition |
| 181 | `0x7193b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3221c0, 8), (register, 0x4000, 8)` | Direct function call |
| 182 | `0x7193b4` | **INDIRECT** | `(ram, 0x98cdd4, 4)` | `(unique, 0x100001fa, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7193b4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(unique, 0x100001fe, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7193b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000202, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7193bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 186 | `0x7193bc` | **CBRANCH** | `` | `(ram, 0x71937c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7193c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 188 | `0x7193c8` | **CBRANCH** | `` | `(ram, 0x71926c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7193cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd0, 4)` | Integer equality comparison (==) |
| 190 | `0x7193d0` | **CBRANCH** | `` | `(ram, 0x71926c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7193ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000202, 4), (register, 0x4010, 4)` | Integer subtraction |
| 192 | `0x7193f4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 193 | `0x7193f4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 194 | `0x7193f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (unique, 0x100001fa, 4)` | Floating-point less-than-or-equal |
| 195 | `0x7193fc` | **CBRANCH** | `` | `(ram, 0x71938c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 196 | `0x719400` | **MULTIEQUAL** | `(ram, 0x98cdd4, 4)` | `(unique, 0x100001fa, 4), (ram, 0x98cdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x719400` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(unique, 0x100001fe, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x719400` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000202, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x719404` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 200 | `0x719404` | **INDIRECT** | `(ram, 0x98cdd4, 4)` | `(ram, 0x98cdd4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x719404` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x719404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x719408` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 204 | `0x719410` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 205 | `0x719414` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 206 | `0x719414` | **INDIRECT** | `(ram, 0x98cdd4, 4)` | `(ram, 0x98cdd4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x719414` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x719414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x719418` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 210 | `0x71941c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 211 | `0x719420` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 212 | `0x719430` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 213 | `0x719430` | **INDIRECT** | `(ram, 0x98cdd4, 4)` | `(ram, 0x98cdd4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x719430` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x719430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x719450` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 217 | `0x719454` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 218 | `0x719454` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 219 | `0x719458` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 220 | `0x71945c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 221 | `0x719460` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100001f6, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 222 | `0x719468` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 223 | `0x71946c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 224 | `0x71946c` | **CBRANCH** | `` | `(ram, 0x71947c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x719474` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 226 | `0x719478` | **BRANCH** | `` | `(ram, 0x719498, 1)` | Unconditional jump to target address |
| 227 | `0x719484` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100001f6, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 228 | `0x719488` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 229 | `0x71948c` | **CBRANCH** | `` | `(ram, 0x71949c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 230 | `0x719494` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 231 | `0x719498` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 232 | `0x719498` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x71949c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7194a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f400000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 235 | `0x7194a4` | **CBRANCH** | `` | `(ram, 0x71938c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x7194b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100001f6, 4)` | Floating-point subtraction |
| 237 | `0x7194b4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 238 | `0x7194bc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 239 | `0x7194bc` | **CBRANCH** | `` | `(ram, 0x71937c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ABS | Floating-point absolute value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vehicle | (register, 0x4008, 8) | ? | — | 2508 | 2534 | 26 |
| ped | (register, 0x4000, 8) | ? | — | 2502 | 2596 | 94 |
| pSubTask | (register, 0x4018, 8) | ? | — | 46 | 2503 | 2457 |
| iEnterCarStartTime | (register, 0x4010, 4) | ? | — | 398 | 398 | 0 |
| fVar18 | (register, 0x5020, 4) | ? | — | 493 | 539 | 46 |
| fVar18 | (register, 0x5100, 4) | ? | — | 197 | 247 | 50 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 534 | 555 | 21 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 517 | 550 | 33 |
| fVar15 | (register, 0x5080, 4) | ? | — | 545 | 562 | 17 |
| fVar20 | (register, 0x5040, 4) | ? | — | 499 | 522 | 23 |
| fVar20 | (register, 0x5140, 4) | ? | — | 187 | 252 | 65 |
| fVar19 | (unique, 0x100001f6, 4) | ? | — | 264 | 2537 | 2273 |
| fVar19 | (register, 0x5000, 4) | ? | — | 638 | 1422 | 784 |
| fVar19 | (register, 0x5000, 4) | ? | — | 584 | 1422 | 838 |
| fVar19 | (register, 0x5000, 4) | ? | — | 781 | 1422 | 641 |
| fVar19 | (register, 0x5120, 4) | ? | — | 2128 | 2537 | 409 |
| fVar19 | (register, 0x5120, 4) | ? | — | 40 | 2128 | 2088 |
| fVar19 | (register, 0x5120, 4) | ? | — | 704 | 2187 | 1483 |
| fVar19 | (register, 0x5120, 4) | ? | — | 775 | 2128 | 1353 |
| fVar19 | (register, 0x5120, 4) | ? | — | 638 | 2132 | 1494 |
| fVar19 | (register, 0x5120, 4) | ? | — | 652 | 2132 | 1480 |
| fVar19 | (register, 0x5120, 4) | ? | — | 679 | 2132 | 1453 |
| fVar19 | (register, 0x5120, 4) | ? | — | 725 | 2537 | 1812 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 436 | 2531 | 2095 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 121 | 2542 | 2421 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 120 | 2542 | 2422 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 731 | 2542 | 1811 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 427 | 2512 | 2085 |
| this | (register, 0x4000, 8) | ? | — | 38 | 2535 | 2497 |
| fVar14 | (register, 0x5080, 4) | ? | — | 505 | 539 | 34 |
| fVar13 | (register, 0x5060, 4) | ? | — | 511 | 550 | 39 |
| fVar12 | (register, 0x5040, 4) | ? | — | 528 | 560 | 32 |
| fVar12 | (register, 0x5040, 4) | ? | — | 297 | 1566 | 1269 |
| fVar12 | (register, 0x5040, 4) | ? | — | 291 | 1566 | 1275 |
| fVar12 | (register, 0x5040, 4) | ? | — | 384 | 1566 | 1182 |
| fVar11 | (register, 0x5000, 4) | ? | — | 487 | 522 | 35 |
| fVar11 | (register, 0x5000, 4) | ? | — | 329 | 1421 | 1092 |
| fVar11 | (register, 0x5000, 4) | ? | — | 297 | 1421 | 1124 |
| fVar11 | (register, 0x5000, 4) | ? | — | 259 | 2232 | 1973 |
| fVar11 | (register, 0x5000, 4) | ? | — | 223 | 259 | 36 |
| bVar3 | (unique, 0x100000d1, 1) | ? | — | 2489 | 2593 | 104 |
| bVar3 | (unique, 0x100000d9, 1) | ? | — | 2489 | 2497 | 8 |
| bVar3 | (unique, 0x100000da, 1) | ? | — | 2489 | 2498 | 9 |
| bVar3 | (unique, 0x10000206, 1) | ? | — | 171 | 2541 | 2370 |
| bVar3 | (unique, 0x1000038b, 1) | ? | — | 2541 | 2595 | 54 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1004 | 2522 | 1518 |
| pCVar2 | (unique, 0x10000367, 8) | ? | — | 1004 | 2587 | 1583 |
| pCVar2 | (unique, 0x1000036f, 8) | ? | — | 1004 | 2588 | 1584 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1008 | 2520 | 1512 |
| pCVar1 | (unique, 0x10000377, 8) | ? | — | 1008 | 2589 | 1581 |
| pCVar1 | (unique, 0x1000037f, 8) | ? | — | 1008 | 2590 | 1582 |
| iVar7 | (register, 0x4000, 4) | ? | — | 55 | 112 | 57 |
| iVar6 | (register, 0x4000, 2) | ? | — | 182 | 184 | 2 |
| iVar6 | (register, 0x4000, 2) | ? | — | 193 | 195 | 2 |
| IVar5 | (register, 0x4000, 1) | ? | — | 174 | 177 | 3 |
| bVar4 | (unique, 0x100000d6, 1) | ? | — | 2494 | 2592 | 98 |
| bVar4 | (unique, 0x100000db, 1) | ? | — | 2499 | 2595 | 96 |
| bVar4 | (unique, 0x10000387, 1) | ? | — | 2499 | 2591 | 92 |
| bVar4 | (unique, 0x10000388, 1) | ? | — | 2499 | 2592 | 93 |
| bVar4 | (unique, 0x10000389, 1) | ? | — | 2499 | 2593 | 94 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1250 | 2420 | 1170 |
| bVar4 | (register, 0x4000, 1) | ? | — | 2418 | 2420 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 2419 | 2420 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| ped | CPed * | 1 |
| pSubTask | CTask * | 1 |
| iEnterCarStartTime | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (unique, 0x100001f6, 4) | 0x719378 | FLOAT_ADD@0x719460, FLOAT_ADD@0x719484, FLOAT_SUB@0x7194b0 |
| fVar19 | (register, 0x5000, 4) | 0x7192dc | FLOAT_ADD@0x7192f8 |
| fVar19 | (register, 0x5120, 4) | 0x719374 | MULTIEQUAL@0x719378 |
| fVar19 | (register, 0x5120, 4) | 0x719320 | FLOAT_LESSEQUAL@0x71932c, FLOAT_LESS@0x719360, FLOAT_ADD@0x719370, MULTIEQUAL@0x719374,... |
| pCVar9 | (register, 0x4040, 8) | 0x719378 | INT_EQUAL@0x719378 |
| fVar12 | (register, 0x5040, 4) | 0x719498 | FLOAT_ADD@0x719498 |
| fVar11 | (register, 0x5000, 4) | 0x71949c | FLOAT_SUB@0x7194b0 |
| bVar3 | (unique, 0x100000d1, 1) | 0x71926c | COPY@0x719364, MULTIEQUAL@0x719378 |
| bVar3 | (unique, 0x10000206, 1) | 0x719378 | CBRANCH@0x7193ac |
| pCVar2 | (unique, 0x3b500, 8) | 0x719290 | PTRSUB@0x719298, PTRSUB@0x719298, PTRSUB@0x7192a0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x719284 | PTRSUB@0x719294, PTRSUB@0x719294, PTRSUB@0x71929c |
| bVar4 | (unique, 0x100000db, 1) | 0x719374 | COPY@0x719378 |
| bVar4 | (register, 0x4000, 1) | 0x719390 | COPY@0x7193a8 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 172

## Decompiler AST

Nodes: 516 | Edges: 515

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7191f8 | — |
| block_1 | BlockNode | B1 | 0x719234 | — |
| block_2 | BlockNode | B2 | 0x7193c4 | — |
| block_3 | BlockNode | B3 | 0x7193cc | — |
| block_4 | BlockNode | B4 | 0x719268 | — |
| block_5 | BlockNode | B5 | 0x71926c | — |
| block_6 | BlockNode | B6 | 0x719284 | — |
| block_7 | BlockNode | B7 | 0x719284 | — |
| block_8 | BlockNode | B8 | 0x719290 | — |
| block_9 | BlockNode | B9 | 0x719290 | — |
| block_10 | BlockNode | B10 | 0x7192d8 | — |
| block_11 | BlockNode | B11 | 0x7192c8 | — |
| block_12 | BlockNode | B12 | 0x7192dc | — |
| block_13 | BlockNode | B13 | 0x719300 | — |
| block_14 | BlockNode | B14 | 0x719314 | — |
| block_15 | BlockNode | B15 | 0x719320 | — |
| block_16 | BlockNode | B16 | 0x719350 | — |
| block_17 | BlockNode | B17 | 0x719368 | — |
| block_18 | BlockNode | B18 | 0x719374 | — |
| block_19 | BlockNode | B19 | 0x719330 | — |
| block_20 | BlockNode | B20 | 0x719378 | — |
| block_21 | BlockNode | B21 | 0x719384 | — |
| block_22 | BlockNode | B22 | 0x7193ac | — |
| block_23 | BlockNode | B23 | 0x7193d8 | — |
| block_24 | BlockNode | B24 | 0x7193b0 | — |
| block_25 | BlockNode | B25 | 0x719400 | — |
| block_26 | BlockNode | B26 | 0x71947c | — |
| block_27 | BlockNode | B27 | 0x719490 | — |
| block_28 | BlockNode | B28 | 0x719470 | — |
| block_29 | BlockNode | B29 | 0x719498 | — |
| block_30 | BlockNode | B30 | 0x71949c | — |
| block_31 | BlockNode | B31 | 0x7194a8 | — |
| block_32 | BlockNode | B32 | 0x71938c | — |
| block_33 | BlockNode | B33 | 0x71937c | — |
| block_34 | BlockNode | B34 | 0x719390 | — |
| stmt_0 | StmtNode | call | 0x719224 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (unique, 0x1000038c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x719224 | 1 |
| expr_3 | ExprNode | (ram, 0x98cdd4, 4) (ram, 0x98cdd4, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x719224 | 2 |
| expr_5 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x719224 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x719224 | 4 |
| expr_9 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x719228 | 5 |
| expr_11 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x719228 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x719230 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x719230 | 8 |
| expr_17 | ExprNode | None (ram, 0x719374, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x719230 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d8, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x719230 | 10 |
| expr_21 | ExprNode | (unique, 0x10000387, 1) (unique, 0x100000d8, 1) | — | — |
| stmt_22 | StmtNode | load | 0x719234 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x719234 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x71923c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71923c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x719240 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x719240 | 16 |
| expr_33 | ExprNode | (ram, 0x98cdd4, 4) (ram, 0x98cdd4, 4), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x719240 | 17 |
| expr_35 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x719240 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x71924c | 19 |
| expr_39 | ExprNode | (unique, 0x100000d6, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x71924c | 20 |
| expr_41 | ExprNode | (unique, 0x100000da, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x719264 | 21 |
| expr_43 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x719264 | 22 |
| expr_45 | ExprNode | (unique, 0x10000388, 1) (unique, 0x100000d6, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x719268 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d9, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | load | 0x71926c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71926c | 25 |
| expr_51 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x100000da, 1), (unique, 0x100000da, 1), (un... | — | — |
| stmt_52 | StmtNode | assignment | 0x71926c | 26 |
| expr_53 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71926c | 27 |
| expr_55 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71926c | 28 |
| expr_57 | ExprNode | (unique, 0x100002af, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71926c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002af, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x719270 | 30 |
| expr_61 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x719270 | 31 |
| expr_63 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x719270 | 32 |
| expr_65 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x719270 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002bf, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x719274 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x719274 | 35 |
| expr_71 | ExprNode | (unique, 0x10000115, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x719274 | 36 |
| expr_73 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x719274 | 37 |
| expr_75 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x719274 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cf, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x719278 | 39 |
| expr_79 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x719278 | 40 |
| expr_81 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x719278 | 41 |
| expr_83 | ExprNode | (unique, 0x100002df, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x719278 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002df, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71927c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x719280 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x719284 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x719284 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000377, 8), (unique, 0x1000037f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x719284 | 47 |
| expr_95 | ExprNode | (unique, 0x10000377, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x719284 | 48 |
| expr_97 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x10000394, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x719284 | 49 |
| expr_99 | ExprNode | (unique, 0x10000394, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x719288 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71928c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x719290 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x719290 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000367, 8), (unique, 0x1000036f, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x719290 | 54 |
| expr_109 | ExprNode | (unique, 0x10000367, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x719290 | 55 |
| expr_111 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x719290 | 56 |
| expr_113 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x719294 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002ef, 8) | — | — |
| stmt_116 | StmtNode | load | 0x719294 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x719294 | 59 |
| expr_119 | ExprNode | (unique, 0x10000145, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x719294 | 60 |
| expr_121 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x719294 | 61 |
| expr_123 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x719294 | 62 |
| expr_125 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x719294 | 63 |
| expr_127 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x719294 | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000257, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x719298 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002ff, 8) | — | — |
| stmt_132 | StmtNode | load | 0x719298 | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x719298 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x719298 | 68 |
| expr_137 | ExprNode | (unique, 0x10000165, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x719298 | 69 |
| expr_139 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x719298 | 70 |
| expr_141 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x719298 | 71 |
| expr_143 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x719298 | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000026f, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x71929c | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71929c | 74 |
| expr_149 | ExprNode | (unique, 0x10000175, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71929c | 75 |
| expr_151 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71929c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027f, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x7192a0 | 77 |
| expr_155 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7192a0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000185, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7192a0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7192a0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028f, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7192a4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | load | 0x7192a8 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7192a8 | 83 |
| expr_167 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7192a8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000195, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7192a8 | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7192ac | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_174 | StmtNode | load | 0x7192b0 | 87 |
| expr_175 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7192b0 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7192b4 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7192b8 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7192bc | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7192bc | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7192c0 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7192c0 | 94 |
| expr_189 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7192c4 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x7192c4 | 96 |
| expr_193 | ExprNode | None (ram, 0x7192d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x7192c8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7192c8 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7192c8 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7192c8 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7192cc | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | call | 0x7192d0 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x7192d0 | 103 |
| expr_207 | ExprNode | (ram, 0x98cdd4, 4) (ram, 0x98cdd4, 4), (const, 0x248, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7192d0 | 104 |
| expr_209 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x248, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7192d0 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x248, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x7192d4 | 106 |
| expr_213 | ExprNode | None (ram, 0x7192dc, 1) | — | — |
| stmt_214 | StmtNode | load | 0x7192d8 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7192d8 | 108 |
| expr_217 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7192d8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7192d8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7192d8 | 111 |
| expr_223 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x1000031f, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7192d8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034f, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7192dc | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7192dc | 114 |
| expr_229 | ExprNode | (ram, 0x98cdd4, 4) (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7192dc | 115 |
| expr_231 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7192dc | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7192e8 | 117 |
| expr_235 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7192e8 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (unique, 0x5a00, 1) | — | — |
| stmt_238 | StmtNode | load | 0x7192ec | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7192ec | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7192f0 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7192f0 | 122 |
| expr_245 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0x86058c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7192f0 | 123 |
| expr_247 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000dd, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_248 | StmtNode | assignment | 0x7192f4 | 124 |
| expr_249 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7192f8 | 125 |
| expr_251 | ExprNode | (register, 0x5120, 4) (unique, 0x100003a4, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7192f8 | 126 |
| expr_253 | ExprNode | (unique, 0x100003a4, 4) (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x7192fc | 127 |
| expr_255 | ExprNode | None (ram, 0x719320, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x719308 | 128 |
| expr_257 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x719310 | 129 |
| expr_259 | ExprNode | (unique, 0x2b00, 1) (const, 0x40490fdb, 4), (register, 0x5120, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x719310 | 130 |
| expr_261 | ExprNode | None (ram, 0x719320, 1), (unique, 0x2b00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x71931c | 131 |
| expr_263 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x719320 | 132 |
| expr_265 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_266 | StmtNode | assignment | 0x71932c | 133 |
| expr_267 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x71932c | 134 |
| expr_269 | ExprNode | None (ram, 0x719350, 1), (unique, 0x2b00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x719340 | 135 |
| expr_271 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_272 | StmtNode | load | 0x719344 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x719344 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5f8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x719360 | 138 |
| expr_277 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x719364 | 139 |
| expr_279 | ExprNode | None (ram, 0x719374, 1), (register, 0x100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x719364 | 140 |
| expr_281 | ExprNode | (unique, 0x10000389, 1) (unique, 0x100000d1, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x719370 | 141 |
| expr_283 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_284 | StmtNode | load | 0x719374 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x719374 | 143 |
| expr_287 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_288 | StmtNode | assignment | 0x719374 | 144 |
| expr_289 | ExprNode | (ram, 0x98cdd4, 4) (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4)... | — | — |
| stmt_290 | StmtNode | assignment | 0x719374 | 145 |
| expr_291 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)... | — | — |
| stmt_292 | StmtNode | assignment | 0x719374 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_294 | StmtNode | assignment | 0x719374 | 147 |
| expr_295 | ExprNode | (unique, 0x100000db, 1) (unique, 0x10000387, 1), (unique, 0x10000388, 1), (un... | — | — |
| stmt_296 | StmtNode | assignment | 0x719374 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5f8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x719378 | 149 |
| expr_299 | ExprNode | (unique, 0x100001f5, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x719378 | 150 |
| expr_301 | ExprNode | None (ram, 0x719384, 1), (unique, 0x100001f5, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x719378 | 151 |
| expr_303 | ExprNode | (unique, 0x100001f6, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x719378 | 152 |
| expr_305 | ExprNode | (unique, 0x100001fa, 4) (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x719378 | 153 |
| expr_307 | ExprNode | (unique, 0x100001fe, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x719378 | 154 |
| expr_309 | ExprNode | (unique, 0x10000202, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x719378 | 155 |
| expr_311 | ExprNode | (unique, 0x10000206, 1) (unique, 0x1000038b, 1), (unique, 0x100000d1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x719378 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x719378 | 157 |
| expr_315 | ExprNode | (unique, 0x1000038b, 1) (unique, 0x100000db, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x71937c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x71937c | 159 |
| expr_319 | ExprNode | (ram, 0x98cdd4, 4) (unique, 0x100001fa, 4), (ram, 0x98cdd4, 4), (ram, 0x98cdd... | — | — |
| stmt_320 | StmtNode | assignment | 0x71937c | 160 |
| expr_321 | ExprNode | (ram, 0xcbaa24, 4) (unique, 0x100001fe, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa2... | — | — |
| stmt_322 | StmtNode | assignment | 0x71937c | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000202, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_324 | StmtNode | branch | 0x719380 | 162 |
| expr_325 | ExprNode | None (ram, 0x719390, 1) | — | — |
| stmt_326 | StmtNode | load | 0x719384 | 163 |
| expr_327 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x719384 | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x719388 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_332 | StmtNode | branch | 0x719388 | 166 |
| expr_333 | ExprNode | None (ram, 0x7193ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x71938c | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x71938c | 168 |
| expr_337 | ExprNode | (ram, 0x98cdd4, 4) (unique, 0x100001fa, 4), (ram, 0x98cdd4, 4), (unique, 0x10... | — | — |
| stmt_338 | StmtNode | assignment | 0x71938c | 169 |
| expr_339 | ExprNode | (ram, 0xcbaa24, 4) (unique, 0x100001fe, 4), (ram, 0xcbaa24, 4), (unique, 0x10... | — | — |
| stmt_340 | StmtNode | assignment | 0x71938c | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000202, 4), (ram, 0xcdc558, 4), (unique, 0x10... | — | — |
| stmt_342 | StmtNode | assignment | 0x719390 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x719390 | 172 |
| expr_345 | ExprNode | (ram, 0x98cdd4, 4) (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x719390 | 173 |
| expr_347 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x719390 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_350 | StmtNode | return | 0x7193a8 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7193a8 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7193a8 | 177 |
| expr_355 | ExprNode | (ram, 0x98cdd4, 4) (ram, 0x98cdd4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7193a8 | 178 |
| expr_357 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7193a8 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x7193ac | 180 |
| expr_361 | ExprNode | None (ram, 0x7193d8, 1), (unique, 0x10000206, 1) | — | — |
| stmt_362 | StmtNode | call | 0x7193b4 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 1) (ram, 0x3221c0, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7193b4 | 182 |
| expr_365 | ExprNode | (ram, 0x98cdd4, 4) (unique, 0x100001fa, 4), (const, 0xae, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7193b4 | 183 |
| expr_367 | ExprNode | (ram, 0xcbaa24, 4) (unique, 0x100001fe, 4), (const, 0xae, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7193b4 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000202, 4), (const, 0xae, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7193bc | 185 |
| expr_371 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x7193bc | 186 |
| expr_373 | ExprNode | None (ram, 0x71937c, 1), (unique, 0x31300, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7193c4 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x7193c8 | 188 |
| expr_377 | ExprNode | None (ram, 0x71926c, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7193cc | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd0, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7193d0 | 190 |
| expr_381 | ExprNode | None (ram, 0x71926c, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7193ec | 191 |
| expr_383 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000202, 4), (register, 0x4010, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7193f4 | 192 |
| expr_385 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7193f4 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7193f8 | 194 |
| expr_389 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (unique, 0x100001fa, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x7193fc | 195 |
| expr_391 | ExprNode | None (ram, 0x71938c, 1), (register, 0x100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x719400 | 196 |
| expr_393 | ExprNode | (ram, 0x98cdd4, 4) (unique, 0x100001fa, 4), (ram, 0x98cdd4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x719400 | 197 |
| expr_395 | ExprNode | (ram, 0xcbaa24, 4) (unique, 0x100001fe, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x719400 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000202, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_398 | StmtNode | call | 0x719404 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x719404 | 200 |
| expr_401 | ExprNode | (ram, 0x98cdd4, 4) (ram, 0x98cdd4, 4), (const, 0xb6, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x719404 | 201 |
| expr_403 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xb6, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x719404 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x719408 | 203 |
| expr_407 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x719410 | 204 |
| expr_409 | ExprNode | (register, 0x5140, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_410 | StmtNode | call | 0x719414 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x719414 | 206 |
| expr_413 | ExprNode | (ram, 0x98cdd4, 4) (ram, 0x98cdd4, 4), (const, 0xc1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x719414 | 207 |
| expr_415 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xc1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x719414 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x719418 | 209 |
| expr_419 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x71941c | 210 |
| expr_421 | ExprNode | (register, 0x5100, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x719420 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4) | — | — |
| stmt_424 | StmtNode | call | 0x719430 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_426 | StmtNode | assignment | 0x719430 | 213 |
| expr_427 | ExprNode | (ram, 0x98cdd4, 4) (ram, 0x98cdd4, 4), (const, 0xdf, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x719430 | 214 |
| expr_429 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xdf, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x719430 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x719450 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x719454 | 217 |
| expr_435 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x719454 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x719458 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x71945c | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x719460 | 221 |
| expr_443 | ExprNode | (register, 0x5040, 4) (unique, 0x100001f6, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x719468 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3c000000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x71946c | 223 |
| expr_447 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x71946c | 224 |
| expr_449 | ExprNode | None (ram, 0x71947c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x719474 | 225 |
| expr_451 | ExprNode | (register, 0x5040, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x719478 | 226 |
| expr_453 | ExprNode | None (ram, 0x719498, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x719484 | 227 |
| expr_455 | ExprNode | (register, 0x5040, 4) (unique, 0x100001f6, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x719488 | 228 |
| expr_457 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x71948c | 229 |
| expr_459 | ExprNode | None (ram, 0x71949c, 1), (register, 0x100, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x719494 | 230 |
| expr_461 | ExprNode | (register, 0x5040, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x719498 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x719224 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((unique, 0x1000038c, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (unique, 0x1000038c, 8) | inferred |
| 1 | 0x719224 | (ram, 0x98cdd4, 4) = indirect((ram, 0x98cdd4, 4), (const, 0x26, 4)) | (ram, 0x98cdd4, 4) | (ram, 0x98cdd4, 4), (const, 0x26, 4) | inferred |
| 2 | 0x719224 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x26, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x26, 4) | inferred |
| 3 | 0x719224 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 4 | 0x719224 | (unique, 0x1000038c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x719228 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x719228 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 7 | 0x719230 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 8 | 0x719230 | if ((unique, 0x31600, 1)) goto (ram, 0x719374, 1) |  | (ram, 0x719374, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x719230 | (unique, 0x100000d8, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d8, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x719230 | (unique, 0x10000387, 1) = copy((unique, 0x100000d8, 1)) | (unique, 0x10000387, 1) | (unique, 0x100000d8, 1) | inferred |
| 11 | 0x719234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 12 | 0x719234 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71923c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x71923c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x719240 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 16 | 0x719240 | (ram, 0x98cdd4, 4) = indirect((ram, 0x98cdd4, 4), (const, 0x37, 4)) | (ram, 0x98cdd4, 4) | (ram, 0x98cdd4, 4), (const, 0x37, 4) | inferred |
| 17 | 0x719240 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x37, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x37, 4) | inferred |
| 18 | 0x719240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 19 | 0x71924c | (unique, 0x100000d6, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d6, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x71924c | (unique, 0x100000da, 1) = copy((const, 0x0, 1)) | (unique, 0x100000da, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x719264 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 22 | 0x719264 | (unique, 0x10000388, 1) = copy((unique, 0x100000d6, 1)) | (unique, 0x10000388, 1) | (unique, 0x100000d6, 1) | inferred |
| 23 | 0x719268 | (unique, 0x100000d9, 1) = copy((const, 0x1, 1)) | (unique, 0x100000d9, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x71926c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x71926c | (unique, 0x100000d1, 1) = phi((unique, 0x100000da, 1), (unique, 0x100000da, 1), (unique, 0x100000da, 1), (unique, 0x100000d9, 1)) | (unique, 0x100000d1, 1) | (unique, 0x100000da, 1), (unique, 0x100000da, 1), (unique, 0x100000... | inferred |
| 26 | 0x71926c | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x71926c | (unique, 0x1000020f, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x71926c | (unique, 0x100002af, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71926c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002af, 8), (const, 0x18, 8) | inferred |
| 30 | 0x719270 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x719270 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 32 | 0x719270 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x719270 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002bf, 8), (const, 0x8, 8) | inferred |
| 34 | 0x719274 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x719274 | (unique, 0x10000115, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x719274 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 37 | 0x719274 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x719274 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cf, 8), (const, 0x18, 8) | inferred |
| 39 | 0x719278 | (unique, 0x10000125, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x719278 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 41 | 0x719278 | (unique, 0x100002df, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 42 | 0x719278 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 43 | 0x71927c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x719280 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 45 | 0x719284 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x719284 | (unique, 0x3b500, 8) = phi((unique, 0x10000377, 8), (unique, 0x1000037f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000377, 8), (unique, 0x1000037f, 8) | inferred |
| 47 | 0x719284 | (unique, 0x10000377, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000377, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x719284 | (unique, 0x1000037f, 8) = copy((unique, 0x10000394, 8)) | (unique, 0x1000037f, 8) | (unique, 0x10000394, 8) | inferred |
| 49 | 0x719284 | (unique, 0x10000394, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000394, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x719288 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 51 | 0x71928c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x719290 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x719290 | (unique, 0x3b500, 8) = phi((unique, 0x10000367, 8), (unique, 0x1000036f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000367, 8), (unique, 0x1000036f, 8) | inferred |
| 54 | 0x719290 | (unique, 0x10000367, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000367, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x719290 | (unique, 0x1000036f, 8) = copy((unique, 0x1000039c, 8)) | (unique, 0x1000036f, 8) | (unique, 0x1000039c, 8) | inferred |
| 56 | 0x719290 | (unique, 0x1000039c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039c, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x719294 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 58 | 0x719294 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x719294 | (unique, 0x10000145, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x719294 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x719294 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 62 | 0x719294 | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 63 | 0x719294 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 64 | 0x719294 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000257, 8), (const, 0x4, 8) | inferred |
| 65 | 0x719298 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 66 | 0x719298 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 67 | 0x719298 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x719298 | (unique, 0x10000165, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x719298 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 70 | 0x719298 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 71 | 0x719298 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 72 | 0x719298 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000026f, 8), (const, 0x4, 8) | inferred |
| 73 | 0x71929c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x71929c | (unique, 0x10000175, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x71929c | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 76 | 0x71929c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027f, 8), (const, 0x8, 8) | inferred |
| 77 | 0x7192a0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x7192a0 | (unique, 0x10000185, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7192a0 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7192a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028f, 8), (const, 0x8, 8) | inferred |
| 81 | 0x7192a4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x7192a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 83 | 0x7192a8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x7192a8 | (unique, 0x10000195, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7192a8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 86 | 0x7192ac | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 87 | 0x7192b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x7192b0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 89 | 0x7192b4 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 90 | 0x7192b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 91 | 0x7192bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x7192bc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x7192c0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 94 | 0x7192c0 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x7192c4 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7192c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7192d8, 1) |  | (ram, 0x7192d8, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x7192c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 98 | 0x7192c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 99 | 0x7192c8 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 100 | 0x7192c8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 101 | 0x7192cc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x7192d0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x7192d0 | (ram, 0x98cdd4, 4) = indirect((ram, 0x98cdd4, 4), (const, 0x248, 4)) | (ram, 0x98cdd4, 4) | (ram, 0x98cdd4, 4), (const, 0x248, 4) | inferred |
| 104 | 0x7192d0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x248, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x248, 4) | inferred |
| 105 | 0x7192d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x248, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x248, 4) | inferred |
| 106 | 0x7192d4 | branch((ram, 0x7192dc, 1)) |  | (ram, 0x7192dc, 1) | inferred |
| 107 | 0x7192d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x7192d8 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7192d8 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7192d8 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7192d8 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x8, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000031f, 8), (const, 0x8, 8) | inferred |
| 112 | 0x7192d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034f, 8), (const, 0xc, 8) | inferred |
| 113 | 0x7192dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x7192dc | (ram, 0x98cdd4, 4) = phi((ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4)) | (ram, 0x98cdd4, 4) | (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4) | inferred |
| 115 | 0x7192dc | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 116 | 0x7192dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 117 | 0x7192e8 | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 118 | 0x7192e8 | (register, 0x4048, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4048, 8) | (unique, 0x5a00, 1) | inferred |
| 119 | 0x7192ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x7192ec | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 121 | 0x7192f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 122 | 0x7192f0 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0x86058c, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0x86058c, 8) | inferred |
| 123 | 0x7192f0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 124 | 0x7192f4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 125 | 0x7192f8 | (register, 0x5120, 4) = float_add((unique, 0x100003a4, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (unique, 0x100003a4, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x7192f8 | (unique, 0x100003a4, 4) = cast((register, 0x5040, 4)) | (unique, 0x100003a4, 4) | (register, 0x5040, 4) | inferred |
| 127 | 0x7192fc | if ((register, 0x100, 1)) goto (ram, 0x719320, 1) |  | (ram, 0x719320, 1), (register, 0x100, 1) | inferred |
| 128 | 0x719308 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (const, 0x40490fdb, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0x40490fdb, 4) | inferred |
| 129 | 0x719310 | (unique, 0x2b00, 1) = float_less((const, 0x40490fdb, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0x40490fdb, 4), (register, 0x5120, 4) | inferred |
| 130 | 0x719310 | if ((unique, 0x2b00, 1)) goto (ram, 0x719320, 1) |  | (ram, 0x719320, 1), (unique, 0x2b00, 1) | inferred |
| 131 | 0x71931c | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0xc0c90fdb, 4) | inferred |
| 132 | 0x719320 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 133 | 0x71932c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x40490fdb, 4) | inferred |
| 134 | 0x71932c | if ((unique, 0x2b00, 1)) goto (ram, 0x719350, 1) |  | (ram, 0x719350, 1), (unique, 0x2b00, 1) | inferred |
| 135 | 0x719340 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0xc0c90fdb, 4) | inferred |
| 136 | 0x719344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x719344 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5f8, 8) | inferred |
| 138 | 0x719360 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0xc0490fdb, 4) | inferred |
| 139 | 0x719364 | if ((register, 0x100, 1)) goto (ram, 0x719374, 1) |  | (ram, 0x719374, 1), (register, 0x100, 1) | inferred |
| 140 | 0x719364 | (unique, 0x10000389, 1) = copy((unique, 0x100000d1, 1)) | (unique, 0x10000389, 1) | (unique, 0x100000d1, 1) | inferred |
| 141 | 0x719370 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (const, 0x40c90fdb, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0x40c90fdb, 4) | inferred |
| 142 | 0x719374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x719374 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 144 | 0x719374 | (ram, 0x98cdd4, 4) = phi((ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4)) | (ram, 0x98cdd4, 4) | (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4), (ram, 0... | inferred |
| 145 | 0x719374 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 146 | 0x719374 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 147 | 0x719374 | (unique, 0x100000db, 1) = phi((unique, 0x10000387, 1), (unique, 0x10000388, 1), (unique, 0x10000389, 1), (unique, 0x10000389, 1), (unique, 0x100000d6, 1)) | (unique, 0x100000db, 1) | (unique, 0x10000387, 1), (unique, 0x10000388, 1), (unique, 0x100003... | inferred |
| 148 | 0x719374 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5f8, 8) | inferred |
| 149 | 0x719378 | (unique, 0x100001f5, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 150 | 0x719378 | if ((unique, 0x100001f5, 1)) goto (ram, 0x719384, 1) |  | (ram, 0x719384, 1), (unique, 0x100001f5, 1) | inferred |
| 151 | 0x719378 | (unique, 0x100001f6, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x100001f6, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 152 | 0x719378 | (unique, 0x100001fa, 4) = phi((ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4)) | (unique, 0x100001fa, 4) | (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4) | inferred |
| 153 | 0x719378 | (unique, 0x100001fe, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (unique, 0x100001fe, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 154 | 0x719378 | (unique, 0x10000202, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000202, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 155 | 0x719378 | (unique, 0x10000206, 1) = phi((unique, 0x1000038b, 1), (unique, 0x100000d1, 1)) | (unique, 0x10000206, 1) | (unique, 0x1000038b, 1), (unique, 0x100000d1, 1) | inferred |
| 156 | 0x719378 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 157 | 0x719378 | (unique, 0x1000038b, 1) = copy((unique, 0x100000db, 1)) | (unique, 0x1000038b, 1) | (unique, 0x100000db, 1) | inferred |
| 158 | 0x71937c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 159 | 0x71937c | (ram, 0x98cdd4, 4) = phi((unique, 0x100001fa, 4), (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4)) | (ram, 0x98cdd4, 4) | (unique, 0x100001fa, 4), (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4) | inferred |
| 160 | 0x71937c | (ram, 0xcbaa24, 4) = phi((unique, 0x100001fe, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (unique, 0x100001fe, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 161 | 0x71937c | (ram, 0xcdc558, 4) = phi((unique, 0x10000202, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000202, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 162 | 0x719380 | branch((ram, 0x719390, 1)) |  | (ram, 0x719390, 1) | inferred |
| 163 | 0x719384 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 164 | 0x719384 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 165 | 0x719388 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 166 | 0x719388 | if ((unique, 0x31500, 1)) goto (ram, 0x7193ac, 1) |  | (ram, 0x7193ac, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x71938c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x71938c | (ram, 0x98cdd4, 4) = phi((unique, 0x100001fa, 4), (ram, 0x98cdd4, 4), (unique, 0x100001fa, 4), (ram, 0x98cdd4, 4)) | (ram, 0x98cdd4, 4) | (unique, 0x100001fa, 4), (ram, 0x98cdd4, 4), (unique, 0x100001fa, 4... | inferred |
| 169 | 0x71938c | (ram, 0xcbaa24, 4) = phi((unique, 0x100001fe, 4), (ram, 0xcbaa24, 4), (unique, 0x100001fe, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (unique, 0x100001fe, 4), (ram, 0xcbaa24, 4), (unique, 0x100001fe, 4... | inferred |
| 170 | 0x71938c | (ram, 0xcdc558, 4) = phi((unique, 0x10000202, 4), (ram, 0xcdc558, 4), (unique, 0x10000202, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000202, 4), (ram, 0xcdc558, 4), (unique, 0x10000202, 4... | inferred |
| 171 | 0x719390 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 172 | 0x719390 | (ram, 0x98cdd4, 4) = phi((ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4)) | (ram, 0x98cdd4, 4) | (ram, 0x98cdd4, 4), (ram, 0x98cdd4, 4) | inferred |
| 173 | 0x719390 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 174 | 0x719390 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 175 | 0x7193a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 176 | 0x7193a8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 177 | 0x7193a8 | (ram, 0x98cdd4, 4) = copy((ram, 0x98cdd4, 4)) | (ram, 0x98cdd4, 4) | (ram, 0x98cdd4, 4) | inferred |
| 178 | 0x7193a8 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 179 | 0x7193a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 180 | 0x7193ac | if ((unique, 0x10000206, 1)) goto (ram, 0x7193d8, 1) |  | (ram, 0x7193d8, 1), (unique, 0x10000206, 1) | inferred |
| 181 | 0x7193b4 | (register, 0x4000, 1) = (ram, 0x3221c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3221c0, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x7193b4 | (ram, 0x98cdd4, 4) = indirect((unique, 0x100001fa, 4), (const, 0xae, 4)) | (ram, 0x98cdd4, 4) | (unique, 0x100001fa, 4), (const, 0xae, 4) | inferred |
| 183 | 0x7193b4 | (ram, 0xcbaa24, 4) = indirect((unique, 0x100001fe, 4), (const, 0xae, 4)) | (ram, 0xcbaa24, 4) | (unique, 0x100001fe, 4), (const, 0xae, 4) | inferred |
| 184 | 0x7193b4 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000202, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000202, 4), (const, 0xae, 4) | inferred |
| 185 | 0x7193bc | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 186 | 0x7193bc | if ((unique, 0x31300, 1)) goto (ram, 0x71937c, 1) |  | (ram, 0x71937c, 1), (unique, 0x31300, 1) | inferred |
| 187 | 0x7193c4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 188 | 0x7193c8 | if ((register, 0x108, 1)) goto (ram, 0x71926c, 1) |  | (ram, 0x71926c, 1), (register, 0x108, 1) | inferred |
| 189 | 0x7193cc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd0, 4) | inferred |
| 190 | 0x7193d0 | if ((register, 0x108, 1)) goto (ram, 0x71926c, 1) |  | (ram, 0x71926c, 1), (register, 0x108, 1) | inferred |
| 191 | 0x7193ec | (unique, 0x79a00, 4) = (unique, 0x10000202, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (unique, 0x10000202, 4), (register, 0x4010, 4) | exact |
| 192 | 0x7193f4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 193 | 0x7193f4 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 194 | 0x7193f8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x100001fa, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (unique, 0x100001fa, 4) | inferred |
| 195 | 0x7193fc | if ((register, 0x100, 1)) goto (ram, 0x71938c, 1) |  | (ram, 0x71938c, 1), (register, 0x100, 1) | inferred |
| 196 | 0x719400 | (ram, 0x98cdd4, 4) = phi((unique, 0x100001fa, 4), (ram, 0x98cdd4, 4)) | (ram, 0x98cdd4, 4) | (unique, 0x100001fa, 4), (ram, 0x98cdd4, 4) | inferred |
| 197 | 0x719400 | (ram, 0xcbaa24, 4) = phi((unique, 0x100001fe, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (unique, 0x100001fe, 4), (ram, 0xcbaa24, 4) | inferred |
| 198 | 0x719400 | (ram, 0xcdc558, 4) = phi((unique, 0x10000202, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000202, 4), (ram, 0xcdc558, 4) | inferred |
| 199 | 0x719404 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x719404 | (ram, 0x98cdd4, 4) = indirect((ram, 0x98cdd4, 4), (const, 0xb6, 4)) | (ram, 0x98cdd4, 4) | (ram, 0x98cdd4, 4), (const, 0xb6, 4) | inferred |
| 201 | 0x719404 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xb6, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xb6, 4) | inferred |
| 202 | 0x719404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 203 | 0x719408 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 204 | 0x719410 | (register, 0x5140, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5140, 4) | (unique, 0x7cb00, 4) | inferred |
| 205 | 0x719414 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x719414 | (ram, 0x98cdd4, 4) = indirect((ram, 0x98cdd4, 4), (const, 0xc1, 4)) | (ram, 0x98cdd4, 4) | (ram, 0x98cdd4, 4), (const, 0xc1, 4) | inferred |
| 207 | 0x719414 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xc1, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xc1, 4) | inferred |
| 208 | 0x719414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 209 | 0x719418 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 210 | 0x71941c | (register, 0x5100, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5100, 4) | (unique, 0x7cb00, 4) | inferred |
| 211 | 0x719420 | (register, 0x5040, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 212 | 0x719430 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 213 | 0x719430 | (ram, 0x98cdd4, 4) = indirect((ram, 0x98cdd4, 4), (const, 0xdf, 4)) | (ram, 0x98cdd4, 4) | (ram, 0x98cdd4, 4), (const, 0xdf, 4) | inferred |
| 214 | 0x719430 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xdf, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xdf, 4) | inferred |
| 215 | 0x719430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 216 | 0x719450 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 217 | 0x719454 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 218 | 0x719454 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 219 | 0x719458 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 220 | 0x71945c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 221 | 0x719460 | (register, 0x5040, 4) = float_add((unique, 0x100001f6, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (unique, 0x100001f6, 4), (const, 0x40490fdb, 4) | inferred |
| 222 | 0x719468 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 223 | 0x71946c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 224 | 0x71946c | if ((unique, 0x2b00, 1)) goto (ram, 0x71947c, 1) |  | (ram, 0x71947c, 1), (unique, 0x2b00, 1) | inferred |
| 225 | 0x719474 | (register, 0x5040, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 226 | 0x719478 | branch((ram, 0x719498, 1)) |  | (ram, 0x719498, 1) | inferred |
| 227 | 0x719484 | (register, 0x5040, 4) = float_add((unique, 0x100001f6, 4), (const, 0xc0490fdb, 4)) | (register, 0x5040, 4) | (unique, 0x100001f6, 4), (const, 0xc0490fdb, 4) | inferred |
| 228 | 0x719488 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 229 | 0x71948c | if ((register, 0x100, 1)) goto (ram, 0x71949c, 1) |  | (ram, 0x71949c, 1), (register, 0x100, 1) | inferred |
| 230 | 0x719494 | (register, 0x5040, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (const, 0x40c90fdb, 4) | inferred |
| 231 | 0x719498 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 232 | 0x719498 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 233 | 0x71949c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 234 | 0x7194a4 | (unique, 0x2b00, 1) = float_less((const, 0x3f400000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3f400000, 4), (register, 0x5020, 4) | inferred |
| 235 | 0x7194a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x71938c, 1) |  | (ram, 0x71938c, 1), (unique, 0x2b00, 1) | inferred |
| 236 | 0x7194b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100001f6, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100001f6, 4) | inferred |
| 237 | 0x7194b4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 238 | 0x7194bc | (unique, 0x2800, 1) = float_less((const, 0x3f490fdb, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f490fdb, 4), (register, 0x5000, 4) | inferred |
| 239 | 0x7194bc | if ((unique, 0x2800, 1)) goto (ram, 0x71937c, 1) |  | (ram, 0x71937c, 1), (unique, 0x2800, 1) | inferred |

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

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x7191f8\n0x719230"]
    BB1["Block 1\n0x719234\n0x719264"]
    BB2["Block 2\n0x7193c4\n0x7193c8"]
    BB3["Block 3\n0x7193cc\n0x7193d0"]
    BB4["Block 4\n0x719268\n0x719268"]
    BB5["Block 5\n0x71926c\n0x719284"]
    BB6["Block 6\n0x719284\n0x719284"]
    BB7["Block 7\n0x719284\n0x719290"]
    BB8["Block 8\n0x719290\n0x719290"]
    BB9["Block 9\n0x719290\n0x7192c4"]
    BB10["Block 10\n0x7192d8\n0x7192d8"]
    BB11["Block 11\n0x7192c8\n0x7192d4"]
    BB12["Block 12\n0x7192dc\n0x7192fc"]
    BB13["Block 13\n0x719300\n0x719310"]
    BB14["Block 14\n0x719314\n0x71931c"]
    BB15["Block 15\n0x719320\n0x71932c"]
    BB16["Block 16\n0x719350\n0x719364"]
    BB17["Block 17\n0x719368\n0x719370"]
    BB18["Block 18\n0x719374\n0x719378"]
    BB19["Block 19\n0x719330\n0x719348"]
    BB20["Block 20\n0x719378\n0x719378"]
    BB21["Block 21\n0x719384\n0x719388"]
    BB22["Block 22\n0x7193ac\n0x7193ac"]
    BB23["Block 23\n0x7193d8\n0x7193fc"]
    BB24["Block 24\n0x7193b0\n0x7193bc"]
    BB25["Block 25\n0x719400\n0x71946c"]
    BB26["Block 26\n0x71947c\n0x71948c"]
    BB27["Block 27\n0x719490\n0x719494"]
    BB28["Block 28\n0x719470\n0x719478"]
    BB29["Block 29\n0x719498\n0x719498"]
    BB30["Block 30\n0x71949c\n0x7194a4"]
    BB31["Block 31\n0x7194a8\n0x7194bc"]
    BB32["Block 32\n0x71938c\n0x71938c"]
    BB33["Block 33\n0x71937c\n0x719380"]
    BB34["Block 34\n0x719390\n0x7193a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB18
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB32
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB33
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7191f8 | 0x719230 | 0 | 2 |
| 1 | 0x719234 | 0x719264 | 1 | 4 |
| 2 | 0x7193c4 | 0x7193c8 | 1 | 2 |
| 3 | 0x7193cc | 0x7193d0 | 1 | 2 |
| 4 | 0x719268 | 0x719268 | 1 | 1 |
| 5 | 0x71926c | 0x719284 | 4 | 2 |
| 6 | 0x719284 | 0x719284 | 1 | 1 |
| 7 | 0x719284 | 0x719290 | 2 | 2 |
| 8 | 0x719290 | 0x719290 | 1 | 1 |
| 9 | 0x719290 | 0x7192c4 | 2 | 2 |
| 10 | 0x7192d8 | 0x7192d8 | 1 | 1 |
| 11 | 0x7192c8 | 0x7192d4 | 1 | 1 |
| 12 | 0x7192dc | 0x7192fc | 2 | 2 |
| 13 | 0x719300 | 0x719310 | 1 | 2 |
| 14 | 0x719314 | 0x71931c | 1 | 1 |
| 15 | 0x719320 | 0x71932c | 3 | 2 |
| 16 | 0x719350 | 0x719364 | 1 | 2 |
| 17 | 0x719368 | 0x719370 | 1 | 1 |
| 18 | 0x719374 | 0x719378 | 5 | 1 |
| 19 | 0x719330 | 0x719348 | 1 | 1 |
| 20 | 0x719378 | 0x719378 | 2 | 2 |
| 21 | 0x719384 | 0x719388 | 1 | 2 |
| 22 | 0x7193ac | 0x7193ac | 1 | 2 |
| 23 | 0x7193d8 | 0x7193fc | 1 | 2 |
| 24 | 0x7193b0 | 0x7193bc | 1 | 2 |
| 25 | 0x719400 | 0x71946c | 2 | 2 |
| 26 | 0x71947c | 0x71948c | 1 | 2 |
| 27 | 0x719490 | 0x719494 | 1 | 1 |
| 28 | 0x719470 | 0x719478 | 1 | 1 |
| 29 | 0x719498 | 0x719498 | 2 | 1 |
| 30 | 0x71949c | 0x7194a4 | 2 | 2 |
| 31 | 0x7194a8 | 0x7194bc | 1 | 2 |
| 32 | 0x71938c | 0x71938c | 4 | 1 |
| 33 | 0x71937c | 0x719380 | 3 | 1 |
| 34 | 0x719390 | 0x7193a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x7191f8\n0x719233"]
    BB1["Block 1\n0x719234\n0x719253"]
    BB2["Block 2\n0x719254\n0x719263"]
    BB3["Block 3\n0x719264\n0x719267"]
    BB4["Block 4\n0x719268\n0x71926b"]
    BB5["Block 5\n0x71926c\n0x7192c7"]
    BB6["Block 6\n0x7192c8\n0x7192d7"]
    BB7["Block 7\n0x7192d8\n0x7192db"]
    BB8["Block 8\n0x7192dc\n0x7192ff"]
    BB9["Block 9\n0x719300\n0x719313"]
    BB10["Block 10\n0x719314\n0x71931f"]
    BB11["Block 11\n0x719320\n0x71932f"]
    BB12["Block 12\n0x719330\n0x71934b"]
    BB13["Block 13\n0x71934c\n0x71934f"]
    BB14["Block 14\n0x719350\n0x719367"]
    BB15["Block 15\n0x719368\n0x719373"]
    BB16["Block 16\n0x719374\n0x71937b"]
    BB17["Block 17\n0x71937c\n0x719383"]
    BB18["Block 18\n0x719384\n0x71938b"]
    BB19["Block 19\n0x71938c\n0x71938f"]
    BB20["Block 20\n0x719390\n0x7193ab"]
    BB21["Block 21\n0x7193ac\n0x7193af"]
    BB22["Block 22\n0x7193b0\n0x7193bf"]
    BB23["Block 23\n0x7193c0\n0x7193c3"]
    BB24["Block 24\n0x7193c4\n0x7193cb"]
    BB25["Block 25\n0x7193cc\n0x7193d3"]
    BB26["Block 26\n0x7193d4\n0x7193d7"]
    BB27["Block 27\n0x7193d8\n0x7193ff"]
    BB28["Block 28\n0x719400\n0x71946f"]
    BB29["Block 29\n0x719470\n0x71947b"]
    BB30["Block 30\n0x71947c\n0x71948f"]
    BB31["Block 31\n0x719490\n0x719497"]
    BB32["Block 32\n0x719498\n0x71949b"]
    BB33["Block 33\n0x71949c\n0x7194a7"]
    BB34["Block 34\n0x7194a8\n0x7194bf"]
    BB35["Block 35\n0x7194c0\n0x7194c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB16
    BB3 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB17
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"CONDITIONAL JUMP"| BB5
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB5
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB16
    BB27 -->|"CONDITIONAL JUMP"| BB19
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB19
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB17
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7191f8 | 0x719233 | 15 |
| 1 | 0x719234 | 0x719253 | 8 |
| 2 | 0x719254 | 0x719263 | 4 |
| 3 | 0x719264 | 0x719267 | 1 |
| 4 | 0x719268 | 0x71926b | 1 |
| 5 | 0x71926c | 0x7192c7 | 23 |
| 6 | 0x7192c8 | 0x7192d7 | 4 |
| 7 | 0x7192d8 | 0x7192db | 1 |
| 8 | 0x7192dc | 0x7192ff | 9 |
| 9 | 0x719300 | 0x719313 | 5 |
| 10 | 0x719314 | 0x71931f | 3 |
| 11 | 0x719320 | 0x71932f | 4 |
| 12 | 0x719330 | 0x71934b | 7 |
| 13 | 0x71934c | 0x71934f | 1 |
| 14 | 0x719350 | 0x719367 | 6 |
| 15 | 0x719368 | 0x719373 | 3 |
| 16 | 0x719374 | 0x71937b | 2 |
| 17 | 0x71937c | 0x719383 | 2 |
| 18 | 0x719384 | 0x71938b | 2 |
| 19 | 0x71938c | 0x71938f | 1 |
| 20 | 0x719390 | 0x7193ab | 7 |
| 21 | 0x7193ac | 0x7193af | 1 |
| 22 | 0x7193b0 | 0x7193bf | 4 |
| 23 | 0x7193c0 | 0x7193c3 | 1 |
| 24 | 0x7193c4 | 0x7193cb | 2 |
| 25 | 0x7193cc | 0x7193d3 | 2 |
| 26 | 0x7193d4 | 0x7193d7 | 1 |
| 27 | 0x7193d8 | 0x7193ff | 10 |
| 28 | 0x719400 | 0x71946f | 28 |
| 29 | 0x719470 | 0x71947b | 3 |
| 30 | 0x71947c | 0x71948f | 5 |
| 31 | 0x719490 | 0x719497 | 2 |
| 32 | 0x719498 | 0x71949b | 1 |
| 33 | 0x71949c | 0x7194a7 | 3 |
| 34 | 0x7194a8 | 0x7194bf | 6 |
| 35 | 0x7194c0 | 0x7194c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 19 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 25 | 29 |
| 25 | 30 |
| 30 | 31 |
| 21 | 32 |
| 20 | 33 |
| 20 | 34 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 4 | 0..3 | 4, 18, 5, 2 | out_edges=4 |
| jump_table_candidate | 1 | 0x719264 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | ped | CPed * |
| parameter | pSubTask | CTask * |
| parameter | iEnterCarStartTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3221c0, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |

## Call Graph

```mermaid
flowchart LR
    IsPlayerToQuitCarEnter["IsPlayerToQuitCarEnter"]
    IsPlayerToQuitCarEnter_caller["IsPlayerToQuitCarEnter"]
    IsPlayerToQuitCarEnter_caller --> IsPlayerToQuitCarEnter
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    IsPlayerToQuitCarEnter -->|"call"| GetPadFromPlayer_callee
    None_callee[""]
    IsPlayerToQuitCarEnter --->|"indirect"| None_callee
    atan2f_callee["atan2f"]
    IsPlayerToQuitCarEnter -->|"call"| atan2f_callee
    MeleeAttackJustDown_callee["MeleeAttackJustDown"]
    IsPlayerToQuitCarEnter -->|"call"| MeleeAttackJustDown_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    IsPlayerToQuitCarEnter -->|"call"| GetPedWalkLeftRight_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    IsPlayerToQuitCarEnter -->|"call"| GetPedWalkUpDown_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    IsPlayerToQuitCarEnter -->|"call"| GetRadianAngleBetweenPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x3319e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x719224` | No | Yes | GetPadFromPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x719240` | Yes | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7192d0` | No | Yes | atan2f |
| `MeleeAttackJustDown` | `CPad` | `0x3221c0` | `0x7193b4` | No | Yes | MeleeAttackJustDown |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x719404` | No | Yes | GetPedWalkLeftRight |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x719414` | No | Yes | GetPedWalkUpDown |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x719430` | No | Yes | GetRadianAngleBetweenPoints |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949da0` | — | — | DATA | No | Yes |
| `0x3319ec` | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881850` | — | — | INDIRECTION | No | Yes |
| `0x8f5c10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | WRITE | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

